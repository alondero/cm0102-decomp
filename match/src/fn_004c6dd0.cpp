#include "match.h"

extern "C" u8 g_00ae1010[];
extern "C" void fn_0094627a(s32);
void fn_004c6df0();
struct T {
    void fn_0054a110();
};

void fn_004c6dd0()
{
    ((T *)(u32)g_00ae1010)->fn_0054a110();
    fn_0094627a((u32)fn_004c6df0);
}
