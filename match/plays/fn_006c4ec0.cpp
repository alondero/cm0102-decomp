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
    void fn_006c3aa0();
    void fn_006c4ec0();
    void fn_006f0630();
    void fn_006f0970();
    void fn_006f46b0(s32, s32);
    void fn_006f5b80(s32);
    s8 fn_00714d30();
    void fn_007160e0(s32);
};

void T::fn_006c4ec0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    v6 = *(s8 *)(self + 0x8eae);
    if (v6 != 0) {
        v1 = *(s32 *)(self + 0xf5a2);
        if (v6 == 1) {
            *(s8 *)(self + 0x8ea7) = 4;
            *(s8 *)(self + 0x8ea8) = 11;
        }
    } else {
        v1 = *(s32 *)(self + 0xf59e);
        *(s8 *)(self + 0x8ea7) = 4;
        *(s8 *)(self + 0x8ea8) = 0;
    }
    v10 = *(s32 *)(self + 0xf582);
    if (v10 != 0) {
        ((T *)v10)->fn_006f0970();
    }
    v5 = self + 0x4796;
    v2 = 0;
    do {
        v3 = 20;
        v4 = v5;
        while (v3 != 0) {
            v9 = *(s8 *)(v4 + 25);
            if (v9 >= 0) {
                ((T *)v4)->fn_006f46b0(((Bits0_4 *)(*(s32 *)(self + (*(s8 *)(v4 + 39) == 1) * 4 + 0xf56e) + v9 * 216 + 162))->field, ((Bits4_4 *)(*(s32 *)(self + (*(s8 *)(v4 + 39) == 1) * 4 + 0xf56e) + v9 * 216 + 162))->field);
                ((T *)self)->fn_006c3aa0();
                v8 = *(s8 *)(v4 + 259);
                if (v4 != *(s32 *)(self + 0xf582)) {
                    if (((T *)v4)->fn_00714d30() == 1) {
                        v7 = *(s8 *)(self + 0x8eb0) - v8;
                    } else {
                        v7 = v8 - *(s8 *)(self + 0x8eaf);
                    }
                    if (v7 < 0) {
                        goto L16_l;
                    }
                }
                if (v6 == v2) {
                    ((T *)v4)->fn_006f5b80(1);
                }
            L16_l:;
                ;
                ((T *)v4)->fn_007160e0(0);
            }
            v4 = v4 + 446;
            v3 = v3 - 1;
        }
        v2 = v2 + 1;
        v5 = v5 + 0x22d8;
    } while (v2 < 2);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2621);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s8 *)self = 1;
    } else {
        *(s8 *)(self + 0x8ea9) = 0;
        ((T *)v1)->fn_006f46b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
        ((T *)v1)->fn_006f0630();
        *(s16 *)(v1 + 412) = 200;
        *(s16 *)(v1 + 410) = *(s8 *)(self + 0x8ea8) != 0 ? 180 : 0;
        return;
    }
}
