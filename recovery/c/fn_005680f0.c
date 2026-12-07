/* fn_005680f0 -- media-path normaliser, translated from the 3.9.68 listing.

   Pinned input: CM0102 3.9.68 cm0102.exe, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   preferred-image VAs 0x005680f0..0x00568281, image base 0x00400000.

   Shape of the original: the empty string returns at once; cm_fn_0090c120 is
   asked about the path and a non-zero answer returns; cm_fn_009532a6 is then
   called for its side effect only. The last occurrence of a key component is
   located by repeatedly calling cm_fn_00945a60 past the previous hit, once
   for the "pictures" key when mode is non-zero and once for the "sounds" key
   when it is zero; if that search never matched, or matched only at the start
   of the path, the same walk is repeated with the "data" key and the routine
   returns when that one is absent too. The text after the final hit is copied
   into a 260-byte scratch area with every ':' turned into a '\', the scratch
   is joined to a fixed base directory by cm_fn_0090bde0, and the joined
   string is copied back over the caller's path buffer with the original's
   dword-at-a-time then byte-at-a-time forward copy.

   Frame: L is ESP right after SUB ESP,104h. The three saved registers sit
   below L, so the string buffer starts exactly at L and is 0x104 bytes long,
   ending at the incoming return-address home; L+108h and L+10ch are the two
   argument homes. A long enough path therefore overwrites the routine's own
   return address, and the final RET consumes whatever the copy left there.
   The buffer and the three homes are one frame object: the homes are saved
   into it before the copy, the copy may overwrite them, and they are written
   back in listing order just before returning, so a partial overwrite keeps
   untouched bytes. The copy cursors, the current byte, the destination
   captured from EBX and the join base sit below the buffer, out of reach of
   the overflow. */

#include "cmre.h"

extern u32 CM_CDECL cm_fn_0090c120(u32 path);
extern char *CM_CDECL cm_fn_009532a6(char *path);
extern u32 *CM_CDECL cm_fn_00945a60(u32 *haystack, char *needle);
extern u32 CM_CDECL cm_fn_0090bde0(u8 *prefix, u8 *relative);

#define CM3_PICTURES_DIR ((char *)0x009899e0)
#define CM3_SOUNDS_DIR ((char *)0x009c382c)
#define CM3_DATA_DIR ((char *)0x009b5348)
#define PICTURES_KEY ((char *)0x009c3840)
#define SOUNDS_KEY ((char *)0x009c3838)
#define DATA_KEY ((char *)0x009c3824)

/* One object for the original frame region: the 260-byte string buffer at L
   is flanked by the values the copy phase needs (below it, so the overflow
   cannot reach them) and by the return and argument homes above it. */
struct frame {
    u32 dest;            /* caller's path pointer, captured from EBX */
    u32 base;            /* fixed directory joined to the scratch string */
    u32 src;             /* scratch copy source cursor */
    u32 dst;             /* scratch copy destination cursor */
    u8 byte;             /* current character */
    volatile u32 *homes; /* the return and argument homes on the stack */
    u8 text[260];        /* the original 0x104-byte string buffer */
    u32 return_home;
    u32 arg_home;
    u32 mode_home;
};

void CM_CDECL cm_fn_005680f0(char *path, int mode)
{
    struct frame frame;
    char *hit;
    char *tail;
    char *key;
    char *joined;
    u32 step;
    u32 scan;
    u32 count;
    u32 size;
    u32 words;
    u32 i;
    u32 n;
    u8 c;

    frame.dest = (u32)path;
    frame.homes = (volatile u32 *)__builtin_frame_address(0) + 1;

    /* The original scans the whole string byte by byte with a 32-bit counter
       (REPNE SCASB with ECX = -1), so an unterminated string faults at the
       first unreadable byte before any later call. The volatile byte reads
       and the counter keep that width, order and bound. */
    scan = (u32)path;
    count = 0xffffffffu;
    do {
        c = *(volatile u8 *)scan;
        scan++;
        count--;
    } while (c != 0 && count != 0);
    if (~count == 1) return;

    if (cm_fn_0090c120((u32)path) != 0) return;
    cm_fn_009532a6(path);

    if (mode != 0) {
        key = PICTURES_KEY;
        step = 8;
        frame.base = (u32)CM3_PICTURES_DIR;
    } else {
        key = SOUNDS_KEY;
        step = 6;
        frame.base = (u32)CM3_SOUNDS_DIR;
    }

    hit = (char *)cm_fn_00945a60((u32 *)path, key);
    if (hit != 0) {
        do {
            tail = hit + step;
            hit = (char *)cm_fn_00945a60((u32 *)tail, key);
        } while (hit != 0);
        if (tail != path) goto have_tail;
    }

    key = DATA_KEY;
    step = 4;
    frame.base = (u32)CM3_DATA_DIR;
    hit = (char *)cm_fn_00945a60((u32 *)path, key);
    if (hit == 0) return;
    do {
        tail = hit + step;
        hit = (char *)cm_fn_00945a60((u32 *)tail, key);
    } while (hit != 0);
    if (tail == path) return;

have_tail:
    frame.return_home = frame.homes[0];
    frame.arg_home = frame.homes[1];
    frame.mode_home = frame.homes[2];

    frame.byte = *(volatile u8 *)(tail + 1);
    frame.src = (u32)tail + 2;
    *(volatile u8 *)&frame.text[0] = frame.byte;
    frame.dst = (u32)&frame.text[1];
    while (frame.byte != '\0') {
        if (frame.byte == ':') *(volatile u8 *)(frame.dst - 1) = '\\';
        frame.byte = *(volatile u8 *)frame.src;
        *(volatile u8 *)frame.dst = frame.byte;
        frame.dst++;
        frame.src++;
    }

    joined = (char *)cm_fn_0090bde0((u8 *)frame.base, frame.text);

    size = 0;
    while (joined[size] != '\0') size++;
    size++;

    /* Forward copy with the original 4-byte reads then the 1-byte tail. The
       volatile pointer targets keep the loop at the original access widths
       and order instead of letting the compiler fold it into memcpy; they
       qualify the pointees, not the loop counters. */
    {
        char *src = joined;
        char *dst = (char *)frame.dest;
        for (words = size >> 2; words != 0; words--) {
            *(volatile u32 *)dst = *(volatile u32 *)src;
            src += 4;
            dst += 4;
        }
        for (i = size & 3; i != 0; i--) {
            *dst = *src;
            src++;
            dst++;
        }
    }

    /* RET uses the possibly overwritten return home, exactly as the original
       does. */
    n = 0;
    frame.homes[n] = frame.return_home;
    frame.homes[n + 1] = frame.arg_home;
    frame.homes[n + 2] = frame.mode_home;
}
