#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ae90[];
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
    void fn_00433930();
    u32 fn_0051c800(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

void T::fn_00433930()
{
    u32 self = (u32)this;
    u8 frame__10[4];
    u32 frame__c;
    u32 frame__8;
    u8 frame__0[8];
    u32 block;
    u32 sched;
    u32 alloc;
    u32 res;
    u32 code;
    u32 ptr;
    u32 slot;
    u32 ofs_hi;
    u32 ofs_lo;
    u32 line;
    s8 *msg;
    *(u8 *)&frame__0 = 0;
    *((u8 *)&frame__0 + 1) = 7;
    *((u8 *)&frame__0 + 2) = 2;
    *((u8 *)&frame__0 + 3) = 5;
    *((u8 *)&frame__0 + 4) = 6;
    *((u8 *)&frame__0 + 5) = 1;
    *((u8 *)&frame__0 + 6) = 4;
    *((u8 *)&frame__0 + 7) = 3;
    block = fn_00944e46(0x20);
    if (block == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098ae90, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x214);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((u32 *)block)[0] = *(u32 *)*(u32 *)(self + 0xb1u);
    ((u32 *)block)[1] = *(u32 *)(*(u32 *)(self + 0xb1u) + 0x19du);
    ((u32 *)block)[2] = *(u32 *)(*(u32 *)(self + 0xb1u) + 0x76u);
    ((u32 *)block)[3] = *(u32 *)(*(u32 *)(self + 0xb1u) + 0x127u);
    ((u32 *)block)[4] = *(u32 *)(*(u32 *)(self + 0xb1u) + 0x162u);
    ((u32 *)block)[5] = *(u32 *)(*(u32 *)(self + 0xb1u) + 0x3bu);
    ((u32 *)block)[6] = *(u32 *)(*(u32 *)(self + 0xb1u) + 0xecu);
    ((u32 *)block)[7] = *(u32 *)(*(u32 *)(self + 0xb1u) + 0xb1u);
    sched = ((V3c_0 *)self)->call(0, (u32)(u8 *)&frame__c, (u32)(u8 *)&frame__8, 0);
    *(u32 *)*(u32 *)(self + 0x0cu) = (u32)new fn_00522e00(self, (s16)8, block, (s16)frame__c, *(u32 *)(self + 4u), sched, *(u16 *)(self + 0x40u), 0, 1, (u16)frame__8, 0x14, 0, 1, 0, (u32)(u8 *)&frame__0);
    code = *(u32 *)*(u32 *)(self + 0x0cu);
    if (code == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098ae90, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x22c);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        ((T *)code)->fn_0051c800(0);
        fn_009452ca(sched);
        fn_009452ca(block);
        *(u32 *)(self + 0x30u) = 0;
        return;
    }
}
