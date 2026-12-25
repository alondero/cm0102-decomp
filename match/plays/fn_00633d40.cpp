#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf6f0;
extern "C" u8 g_009e9e14[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_0051f890(s32, s32);
    s8 fn_00633d40(s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };
struct V5c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

s8 T::fn_00633d40(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    v3 = 0;
    if (*(s32 *)(self + 178) == 0) {
        v1 = 1;
        if (((V10_0 *)self)->call(0, 1) != 0) {
            v2 = *(s32 *)(g_00adadfc + g_009cf6f0 * 4);
            if (v2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009e9e14, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 670);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                *(s32 *)(self + 178) = 1;
            } else {
                v7 = *(s16 *)(v2 + 62);
                v5 = v7 - 27;
                v9 = v7 - 24;
                if (*(s16 *)(self + 62) > 0) {
                    do {
                        if (v5 >= v9) {
                            break;
                        }
                        v8 = *(s32 *)(self + 167) + v3 * 6;
                        if (*(s8 *)(v8 + 5) == (s8)v1) {
                            v4 = *(s32 *)(v2 + 167) + v5++ * 6;
                            *(s32 *)v4 = *(s32 *)v8;
                            *(s8 *)(v4 + 4) = 0;
                            *(s8 *)(v4 + 5) = 0;
                            *(s32 *)(*(s32 *)(v2 + 20) + *(s16 *)(v2 + 54) * 6) = *(s32 *)v4;
                            v1 = 1;
                            *(s8 *)(*(s32 *)(v2 + 20) + *(s16 *)(v2 + 54) * 6 + 4) = 4;
                            *(s16 *)(v2 + 54) += 1;
                        }
                        v3 = v3 + 1;
                    } while (v3 < *(s16 *)(self + 62));
                }
                ((V5c_1 *)v2)->call();
                *(s32 *)(self + 178) = v1;
                ((V5c_1 *)*(s32 *)(g_00adadfc + g_009cf6f0 * 4))->call();
            }
        }
    }
    return ((T *)self)->fn_0051f890(a1, a2);
}
