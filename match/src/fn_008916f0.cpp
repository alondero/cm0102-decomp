#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf5f0[];
extern "C" u8 g_00a8b5b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s32 fn_00687b10(s32);
    s32 fn_008921b0();
    void fn_00892670(s8);
    void fn_00893470();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_008916f0_008919a0 : fn_00682200_00682300 { fn_008916f0_008919a0(s16, s32); virtual ~fn_008916f0_008919a0(); virtual void fn_00685d30(); virtual void fn_00892410(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_008936e0(); virtual void fn_00893700(); virtual void fn_008925d0(); virtual void fn_0048ce70(); virtual void fn_005a8f60(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00891a60(); virtual void fn_00686670(); virtual void fn_00892ee0(); virtual void fn_00893160(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00893470(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_008935e0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00892380(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00404480(); virtual void fn_00404480_39(); virtual void fn_00893320(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_008916f0_008919a0::fn_008916f0_008919a0(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 80) = 28;
    if (((T *)self)->fn_00687b10(1) == 0) {
        *(s8 *)(self + 68) = -1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 44) = 7;
        *(s32 *)(self + 12) = fn_00944e46(28);
        *(s16 *)(self + 60) = 2;
        *(s8 *)(self + 194) = 3;
        *(s8 *)(self + 195) = 1;
        *(s8 *)(self + 196) = 2;
        *(s8 *)(self + 66) = 1;
        *(s8 *)(self + 197) = 1;
        *(s8 *)(self + 198) = 2;
        *(s8 *)(self + 199) = 0;
        *(s8 *)(self + 190) = 0;
        *(s8 *)(self + 191) = 1;
        *(s8 *)(self + 192) = 1;
        *(s8 *)(self + 193) = 2;
        *(s32 *)(self + 28) = *(s32 *)g_009cf5f0;
        *(s32 *)(self + 32) = -1;
        *(s16 *)(self + 217) = 66;
        *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-1, self + 169, self + 58, 0);
        if (((T *)self)->fn_008921b0() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 80);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            if (((T *)self)->fn_006827d0(0) == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 87);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v2 = (u32)new fn_0049ee70(self);
                *(s32 *)(self + 8) = v2;
                if (v2 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 95);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    if (((T *)self)->fn_006835c0() == 0) {
                        {
                            u8 file_name_4[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_4, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_4, (s32)file_type_4, 104);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    } else {
                        v1 = 0;
                        do {
                            ((T *)self)->fn_00892670(v1);
                            v1 = v1 + 1;
                        } while (v1 < 5);
                        ((T *)self)->fn_00893470();
                    }
                }
            }
        }
    }
}
