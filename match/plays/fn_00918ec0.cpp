#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s16 fn_00918dd0(s32);
    void fn_00918ec0();
};

void T::fn_00918ec0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;
#pragma pack(push, 1)
    struct {
        u8 pad_0;
        s8 count;
        s8 limit;
        s8 round;
        u8 order[12];
        u8 used[10];
        s16 limit16;
    } frame;
#pragma pack(pop)


    s16 v2;
    s8 v4;
    s16 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    *(s8 *)frame.used = 0;
    *(s8 *)(frame.used + 1) = 0;
    v4 = *(s8 *)(self + 255);
    *(s8 *)(frame.used + 2) = 0;
    frame.limit = v4 + 2;
    *(s8 *)(frame.used + 3) = 0;
    v18 = (s8)(frame.limit * 6) * 4;
    *(s8 *)(frame.used + 4) = 0;
    *(s8 *)(frame.used + 5) = 0;
    *(s8 *)(frame.used + 6) = 0;
    *(s8 *)(frame.used + 7) = 0;
    *(s8 *)(frame.used + 8) = 0;
    *(s8 *)(frame.used + 9) = 0;
    *(s8 *)frame.order = 0;
    *(s8 *)(frame.order + 1) = 1;
    *(s8 *)(frame.order + 2) = 2;
    *(s8 *)(frame.order + 3) = 3;
    *(s8 *)(frame.order + 4) = 4;
    *(s8 *)(frame.order + 5) = 5;
    *(s8 *)(frame.order + 6) = 6;
    *(s8 *)(frame.order + 7) = 7;
    *(s8 *)(frame.order + 8) = 8;
    *(s8 *)(frame.order + 9) = 9;
    frame.count = 0;
    v17 = fn_00944e46(v18);
    *(s32 *)(self + 247) = v17;
    if (v17 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 635);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    frame.round = 0;
    v16 = frame.limit;
    while (1) {
        if (frame.count < *(s32 *)(self + 242)) {
            v10 = 20;
            do {
                v13 = fn_0090cfc0(v16);
                v15 = fn_0090cfc0(v16);
                v14 = (u32)frame.order + v15;
                v12 = (u32)frame.order + v13;
                v10 = v10 - 1;
                v11 = *(s8 *)v12;
                *(s8 *)v12 = *(s8 *)((u32)frame.order + v15);
                *(s8 *)v14 = v11;
            } while (v10 != 0);
            for (v5 = 0; v5 < frame.limit; v5 = v5 + 1) {
                if (frame.count >= *(s32 *)(self + 242)) {
                    break;
                }
                v7 = *(s8 *)((u32)frame.order + v5);
                if (v7 < frame.limit) {
                    v6 = *(s8 *)((u32)frame.used + v7);
                    v8 = (u32)frame.used + v7;
                    if (v6 < ((T *)self)->fn_00918dd0((s8)(v7 - 1))) {
                        *(s32 *)(*(s32 *)(self + 247) + v6 * 4 + v7 * 24) = *(s32 *)(*(s32 *)(self + 238) + frame.count * 4);
                        frame.count = frame.count + 1;
                        *(s8 *)v8 = v6 + 1;
                    }
                }
            }
            frame.round = frame.round + 1;
            if (frame.round >= 6) {
                break;
            }
            v16 = frame.limit;
        } else {
            break;
        }
    }
}
