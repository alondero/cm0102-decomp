/* Stand-in WSOCK32.dll for runs that play over a network, and a printer that prints nothing. Test rig code, not
   recovered game source.

   There is no network behind it: the rig plays the other copy of the game through the exported state, so no port is
   opened, and what the partner says comes when the scenario says so. It speaks TCP with one partner and UDP with
   anybody. `as_NAME` takes the place of the system's import NAME (cmre/rig.py, `partner_standins`). */

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

#define STD __attribute__((stdcall))
#define OUT __attribute__((dllexport))
#define ERROR 0xffffffffu
#define WOULD_BLOCK 10035u

#define TCP_BYTES 0x400000u
#define DATAGRAMS 64u
#define DATAGRAM_BYTES 256u
#define PRINT_BYTES 0x400000u

/* Read and written by the rig through the export table. Keep the field order: cmre/rig.py mirrors it. The rig puts the
   bytes in place first and the count last. */
struct state {
    u32 magic;              /* 'CMPT' */
    u32 callers;            /* partners that knock: accept() hands out one connection for each */
    u32 accepted;
    u32 gone;               /* the partner has closed the connection */
    u32 in_count, in_taken; /* bytes the partner sent, and how many of them the game took */
    u32 out_count;          /* bytes the game sent to the partner */
    u32 datagrams, datagrams_taken;
    u32 out_datagrams;
    u32 pages;              /* pages printed */
    u32 error;              /* WSAGetLastError */
    u32 sockets;
    u32 connected;          /* sockets the game connected itself */
    u32 print_count;        /* bytes in the log of the printer */
    u8 *in, *out, *datagram, *out_datagram, *print;
    u32 asks;               /* 1: ask the functions of the C library too (library.c), when the game starts the network */
};
static u8 print[PRINT_BYTES], in[TCP_BYTES], out[TCP_BYTES], datagram[DATAGRAMS * DATAGRAM_BYTES], out_datagram[DATAGRAMS * DATAGRAM_BYTES];
OUT struct state cmre_partner_state = { 0x54504d43u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u,
                                        0u, in, out, datagram, out_datagram, print, 0u };
#define S cmre_partner_state

static void copy(u8 *to, const u8 *from, u32 n) { while (n--) *to++ = *from++; }
static void zero(u8 *to, u32 n) { while (n--) *to++ = 0; }
static u32 fail(u32 error) { S.error = error; return ERROR; }

/* An address: AF_INET, the port, 10.0.0.2 or one of the next */
static void partner_address(u8 *address, u32 *length, u32 computer)
{
    static const u8 other[16] = { 2, 0, 0x1a, 0x0b, 10, 0, 0, 2 };
    if (address) {
        copy(address, other, 16);
        address[7] = (u8)(2 + computer);
    }
    if (length)
        *length = 16;
}

static void ask_the_library(void);

OUT u32 STD my_startup(u32 version, u8 *data)
{
    if (S.asks == 1) {
        S.asks = 2;
        ask_the_library();
    }
    zero(data, 400);                /* WSADATA */
    *(u16 *)data = (u16)version;
    *(u16 *)(data + 2) = (u16)version;
    return 0;
}

OUT u32 STD my_cleanup(void) { return 0; }
OUT u32 STD my_socket(u32 family, u32 type, u32 protocol) { (void)family; (void)type; (void)protocol; return 0x100u + ++S.sockets; }
OUT u32 STD my_close(u32 socket) { (void)socket; return 0; }
OUT u32 STD my_bind(u32 socket, u8 *address, u32 length) { (void)socket; (void)address; (void)length; return 0; }
OUT u32 STD my_listen(u32 socket, u32 backlog) { (void)socket; (void)backlog; return 0; }
OUT u32 STD my_ioctl(u32 socket, u32 command, u32 *argument) { (void)socket; (void)command; (void)argument; return 0; }
OUT u32 STD my_option(u32 socket, u32 level, u32 name, u8 *value, u32 length)
{
    (void)socket; (void)level; (void)name; (void)value; (void)length;
    return 0;
}
OUT u32 STD my_error(void) { return S.error; }
OUT u32 STD my_htons(u32 value) { return ((value & 0xff) << 8) | ((value >> 8) & 0xff); }

OUT u32 STD my_connect(u32 socket, u8 *address, u32 length)
{
    (void)socket; (void)address; (void)length;
    S.connected++;
    return 0;
}

OUT u32 STD my_accept(u32 socket, u8 *address, u32 *length)
{
    (void)socket;
    if (S.accepted == S.callers)
        return fail(WOULD_BLOCK);
    S.accepted++;
    partner_address(address, length, 0);
    return 0x100u + ++S.sockets;
}

OUT u32 STD my_send(u32 socket, const u8 *data, u32 length, u32 flags)
{
    (void)socket; (void)flags;
    if (S.gone)
        return fail(10054u);
    if (length > TCP_BYTES - S.out_count)
        return fail(10055u);        /* no room: the run shows it as a lost partner */
    copy(out + S.out_count, data, length);
    S.out_count += length;
    return length;
}

OUT u32 STD my_recv(u32 socket, u8 *data, u32 length, u32 flags)
{
    u32 there = S.in_count - S.in_taken;
    (void)socket; (void)flags;
    if (!there)
        return S.gone ? 0 : fail(WOULD_BLOCK);
    if (length > there)
        length = there;
    copy(data, in + S.in_taken, length);
    S.in_taken += length;
    return length;
}

/* A datagram's place: its length and, for one that comes, which computer sent it (2 bytes each), then its bytes. */
OUT u32 STD my_sendto(u32 socket, const u8 *data, u32 length, u32 flags, const u8 *address, u32 address_length)
{
    (void)socket; (void)flags; (void)address; (void)address_length;
    if (S.out_datagrams < DATAGRAMS && length <= DATAGRAM_BYTES - 4) {
        u8 *place = out_datagram + S.out_datagrams * DATAGRAM_BYTES;
        *(u32 *)place = length;
        copy(place + 4, data, length);
    }
    S.out_datagrams++;
    return length;
}

OUT u32 STD my_recvfrom(u32 socket, u8 *data, u32 length, u32 flags, u8 *address, u32 *address_length)
{
    const u8 *place;
    (void)socket; (void)flags;
    if (S.datagrams_taken == S.datagrams)
        return fail(WOULD_BLOCK);
    place = datagram + S.datagrams_taken++ * DATAGRAM_BYTES;
    if (length > *(const u16 *)place)
        length = *(const u16 *)place;
    copy(data, place + 4, length);
    partner_address(address, address_length, *(const u16 *)(place + 2));
    return length;
}

static const char own_name[] = "own";
OUT u32 STD my_hostname(char *name, u32 length) { copy((u8 *)name, (const u8 *)own_name, length < 4 ? length : 4); return 0; }

static struct { const char *name; const char **aliases; u16 family, length; u8 **addresses; } host;
OUT void *STD my_hostbyaddr(const u8 *address, u32 length, u32 family)
{
    static const char *no_names[1];
    static u8 *no_addresses[1];
    (void)address; (void)length; (void)family;
    host.name = own_name; host.aliases = no_names; host.family = 2; host.length = 4; host.addresses = no_addresses;
    return &host;
}

/* The printer: a page of 80 lines' height, and a log of what was asked of it, one line of text for each call. Only the
   game's printing function uses these ten. */
#define DC 0x201u
#define FONT 0x202u
#define LINE_HEIGHT 25u

static void note(const char *what, const u8 *text, u32 length)
{
    u32 n = 0;
    while (what[n])
        n++;
    if (n + length + 1 > PRINT_BYTES - S.print_count)
        return;
    copy(print + S.print_count, (const u8 *)what, n);
    copy(print + S.print_count + n, text, length);
    print[S.print_count + n + length] = '\n';
    S.print_count += n + length + 1;
}

static void note_numbers(const char *what, u32 a, u32 b)
{
    u8 text[17];
    u32 i;
    for (i = 0; i < 17; i++)
        text[i] = i == 8 ? ' ' : (u8)"0123456789abcdef"[(i < 8 ? a >> (28 - 4 * i) : b >> (64 - 4 * i)) & 15];
    note(what, text, 17);
}

OUT u32 STD as_PrintDlgA(u8 *asked) { note("printer", 0, 0); *(u32 *)(asked + 16) = DC; return 1; }
OUT u32 STD as_StartDocA(u32 dc, void *document) { (void)document; note_numbers("document ", dc, 0); return 1; }
OUT u32 STD as_StartPage(u32 dc) { note_numbers("page ", dc, ++S.pages); return 1; }
OUT u32 STD as_EndPage(u32 dc) { note_numbers("page ends ", dc, 0); return 1; }
OUT u32 STD as_EndDoc(u32 dc) { note_numbers("document ends ", dc, 0); return 1; }
OUT u32 STD as_CreateFontA(u32 height, u32 width, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k, u32 l, u32 m,
                           const char *name)
{
    (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; (void)i; (void)j; (void)k; (void)l; (void)m; (void)name;
    note_numbers("font ", height, width);
    return FONT;
}
OUT u32 STD as_GetTextMetricsA(u32 dc, u8 *metrics)
{
    (void)dc;
    zero(metrics, 53);              /* TEXTMETRICA, without the three bytes that fill it up: Windows leaves those */
    *(u32 *)metrics = LINE_HEIGHT;
    return 1;
}
OUT u32 STD as_SelectObject(u32 dc, u32 object) { note_numbers("choose ", dc, object); return 0x203u; }
OUT u32 STD as_DeleteObject(u32 object) { note_numbers("delete ", object, 0); return 1; }
OUT u32 STD as_TextOutA(u32 dc, u32 x, u32 y, const u8 *text, u32 length)
{
    (void)dc;
    note_numbers("at ", x, y);
    note("text ", text, length);
    return 1;
}
OUT u32 STD as_GetDeviceCaps(u32 dc, u32 which)
{
    (void)dc;
    return which == 8 ? 2400 : which == 10 ? 80 * LINE_HEIGHT : which == 112 ? 60 : which == 113 ? 50 : 0;
}

#include "library.c"

OUT u32 STD DllMain(void *instance, u32 reason, void *reserved) { (void)instance; (void)reason; (void)reserved; return 1; }
