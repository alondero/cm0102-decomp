/* CM0102 3.9.68, preferred-image VA 0x007febb0
   (cm0102.exe SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   ECX is read before it is written and the result leaves in EAX through a
   plain ret, so the entry keeps the original thiscall convention with the
   object pointer in ECX and no stack arguments. */

#include "cmre.h"

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void *, void *, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void cm_fn_00945934(u32);

u32 CM_THISCALL cm_fn_007febb0(u32 self)
{
    /* The original reserves one 0x200-byte block and uses its first and
       second halves as the two scratch buffers (offsets 0 and 0x100). The
       listing never initialises them, so nothing is invented here: the
       block stays uninitialised and the two halves keep their original
       adjacency and separation. */
    u8 scratch[0x200];
    u32 object;
    u32 scaled;
    s32 index;

    /* movsx eax, word ptr [ecx + 0x382a] */
    index = (s32)*(volatile s16 *)(self + 0x382au);
    /* lea eax, [eax + eax*2] ; shl eax, 8 */
    scaled = (u32)index;
    scaled = scaled * 3u;
    scaled = scaled << 8;
    /* mov ecx, dword ptr [eax + ecx + 0x7e2] */
    object = *(volatile u32 *)(self + 0x7e2u + scaled);

    if (object == 0u) {
        char *text;

        /* The five pushed words are the arguments of this helper: the two
           scratch buffer halves, two zero words and the string address. */
        cm_fn_00944cff(0x00a7ddbcu, 0u, 0u, scratch + 0x100, scratch);
        /* The three words pushed for this call are its own arguments: the
           second buffer half, the first buffer half, then the 0x5ce
           selector. */
        text = cm_fn_0090d130(scratch + 0x100, scratch, 0x5ceu);
        /* The pointer just returned is the third argument of the formatter,
           which writes into the 0x00ae24d0 buffer. The original pushes only
           that pointer and then leaves the three words of the previous call
           on the stack until the shared cleanup at the end of the path, so
           the formatter reads them as its later conversions; they are passed
           here in the same order so the callee sees the same stack words. */
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, text,
                       (void *)(scratch + 0x100), (void *)scratch, 0x5ceu);
        /* The rendered buffer is shown with the 0x009870e0 title and no
           style word. */
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        CM_GLOBAL(volatile u32, 0x00b67a34u) = 0u;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        /* The exit helper ends the program: only its fall-through edge is
           dead, so it is the last statement of this path. */
        cm_fn_00945934(0xffffffffu);
    }

    /* mov edx, dword ptr [ecx + 0x1f8] ; xor eax, eax ; test edx, edx ;
       sete al : the result is one when the DWORD read is zero. */
    return (*(volatile u32 *)(object + 0x1f8u) == 0u) ? 1u : 0u;
}
