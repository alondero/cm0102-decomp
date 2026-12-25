#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccaf0[];
extern "C" s32 g_009cf5cc;
extern "C" s32 g_009cf5d0;
extern "C" s32 g_009cf5d8;
extern "C" s32 g_009cf764;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005b9fa0(s32);
    s32 fn_005ba0a0();
    s32 fn_006835c0();
    void fn_00687970(s32);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005b91c0_005b9460 : fn_00682200_00682300 { fn_005b91c0_005b9460(s16); virtual ~fn_005b91c0_005b9460(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005b9510(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005b9430(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005ba0a0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005b91c0_005b9460::fn_005b91c0_005b9460(s16 a1)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 local_12c__0[288];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    *(s16 *)(self + 64) = a1;
    v14 = g_009cf5d8;
    v13 = g_00ae23d0;
    v4 = 0;
    v3 = 0;
    v8 = 0;
    v15 = v14 * 3;
    *(s32 *)(self + 44) = 0;
    v12 = v15 * 36 + v13 - v14;
    *(s8 *)(self + 80) = -1;
    *(s32 *)(self + 4) = v12;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    if (((T *)self)->fn_005ba0a0() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ccaf0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 64);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v7 = *(s32 *)g_00ae23b4;
    v5 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    for (v6 = 0; v6 < v5; v6 = v6 + 1) {
        v10 = *(s32 *)(v7 + 87);
        if (v10 != 0) {
            v11 = *(s32 *)v10;
            if (v11 != g_009cf5cc && v11 != g_009cf5d0) {
                if (v10 != 0 && *(s32 *)v10 == g_009cf764) {
                    v9 = *(s32 *)(v7 + 96);
                    if (v9 != 0 && *(s32 *)v9 == g_009cf5d8 && v8 < 34) {
                        v3 = v4 + 1;
                        *(s32 *)((u32)local_12c__0 + v4 * 4) = v7;
                        v8 = v8 + 1;
                        v4 = v3;
                        if (v3 == 72) {
                            break;
                        }
                    }
                }
            } else {
                *(s32 *)((u32)local_12c__0 + v4++ * 4) = v7;
                v3 = v4;
                if (v4 != 72) {
                } else {
                    break;
                }
            }
        }
        v7 = v7 + 581;
        v3 = v4;
    }
    fn_004afb40((u32)local_12c__0, v3);
    v1 = 0;
    v2 = (u32)local_12c__0;
    while (1) {
        if (((T *)self)->fn_005b9fa0(v2) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009ccaf0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 100);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_006835c0() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009ccaf0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 107);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        ((T *)self)->fn_00687970(0);
        v1 = v1 + 1;
        v2 = v2 + 72;
        if (v1 >= 4) {
            break;
        }
    }
    goto L28_l;
L28_l:;
    ;
}
