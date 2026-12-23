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
extern "C" u8 g_0098af14[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(s8 *, s8 *, u32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
extern "C" u32 fn_009452ca(u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, u32, u32, u16, u32, u32, u16, u32, u32, u16, u32, u32, u32, u32, u32); };
struct T {
    u32 fn_004360c0();
    u32 fn_0051c800(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

u32 T::fn_004360c0()
{
    u32 self = (u32)this;
    u8 scratch_words_0[4];
    u8 scratch_words_4[4];
    u8 scratch_words_8[4];
    u8 *scratch;
    u32 members;
    u32 source;
    u32 value;
    u32 vtable;
    u32 target;
    u32 virtual_result;
    u32 allocation;
    u16 word40;
    u32 out4;
    u32 out8;
    u32 field4;
    u32 slot;
    u32 object;
    u32 result;
    u32 line;
    void *first_buffer;
    void *second_buffer;
    s8 *text;
    *(u8 *)scratch_words_0 = 0;
    *(scratch_words_0 + 1) = 3;
    *(scratch_words_0 + 2) = 1;
    *(scratch_words_0 + 3) = 2;
    members = fn_00944e46(0x10);
    if (members == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098af14, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x21b);
            result = fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    *(u32 *)members = *(u32 *)*(u32 *)(self + 0xb1);
    *(u32 *)(members + 4) = *(u32 *)(*(u32 *)(self + 0xb1) + 0xb1);
    *(u32 *)(members + 8) = *(u32 *)(*(u32 *)(self + 0xb1) + 0x3b);
    *(u32 *)(members + 12) = *(u32 *)(*(u32 *)(self + 0xb1) + 0x76);
    virtual_result = ((V3c_0 *)self)->call(0, (void *)(u8 *)scratch_words_8, (void *)(u8 *)scratch_words_4, 0);
    *(u32 *)*(u32 *)(self + 12) = (u32)new fn_00522e00(self, 4, members, (u16)*(u32 *)scratch_words_8, *(u32 *)(self + 4), virtual_result, *(u16 *)(self + 0x40), 0, 1, (u16)*(u32 *)scratch_words_4, 0x14, 0, 1, 0, (u32)scratch_words_0);
    object = *(u32 *)*(u32 *)(self + 12);
    if (object == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098af14, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x22f);
            result = fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    } else {
        ((T *)object)->fn_0051c800(0);
        fn_009452ca(virtual_result);
        result = fn_009452ca(members);
        *(u32 *)(self + 0x30) = 0;
        return result;
    }
    return result;
}
