#include "game.h"
#pragma optimize("s", on)
typedef void (*F)();
typedef void (__stdcall *X)(s32);
extern "C" __declspec(noreturn) void (*g_00ad6c40)(s32);
extern "C" X g_00967164;

extern "C" void fn_00947b09(s32 code)
{
    if (error_output_mode == 1) {
        fn_0094eaab();
    }
    fn_0094eae4(code);
    g_00ad6c40(255);
}
