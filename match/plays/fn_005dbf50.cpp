#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd414[];
extern "C" s32 g_009cf550;
extern "C" s32 g_009cf55c;
extern "C" s32 g_009cf560;
extern "C" s32 g_009cf564;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0048ece0(s32, s32, s32, s32);
    void fn_005dbf50();
    s32 fn_0068ab70(s32, s32);
};

void T::fn_005dbf50()
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v2 = g_00adadfc;
    v1 = *(s32 *)(v2 + g_009cf550 * 4);
    v4 = *(s32 *)(v2 + g_009cf564 * 4);
    v3 = 0;
    v8 = *(s32 *)*(s32 *)(v4 + 12);
    if (*(s16 *)(v1 + 62) > 0) {
        v7 = v8;
        do {
            v5 = v3 * 59;
            v6 = fn_00540a50(*(s32 *)(*(s32 *)(v1 + 177) + v5), (u32)&(*(s32 *)(whole_frame + 4)), 1);
            if (v6 != 0 && *&(*(s32 *)(whole_frame + 4)) != 0) {
                v10 = *(s32 *)(v6 + 87);
                if (v10 != 0 && *(s32 *)v10 == g_009cf564) {
                    v9 = *(s32 *)*(s32 *)(v6 + 96);
                    if (v9 == g_009cf55c) {
                        v7 = ((T *)v4)->fn_0068ab70(v6, 0);
                    } else if (v9 == g_009cf560) {
                        v7 = ((T *)v8)->fn_0068ab70(v6, 0);
                    }
                    if (v7 == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_009cd414, v7, v7, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1234);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v7);
                            *(s32 *)g_00b67a34 = v7;
                        }
                    } else if (*(s8 *)(*(s32 *)(v1 + 177) + v5 + 55) == 3 && *(s8 *)(v7 + 55) != 3) {
                        *(s8 *)(v7 + 55) = 3;
                        ((T *)v4)->fn_0048ece0(*(s32 *)(v1 + 4), v6, *(s32 *)(*(s32 *)(v1 + 177) + v5), 1);
                    }
                }
            }
            v3 = v3 + 1;
        } while (v3 < *(s16 *)(v1 + 62));
    }
}
