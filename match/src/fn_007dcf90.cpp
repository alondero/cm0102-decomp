#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cfa10[];
struct T {
    void fn_0054a110();
};

struct fn_007e7760_007e7860 { virtual void fn_007e7ed0(); fn_007e7760_007e7860(s32); ~fn_007e7760_007e7860(); };
#pragma pack(push, 1)
struct fn_007dcf90 : fn_007e7760_007e7860 { fn_007dcf90(s32); virtual void fn_007e7d50(); virtual void fn_007dd010(); virtual void fn_005839d0(); virtual void fn_007dd2e0(); virtual void fn_007dd3a0(); virtual void fn_005bb550(); virtual void fn_00583470(); u8 pad[31]; Date date; };
#pragma pack(pop)

fn_007dcf90::fn_007dcf90(s32 a1)
    : fn_007e7760_007e7860(a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;

    *(s8 *)(self + 4) = 0;
    *(s8 *)(self + 5) = 9;
    *(s8 *)(self + 6) = 5;
    *(s32 *)(self + 23) = *(s32 *)g_009cf2e4;
    *(s32 *)(self + 27) = *(s32 *)g_009cfa10;
    *(s8 *)(self + 31) = 9;
    *(s8 *)(self + 32) = -1;
    *(s8 *)(self + 33) = 1;
    *(s8 *)(self + 34) = 0;
}
