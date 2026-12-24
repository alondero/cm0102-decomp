#include "match.h"

union cm_word {
    u32 d;
    u16 w;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a858[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
u32 fn_00932e10(u32, u32, u32, u32);
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_0068d1b0();
    void fn_007e7b80(u32 *);
};
struct V1c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void call(u32); };

void T::fn_007e7b80(u32 *param_2)
{
    s32 *param_1 = (s32 *)this;
    s16 id;
    u8 scratch_4[256];
    u8 scratch_104[256];
    cm_word *loc;
    s8 *buf_a;
    s8 *buf_b;
    u32 self;
    u32 argp;
    u32 res;
    u32 count;
    s8 *e1;
    s8 *e2;
    u32 code;
    u32 p;
    u32 p_2;
    u32 r;
    u32 vt;
    void (__fastcall *f)(u32, u32);
    self = (u32)param_1;
    argp = (u32)param_2;
    res = fn_00932e10(self + 0x13, 4, 1, *param_2);
    if (res != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)(s8 *)g_00a7a858, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)(s8 *)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0xae);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    count = *(u32 *)(self + 0x13);
    if (count != 0) {
        res = fn_00932e10(*(u32 *)(self + 0xb), 0xe, count, *param_2);
        if (res != *(u32 *)(self + 0x13)) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)(s8 *)g_00a7a858, 0, 0, (void *)file_name_1, (void *)file_type_2);
                fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)(s8 *)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0xb8);
                fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        }
    }
    id = 0;
    p = *(u32 *)(self + 7);
    if (p != 0) {
        id = *(s16 *)p;
    }
    res = fn_00932e10((u32)&id, 2, 1, *param_2);
    if (res != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)(s8 *)g_00a7a858, 0, 0, (void *)file_name_3, (void *)file_type_4);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)(s8 *)g_009870e8, (u32)fn_0090d130(), file_name_3, file_type_4, 0xc7);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (id != 0) {
        p_2 = *(u32 *)(self + 7);
        *(u32 *)(p_2 + 0xa) = *(u32 *)(p_2 + 2);
        r = ((T *)*(u32 *)(self + 7))->fn_0068d1b0();
        while (r != 0) {
            res = fn_00932e10(r, 0x70, 1, *param_2);
            if (res != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)(s8 *)g_00a7a858, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)(s8 *)g_009870e8, (u32)fn_0090d130(), file_name_5, file_type_6, 0xd5);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return;
            }
            r = ((T *)*(u32 *)(self + 7))->fn_0068d1b0();
        }
    }
    ((V1c_0 *)self)->call(argp);
}
