#include "match.h"

extern "C" u8 g_00ae28f8[];
extern "C" void fn_0094627a(s32);
void fn_0055ef10();
struct T {
    void fn_0077b630(s32);
};

void fn_0055eef0()
{
    ((T *)(u32)g_00ae28f8)->fn_0077b630(0xc350);
    fn_0094627a((u32)fn_0055ef10);
}
