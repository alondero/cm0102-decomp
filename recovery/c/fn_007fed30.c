/* Translation of the routine at preferred-image VA 0x007fed30 in the pinned
   CM0102 3.9.68 executable (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Boundaries, taken from the brief (the callee side is navigation only):
     - cm_fn_005a8f60, cm_fn_005cc7d0, cm_fn_00944c9f and cm_fn_00944cff are
       recovered C; cm_fn_005e8290 is original code; cm_fn_0090d130 comes from
       the frozen legacy record and takes no argument.
     - The three values pushed before the call to cm_fn_0090d130 are therefore
       not consumed by that call: they are still on the stack when its result
       is pushed, so they become the remaining arguments of the next call,
       which takes its arguments right to left with its own result in front
       of them. The single stack release after the last call covers all nine
       pushed words, which confirms that split.
     - cm_fn_00945934 is the CRT exit: it ends the process, so it is the last
       statement of the fatal path and the code after it is only the join
       reached from the other branch.

   The 0x200 bytes reserved by the routine are never written by the routine
   itself: the file search fills them and the formatter reads them back. The
   C keeps that storage uninitialized and hands the two halves to the very
   same arguments as the original, so the untouched search output reaches the
   message exactly as the original passes it on.
*/
#include "cmre.h"

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);

u32 CM_THISCALL cm_fn_007fed30(u32 self)
{
    /* One allocation of 0x200 bytes: the first half and the second half are
       the two buffers the original addresses as base and base + 0x100. */
    u8 scratch[0x200];
    s32 index;
    u32 object;

    index = *(s16 *)(self + 0x382au);
    /* Sign-extended word times three, shifted left by eight, added to the
       receiver and to 0x7e2 in 32-bit address arithmetic. */
    object = *(u32 *)(self + 0x7e2u + ((u32)index * 3u) * 256u);

    if (object != 0) {
        return *(u32 *)(object + 0x10u);
    }

    {
        char *text;

        /* The search writes into both halves of the scratch area. */
        cm_fn_00944cff(0x00a7ddbcu, 0, 0, scratch + 0x100, scratch);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, text, (char *)(scratch + 0x100),
                       (char *)scratch, 0x5f5);
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        CM_GLOBAL(u32, 0x00b67a34u) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        /* The exit does not return; the original never returns from here. */
        cm_fn_00945934(0xffffffffu);
    }

    return 0;
}
