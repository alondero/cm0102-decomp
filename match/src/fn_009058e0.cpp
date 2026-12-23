#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00dd7ef0[];
struct T {
    void fn_0085a9b0(s32);
};

void fn_009058e0()
{
    u8 local_2c[8];
    s32 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    Date o_frame_0(4, 7, *(s16 *)g_00ae2c92, 4);
    Date o_frame_8(1, 8, *(s16 *)g_00ae2c92, 4);
    Date o_frame_10(2, 1, *(s16 *)g_00ae2c92, 1);
    *(Words2 *)local_2c = *(Words2 *)g_00ae2c90;
    if (*(s16 *)(local_2c + 2) == *(s16 *)((u8 *)&o_frame_0 + 2) && (s16)*(s32 *)local_2c == *(s16 *)&o_frame_0) {
        ((T *)*(s32 *)g_00dd7ef0)->fn_0085a9b0(1);
    } else {
        *(Words2 *)local_2c = *(Words2 *)g_00ae2c90;
        if (*(s16 *)(local_2c + 2) == *(s16 *)((u8 *)&o_frame_8 + 2) && (s16)*(s32 *)local_2c == *(s16 *)&o_frame_8) {
            ((T *)*(s32 *)g_00dd7ef0)->fn_0085a9b0(2);
        } else {
            *(Words2 *)local_2c = *(Words2 *)g_00ae2c90;
            if (*(s16 *)(local_2c + 2) == *(s16 *)((u8 *)&o_frame_10 + 2) && (s16)*(s32 *)local_2c == *(s16 *)&o_frame_10 && *(s16 *)g_00ae2c92 != 2001) {
                ((T *)*(s32 *)g_00dd7ef0)->fn_0085a9b0(3);
            }
        }
    }
}
