#include "game.h"
#pragma optimize("s", on)
namespace here {
    void fn_0094c3a0(s32, s32) throw();
}

extern "C" void fn_0094e673()
{
    char **allocate_2;
    char *text;
    char *allocate_3;
    char *text_2;
    if (is_termination_done == 0) {
        fn_00948835();
    }
    text_2 = g_00de2ff8;
    s32 count = 0;
    while (1) {
        s8 value = *text_2;
        if (value == 0) {
            break;
        }
        if (value != 61) {
            count++;
        }
        text_2 = (char *)((s32)text_2 + fn_009488e0(text_2) + 1);
    }
    allocate_2 = (char **)allocate(count * 4 + 4);
    environment_table = (s32)allocate_2;
    if (allocate_2 == 0) {
        fn_00947b09(9);
    }
    text = g_00de2ff8;
    if (*text != 0) {
        do {
            s32 value_2 = fn_009488e0(text) + 1;
            if (*text != 61) {
                allocate_3 = (char *)allocate(value_2);
                *allocate_2 = allocate_3;
                if (allocate_3 == 0) {
                    fn_00947b09(9);
                }
                here::fn_0094c3a0((s32)*allocate_2, (s32)text);
                allocate_2++;
            }
            text = (char *)((s32)text + value_2);
        } while (*text != 0);
    }
    free_memory((s32)g_00de2ff8);
    g_00de2ff8 = 0;
    *allocate_2 = 0;
    g_00de462c = 1;
}
