#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b4a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_0088e420();
};

void T::fn_0088e420()
{
    u8 whole_frame[536];
    s32 self = (s32)this;



    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    v2 = 1;
    v7 = 1;
    *(s8 *)(*(u8 (*)[20])(whole_frame + 4)) = 1;
    v8 = *(s32 *)(self + 8);
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 1) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 2) = 4;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 3) = 8;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) = 16;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 5) = 32;
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1032);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945333(*(s32 *)(self + 178), *(s16 *)(self + 182), 4, (u32)fn_004b07d0);
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = (u32)((*(u8 (*)[20])(whole_frame + 4)) + 5);
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = 6;
    do {
        *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = v7;
        v6 = *(s8 *)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8);
        v3 = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16);
        if (v6 > 0) {
            v5 = v6;
            v7 = (u8)(v7 + v6);
            do {
                ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 178) + (s16)v2++ * 4), v3);
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v1 = v2;
        v4 = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) - 1;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) -= 1;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = v4;
    } while (v4 != 0);
    if ((s16)v2 < *(s16 *)(self + 182)) {
        do {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 178) + v1 * 4), v3);
            v1 = v1 + 1;
        } while (v1 < *(s16 *)(self + 182));
    }
}
