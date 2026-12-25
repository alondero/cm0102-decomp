#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae24d0[];
extern "C" s8 g_00b64738;
extern "C" u8 g_00b67a34[];
s32 fn_0054cfe0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_005aa0d0();
    u32 fn_005aa2d0(s32);
    s32 fn_005ac060(s32);
    void fn_005ac3b0();
    void fn_0068d040();
};

u32 T::fn_005aa2d0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u16 v25;
    if ((s16)a1 != *(s16 *)(self + 0x1130)) {
        if (((T *)self)->fn_005ac060(0) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 294);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v22 = *(s32 *)(self + 0x112c);
        if (v22 != 0) {
            v25 = *(u16 *)(v22 + 0x1130);
            v24 = v25;
            if (v25 == (u16)a1) {
                if (*(u16 *)(self + 0x1130) == v25 + 1) {
                    v23 = v24 - 1;
                } else {
                    v23 = v24 + 1;
                }
                ((T *)v22)->fn_005aa2d0(v23);
            }
        }
        v16 = self + 8;
        v13 = 366;
        do {
            for (v14 = 0; v14 < g_00b64738; v14 = v14 + 1) {
                v15 = v14 * 4;
                if (*(s32 *)(v15 + *(s32 *)(v16 - 8)) != 0) {
                    v21 = *(s32 *)(v15 + *(s32 *)(v16 - 8));
                    if (v21 != 0) {
                        ((T *)v21)->fn_0068d040();
                        fn_00944c94(v21);
                    }
                    *(s32 *)(v15 + *(s32 *)(v16 - 8)) = 0;
                }
                if (*(s32 *)(*(s32 *)(v16 - 4) + v15) != 0) {
                    v19 = *(s32 *)(v15 + *(s32 *)(v16 - 4));
                    if (v19 != 0) {
                        ((T *)v19)->fn_0068d040();
                        fn_00944c94(v19);
                    }
                    *(s32 *)(v15 + *(s32 *)(v16 - 4)) = 0;
                }
                v17 = *(s32 *)(*(s32 *)v16 + v15);
                if (v17 != 0) {
                    if (v17 != 0) {
                        ((T *)v17)->fn_0068d040();
                        fn_00944c94(v17);
                    }
                    *(s32 *)(*(s32 *)v16 + v15) = 0;
                }
            }
            v16 = v16 + 12;
            v13 = v13 - 1;
        } while (v13 != 0);
        v12 = *(s32 *)(self + 0x112c);
        if (v12 != 0 && *(s16 *)(v12 + 0x1130) == (s16)a1 && *(s8 *)(self + 0x1183) != 0) {
            if (v12 != 0) {
                ((T *)v12)->fn_005aa0d0();
                fn_00944c94(v12);
            }
            *(s32 *)(self + 0x112c) = 0;
        }
        *(s16 *)(self + 0x1130) = a1;
        if (fn_0054cfe0(a1) != 0) {
            *(s8 *)(self + 0x1132) = 1;
        } else {
            *(s8 *)(self + 0x1132) = 0;
        }
        v2 = 0;
        do {
            for (v3 = 0; v3 < g_00b64738; v3 = v3 + 1) {
                v10 = (u32)new fn_0068d020();
                v4 = v3 * 4;
                *(s32 *)(v4 + *(s32 *)(self + v2 * 12)) = v10;
                v8 = (u32)new fn_0068d020();
                *(s32 *)(*(s32 *)(self + v2 * 12 + 4) + v4) = v8;
                v6 = (u32)new fn_0068d020();
                *(s32 *)(*(s32 *)(self + v2 * 12 + 8) + v4) = v6;
                if (*(s32 *)(v4 + *(s32 *)(self + v2 * 12)) == 0 || *(s32 *)(*(s32 *)(self + v2 * 12 + 4) + v4) == 0 || *(s32 *)(*(s32 *)(self + v2 * 12 + 8) + v4) == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 368);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v1 = 0;
                    return v1;
                }
            }
            v2 = v2 + 1;
        } while (v2 < 366);
        ((T *)self)->fn_005ac3b0();
        v1 = 1;
        return v1;
    }
    v1 = 1;
    return v1;
}
