#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b53c0[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cf764[];
extern "C" u8 g_009cf888[];
extern "C" u8 g_009cf88c[];
extern "C" u8 g_009cf890[];
extern "C" u8 g_009cf894[];
extern "C" u8 g_009cf8a8[];
extern "C" u8 g_009cf8ac[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct T {
    u32 fn_00514ed0();
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

u32 T::fn_00514ed0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v4 = *(s32 *)g_00adadfc;
    v3 = *(s32 *)(v4 + *(s32 *)g_009cf8a8 * 4);
    v13 = 0;
    v8 = *(s32 *)(v4 + *(s32 *)g_009cf8ac * 4);
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b53c0, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 722);
            v19 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return v19;
    }
    v15 = *(s32 *)g_00ae23b4;
    for (v14 = 0; v14 < *(s32 *)g_00ae235c; v14 = v14 + 1, v15 = v15 + 581) {
        v18 = *(s32 *)(v15 + 83);
        if (v18 != 0 && *(s32 *)v18 == *(s32 *)g_009cf2ac) {
            v17 = *(s32 *)(v15 + 87);
            if (v17 != 0) {
                v16 = *(s32 *)v17;
                if (v16 == *(s32 *)g_009cf764 || v16 == *(s32 *)g_009cf888 || v16 == *(s32 *)g_009cf890 || v16 == *(s32 *)g_009cf88c || v16 == *(s32 *)g_009cf894) {
                    *(s32 *)(v1 + (s16)v13++ * 4) = v15;
                }
            }
        }
    }
    if ((s16)v13 < 4) {
        return fn_009452ca(v1);
    }
    fn_004afbd0(v1, v13, 4);
    v11 = 4;
    v12 = v1;
    do {
        ((T *)self)->fn_006830b0(*(s32 *)v12, *(s32 *)g_009cf8a8 * 107 + *(s32 *)g_00ae23d0, 1);
        v12 = v12 + 4;
        v11 = v11 - 1;
    } while (v11 != 0);
    v2 = *(s16 *)(v3 + 62);
    for (v5 = 0; v5 < v2; v5 = v5 + 1) {
        if (*(s8 *)(((T *)v3)->fn_006826d0(v5) + 55) == 3) {
            v10 = *(s32 *)g_009cf764;
            ((T *)self)->fn_006831a0(*(s32 *)((T *)v3)->fn_006826d0(v5), v10 * 107 + *(s32 *)g_00ae23d0, 1);
        }
        if (*(s8 *)(((T *)v8)->fn_006826d0(v5) + 55) == 3) {
            v7 = *(s32 *)g_009cf764;
            ((T *)self)->fn_006831a0(*(s32 *)((T *)v8)->fn_006826d0(v5), v7 * 107 + *(s32 *)g_00ae23d0, 1);
        }
    }
    return fn_009452ca(v1);
}
