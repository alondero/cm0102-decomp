#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad443c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, s32, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
void fn_004b07d0();
struct T {
    void fn_00684230();
    void fn_009109e0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

void T::fn_009109e0()
{
    u8 whole_frame[1064];
    s32 self = (s32)this;

    u8 frame[4];




    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    v8 = *(s8 *)(self + 186);
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = 3;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 3) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 0;
    if (v8 == 0) {
        v9 = 5;
        v2 = 5;
    } else if (v8 != 1 && v8 != 3) {
        if (v8 == 2) {
            v2 = 6;
            v9 = 4;
        }
    } else {
        v2 = 4;
        v9 = 6;
    }
    v1 = fn_00944e46((s16)v9 * 4);
    v17 = 0;
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1118);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v19 = 0;
        for (v15 = 0; v15 < *(s16 *)(self + 62); v15 = v15 + 1) {
            v18 = *(s32 *)(self + 167);
            v16 = v18 + v17;
            if (*(s8 *)(v18 + v17 + 5) == 1) {
                v21 = *(s32 *)(self + 182);
                if (v19 < v21) {
                    v20 = *(s32 *)(self + 178);
                    v22 = v20 + v19 * 4;
                    do {
                        if (*(s32 *)v22 == 0) {
                            *(s32 *)(v20 + v19 * 4) = *(s32 *)v16;
                            v19 = v19 + 1;
                            break;
                        }
                        v19 = v19 + 1;
                        v22 = v22 + 4;
                    } while (v19 < v21);
                }
            }
            v17 = v17 + 6;
        }
        fn_00945333(*(s32 *)(self + 178), *(s32 *)(self + 182), 4, (u32)fn_004b07d0);
        v3 = 0;
        if ((s8)v2 > 0) {
            do {
                v5 = ((V3c_0 *)self)->call(v3, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 20)), 0);
                v10 = (s16)v9;
                v4 = v3;
                if (v10 > 0) {
                    v11 = v3 * 4;
                    v13 = v1;
                    do {
                        v14 = v13 + 4;
                        v12 = v11 + (s8)v2 * 4;
                        *(s32 *)v13 = *(s32 *)(v11 + *(s32 *)(self + 178));
                        v10 = v10 - 1;
                        v13 = v14;
                        v11 = v12;
                    } while (v10 != 0);
                    v4 = v3;
                }
                v6 = (u32)new fn_0068b100(self, v9, v1, 2, *(s32 *)(self + 4), v5, *&(*(s32 *)(whole_frame + 16)), 3, 1, 10, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), *(s16 *)(self + 64), v3, *&(*(s32 *)(whole_frame + 20)), 15, 4, 0, (s16)(v8 >= 2 ? 40 : 36), -1, 0, 2);
                *(s32 *)(*(s32 *)(self + 12) + v4 * 4) = v6;
                if (*(s32 *)(*(s32 *)(self + 12) + v4 * 4) == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00ad443c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1163);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                }
                *(s32 *)(self + 48) = v4;
                fn_009452ca(v5);
                ((T *)*(s32 *)(*(s32 *)(self + 12) + v4 * 4))->fn_00684230();
                v3 = v4 + 1;
            } while (v3 < (s8)v2);
        }
        fn_009452ca(v1);
    }
}
