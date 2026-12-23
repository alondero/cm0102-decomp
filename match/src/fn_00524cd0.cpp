#include "match.h"

extern "C" u8 g_00ae2330[];
extern "C" void fn_0094627a(s32);
void fn_00524d00();
struct T {
    void fn_00549f70(s32, s32, s32, s32);
};

void fn_00524cd0()
{
    ((T *)(u32)g_00ae2330)->fn_00549f70(31, 7, 2001, -1);
    fn_0094627a((u32)fn_00524d00);
}
