#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf774[];
extern "C" u8 g_00ad4850[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_00518790();
    s32 fn_0051fc00(u8);
    s32 fn_00915d40();
    s32 fn_00916250();
    void fn_00916cd0();
    void fn_00917db0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_009149f0_00914cc0 : fn_00518640_00518690 { fn_009149f0_00914cc0(s16, s32); virtual ~fn_009149f0_00914cc0(); virtual void fn_0051a150(); virtual void fn_00915ff0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00915e40(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00917aa0(); virtual void fn_00917cd0(); virtual void fn_00917060(); virtual void fn_00915fe0(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00916af0(); virtual void fn_00914de0(); virtual void fn_00519690(); virtual void fn_00915710(); virtual void fn_009159b0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_00917db0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00918040(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00920260(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_009149f0_00914cc0::fn_009149f0_00914cc0(s16 a1, s32 a2)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    *(s16 *)(self + 64) = a1;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = 7;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 66) = 4;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = *(s32 *)g_009cf774;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 80) = 0;
    *(s8 *)(self + 81) = 10;
    if (((T *)self)->fn_0051fc00(1) == 0) {
        v4 = *(s16 *)(self + 64);
        if ((v4 - 2000) % 4 == 1) {
            *(s16 *)(self + 64) = v4 - 1;
        }
        if ((*(s16 *)(self + 64) - 2000) % 4 != 0) {
            do {
                *(s16 *)(self + 64) += 1;
            } while ((*(s16 *)(self + 64) - 2000) % 4 != 0);
        }
        v3 = *(s32 *)(self + 44);
        if (v3 > 0) {
            *(s32 *)(self + 12) = fn_00944e46(v3 * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s8 *)(self + 177) = 0;
        if (((T *)self)->fn_00916250() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 94);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v1 = (u32)new fn_0049ee70(self);
        *(s32 *)(self + 8) = v1;
        if (v1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 102);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        ((T *)self)->fn_00917db0();
        if (((T *)self)->fn_00915d40() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 112);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
        if (*(s16 *)(self + 64) < a1) {
            *(s32 *)(self + 69) = 0;
        } else {
            ((T *)self)->fn_00916cd0();
        }
        if (((T *)self)->fn_00518790() == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 138);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        goto L29_l;
    }
L29_l:;
    ;
}
