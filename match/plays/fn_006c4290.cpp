#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15884[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006c4290();
    s32 fn_006ceb90(s32, s32, s32);
    void fn_006f0630();
    void fn_006f46b0(s32, s32);
    void fn_007160e0(s32);
};

void T::fn_006c4290()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    v7 = *(s8 *)(self + 0x8eae);
    *(s8 *)(self + v7 * 54 + 0xf5c8) += 1;
    if (*(s8 *)(self + 0x8ea7) < 0) {
        *(s8 *)(self + 0x8ea7) = 0;
    }
    if (*(s8 *)(self + 0x8ea7) > 8) {
        *(s8 *)(self + 0x8ea7) = 8;
    }
    v8 = *(s8 *)(self + 0x8ea8);
    if (v8 < 0) {
        *(s8 *)(self + 0x8ea8) = 0;
    } else if (v8 > 11) {
        *(s8 *)(self + 0x8ea8) = 11;
    }
    v2 = ((T *)self)->fn_006ceb90(v7, 2, 0);
    v3 = 0;
    v5 = self + 0x4796;
    do {
        v4 = 20;
        do {
            v6 = *(s8 *)(v5 + 25);
            if (v6 >= 0) {
                ((T *)v5)->fn_006f46b0(((Bits0_4 *)(*(s32 *)(self + (*(s8 *)(v5 + 39) == 1) * 4 + 0xf56e) + (v7 == v3) * 108 + v6 * 216 + *(s8 *)(self + 0x8ea7) * 12 + *(s8 *)(self + 0x8ea8)))->field, ((Bits4_4 *)(*(s32 *)(self + (*(s8 *)(v5 + 39) == 1) * 4 + 0xf56e) + (v7 == v3) * 108 + v6 * 216 + *(s8 *)(self + 0x8ea7) * 12 + *(s8 *)(self + 0x8ea8)))->field);
                ((T *)v5)->fn_007160e0(0);
            }
            v5 = v5 + 446;
            v4 = v4 - 1;
        } while (v4 != 0);
        v3 = v3 + 1;
    } while (v3 < 2);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x23b1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s8 *)self = 1;
    } else {
        ((T *)v2)->fn_006f46b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
        ((T *)v2)->fn_006f0630();
        v1 = *(s8 *)(self + 0x8ea7);
        *(s16 *)(v2 + 412) = 200;
        *(s16 *)(v2 + 410) = v1 != 0 ? 270 : 90;
        return;
    }
}
