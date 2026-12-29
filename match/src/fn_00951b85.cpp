#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00951b85(char *text, s32 value)
{
    char **environment_table_2;
    char *text_2;
    environment_table_2 = (char **)environment_table;
    text_2 = *environment_table_2;
    while (text_2 != 0) {
        if (fn_0094dede(text, text_2, value) == 0) {
            s8 value_2 = *(s8 *)((s32)*environment_table_2 + value);
            if (value_2 == 61 || value_2 == 0) {
                return (s32)environment_table_2 - environment_table >> 2;
            }
        }
        text_2 = environment_table_2[1];
        environment_table_2++;
    }
    return -((s32)environment_table_2 - environment_table >> 2);
}
