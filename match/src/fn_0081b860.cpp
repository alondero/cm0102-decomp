#include "match.h"

extern "C" u8 g_00dd70a0[];
extern "C" void fn_0094627a(s32);
void fn_0081b880();
struct T {
    void fn_0054a110();
};

void fn_0081b860()
{
    ((T *)(u32)g_00dd70a0)->fn_0054a110();
    fn_0094627a((u32)fn_0081b880);
}
