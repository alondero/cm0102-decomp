#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0096a904[];
extern "C" u8 g_0096a994[];
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccb5c[];
extern "C" u8 g_009cf548[];
extern "C" u8 g_009cf5d8[];
extern "C" u8 g_009cf764[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
#pragma pack(push, 1)
struct fn_0048c580_0048c650 {
    s32 club;
    u8 body1[58];
    s8 flag;
    u8 body2[13];
    s8 kind;
    u8 body3[82];
    fn_0048c580_0048c650();
    virtual ~fn_0048c580_0048c650();
};
struct fn_005bbf00_005bb580 : fn_0048c580_0048c650 {
    fn_005bbf00_005bb580() { s32 base = *(s32 *)g_00ae23d0; s32 i = *(s32 *)g_009cf5d8; club = base + i * 107; flag = 1; kind = -1; }
    virtual ~fn_005bbf00_005bb580() {}
};
struct fn_005bbf10_005bb590 : fn_0048c580_0048c650 {
    fn_005bbf10_005bb590() { s32 base = *(s32 *)g_00ae23d0; s32 i = *(s32 *)g_009cf548; club = base + i * 107; flag = 1; kind = -1; }
    virtual ~fn_005bbf10_005bb590() {}
};
#pragma pack(pop)
struct fn_005b91c0 { u8 body[0xee]; fn_005b91c0(u16); };
struct fn_005bd600 { u8 body[0xee]; fn_005bd600(u16); };
struct T {
    void fn_0048c580();
    s32 fn_005bc2b0();
    s32 fn_005bc410();
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s32 fn_00687b10(s32);
    void fn_0068a850();
};
struct V0_0 {  virtual void call(s32); };

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005bb160_005bb5e0 : fn_00682200_00682300 { fn_005bb160_005bb5e0(s16, s32); virtual ~fn_005bb160_005bb5e0(); virtual void fn_00685d30(); virtual void fn_005bc4d0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005bb690(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005bc410(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

inline s32 is_at(s32 club, s32 team)
{
    return club != 0 && *(s32 *)club == team;
}
fn_005bb160_005bb5e0::fn_005bb160_005bb5e0(s16 a1, s32 a2)
    : fn_00682200_00682300()
{
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v12;
    *(s16 *)(((s32)this) + 64) = a1;
    *(s32 *)(((s32)this) + 4) = a2;
    *(s8 *)(((s32)this) + 80) = 12;
    v12 = (u32)new fn_005bbf00_005bb580;
    *(s32 *)(((s32)this) + 238) = v12;
    v9 = (u32)new fn_005bbf10_005bb590;
    *(s32 *)(((s32)this) + 242) = v9;
    if (((T *)((s32)this))->fn_00687b10(1) == 0) {
        v8 = *(s32 *)g_00ae23b4;
        for (v7 = 0; v7 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v7 = v7 + 1) {
            if (*(s32 *)(v8 + v7 * 581 + 87) != 0) {
                if (is_at(*(s32 *)(v8 + v7 * 581 + 87), *(s32 *)g_009cf5d8)) {
                    *(s32 *)(v8 + v7 * 581 + 96) = *(s32 *)(v8 + v7 * 581 + 87);
                    *(s32 *)(v8 + v7 * 581 + 87) = *(s32 *)g_009cf764 * 107 + *(s32 *)g_00ae23d0;
                } else {
                    if (!is_at(*(s32 *)(v8 + v7 * 581 + 87), *(s32 *)g_009cf548)) {
                        goto L16_l;
                    }
                    *(s32 *)(v8 + v7 * 581 + 96) = 0;
                    *(s32 *)(v8 + v7 * 581 + 87) = *(s32 *)g_009cf764 * 107 + *(s32 *)g_00ae23d0;
                }
            }
        L16_l:;
            ;
        }
        *(s8 *)(((s32)this) + 68) = -1;
        *(s32 *)(((s32)this) + 48) = -1;
        *(s32 *)(((s32)this) + 44) = 0;
        *(s32 *)(((s32)this) + 12) = 0;
        if (((T *)((s32)this))->fn_005bc410() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ccb5c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 101);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)((s32)this))->fn_005bc2b0() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009ccb5c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 108);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)((s32)this))->fn_006835c0() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009ccb5c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 115);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)((s32)this))->fn_006827d0(0) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009ccb5c, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 124);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v5 = (u32)new fn_0049ee70(((s32)this));
        *(s32 *)(((s32)this) + 8) = v5;
        if (v5 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009ccb5c, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 131);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        ((T *)((s32)this))->fn_0068a850();
        v2 = (u32)new fn_005b91c0(*(s16 *)(((s32)this) + 64));
        v1 = (u32)new fn_005bd600(*(s16 *)(((s32)this) + 64));
        if (v2 != 0) {
            ((V0_0 *)v2)->call(1);
        }
        if (v1 != 0) {
            ((V0_0 *)v1)->call(1);
            goto L48_l;
        }
        goto L48_l;
    }
L48_l:;
    ;
}
