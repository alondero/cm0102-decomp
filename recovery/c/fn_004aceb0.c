#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_PATH_0099ca94 ((char *)0x0099ca94)
#define S_009870e0 ((char *)0x009870e0)
#define S_009870e8 ((char *)0x009870e8)

#define OWNER_C (*(volatile u32 *)(owner + 0x0c))
#define OWNER_10 (*(volatile u32 *)(owner + 0x10))
#define OWNER_14 (*(volatile u32 *)(owner + 0x14))
#define OWNER_18 (*(volatile u8 *)(owner + 0x18))

extern void CM_THISCALL cm_fn_004a22f0(volatile u8 *owner, volatile u8 *destination);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long cm_fn_00945667(u32 arg8, u32 argC);
extern void cm_fn_00945934(u32 param_1);

u32 *CM_THISCALL cm_fn_004aceb0(u8 *owner, u32 *arg)
{
    u8 scratch[0x200];
    u8 *a;
    u8 *b;
    u32 r;
    u32 n;
    u32 i;
    volatile u32 *q;
    u8 *dest;

    /* The two 256-byte scratch buffers are adjacent: the listing addresses
       them at esp+0xc and esp+0x10c, i.e. L+0 and L+0x100 of one frame. */
    a = scratch;
    b = scratch + 0x100;

    if (arg == (u32 *)0) {
        cm_fn_00944cff((u32)S_PATH_0099ca94, 0, 0, (void *)b, (void *)a);
        r = (u32)cm_fn_0090d130();
        /* The three pushes made before the (void) call belong to this
           variadic call; they are its fourth through sixth arguments. */
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_009870e8, r,
                       (u32)b, (u32)a, 0x18c9);
        cm_fn_005e8290(S_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return (u32 *)0;
    }

    n = OWNER_10;
    if (OWNER_14 == n) {
        n = n + 2;
        OWNER_10 = n;
        r = (u32)cm_fn_00945667(OWNER_C, n * 0x76);
        OWNER_C = r;
        if (r == 0) {
            cm_fn_00944cff((u32)S_PATH_0099ca94, 0, 0, (void *)a, (void *)b);
            r = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_009870e8, r,
                           (u32)a, (u32)b, 0x18d7);
            cm_fn_005e8290(S_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
            cm_fn_00945934(0xffffffff);
        }
    }

    /* OWNER_14 is loaded once here and reused for the index computation;
       OWNER_C is reloaded at that point, as in the listing. */
    n = OWNER_14;
    dest = (u8 *)(OWNER_C + n * 0x76);
    q = (volatile u32 *)dest;
    for (i = 0x1d; i != 0; i--) {
        *q++ = 0;
    }
    *(volatile u16 *)q = 0;
    *(volatile u32 *)dest = *(volatile u32 *)arg;
    i = OWNER_14 + 1;
    OWNER_18 = 0xfe;
    OWNER_14 = i;
    /* ECX holds the owner (this) at the original call; the sole stack
       argument is the destination pointer. */
    cm_fn_004a22f0((volatile u8 *)owner, (volatile u8 *)dest);
    return (u32 *)dest;
}
