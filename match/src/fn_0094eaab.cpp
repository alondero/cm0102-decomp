#include "game.h"
#pragma optimize("s", on)

extern "C" void fn_0094eaab()
{
    s32 error_output_mode_2 = error_output_mode;
    if (error_output_mode_2 == 1 || error_output_mode_2 == 0 && application_type == 1) {
        fn_0094eae4(252);
        s32 value = g_00de3254;
        if (value != 0) {
            ((void (*)())value)();
        }
        fn_0094eae4(255);
    }
}
