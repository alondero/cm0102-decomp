#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccbd0[];
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf548;
extern "C" s32 g_009cf5d4;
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
    s32 fn_005ba0a0();
    s32 fn_005be230(s32);
    s32 fn_006835c0();
    void fn_00687970(s32);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005bd600_005bd870 : fn_00682200_00682300 { fn_005bd600_005bd870(s16); virtual ~fn_005bd600_005bd870(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005bd920(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005b9430(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005ba0a0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005bd600_005bd870::fn_005bd600_005bd870(s16 a1)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 local_2b0__0[164];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    *(s16 *)(self + 64) = a1;
    v14 = g_009cf548;
    v13 = g_00ae23d0;
    v1 = 0;
    v9 = 0;
    v4 = 0;
    v15 = v14 * 27;
    *(s32 *)(self + 44) = 0;
    v12 = v15 * 4 + v13 - v14;
    *(s8 *)(self + 80) = -1;
    *(s32 *)(self + 4) = v12;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    if (((T *)self)->fn_005ba0a0() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ccbd0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 64);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v8 = *(s32 *)g_00ae23b4;
    v6 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    for (v7 = 0; v7 < v6; v7 = v7 + 1) {
        v10 = *(s32 *)(v8 + 87);
        if (v10 != v1 && *(s32 *)v10 == g_009cf5d4) {
            *(s32 *)((u32)((u8 *)&local_2b0__0 + 4) + v4++ * 4) = v8;
            if (v4 != 40) {
            } else {
                break;
            }
        } else {
            v11 = *(s32 *)(v8 + 83);
            if (v11 != v1) {
                if (*(s32 *)v11 == g_009cf300) {
                    v1 = 0;
                    if (*(s32 *)(v8 + 96) == 0) {
                        if (v10 != 0 && *(s32 *)v10 == g_009cf764 && v9 < 20) {
                            v5 = v4 + 1;
                            v9 = v9 + 1;
                            *(s32 *)((u32)((u8 *)&local_2b0__0 + 4) + v4 * 4) = v8;
                            v4 = v5;
                            if (v5 != 40) {
                                v4 = v5;
                            } else {
                                break;
                            }
                        }
                    } else {
                        v1 = 0;
                    }
                } else {
                    v1 = 0;
                }
            }
        }
        v8 = v8 + 581;
    }
    fn_004afb40((u32)((u8 *)&local_2b0__0 + 4), v4);
    v2 = 0;
    v3 = (u32)((u8 *)&local_2b0__0 + 4);
    while (1) {
        if (((T *)self)->fn_005be230(v3) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009ccbd0, v1, v1, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 98);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return;
        }
        if (((T *)self)->fn_006835c0() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009ccbd0, v1, v1, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 105);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return;
        }
        ((T *)self)->fn_00687970(v1);
        v2 = v2 + 1;
        v3 = v3 + 80;
        if (v2 >= 2) {
            break;
        }
    }
    goto L28_l;
L28_l:;
    ;
}
