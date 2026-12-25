#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cedd4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_005f5120();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_005f5120()
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    u8 v6;
    u8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    v8 = 1;
    v6 = 1;
    v5 = 0;
    v4 = 0;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cedd4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1214);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s32 *)(self + 242) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cedd4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1222);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v17 = 0;
    if (*(s32 *)(self + 242) > 0) {
        v16 = 0;
        do {
            v17 = v17 + 1;
            *(s32 *)(v1 + v16 * 4) = *(s32 *)(*(s32 *)(self + 238) + v16 * 4);
            v16 = v17;
        } while (v16 < *(s32 *)(self + 242));
    }
    fn_00945333(v1, *(s32 *)(self + 242), 4, (u32)fn_004b07d0);
    v2 = ((V3c_0 *)self)->call(19, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s16 *)(whole_frame + 14)), 0);
    v11 = *&(*(s32 *)(whole_frame + 4)) - 1;
    if (v11 >= 0) {
        v10 = v11;
        v12 = v2 + v10 * 104 + 26;
        v9 = v10 + 1;
        do {
            v15 = v10;
            if (v10 == *(s16 *)&(*(s32 *)(whole_frame + 4)) - 1) {
                v14 = 0;
                v15 = v10;
                if (*(s16 *)v12 > 0) {
                    do {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v5++ * 4), v8);
                        v6 = v6 + 1;
                        v14 = v14 + 1;
                    } while (v14 < *(s16 *)v12);
                    v15 = v10;
                    v8 = v6;
                } else {
                    v8 = v6;
                }
            } else {
                v8 = v6;
            }
            v13 = 0;
            if (*(s16 *)v12 > 0) {
                v6 = v8;
                do {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v5++ * 4), v8);
                    v6 = v6 + 1;
                    v13 = v13 + 1;
                } while (v13 < *(s16 *)v12);
                v15 = v10;
            } else {
                v6 = v8;
            }
            v10 = v15 - 1;
            v12 = v12 - 104;
            v9 = v9 - 1;
        } while (v9 != 0);
        v4 = v5;
    }
    v3 = v4;
    if (v3 < *(s32 *)(self + 242)) {
        v7 = v6;
        do {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v3 * 4), v6);
            v7 = v7 + 1;
            if (v7 == v6 + 20) {
                v6 = v7;
            }
            v4 = v4 + 1;
            v3 = v4;
        } while (v3 < *(s32 *)(self + 242));
    }
    fn_009452ca(v2);
    fn_009452ca(v1);
}
