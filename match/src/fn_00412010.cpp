#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987c20[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    u32 fn_00412010();
    void fn_00684230();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_00412010()
{
    s32 self = (s32)this;
    u8 frame__24[4];
    u8 frame__c[24];
    s32 frame__8;
    s32 frame__4;
    u8 frame__0[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    *(s8 *)&frame__0 = 2;
    *(s8 *)((u8 *)&frame__0 + 1) = 0;
    v6 = *(s32 *)(self + 177);
    *(s8 *)((u8 *)&frame__0 + 2) = 0;
    *(s8 *)((u8 *)&frame__0 + 3) = 0;
    *(s32 *)&frame__c = *(s32 *)v6;
    *(s32 *)((u8 *)&frame__c + 4) = *(s32 *)(v6 + 59);
    *(s32 *)((u8 *)&frame__c + 8) = *(s32 *)(v6 + 118);
    *(s32 *)((u8 *)&frame__c + 12) = *(s32 *)(v6 + 177);
    *(s32 *)((u8 *)&frame__c + 16) = *(s32 *)(v6 + 236);
    *(s32 *)((u8 *)&frame__c + 20) = *(s32 *)(v6 + 295);
    v3 = ((V3c_0 *)self)->call(0, (u32)(u8 *)&frame__8, (u32)(u8 *)&frame__4, 0);
    *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_0068b100(self, 6, (u32)(u8 *)&frame__c, 1, *(s32 *)(self + 4), v3, frame__8, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)(u8 *)&frame__0, *(s16 *)(self + 64), 0, frame__4, *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
    fn_009452ca(v3);
    v2 = *(s32 *)*(s32 *)(self + 12);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987c20, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 808);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        ((T *)v2)->fn_00684230();
        *(s32 *)(self + 48) = 0;
        v1 = 1;
    }
    return v1;
}
