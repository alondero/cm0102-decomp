/* Preferred-image VA 0x00569ae0, image base 0x00400000, CM0102 3.9.68
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ABI: cm_fn_0090d130 is (void); the three pushes preceding its calls
   (e.g. VAs 0x00569b1c-0x00569b23, 0x00569bec-0x00569bf3) are right-to-left
   arguments of the following cm_fn_00944c9f (joint add esp,0x24 at
   0x00569b48, add esp,0x28 at 0x00569c28), so they are nested in that call. */
#include "cmre.h"

#define DAT_00ae2364 CM_GLOBAL(volatile u32, 0x00ae2364)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_ERRFMT ((u32)0x009c3858)
#define S_ERROR ((u32)0x009870e0)
#define S_DISPUTE ((u32)0x009c384c)
#define S_FMT ((u32)0x009870e8)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern char * cm_fn_0090d130(void);
extern int * cm_fn_009326e0(u32 param_1, u8 *param_2, int param_3, int param_4, u32 param_5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u8 CM_THISCALL cm_fn_00569ae0(u32 self, u32 arg)
{
    u8 scratch[0x208];
#define L208 (*(volatile u32 *)(scratch + 0x0))
#define L204 (*(volatile u32 *)(scratch + 0x4))
#define L200 (scratch + 0x8)
#define L100 (scratch + 0x108)
    u32 r, v, f0, res, stream, count;
    s32 i;

    if (arg == 0) {
        cm_fn_00944cff(S_ERRFMT, 0, 0, L100, L200);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, (u32)cm_fn_0090d130(),
                       (u32)L100, (u32)L200, 0xe9);
        cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    r = (u32)cm_fn_009326e0(arg, (u8 *)S_DISPUTE, 1, 0x16, 4);
    L208 = r;
    if (r == 0) {
        cm_fn_00944cff(S_ERRFMT, 0, 0, L200, L100);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, (u32)cm_fn_0090d130(),
                       (u32)L200, (u32)L100, 0xf1);
        cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    v = cm_fn_00932e10((u32)&DAT_00ae2364, 4, 1, r);
    if (v != 1) {
        cm_fn_00944cff(S_ERRFMT, 0, 0, L200, L100);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, (u32)cm_fn_0090d130(),
                       (u32)L200, (u32)L100, 0xf8);
        cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&L208);
        return 0;
    }

    stream = L208;
    count = DAT_00ae2364;
    v = cm_fn_00932e10(*(volatile u32 *)(self + 4), 1, count, stream);
    if (v != DAT_00ae2364) {
        cm_fn_00944cff(S_ERRFMT, 0, 0, L200, L100);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, (u32)cm_fn_0090d130(),
                       (u32)L200, (u32)L100, 0xff);
        cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&L208);
        return 0;
    }

    f0 = *(volatile u32 *)self;
    stream = L208;
    L204 = (u32)(s32)*(volatile s16 *)f0;
    v = cm_fn_00932e10((u32)&L204, 4, 1, stream);
    if (v != 1) {
        cm_fn_00944cff(S_ERRFMT, 0, 0, L200, L100);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, (u32)cm_fn_0090d130(),
                       (u32)L200, (u32)L100, 0x108);
        cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&L208);
        return 0;
    }

    f0 = *(u32 *)self;
    *(u32 *)(f0 + 0xa) = *(u32 *)(f0 + 2);
    f0 = *(u32 *)self;
    i = 0;
    if ((s16)*(u16 *)f0 > 0) {
        for (;;) {
            res = cm_fn_0068d1b0(f0);
            if (res == 0) {
                cm_fn_00944cff(S_ERRFMT, 0, 0, L200, L100);
                cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, (u32)cm_fn_0090d130(),
                               (u32)L200, (u32)L100, 0x111);
                cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
                DAT_00b67a34 = 0;
                cm_fn_00932b00((int *)&L208);
                return 0;
            }
            v = cm_fn_00932e10(res, 0x11, 1, L208);
            if (v != 1) {
                cm_fn_00944cff(S_ERRFMT, 0, 0, L200, L100);
                cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, (u32)cm_fn_0090d130(),
                               (u32)L200, (u32)L100, 0x117);
                cm_fn_005e8290((const char *)S_ERROR, (const char *)&DAT_00ae24d0, 0);
                DAT_00b67a34 = 0;
                cm_fn_00932b00((int *)&L208);
                return 0;
            }
            f0 = *(u32 *)self;
            i++;
            if (i >= (s16)*(u16 *)f0)
                break;
        }
    }
    cm_fn_00932b00((int *)&L208);
    return 1;
}
