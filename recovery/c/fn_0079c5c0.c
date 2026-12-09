#include "cmre.h"

/* ABI evidence uses preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry loads two stack slots at 0x0079c5c8 and 0x0079c5e3 and
   pops both at 0x0079c7ac. Name helpers receive the object from the
   pushes at 0x0079c6aa and 0x0079c6b0. The generator takes its bound
   from the first stack slot at 0x0090cfc2. The sort receives four
   stack arguments at 0x0079c78c–0x0079c794, with caller cleanup at
   0x0079c7a0. The allocator likewise has caller cleanup at 0x0079c608.
   The deferred cleanup at 0x0079c668 covers the formatting and
   reporting arguments, including the three pushes before the call
   at 0x0079c642 that supply the formatter's trailing arguments.

   Boundaries: C does not preserve incidental register residue entering
   the generator at 0x0079c6c0 or the sort at 0x0079c79b. The listing
   does not establish consumption of that residue. */

#define COUNT CM_GLOBAL(volatile u32, 0x00ae2390)
#define BLOCK CM_GLOBAL(volatile u32, 0x00ae23e8)

typedef struct __attribute__((packed, may_alias)) { u32 value; } word32;
typedef struct __attribute__((packed, may_alias)) { u16 value; } word16;
#define DWORD(a) (((volatile word32 *)(a))->value)
#define WORD(a) (((volatile word16 *)(a))->value)
#define BYTE(a) CM_GLOBAL(volatile u8, (a))

extern u32 CM_CDECL cm_fn_00539b90(const u32 *);
extern u32 CM_CDECL cm_fn_0053a0e0(const u32 *);
extern void CM_CDECL cm_fn_005a8f60(void);
extern void CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_00945333(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00945667(u32, u32);
extern void CM_CDECL cm_fn_00945934(u32) __attribute__((noreturn));

void CM_STDCALL cm_fn_0079c5c0(volatile u32 added, u32 object)
{
    u32 count, n, block;

    if (object != 0 && DWORD(object + 0x71u) == 0)
        return;

    count = COUNT;
    n = added;
    block = cm_fn_00945667(BLOCK, (count + n) * 0x2bu);
    BLOCK = block;
    if (block == 0) {
        u8 scratch[0x200];
        char *msg;

        cm_fn_00944cff(0x00a6a22cu, 0, 0, scratch + 0x100, scratch);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, msg,
                       scratch + 0x100, scratch, 0x342);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffffu);
    }

    count = COUNT;
    if ((s32)n > 0) {
        u32 p = block + count * 0x2bu + 8u;

        do {
            DWORD(p - 4u) = cm_fn_00539b90((const u32 *)object);
            DWORD(p) = cm_fn_0053a0e0((const u32 *)object);
            DWORD(p + 0x0eu) = object;
            WORD(p + 0x1au) = (u16)(s8)(u8)(cm_fn_0090cfc0(0x50) + 1u);
            WORD(p + 0x16u) = (u16)(s8)(u8)(cm_fn_0090cfc0(0x50) + 0x28u);
            WORD(p + 0x18u) = (u16)(s8)(u8)(cm_fn_0090cfc0(0x50) + 0x28u);
            BYTE(p + 0x1cu) = (u8)(cm_fn_0090cfc0(10) + 5u);
            BYTE(p + 0x1du) = (u8)(cm_fn_0090cfc0(10) + 5u);
            BYTE(p + 0x1eu) = (u8)(cm_fn_0090cfc0(10) + 5u);
            BYTE(p + 0x1fu) = (u8)(cm_fn_0090cfc0(10) + 7u);
            BYTE(p + 0x20u) = (u8)(cm_fn_0090cfc0(10) + 7u);
            BYTE(p + 0x21u) = (u8)(cm_fn_0090cfc0(10) + 7u);
            BYTE(p + 0x22u) = (u8)(cm_fn_0090cfc0(10) + 7u);
            DWORD(p + 0x12u) = 0;
            WORD(p + 6u) = (u16)(cm_fn_0090cfc0(10) + 0x7a8u);
            WORD(p + 4u) = (u16)(cm_fn_0090cfc0(300) + 1u);
            p += 0x2bu;
        } while (--n != 0);

        count = COUNT;
        block = BLOCK;
        n = added;
    }

    count += n;
    COUNT = count;
    cm_fn_00945333(block, count, 0x2bu, 0x0079d480u);
}
