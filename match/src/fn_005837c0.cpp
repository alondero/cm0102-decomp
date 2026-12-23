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
extern "C" u8 g_009c4900[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f58[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 fn_00518790();
    u32 fn_0051fc00(s8);
    u32 fn_00584990();
    u32 fn_00584fa0();
    void fn_00586900();
    void fn_009035a0(u32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_005837c0_00583a00 : fn_00518640_00518690 { fn_005837c0_00583a00(u16, u32); virtual ~fn_005837c0_00583a00(); virtual void fn_00583b10(); virtual void fn_00584d60(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005851d0(); virtual void fn_0048ce70(); virtual void fn_00584ad0(); virtual void fn_00583470(); virtual void fn_00586fa0(); virtual void fn_00583c50(); virtual void fn_00519690(); virtual void fn_00584ae0(); virtual void fn_00584550(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_00586660(); virtual void fn_00586900(); virtual void fn_005839d0(); virtual void fn_005bb550(); virtual void fn_00586c00(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_005837c0_00583a00::fn_005837c0_00583a00(u16 arg, u32 value)
    : fn_00518640_00518690()
{
    u32 self = (u32)this;
    u32 p;
    u32 r;
    u32 line;
    u32 vt;
    u8 *a;
    u8 *b;
    *(u16 *)(self + 0x40) = arg;
    *(u8 *)(self + 0xab) = 0;
    *(s8 *)(self + 0x44) = -1;
    *(u32 *)(self + 0x30) = 0xffffffffu;
    *(u32 *)(self + 0x2c) = 13;
    *(u32 *)(self + 4) = value;
    *(u8 *)(self + 0x42) = 2;
    *(u32 *)(self + 0x1c) = 0xffffffffu;
    *(u32 *)(self + 0x20) = 0xffffffffu;
    *(u8 *)(self + 0x52) = 3;
    *(u8 *)(self + 0x49) = 7;
    *(u8 *)(self + 0x4a) = 3;
    *(u8 *)(self + 0x51) = 10;
    *(u8 *)(self + 0x50) = 1;
    p = fn_00944e46(0x34);
    *(u32 *)(self + 0xc) = p;
    *(u16 *)(self + 0x3a) = 0;
    *(u8 *)(self + 0xb1) = 0;
    if (!((T *)(s32 *)self)->fn_0051fc00(1)) {
        p = *(u32 *)g_00de1f58;
        if (p) {
            ((T *)(u8 *)p)->fn_009035a0(0);
        }
        ((T *)self)->fn_00584fa0();
        if (!((T *)self)->fn_00584990()) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c4900, 0, 0, (void *)file_name, (void *)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x74);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            r = ((V3c_0 *)self)->call(0xffffffffu, self + 0x3c, self + 0x3a, 0);
            *(u32 *)(self + 0xa3) = r;
            if (!((T *)self)->fn_00518790()) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009c4900, 0, 0, (void *)file_name_1, (void *)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x82);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return;
            } else {
                r = (u32)new fn_0049ee70(self);
                *(u32 *)(self + 8) = r;
                if (!r) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_009c4900, 0, 0, (void *)file_name_3, (void *)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_3, file_type_4, 0x89);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    return;
                } else {
                    ((T *)self)->fn_00586900();
                    goto done_l;
                }
            }
        }
    }
done_l:;
    ;
}
