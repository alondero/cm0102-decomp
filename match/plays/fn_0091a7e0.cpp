#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_006826d0(s32);
    void fn_0091a7e0();
};
struct V44_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void call(s32, s32, s32, s32, s32, s32); };

void T::fn_0091a7e0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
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
    if (*(s32 *)(self + 251) == 0) {
        *(s32 *)(self + 251) = 1;
        if (*(s8 *)(self + 257) == -1) {
            v9 = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) + 177);
            v8 = -1;
            if (*(s8 *)(self + 255) >= -1) {
                do {
                    if (v8 == -1) {
                        v11 = self;
                    } else {
                        v11 = *(s32 *)(*(s32 *)(self + 12) + v8 * 4);
                    }
                    v12 = *(s16 *)(v11 + 62);
                    v13 = *(s32 *)(v11 + 177);
                    for (v10 = 0; v10 < v12; v10 = v10 + 1, v13 = v13 + 59) {
                        if (*(s32 *)v13 == v9) {
                            *(s8 *)(*(s32 *)(v11 + 177) + v10 * 59 + 55) = 7;
                            ((V44_0 *)self)->call(v9, 7, v8, 0, 0, 0);
                            return;
                        }
                    }
                    v8 = v8 + 1;
                } while (v8 <= *(s8 *)(self + 255));
            }
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1631);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v1 = -1;
        if (*(s8 *)(self + 255) >= -1) {
            do {
                if (v1 == -1) {
                    v4 = self;
                } else {
                    v4 = *(s32 *)(*(s32 *)(self + 12) + v1 * 4);
                }
                v2 = *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 257) * 4);
                if (*(s16 *)(v2 + 62) > 0) {
                    v3 = 0;
                    do {
                        v6 = *(s32 *)(v2 + 167) + v3 * 6;
                        if (*(s8 *)(v6 + 5) == 1) {
                            for (v5 = 0; v5 < *(s16 *)(v4 + 62); v5 = v5 + 1) {
                                if (*(s32 *)((T *)v4)->fn_006826d0(v5) == *(s32 *)v6) {
                                    *(s8 *)(((T *)v4)->fn_006826d0(v5) + 55) = 7;
                                    break;
                                }
                            }
                        }
                        v3 = v3 + 1;
                        v2 = *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 257) * 4);
                    } while (v3 < *(s16 *)(v2 + 62));
                }
                v1 = v1 + 1;
            } while (v1 <= *(s8 *)(self + 255));
        }
    }
}
