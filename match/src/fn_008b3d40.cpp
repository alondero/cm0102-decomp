#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_008b2230();
    s32 fn_008b3930(s32, u8);
    void fn_008b3d40();
    void fn_008b4e50(s8, s8);
};

__forceinline T *at(T *self, s32 record, s32 column)
{
    s32 row = *(s32 *)g_00ae2364 - *(s32 *)record - 1;
    if (row < 0 || row >= 16) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1679);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    return (T *)((s32)self + 1085 + row * 1550 + column * 155);
}

void T::fn_008b3d40()
{
    s32 self = (s32)this;
    u8 local_c00[256];
    u8 local_b00[256];
    u8 local_a00[256];
    u8 local_900[256];
    u8 local_800[256];
    u8 local_700[256];
    u8 local_600[256];
    u8 local_500[256];
    u8 local_400[256];
    u8 local_300[256];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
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
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    ((T *)self)->fn_008b4e50(0, 0);
    ((T *)(self + 155))->fn_008b4e50(1, 1);
    ((T *)(self + 310))->fn_008b4e50(2, 2);
    ((T *)(self + 465))->fn_008b4e50(3, 3);
    ((T *)(self + 620))->fn_008b4e50(4, 4);
    ((T *)(self + 775))->fn_008b4e50(5, 5);
    ((T *)(self + 930))->fn_008b4e50(6, 6);
    v5 = 0;
    v1 = 16;
    do {
        v6 = *(s32 *)g_00ae2364;
        v4 = v6 * 55 - v5 * 55 - 55;
        v3 = *(s32 *)g_00ae23bc + v4 * 2;
                at((T *)self, v3, 0)->fn_008b4e50(0, -1);
        at((T *)self, v3, 1)->fn_008b4e50(1, 0);
        at((T *)self, v3, 2)->fn_008b4e50(2, 1);
        at((T *)self, v3, 3)->fn_008b4e50(3, 2);
        at((T *)self, v3, 4)->fn_008b4e50(4, 3);
        at((T *)self, v3, 5)->fn_008b4e50(5, 4);
        ((T *)((T *)self)->fn_008b3930(v3, 6))->fn_008b4e50(6, 5);
        ((T *)((T *)self)->fn_008b3930(v3, 7))->fn_008b4e50(7, 6);
        v2 = 8;
        do {
            ((T *)((T *)self)->fn_008b3930(v3, v2))->fn_008b4e50(v2, 7);
            v2 = v2 + 1;
        } while (v2 < 10);
        v5 = v5 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    ((T *)self)->fn_008b2230();
}
