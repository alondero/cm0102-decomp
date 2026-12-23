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
extern "C" u8 g_009cf80c[];
extern "C" u8 g_009e9ed0[];
extern "C" u8 g_00adadfc[];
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
    u32 fn_0051c800(u32);
    u32 fn_006826d0(u32);
    void fn_00635dc0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32 *, u32 *, u32); };

void T::fn_00635dc0()
{
    u32 self = (u32)this;
    u32 found_2;
    u32 clubs;
    s32 i;
    u32 found;
    u32 other;
    u32 p;
    u32 vtable;
    u32 schedule;
    u32 obj;
    u32 result;
    u32 a;
    u32 b;
    clubs = fn_00944e46(8);
    if (!clubs) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9ed0, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x274);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    found_2 = 0;
    for (i = 0; i < *(s16 *)(self + 0x3e); i++) {
        p = *(u32 *)(self + 0xb1) + i * 0x3b;
        if (*(u8 *)(p + 0x37) == 1) {
            found_2 = 1;
            *(u32 *)clubs = *(u32 *)p;
        }
    }
    if (!found_2) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009e9ed0, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x284);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    other = *(u32 *)(*(u32 *)g_00adadfc + *(u32 *)g_009cf80c * 4);
    found = 0;
    i = 0;
    if (*(s16 *)(other + 0x3e) <= 0) {
        return;
    }
    do {
        p = ((T *)(void *)other)->fn_006826d0(i);
        if (*(u8 *)(p + 0x37) == 2) {
            p = ((T *)(void *)other)->fn_006826d0(i);
            found = 1;
            *(u32 *)(clubs + 4) = *(u32 *)p;
        }
        i++;
    } while (i < *(s16 *)(other + 0x3e));
    if (!found) {
        return;
    }
    schedule = ((V3c_0 *)self)->call(0, &b, &a, 0);
    *(u32 *)*(u32 *)(self + 0xc) = (u32)new fn_00522e00(self, 2, clubs, (s16)b, *(u32 *)(self + 4), schedule, *(u16 *)(self + 0x40), 0, 1, (u16)a, 0x14, 0, 0, 0, 0);
    fn_009452ca(clubs);
    fn_009452ca(schedule);
    p = *(u32 *)*(u32 *)(self + 0xc);
    if (!p) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009e9ed0, 0, 0, (void *)file_name_3, (void *)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x2a5);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)p)->fn_0051c800(0);
    }
}
