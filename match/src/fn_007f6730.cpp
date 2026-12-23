#include "match.h"

extern "C" u8 g_00b74438[];
extern "C" void fn_0094627a(s32);
void fn_007f6750();
struct T {
    void fn_0068d020();
};

void fn_007f6730()
{
    ((T *)(u32)g_00b74438)->fn_0068d020();
    fn_0094627a((u32)fn_007f6750);
}
