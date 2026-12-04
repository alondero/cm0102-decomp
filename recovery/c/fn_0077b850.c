/* Translation of the original routine at preferred-image VA 0x0077b850.
   The routine builds a structured text object through a sequence of original
   helpers, formats several comment strings into adjacent scratch buffers,
   chooses a message from a byte-sized mode value, and finally tears down an
   SEH registration installed at entry.  The SEH record is modelled as one
   volatile {prev,handler,state} object, linked and unlinked in the original
   order.  All scratch slots are offsets from a single allocation so their
   relative addresses are preserved. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_009d025c   CM_GLOBAL(int,   0x009d025c)
#define DAT_00a64e30   CM_GLOBAL(u8,    0x00a64e30)
#define DAT_00ad9c64   CM_GLOBAL(u8,    0x00ad9c64)
#define DAT_00ae23b4   CM_GLOBAL(int,   0x00ae23b4)
#define DAT_00ae3184   CM_GLOBAL(u16,   0x00ae3184)
#define DAT_00b74c26   CM_GLOBAL(u32,   0x00b74c26)
#define DAT_00b77c7a   CM_GLOBAL(short, 0x00b77c7a)
#define DAT_00de1f64   CM_GLOBAL(u32,   0x00de1f64)
#define LAB_004568f0   CM_GLOBAL(u8,    0x004568f0)
#define LAB_0095e0d9   CM_GLOBAL(u8,    0x0095e0d9)

#define S_00a64a24 0x00a64a24u
#define S_00a64b24 0x00a64b24u
#define S_00a64c24 0x00a64c24u
#define S_00a64e30 0x00a64e30u
#define S_00a65020 0x00a65020u
#define S_00a65188 0x00a65188u
#define S_00a65384 0x00a65384u
#define S_00a65398 0x00a65398u
#define S_00a653a8 0x00a653a8u
#define S_00a653bc 0x00a653bcu
#define S_00a653fc 0x00a653fcu
#define S_00a6541c 0x00a6541cu
#define S_00a6543c 0x00a6543cu

extern void cm_fn_005a53c0(void);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 cm_fn_005ed070(u32 p1,u32 p2,u32 p3,u32 p4,u32 p5,u32 p6,u32 p7,u32 p8,u32 p9,u32 p10,u32 p11);
extern u32 CM_CDECL cm_fn_005ed780(volatile u32 records, volatile u32 nrecords, volatile u32 selected, volatile u32 left, volatile u32 right, volatile u32 round_up);
extern u32 cm_fn_005edcc0(int param_1, int param_2);
extern u32 cm_fn_0066f4d0(void);
extern char * CM_CDECL cm_fn_0066f4e0(u32 dest, u32 fmt, ...);
extern void cm_fn_0075db00(char param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_007febb0(int param_1);
extern u32 CM_THISCALL cm_fn_007fec60(u32 self, u32 optional);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, int param);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 arg1, u32 arg2, u32 arg3);
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 arg1, u32 arg2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_STDCALL cm_fn_009462bb(u32 dest, u32 size, u32 unit, u32 init);
extern void CM_STDCALL cm_fn_009463af(u32 dest, u32 size, u32 unit, u32 src, u32 init);

struct cm_seh {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
};

void cm_fn_0077b850(void)
{
    struct cm_seh frame;
    u8 scratch[0x364];
    u32 esi, edi;
    u8 mode;
    u32 message;
    u32 residue;

    /* Install the exception registration record. */
    frame.state = 0xffffffffu;
    frame.handler = (u32)&LAB_0095e0d9;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    /* Initialise the structured text object. */
    cm_fn_009463af((u32)(scratch + 0x14), 0xd4, 4, (u32)&LAB_004568f0,
                   (u32)cm_fn_005a53c0);

    /* The state word is cleared once the object exists. */
    frame.state = 0;

    /* Two mode queries on the shared controller. */
    mode = (u8)cm_fn_007ff010(0xb74450u, 0);
    *(volatile u32 *)(scratch + 0x10) = cm_fn_007ff010(0xb74450u, 1);

    /* Pick a subject from the signed short index into the pointer table. */
    esi = *(&DAT_00b74c26 + (s32)DAT_00b77c7a * 0xc0);
    edi = (u32)*(s32 *)(esi + 0x39);
    if (edi == 0)
        edi = (u32)(DAT_00ae23b4 + DAT_009d025c * 0x245);

    cm_fn_0075db00(4, 0);
    cm_fn_0053b640(edi, 1, (u32)(scratch + 0x8), (u32)(scratch + 0xc));

    /* Which label accompanies the subject. */
    if (*(s32 *)(esi + 0x39) == 0)
        message = S_00a6543c;
    else
        message = edi + 4;
    {
        u32 a = *(volatile u32 *)(scratch + 0xc);
        u32 b = *(volatile u32 *)(scratch + 0x8);
        cm_fn_00803f30(0xb74450u, a, b, message);
    }

    /* Current vs proposed regulations heading. */
    esi = *(volatile u32 *)(scratch + 0x10);
    message = (esi == 0) ? S_00a6541c : S_00a653fc;
    cm_fn_0066f4e0((u32)&DAT_00de1f64, message);
    cm_fn_00803f80(0xb74450u, (u32)&DAT_00de1f64, 1);

    /* Four comment rows, each in its own adjacent scratch region. */
    *(volatile u32 *)(scratch + 0x4) = 0x8c;
    *(volatile u32 *)(scratch + 0x0) = 0x221;
    cm_fn_0066f4e0((u32)(scratch + 0x18), S_00a653bc, (u32)&DAT_00ad9c64);

    *(u32 *)(scratch + 0xe0) = 1;
    *(u32 *)(scratch + 0xe4) = 1;
    cm_fn_0066f4e0((u32)(scratch + 0xec), S_00a653a8);

    *(u32 *)(scratch + 0x1b4) = 1;
    *(u32 *)(scratch + 0x1b8) = 2;
    cm_fn_0066f4e0((u32)(scratch + 0x1c0), S_00a65398);

    *(u32 *)(scratch + 0x288) = 1;
    *(u32 *)(scratch + 0x28c) = 3;
    cm_fn_0066f4e0((u32)(scratch + 0x294), S_00a65384);

    /* Feed the collected rows to the sorter. */
    *(u32 *)(scratch + 0x35c) = 1;
    *(u32 *)(scratch + 0x360) = 4;
    cm_fn_005ed780((u32)(scratch + 0x14), 4, (u32)(s32)(s8)mode,
                   (u32)(scratch + 0x4), (u32)(scratch + 0x0), 1);

    /* Main explanatory paragraph, selected by mode. */
    residue = 0;
    if (mode == 1) {
        message = (esi == 0) ? S_00a65020 : S_00a65188;
        cm_fn_0066f4e0((u32)&DAT_00de1f64, message);
    } else if (mode == 3) {
        cm_fn_0066f4e0((u32)&DAT_00de1f64, S_00a64e30);
    } else if (mode == 4) {
        cm_fn_0066f4e0((u32)&DAT_00de1f64, S_00a64c24);
    } else if (mode == 2) {
        if (cm_fn_0066f4d0() != 0) {
            cm_fn_0066f4e0((u32)&DAT_00de1f64, S_00a64a24);
        } else {
            cm_fn_00944c9f((u32)&DAT_00de1f64, S_00a64b24);
        }
    } else {
        goto done_display;
    }

    {
        u32 wide = (residue << 16) | (u32)(u16)DAT_00ae3184;
        u32 right = *(volatile u32 *)(scratch + 0x0);
        u32 left = *(volatile u32 *)(scratch + 0x4);
        cm_fn_005ed070(0x6e, left, 0x30c, right, 2, 0, 0x10, 4,
                       wide, (u32)&DAT_00de1f64, 0);
    }

done_display:
    /* Final controller state queries. */
    {
        u32 q = cm_fn_007febb0(0xb74450u);
        u32 v1 = (q == 0);
        u32 r = cm_fn_007fec60(0xb74450u, 0);
        u32 v2 = (r == 0);
        cm_fn_005edcc0((int)v2, (int)v1);
    }

    frame.state = 0xffffffffu;
    cm_fn_009462bb((u32)(scratch + 0x14), 0xd4, 4, (u32)cm_fn_005a53c0);

    CM_FS(void *, 0) = (void *)frame.prev;
}
