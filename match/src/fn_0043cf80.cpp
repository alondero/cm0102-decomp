#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b090[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
extern "C" u32 fn_009452ca(u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
struct T {
    void fn_0043cf80();
    u32 fn_0051c800(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

void T::fn_0043cf80()
{
    u32 self = (u32)this;
    u8 scratch__0_0[4];
    u8 scratch__0_4[4];
    u8 scratch__8[4];
    u32 p;
    u32 q;
    u32 vt;
    u32 target;
    u32 builder;
    u32 obj;
    u32 value;
    u32 line;
    void *a;
    void *b;
    *(u8 *)scratch__0_0 = 0;
    *(scratch__0_0 + 1) = 3;
    *(scratch__0_0 + 2) = 1;
    *(scratch__0_0 + 3) = 2;
    p = fn_00944e46(16);
    if (!p) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b090, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x20d);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        *(u32 *)p = *(u32 *)*(u32 *)(self + 0xb1);
        *(u32 *)(p + 4) = *(u32 *)(*(u32 *)(self + 0xb1) + 0xb1);
        *(u32 *)(p + 8) = *(u32 *)(*(u32 *)(self + 0xb1) + 0x3b);
        *(u32 *)(p + 12) = *(u32 *)(*(u32 *)(self + 0xb1) + 0x76);
        builder = ((V3c_0 *)self)->call(0, (u32)(u8 *)&scratch__8, (u32)scratch__0_4, 0);
        *(u32 *)*(u32 *)(self + 0xc) = (u32)new fn_00522e00(self, 4, p, *(u32 *)&scratch__8, *(u32 *)(self + 4), builder, *(u16 *)(self + 0x40), 0, 1, (u16)*(u32 *)scratch__0_4, 0x14, 0, 1, 0, (u32)scratch__0_0);
        obj = *(u32 *)*(u32 *)(self + 0xc);
        if (!obj) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_0098b090, 0, 0, (void *)file_name_1, (void *)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x221);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            ((T *)obj)->fn_0051c800(0);
            fn_009452ca(builder);
            fn_009452ca(p);
            *(u32 *)(self + 0x30) = 0;
            return;
        }
    }
}
