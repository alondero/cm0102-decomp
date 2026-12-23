#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4638[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
extern "C" u32 fn_009452ca(u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
struct T {
    u32 fn_0051c800(u32);
    void fn_0057bb40();
    u32 fn_006826d0(u32);
    u32 fn_007e9180(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

void T::fn_0057bb40()
{
    u32 self = (u32)this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    u32 p;
    u32 q;
    u32 r;
    u32 b;
    u32 obj;
    u32 vtable;
    u32 line;
    u8 *a;
    u8 *c;
    u32 x;
    u16 year;
    u32 owner;
    u32 y;
    p = *(u32 *)g_00ae28f0;
    q = (u32)(s32)*(s8 *)(self + 0x50);
    p = *(u32 *)p;
    p = *(u32 *)(p + q * 4);
    ((T *)p)->fn_007e9180(0);
    p = fn_00944e46(0x20);
    if (!p) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4638, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x2f2);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        q = *(u32 *)(self + 0xc);
        q = *(u32 *)q;
        *(u32 *)p = *(u32 *)((T *)(void *)q)->fn_006826d0(0);
        *(u32 *)(p + 4) = *(u32 *)((T *)(void *)self)->fn_006826d0(1);
        q = *(u32 *)(self + 0xc);
        q = *(u32 *)(q + 4);
        *(u32 *)(p + 8) = *(u32 *)((T *)(void *)q)->fn_006826d0(0);
        q = *(u32 *)(self + 0xc);
        q = *(u32 *)(q + 8);
        *(u32 *)(p + 12) = *(u32 *)((T *)(void *)q)->fn_006826d0(1);
        *(u32 *)(p + 16) = *(u32 *)((T *)(void *)self)->fn_006826d0(0);
        q = *(u32 *)(self + 0xc);
        q = *(u32 *)q;
        *(u32 *)(p + 20) = *(u32 *)((T *)(void *)q)->fn_006826d0(1);
        q = *(u32 *)(self + 0xc);
        q = *(u32 *)(q + 8);
        *(u32 *)(p + 24) = *(u32 *)((T *)(void *)q)->fn_006826d0(0);
        q = *(u32 *)(self + 0xc);
        q = *(u32 *)(q + 4);
        *(u32 *)(p + 28) = *(u32 *)((T *)(void *)q)->fn_006826d0(1);
        b = ((V3c_0 *)self)->call(3, (void *)(u8 *)&scratch__0, (void *)(u8 *)&scratch__4, 0);
        *(u32 *)(*(u32 *)(self + 0xc) + 12) = (u32)new fn_00522e00(self, 8, p, (s16)*(u32 *)&scratch__0, *(u32 *)(self + 4), b, *(u16 *)(self + 0x40), 3, 4, (u16)*(u32 *)&scratch__4, 0x14, 1, 0, 0, 0);
        fn_009452ca(p);
        fn_009452ca(b);
        q = *(u32 *)(self + 0xc);
        q = *(u32 *)(q + 12);
        if (!q) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009c4638, 0, 0, (void *)file_name_1, (void *)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x30e);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            ((T *)q)->fn_0051c800(0);
            *(u32 *)(self + 0x30) = 3;
            return;
        }
    }
}
