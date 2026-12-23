#include "match.h"

extern "C" u8 g_00ae1068[];
extern "C" void fn_0094627a(s32);
void fn_004c6eb0();
struct T {
    void fn_0054a110();
};

void fn_004c6e90()
{
    ((T *)(u32)g_00ae1068)->fn_0054a110();
    fn_0094627a((u32)fn_004c6eb0);
}
