/* Reconstruction of preferred-image VA 0x0058d7a0, CM0102 3.9.68.
   Pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_00ae2350 CM_GLOBAL(volatile s32, 0x00ae2350)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)

#define ERR_FORMAT ((u32)0x009c74f4)
#define ERR_BUF    ((u32)&CM_GLOBAL(u8, 0x00ae24d0))
#define ERR_TEXT   ((u32)0x009870e8)
#define ERR_TITLE  ((const char *)0x009870e0)
#define FILE_NAME  ((u8 *)0x009c752c)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* One allocation preserves the original frame offsets: handle at L+0,
   low scratch buffer at L+4, high scratch buffer at L+0x104. */
struct locals {
    volatile u32 handle;
    u8 low[0x100];
    u8 high[0x100];
};

u32 CM_THISCALL cm_fn_0058d7a0(int *param_1, u32 param_2)
{
    struct locals s;
    void *v1 = s.low;
    void *v2 = s.high;
    u32 code;
    u32 h;
    u32 p;
    u32 r;
    s32 count;
    u32 off;
    u32 i;
    u32 sub;
    u16 copy;
    s16 word;
    s16 word2;

    h = cm_fn_009326e0(param_2, FILE_NAME, 0, 0x16u, 4u);
    s.handle = h;
    if (h == 0) {
        v1 = s.high;
        v2 = s.low;
        code = 0x23au;
        goto report;
    }

    p = (u32)cm_fn_00944e46((u32)DAT_00ae2350 * 0x2cu);
    *(volatile u32 *)param_1 = p;
    if (p == 0) {
        code = 0x242u;
        goto report;
    }

    h = s.handle;
    count = DAT_00ae2350;
    r = cm_fn_00932c30(p, 0x2cu, (u32)count, h);
    count = DAT_00ae2350;
    if (r != (u32)count) {
        code = 0x249u;
        goto report;
    }

    if (count > 0) {
        i = 0;
        off = 0;
        for (;;) {
            u32 base;
            h = s.handle;
            base = *(volatile u32 *)param_1;
            r = cm_fn_00932c30(base + off + 8u, 2u, 1u, h);
            if (r != 1u) {
                code = 0x253u;
                goto report;
            }
            base = *(volatile u32 *)param_1;
            copy = CM_GLOBAL(volatile u16, base + off + 8u);
            CM_GLOBAL(volatile u16, base + off + 10u) = copy;
            base = *(volatile u32 *)param_1;
            word = CM_GLOBAL(volatile s16, base + off + 8u);
            if (word == 0) {
                CM_GLOBAL(volatile u32, base + off + 4u) = 0u;
            } else {
                r = (u32)cm_fn_00944e46((u32)(word * 5));
                base = *(volatile u32 *)param_1;
                CM_GLOBAL(volatile u32, base + off + 4u) = r;
                base = *(volatile u32 *)param_1;
                sub = CM_GLOBAL(volatile u32, base + off + 4u);
                if (sub == 0) {
                    code = 0x261u;
                    goto report;
                }
                word2 = CM_GLOBAL(volatile s16, base + off + 8u);
                r = cm_fn_00932c30(sub, 5u, (u32)word2, s.handle);
                base = *(volatile u32 *)param_1;
                word2 = CM_GLOBAL(volatile s16, base + off + 8u);
                if (r != (u32)word2) {
                    code = 0x268u;
                    goto report;
                }
            }
            count = DAT_00ae2350;
            i++;
            off += 0x2cu;
            if ((s32)i >= count)
                break;
        }
    }

    r = cm_fn_00932c30((u32)param_1 + 4u, 1u, 1u, s.handle);
    if (r != 1u) {
        code = 0x276u;
        goto report;
    }
    r = cm_fn_00932c30((u32)param_1 + 5u, 8u, 1u, s.handle);
    if (r != 1u) {
        code = 0x27du;
        goto report;
    }
    cm_fn_00932b00((int *)&s.handle);
    return 1u;

report:
    {
        u32 msg;
        cm_fn_00944cff(ERR_FORMAT, 0, 0, v1, v2);
        msg = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(ERR_BUF, ERR_TEXT, msg, v1, v2, code);
        cm_fn_005e8290(ERR_TITLE, (const char *)ERR_BUF, 0);
        DAT_00b67a34 = 0u;
        return 0u;
    }
}
