#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
void fn_00669360(s32);
struct T {
    Date fn_0054c770(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    u8 fn_006ac560(s32);
    void fn_006ac700(s32, s32, s32);
};

u8 T::fn_006ac560(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    List o_frame_14;
    if (a1 != 0 && *(s32 *)(a1 + 207) != 0 && *(s32 *)(a1 + 87) != 0) {
        fn_00669360(a1);
        v5 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(8)) + 2);
        ;
        ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)g_00ae2c90, g_00ae2c92, *(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(8)), v5, *(s32 *)a1, (u32)(u8 *)&o_frame_14, -1, -2, 1);
        if (*(s16 *)&o_frame_14 != 0) {
            *(s32 *)((u8 *)&o_frame_14 + 10) = *(s32 *)((u8 *)&o_frame_14 + 2);
            v3 = ((T *)(u32)(u8 *)&o_frame_14)->fn_0068d1b0();
            if (v3 != 0) {
                do {
                    if ((*(u16 *)(v3 + 42) != *(s16 *)g_00ae2c90 || *(s16 *)(v3 + 40) != g_00ae2c92) && *(s8 *)(v3 + 64) != 0 && *(s8 *)(v3 + 67) == -1) {
                        if (v3 != 0) {
                            v2 = *(s32 *)(v3 + 20);
                            if (v2 != 0) {
                                v4 = *(s32 *)(v3 + 28);
                                if (v4 == a1) {
                                    v4 = *(s32 *)(v3 + 32);
                                }
                                ((T *)self)->fn_006ac700(a1, v4, v2);
                                v1 = *(s32 *)(self + 16);
                                *(s32 *)&frame__0 = *(s32 *)a1;
                                ((T *)v1)->fn_0068d0d0((u32)(u8 *)&frame__0, 4);
                                return 1;
                            }
                            break;
                        }
                        break;
                    }
                    v3 = ((T *)(u32)(u8 *)&o_frame_14)->fn_0068d1b0();
                } while (v3 != 0);
            }
        }
    }
    return 0;
}
