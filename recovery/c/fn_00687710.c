#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define STR_009f15f4 ((char *)0x009f15f4)
#define STR_009870e0 ((char *)0x009870e0)
#define STR_009870e8 ((char *)0x009870e8)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_FASTCALL cm_fn_00687710(void *param_1)
{
    /* L = ESP immediately after `sub esp,0x204`; saved EBX at L-4, EBP at L-8.
       scratch covers L+0x004 .. L+0x204: two adjacent 0x100-byte buffers.
       bufA = [esp+0x0c] = L+0x004, bufB = [esp+0x10c] = L+0x104. */
    u8 scratch[0x200];
    u8 *bufA = scratch;
    u8 *bufB = scratch + 0x100;
    u32 *result;
    s16 field3e;
    s16 idx;

#define F3E() (*(volatile s16 *)((u8 *)param_1 + 0x3e))
#define F3C() (*(s16 *)((u8 *)param_1 + 0x3c))
#define A7()  (*(volatile s16 *)((u8 *)param_1 + 0xa7))
#define B1()  (*(volatile u32 *)((u8 *)param_1 + 0xb1))

    if (B1() == 0)
        return (u32 *)0;
    field3e = F3E();
    if (field3e == 0)
        return (u32 *)0;
    if (A7() == -1 && field3e > 0) {
        if (field3e > 0x32) {
            cm_fn_00944cff((u32)STR_009f15f4, 0, 0, (void *)bufB, (void *)bufA);
            /* 0x1059/bufA/bufB are pushed before the nested 0x90d130 call;
               at 0x944c9f the format consumes A(), bufB, bufA, 0x1059. */
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870e8,
                           (u32)(u32)cm_fn_0090d130(),
                           (u32)bufB, (u32)bufA, 0x1059);
            cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
        }
        field3e = F3E();
        A7() = (s16)((s16)(field3e - 1) * F3C());
    }

    result = (u32 *)(u32)cm_fn_00944e46((u32)((s32)field3e * 0x3b));
    if (result == (u32 *)0) {
        cm_fn_00944cff((u32)STR_009f15f4, 0, 0, (void *)bufA, (void *)bufB);
        /* 0x1061/bufB/bufA pushed before nested 0x90d130; format consumes
           A(), bufA, bufB, 0x1061. */
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_009870e8,
                       (u32)(u32)cm_fn_0090d130(),
                       (u32)bufA, (u32)bufB, 0x1061);
        cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return (u32 *)0;
    }

    /* rep movsd / rep movsb: 59*field3e bytes from B1() to result. */
    {
        u32 count = (u32)((s32)F3E() * 0x3b);
        u32 n = count >> 2;
        u32 *d = result;
        u32 *s = (u32 *)B1();
        while (n-- != 0)
            *d++ = *s++;
        n = count & 3;
        {
            u8 *db = (u8 *)d, *sb = (u8 *)s;
            while (n-- != 0)
                *db++ = *sb++;
        }
    }

    /* +5 array: allocate 14*(field3e-1), store at result+59*idx+5, copy from B1()+59*idx+5. */
    if (*(u32 *)((u8 *)B1() + 5) != 0 && (field3e = F3E()) > 0) {
        idx = 0;
        do {
            u32 count2 = (u32)((s32)field3e * 0xe - 0xe);
            u32 *newbuf = (u32 *)(u32)cm_fn_00944e46(count2);
            *(volatile u32 *)((u8 *)result + (u32)((s32)idx) * 0x3b + 5) = (u32)newbuf;
            {
                count2 = (u32)((s32)F3E() * 0xe - 0xe);
                u8 *src = *(u8 **)((u8 *)B1() + (u32)((s32)idx) * 0x3b + 5);
                u32 n = count2 >> 2;
                u32 *d = newbuf, *s = (u32 *)src;
                while (n-- != 0)
                    *d++ = *s++;
                n = count2 & 3;
                {
                    u8 *db = (u8 *)d, *sb = (u8 *)s;
                    while (n-- != 0)
                        *db++ = *sb++;
                }
            }
            ++idx;
            field3e = F3E();
        } while (idx < field3e);
    }

    /* +9 array: allocate A7() bytes, store at result+59*idx+9, copy from B1()+59*idx+9. */
    if (*(u32 *)((u8 *)B1() + 9) != 0 && F3E() > 0) {
        idx = 0;
        do {
            u32 count3 = (u32)(s32)A7();
            u32 *newbuf = (u32 *)(u32)cm_fn_00944e46(count3);
            *(volatile u32 *)((u8 *)result + (u32)((s32)idx) * 0x3b + 9) = (u32)newbuf;
            {
                u32 base = B1();
                count3 = (u32)(s32)A7();
                u8 *src = *(u8 **)(base + (u32)((s32)idx) * 0x3b + 9);
                u32 n = count3 >> 2;
                u32 *d = newbuf, *s = (u32 *)src;
                while (n-- != 0)
                    *d++ = *s++;
                n = count3 & 3;
                {
                    u8 *db = (u8 *)d, *sb = (u8 *)s;
                    while (n-- != 0)
                        *db++ = *sb++;
                }
            }
            ++idx;
        } while (idx < F3E());
    }

    return result;
}
