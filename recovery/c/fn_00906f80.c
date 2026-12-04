#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_00970844 CM_GLOBAL(u8 *, 0x00970844)

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_00908560(u32 self);
extern u32 CM_FASTCALL cm_fn_009086e0(int *param_1);
extern u32 CM_THISCALL cm_fn_00909bb0(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* The 0x208-byte caller frame followed by the three-word linked SEH record.
   buf_a starts at L+8 and buf_b at L+0x108, exactly 256 bytes apart. */
struct cm_frame {
    u32 home_alloc;       /* L+0x000 */
    u32 home_this;        /* L+0x004 */
    u8 buf_a[256];        /* L+0x008 */
    u8 buf_b[256];        /* L+0x108 */
    volatile struct {
        void *prev;       /* L+0x208 */
        u32 handler;      /* L+0x20c */
        u32 state;        /* L+0x210 */
    } seh;
};

u32 * CM_THISCALL cm_fn_00906f80(u32 *param_1, u16 param_2, u32 param_3)
{
    struct cm_frame lf;
    u32 r;
    u32 alloc_lo;
    u32 code;
    u32 va;
    u32 vb;
    char *text;

    lf.seh.state = (u32)-1;
    lf.seh.handler = 0x00965379u;
    lf.seh.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&lf.seh;

    lf.home_this = (u32)param_1;
    cm_fn_00682200((void *)param_1);
    ((u32 *)param_1)[1] = param_3;
    lf.seh.state = 0;
    *(u32 *)param_1 = (u32)&PTR_FUN_00970844;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x1e;
    *(u8 *)((u8 *)param_1 + 0x51) = 0x0a;

    r = cm_fn_00687b10((int *)param_1, (char)1);
    if (r == 0) {
        *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
        *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
        *(u32 *)((u8 *)param_1 + 0x2c) = 4;
        alloc_lo = (u32)cm_fn_00944e46(0x10u);
        *(u32 *)((u8 *)param_1 + 0x0c) = alloc_lo;
        *(u8 *)((u8 *)param_1 + 0xc2) = 3;
        *(u8 *)((u8 *)param_1 + 0xc7) = 3;
        *(u8 *)((u8 *)param_1 + 0xc3) = 1;
        *(u16 *)((u8 *)param_1 + 0xab) = 0xc2;
        *(u8 *)((u8 *)param_1 + 0xc4) = 2;
        *(u8 *)((u8 *)param_1 + 0x42) = 1;
        *(u8 *)((u8 *)param_1 + 0xc5) = 1;
        *(u8 *)((u8 *)param_1 + 0xc6) = 2;
        *(u8 *)((u8 *)param_1 + 0xc8) = 0;
        *(u8 *)((u8 *)param_1 + 0xbe) = 1;
        *(u8 *)((u8 *)param_1 + 0xbf) = 0;
        *(u8 *)((u8 *)param_1 + 0xc0) = 0;
        *(u8 *)((u8 *)param_1 + 0xc1) = 0;
        *(u32 *)((u8 *)param_1 + 0x1c) = 0xffffffffu;
        *(u32 *)((u8 *)param_1 + 0x20) = 0xffffffffu;
        *(u16 *)((u8 *)param_1 + 0xd9) = 0x48;
        *(u16 *)((u8 *)param_1 + 0x3c) = 4;
        *(u16 *)((u8 *)param_1 + 0xa7) = 0x20;

        r = cm_fn_00908560((u32)param_1);
        if (r == 0) {
            cm_fn_00944cff(0x00aa1fb4u, 0, 0, (void *)lf.buf_b, (void *)lf.buf_a);
            code = 0x59; va = (u32)lf.buf_b; vb = (u32)lf.buf_a;
        } else {
            r = cm_fn_009086e0((int *)param_1);
            if (r == 0) {
                /* 0x009070c6..0x009070d2: arg4 = buf_a, arg5 = buf_b */
                cm_fn_00944cff(0x00aa1fb4u, 0, 0, (void *)lf.buf_a, (void *)lf.buf_b);
                code = 0x5f; va = (u32)lf.buf_a; vb = (u32)lf.buf_b;
            } else {
                r = cm_fn_006827d0((int)(u32)param_1, 0);
                if (r == 0) {
                    cm_fn_00944cff(0x00aa1fb4u, 0, 0, (void *)lf.buf_a, (void *)lf.buf_b);
                    code = 0x66; va = (u32)lf.buf_a; vb = (u32)lf.buf_b;
                } else {
                    alloc_lo = (u32)cm_fn_00944cf1(0x5ceu);
                    lf.home_alloc = alloc_lo;
                    *(volatile u8 *)&lf.seh.state = 1;
                    if (alloc_lo == 0) {
                        r = 0;
                    } else {
                        r = (u32)cm_fn_0049ee70((u32 *)alloc_lo, (u32)param_1);
                    }
                    *(volatile u8 *)&lf.seh.state = 0;
                    ((u32 *)param_1)[2] = r;
                    if (r != 0) {
                        cm_fn_00909bb0((u32)param_1);
                        CM_FS(void *, 0) = lf.seh.prev;
                        return param_1;
                    }
                    cm_fn_00944cff(0x00aa1fb4u, 0, 0, (void *)lf.buf_a, (void *)lf.buf_b);
                    code = 0x6d; va = (u32)lf.buf_a; vb = (u32)lf.buf_b;
                }
            }
        }
        text = cm_fn_0090d130();
        (void)cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u,
                             (u32)text, va, vb, code);
        cm_fn_005e8290((const char *)0x009870e0u,
                       (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
    }
    CM_FS(void *, 0) = lf.seh.prev;
    return param_1;
}
