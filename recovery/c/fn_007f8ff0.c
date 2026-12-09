/*
 * fn_007f8ff0 (scout_manager.cpp), preferred-image VA 0x007f8ff0.
 * CM0102 3.9.68 SHA-256:
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
 *
 * ABI: the routine reads ECX before writing it (saved to a frame slot) and
 * returns with RET 8, so it is thiscall: a receiver in ECX plus two stack
 * arguments.
 *
 * Buffer layout: the two 256-byte scratch regions are adjacent. Relative to
 * the frame base L (ESP right after SUB ESP,0x210) the lower region starts at
 * L+0x10 and the upper one at L+0x110; they are kept in one allocation.
 *
 * The branches that leave the supplied listing at 0x007f90d6 rejoin an
 * internal continuation of the same frame (it consumes EBP/ESI and the frame
 * slots without establishing its own frame), so it is translated inline here
 * from the supplied draft. Two frame words it consumes are never written on
 * every path: the record slot at L+0x0c and the upper bits of the loop word at
 * L+0x08. The listing does not show their consumers reading those bits, so
 * they are explicit unknown boundaries, modelled as zero (see the comments
 * below); this is not a claim that the original held zero there.
 */
#include "cmre.h"

extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_007f8d70(u32 self, u32 record, u32 supplied,
                                      u32 check_date);
extern u32 CM_THISCALL cm_fn_007f6cd0(u32 self, u32 kind, u32 second);
extern u32 CM_THISCALL cm_fn_007ae950(u32 self);
extern u32 CM_THISCALL cm_fn_007b7490(u32 self, u32 argument_home);
extern u32 CM_STDCALL cm_fn_007f9190(u32 nation, u32 club);

u8 CM_THISCALL cm_fn_007f8ff0(u32 self, u32 arg1, u32 arg2)
{
    /* L+0x10 .. L+0x210: the two adjacent 256-byte message buffers. */
    u8 scratch[512];
    u32 record_slot;   /* frame slot L+0x0c */
    u32 saved_self;    /* frame slot L+0x04: the incoming ECX */
    u32 loop_word;     /* frame slot L+0x08; only its low byte is written */
    u32 hits;          /* frame slot L+0x00, initialized at entry */
    u32 bp;            /* EBP: arg2, or the record field +0x39 */
    u32 result;
    u32 call_result;
    u32 other;
    u8 counter;
    char *text;
    u32 line;
    u8 *first;
    u8 *second;

    saved_self = self;
    hits = 0;
    bp = arg2;

    /* Boundary: on the arg2-nonzero path the original never writes the
     * record slot; it reads whatever the caller left there. No listing
     * evidence shows the consumer reading those bits, so it is an explicit
     * unknown input, modelled as zero rather than an uninitialized read. */
    record_slot = 0;
    /* Boundary: the loop word's upper 24 bits likewise come from stale
     * stack content; only the low byte is ever written by the original. */
    loop_word = 0;

    if (arg1 == 0) {
        cm_fn_00944cff(0x00a7b094u, 0, 0, scratch + 256, scratch);
        first = scratch + 256;
        second = scratch;
        line = 0x65du;
    } else {
        if (arg2 == 0) {
            record_slot = CM_GLOBAL(volatile u32,
                0x00b74c26u +
                (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7au) * 768u);
            bp = CM_GLOBAL(volatile u32, record_slot + 0x39u);
            if (bp == 0) {
                cm_fn_00944cff(0x00a7b094u, 0, 0, scratch, scratch + 256);
                first = scratch;
                second = scratch + 256;
                line = 0x66bu;
            }
        }
        if (arg1 != 0 && (arg2 != 0 || bp != 0)) {
            /* Internal continuation, inlined. */
            result = cm_fn_007f8d70(saved_self, arg1, bp, 0);
            if (result != 0) {
                return 3;
            }
            {
                u32 a = CM_GLOBAL(volatile u32, arg1 + 0x39u);
                if (a != 0) {
                    result = CM_GLOBAL(volatile u32, a + 0x53u);
                } else {
                    result = 0;
                }
                if (result == 0) {
                    result = CM_GLOBAL(volatile u32, arg1 + 0x1au);
                }
            }
            if (result != 0) {
                counter = 0;
                loop_word &= 0xffffff00u;
                do {
                    call_result = cm_fn_007f6cd0(saved_self, loop_word,
                                                 record_slot);
                    other = cm_fn_007ae950(saved_self);
                    if (other != 0 &&
                        CM_GLOBAL(volatile u8, call_result + 10u) == 4) {
                        hits++;
                    }
                    call_result = cm_fn_007b7490(saved_self, result);
                    if (call_result != 0) {
                        return 0;
                    }
                    counter++;
                    loop_word = (loop_word & 0xffffff00u) | counter;
                } while (counter < 10);
                if (hits != 0) {
                    result = cm_fn_007f9190(result, bp);
                    return (u8)(((u32)(-(s32)(result != 0))) & 0xfdu) + 4;
                }
            }
            return 2;
        }
    }

    /* The three pushes before 0x0090d130 are argument material for the
     * following variadic format call; 0x0090d130 itself takes no arguments.
     * Stack order at 0x00944c9f: destination, format, text, first, second,
     * line. */
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)text,
                  first, second, line);
    cm_fn_005e8290((const char *)0x009870e0u,
                   (const char *)0x00ae24d0u, 0);
    CM_GLOBAL(volatile u32, 0x00b67a34u) = 0;
    return 2;
}
