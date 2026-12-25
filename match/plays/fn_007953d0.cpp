#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" void fn_009466d0(s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c770(s32);
    void fn_0068d0d0(s32, s32);
    void fn_007953d0(s32, s32, s32, s8, s8);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_007953d0(s32 a1, s32 a2, s32 a3, s8 a4, s8 a5)
{
    u8 record_13b[9];
    s32 self = (s32)this;
    u8 frame__30[259];
    s32 v1;
    Date o_frame_133;
    Date &o_frame_13b = *new (record_13b) Date;
    v1 = *(s32 *)g_00ae2364 - *(s32 *)a1 - 1;
    if (v1 >= 0 && v1 < 16) {
        *(s32 *)&frame__30 = *(s32 *)a2;
        fn_009466d0((u32)((u8 *)&frame__30 + 4), a3, 255);
        *(s8 *)((u8 *)&frame__30 + 258) = 0;
        ((T *)(u32)(u8 *)&o_frame_133)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)&(*(u8 (*)[1])(record_13b + 8)) = a5;
        switch (a4) {
        default:
            ((T *)(u32)(u8 *)&o_frame_13b)->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
            break;
        case 2:
            ((T *)(u32)(u8 *)&o_frame_13b)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(4)));
            break;
        case 1:
            ((T *)(u32)(u8 *)&o_frame_13b)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(1)));
            break;
        }
        ((T *)*(s32 *)(self + v1 * 8))->fn_0068d0d0((u32)(u8 *)&frame__30, 276);
    }
}
