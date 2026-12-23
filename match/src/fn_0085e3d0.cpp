#include "match.h"

extern "C" u8 g_00dd7ef8[];
extern "C" void fn_0094627a(s32);
void fn_0085e400();
struct T {
    void fn_00549f70(s32, s32, s32, s32);
};

void fn_0085e3d0()
{
    ((T *)(u32)g_00dd7ef8)->fn_00549f70(23, 6, 1971, -1);
    fn_0094627a((u32)fn_0085e400);
}
