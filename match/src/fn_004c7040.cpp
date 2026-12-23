#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_00ae1008[];
extern "C" u8 g_00ae1010[];
extern "C" u8 g_00ae1018[];
extern "C" u8 g_00ae1020[];
extern "C" u8 g_00ae1028[];
extern "C" u8 g_00ae1030[];
extern "C" u8 g_00ae1038[];
extern "C" u8 g_00ae1040[];
extern "C" u8 g_00ae1048[];
extern "C" u8 g_00ae1058[];
extern "C" u8 g_00ae1060[];
extern "C" u8 g_00ae1068[];
extern "C" u8 g_00ae1070[];
extern "C" u8 g_00ae1078[];
extern "C" u8 g_00ae1088[];
extern "C" u8 g_00ae1090[];
extern "C" u8 g_00ae2c90[];
struct T {
    Date fn_00417c10(s32);
    s32 fn_004c7040(s32);
    void fn_004db5c0(s32);
    Date fn_0054c5b0(s16);
};

s32 T::fn_004c7040(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    check_disc();
L9_l:;
    ;
    *(s32 *)self = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 36) = 0;
    *(s32 *)(self + 40) = 0;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 48) = 0;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 24) = 0;
    *(s32 *)(self + 28) = 0;
    *(s32 *)(self + 52) = 0;
    *(s32 *)(self + 56) = 0;
    ((T *)(u32)g_00ae1048)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(7)));
    ((T *)(u32)g_00ae1030)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(30)));
    ((T *)(u32)g_00ae1058)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(60)));
    ((T *)(u32)g_00ae1010)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(91)));
    ((T *)(u32)g_00ae1060)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(121)));
    ((T *)(u32)g_00ae1040)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(152)));
    ((T *)(u32)g_00ae1090)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(182)));
    ((T *)(u32)g_00ae1068)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(365)));
    ((T *)(u32)g_00ae1008)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(550)));
    ((T *)(u32)g_00ae1020)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(1095)));
    ((T *)(u32)g_00ae1070)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(7)));
    ((T *)(u32)g_00ae1018)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(30)));
    ((T *)(u32)g_00ae1038)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(42)));
    ((T *)(u32)g_00ae1028)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(60)));
    ((T *)(u32)g_00ae1078)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(70)));
    ((T *)(u32)g_00ae1088)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(91)));
    if (a1 != 0) {
        ((T *)self)->fn_004db5c0(a1);
    }
    return self;
}
