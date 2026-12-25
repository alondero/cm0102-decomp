#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa18b8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_00900d00();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

void T::fn_00900d00()
{
    u8 whole_frame[1104];
    s32 self = (s32)this;
    u8 frame[4];




    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s8 v20;
    v1 = -1;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 2;
    v2 = 255;
    v6 = 5;
    while (v1 < 4) {
        v20 = 0;
        if (v1 == -1) {
            v10 = self;
        } else {
            v10 = *(s32 *)(*(s32 *)(self + 12) + v1 * 4);
        }
        for (v18 = 0; v18 < *(s16 *)(v10 + 62); v18 = v18 + 1) {
            v19 = v18 * 59 + *(s32 *)(v10 + 177);
            if (*(s8 *)(v19 + 55) != 1) {
                if (v20 >= 8) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 819);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    *(s32 *)((u32)(*(u8 (*)[32])(whole_frame + 36)) + v20++ * 4) = *(s32 *)v19;
                }
            }
        }
        v15 = ((V3c_0 *)self)->call(v6, (u32)(*(u8 (*)[8])(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 32)), 0);
        v16 = (u32)new fn_0068b100(self, 8, (u32)(*(u8 (*)[32])(whole_frame + 36)), 2, *(s32 *)(self + 4), v15, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)), *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&(*(s32 *)(whole_frame + 0)), *(s16 *)(self + 64), v6, *&(*(s32 *)(whole_frame + 32)), 20, 1, 0, 2, -1, 0, 2);
        *(s32 *)(*(s32 *)(self + 12) + v6 * 4) = v16;
        if (*(s32 *)(*(s32 *)(self + 12) + v6 * 4) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 832);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            break;
        }
        v14 = fn_009452ca(v15);
        *(s32 *)(self + 48) = v6;
        v5 = *(s32 *)(*(s32 *)(self + 12) + v6 * 4);
        v4 = 0;
        v3 = 8;
        v9 = v10;
        do {
            v13 = *(s16 *)(v9 + 62);
            v7 = 0;
            *(s32 *)((*(u8 (*)[8])(whole_frame + 20)) + 4) = (u16)v13;
            if (v13 > 0) {
                v8 = *(s32 *)(v9 + 177);
                v11 = *(s32 *)(v5 + 177) + v4;
                v12 = *(s32 *)v11;
                do {
                    if (v12 == *(s32 *)(v8 + v7 * 59)) {
                        memcpy((s32 *)(v11 + 13), (s32 *)(v8 + v7 * 59 + 13), 42);
                        *(s8 *)(*(s32 *)(v5 + 177) + v4 + 17) = 0;
                        *(s8 *)(*(s32 *)(v5 + 177) + v4 + 31) = 0;
                        *(s8 *)(*(s32 *)(v5 + 177) + v4 + 45) = 0;
                        break;
                    }
                    v7 = v7 + 1;
                } while (v7 < *(s16 *)((*(u8 (*)[8])(whole_frame + 20)) + 4));
                v9 = v10;
            }
            v4 = v4 + 59;
            v3 = v3 - 1;
        } while (v3 != 0);
        v1 = v2 + 1;
        v6 = v6 + 1;
        v2 = (u8)v1;
    }
}
