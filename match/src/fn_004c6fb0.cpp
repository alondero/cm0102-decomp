#include "match.h"

extern "C" u8 g_00ae1028[];
extern "C" void fn_0094627a(s32);
void fn_004c6fd0();
struct T {
    void fn_0054a110();
};

void fn_004c6fb0()
{
    ((T *)(u32)g_00ae1028)->fn_0054a110();
    fn_0094627a((u32)fn_004c6fd0);
}
