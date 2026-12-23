#include "match.h"

extern "C" u8 g_00ae1040[];
extern "C" void fn_0094627a(s32);
void fn_004c6e50();
struct T {
    void fn_0054a110();
};

void fn_004c6e30()
{
    ((T *)(u32)g_00ae1040)->fn_0054a110();
    fn_0094627a((u32)fn_004c6e50);
}
