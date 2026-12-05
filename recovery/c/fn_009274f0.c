/* fn_009274f0 -- recovered from the original instructions at preferred-image VA
   0x009274f0 (image base 0x00400000) in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The receiver arrives in ECX; the routine returns with no stack arguments
   for its caller to clean up.

   Frame: the routine reserves 0x220 bytes and keeps callee-saved registers
   in it (ebp, esi and edi on entry, ebx later). The local area below is
   addressed relative to the bottom of that reservation; every offset was
   recomputed at its own use site, because the number of saved registers and
   of pending argument pushes changes the displacement the original used:

     L+0x00  u8   first running-code counter, seeded with 1 and advanced once
                  per element handed to the element writer
     L+0x04  u8   second running-code counter, seeded with 1 and refreshed
                  from L+0x00 at the two places the original copies it
     L+0x08  u32  pointer to the freshly allocated element array
     L+0x0c  s32  index of the schedule record being walked
     L+0x10  u32  number of schedule records still to walk
     L+0x14  u32  first word written by the schedule query
     L+0x18  u32  pointer to the record block returned by the schedule query
     L+0x1e  u16  second word written by the schedule query
     L+0x20 .. L+0x11f and L+0x120 .. L+0x21f: two adjacent 0x100-byte
                  buffers used as the two trailing arguments of the file-name
                  builder.

   Error paths: the two failure branches differ only in the order of the two
   buffers handed to the builder and in the line number reported (949 and
   957). The three trailing arguments of the message call are still on the
   stack when it runs, so they double as the frame the legacy locator sees;
   the original leaves them there.

   Boundaries (not findings):
   - The element writer is handed the running-code counter as a whole 32-bit
     stack word by the original, while its accepted contract takes an 8-bit
     value. The three upper bytes of that word are never initialised, the
     accepted callee reads only the low byte, and the listing shows no
     consumer of the upper bits, so this stays an explicit boundary.
   - The schedule query is an indirect call through the receiver's own vtable
     at slot offset 0x3c. The vtable is installed by the constructor at
     0x00925ed7; the table itself sits at 0x00971034, so that slot holds
     0x009261e0. That routine is outside the pinned inventory the harness can
     execute, so the two words it writes and the record block it returns come
     from the original code at run time and cannot be reproduced here. The
     call therefore stays an explicit indirect boundary through the object's
     own vtable; the target body and its output words are not fabricated.
*/
#include "cmre.h"

extern void CM_THISCALL cm_fn_004a2540(u32 self, u32 param_1, u8 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2,
                                    int param_3);
/* The legacy locator at 0x0090d130; its own stack contract is unknown, and the
   original reaches it with the three deferred message arguments still on the
   stack. */
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                   void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg1);
/* Four stack arguments are pushed before the call at 0x009275f9; the original
   removes them again straight afterwards. */
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base, u32 count, u32 width,
                                                  u32 compare);

/* The vtable slot at offset 0x3c, called with the receiver in ECX (the
   original loads it from the object just before the call at 0x00927612). The
   callee removes its four arguments, so the original does not adjust the
   stack after the call. */
typedef u32(CM_THISCALL *cm_slot_3c_t)(u32 self, u32 a2, u32 a3, u32 a4, u32 a5);

#define FRAME_B(off) (*(volatile u8 *)(frame + (off)))
#define FRAME_D(off) (*(volatile u32 *)(frame + (off)))
#define FRAME_W(off) (*(volatile s16 *)(frame + (off)))

void CM_THISCALL cm_fn_009274f0(u32 self)
{
    u8 frame[0x220];
    u32 edi = 0; /* the original clears its element index here */
    u32 buf;
    u32 rec;
    u32 first_word; /* the first output word of the schedule query */

    FRAME_B(0x04) = 1; /* first running-code counter, seeded with 1 */
    FRAME_B(0x00) = 1; /* second running-code counter, seeded with 1 */

    if (*(volatile u32 *)(self + 8) == 0) {
        /* The buffer at L+0x20 is pushed first and the buffer at L+0x120
           second, so they arrive as the last two arguments of the builder. */
        cm_fn_00944cff(0x00ad56f4u, 0u, 0u, (void *)(frame + 0x120),
                       (void *)(frame + 0x20));
        /* The legacy locator is called first, with the two buffer pointers
           and the line number 949 still on the stack; the message call then
           consumes the same three words as its trailing arguments, and one
           stack adjustment of 0x24 bytes removes all nine pushed words. */
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)cm_fn_0090d130(),
                       (u32)(frame + 0x120), (u32)(frame + 0x20), 0x3b5u);
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0; /* the original clears this global */
        return;
    }

    /* The allocation size is the element count shifted left by two; the
       original keeps only the low half of the 64-bit result. */
    buf = (u32)cm_fn_00944e46(*(volatile u32 *)(self + 0xf2) << 2);
    FRAME_D(0x08) = buf; /* the new array pointer is parked in the frame */

    if (buf == 0) {
        /* The same two buffers, in the opposite order. */
        cm_fn_00944cff(0x00ad56f4u, 0u, 0u, (void *)(frame + 0x20),
                       (void *)(frame + 0x120));
        /* Same deferred arrangement; the reported line number is 957. */
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)cm_fn_0090d130(),
                       (u32)(frame + 0x20), (u32)(frame + 0x120), 0x3bdu);
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        return;
    }

    /* Copy the element list into the new array. The original counts with a
       16-bit register, so the loop index wraps at 65536. */
    if ((s32) * (volatile u32 *)(self + 0xf2) > 0) {
        s16 c16 = 0;
        u32 ix = 0;
        do {
            u32 src;
            c16 = (s16)(c16 + 1);
            src = *(volatile u32 *)(self + 0xee); /* re-read every round */
            *(volatile u32 *)(buf + ix * 4u) =
                *(volatile u32 *)(src + ix * 4u);
            ix = (u32)(s32)c16;
        } while ((s32)ix < (s32) * (volatile u32 *)(self + 0xf2));
    }

    /* The comparison helper is given the array, the element count, the width
       four and the address of the global byte to compare against. */
    cm_fn_00945333(buf, *(volatile u32 *)(self + 0xf2), 4u, 0x004b07d0u);

    /* The schedule query: the receiver's vtable slot at offset 0x3c, with
       the arguments 5, L+0x14, L+0x1e and 0. */
    {
        u32 vtbl = *(volatile u32 *)self;
        rec = ((cm_slot_3c_t)(*(volatile u32 *)(vtbl + 0x3c)))(
            self, 5u, (u32)(frame + 0x14), (u32)(frame + 0x1e), 0u);
    }
    /* The returned record block is parked in the frame. */
    FRAME_D(0x18) = rec;

    /* The original subtracts one from the first output word and compares the
       low half of the result, signed, against zero. The word is read once
       and kept in a register, so it is read only once here too. */
    first_word = FRAME_D(0x14);
    if ((s16)(u16)(first_word - 1u) >= 0) {
        s32 idx = (s32)(s16)(u16)(first_word - 1u);
        u32 rp;   /* the current record's element count, at offset 0x1a */
        u32 cntr; /* the number of records still to walk */

        FRAME_D(0x0c) = (u32)idx;
        rp = rec + (u32)idx * 0x68u + 0x1au; /* records are 0x68 bytes apart */
        cntr = (u32)(idx + 1);
        FRAME_D(0x10) = cntr;

        do {
            /* The first output word minus one, read as a signed 16-bit
               value, selects the record that gets the extra pass. */
            if (idx == (s32)FRAME_W(0x14) - 1) {
                /* The extra pass over the selected record's elements. */
                s16 k = 0;
                if (*(volatile s16 *)rp > 0) {
                    do {
                        u32 pb = FRAME_D(0x08);
                        u32 b4 = FRAME_D(0x04);
                        u32 ix = (u32)(s32)(s16)(u16)edi;
                        u32 el = *(volatile u32 *)(pb + ix * 4u);
                        edi = edi + 1u; /* the index advances before the call */
                        cm_fn_004a2540(*(volatile u32 *)(self + 8), el, (u8)b4);
                        FRAME_B(0x00) = (u8)(FRAME_B(0x00) + 1);
                        k = (s16)(k + 1);
                    } while (k < *(volatile s16 *)rp);
                }
                idx = (s32)FRAME_D(0x0c);
            }

            /* The second running-code counter takes the value of the first. */
            FRAME_B(0x04) = FRAME_B(0x00);
            {
                s16 k = 0;
                if (*(volatile s16 *)rp > 0) {
                    do {
                        u32 pb = FRAME_D(0x08);
                        u32 b4 = FRAME_D(0x04);
                        u32 ix = (u32)(s32)(s16)(u16)edi;
                        u32 el = *(volatile u32 *)(pb + ix * 4u);
                        edi = edi + 1u;
                        cm_fn_004a2540(*(volatile u32 *)(self + 8), el, (u8)b4);
                        FRAME_B(0x00) = (u8)(FRAME_B(0x00) + 1);
                        k = (s16)(k + 1);
                    } while (k < *(volatile s16 *)rp);
                }
            }

            /* Step to the previous record and count one down. */
            idx = (s32)FRAME_D(0x0c);
            cntr = FRAME_D(0x10);
            idx = idx - 1;
            rp = rp - 0x68u;
            cntr = cntr - 1u;
            FRAME_D(0x0c) = (u32)idx;
            FRAME_D(0x10) = cntr;
        } while (cntr != 0);
        rec = FRAME_D(0x18);
    }

    buf = FRAME_D(0x08); /* the element array pointer is reloaded here */
    FRAME_B(0x04) = FRAME_B(0x00);

    /* The remaining elements. The cached counter word is refreshed only in
       the branch that copies the running code forward, so the copy stays
       stale until then. */
    if ((s32)(s16)(u16)edi < (s32) * (volatile u32 *)(self + 0xf2)) {
        u32 b4 = FRAME_D(0x04);
        do {
            u32 ix = (u32)(s32)(s16)(u16)edi;
            u32 el = *(volatile u32 *)(buf + ix * 4u);

            cm_fn_004a2540(*(volatile u32 *)(self + 8), el, (u8)b4);
            FRAME_B(0x00) = (u8)(FRAME_B(0x00) + 1);
            /* The original reads the whole running-code word and masks it
               down to eight bits before comparing it with the cached
               counter plus six; the upper bytes are never initialised, so
               the masking has to be reproduced here. */
            {
                u32 masked = FRAME_D(0x00) & 0xffu;
                if (masked == ((b4 & 0xffu) + 6u)) {
                    FRAME_B(0x04) = FRAME_B(0x00);
                    b4 = FRAME_D(0x04);
                }
            }
            edi = edi + 1u;
        } while ((s32)(s16)(u16)edi <
                 (s32) * (volatile u32 *)(self + 0xf2));
    }

    /* The record block and the element array are released in that order. */
    cm_fn_009452ca(FRAME_D(0x18));
    cm_fn_009452ca(buf);
}
