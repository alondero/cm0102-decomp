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
extern "C" u8 g_0098a3bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_00427c20();
    void fn_00427f00();
    u32 fn_00518790();
    u32 fn_0051fc00(s8);
    void fn_005223a0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00427430_00427630 : fn_00518640_00518690 { fn_00427430_00427630(u16, u32); virtual ~fn_00427430_00427630(); virtual void fn_0051a150(); virtual void fn_00427d10(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00427700(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00427ec0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00427430_00427630::fn_00427430_00427630(u16 arg, u32 arg2)
    : fn_00518640_00518690()
{
    u8 *self = (u8 *)this;
    u8 *a;
    u8 *b;
    u8 *x;
    u8 *y;
    u32 line;
    u32 value;
    u32 vt;
    s8 *text;
    *(u16 *)(self + 0x40) = arg;
    *(u32 *)(self + 4) = arg2;
    *(self + 0xab) = 0;
    *(s8 *)(self + 0x44) = -1;
    *(u32 *)(self + 0x30) = 0xffffffffu;
    *(u32 *)(self + 0x2c) = 0;
    *(self + 0x42) = 1;
    *(self + 0x50) = 6;
    *(self + 0xb1) = 0;
    if (!((T *)self)->fn_0051fc00(1)) {
        ((T *)(u32)self)->fn_00427f00();
        if (!((T *)self)->fn_00427c20()) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0098a3bc, 0, 0, (void *)file_name, (void *)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x4b);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            *(self + 0x49) = 7;
            *(self + 0x4a) = 3;
            *(u32 *)(self + 0x28) = 0x7a120;
            value = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 0x3c), (void *)(self + 0x3a), 0);
            *(u32 *)(self + 0xa3) = value;
            if (!((T *)(u32)self)->fn_00518790()) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_0098a3bc, 0, 0, (void *)file_name_1, (void *)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x59);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                value = (u32)new fn_0049ee70((u32)self);
                *(u32 *)(self + 8) = value;
                if (!value) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_0098a3bc, 0, 0, (void *)file_name_3, (void *)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x60);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    ((T *)(u32)self)->fn_005223a0();
                    return;
                }
            }
        }
    }
}
