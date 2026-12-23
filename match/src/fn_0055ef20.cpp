#include "match.h"

extern "C" u8 g_00ae2908[];
extern "C" void fn_0094627a(s32);
void fn_0055ef40();
struct T {
    void fn_0077b630(s32);
};

void fn_0055ef20()
{
    ((T *)(u32)g_00ae2908)->fn_0077b630(3072);
    fn_0094627a((u32)fn_0055ef40);
}
