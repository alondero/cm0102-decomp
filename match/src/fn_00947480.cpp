#include "game.h"
#pragma optimize("s", on)

extern "C" char *fn_00947480(char *text)
{
    char **environment_table_2;
    char *text_2;
    char *text_3;
    environment_table_2 = (char **)environment_table;
    if (g_00de462c != 0) {
        if (environment_table_2 == 0) {
            if (wide_environment_table == (s32)environment_table_2 || fn_0094df1d() != 0) {
                return 0;
            }
            environment_table_2 = (char **)environment_table;
            if (environment_table_2 == 0) {
                return 0;
            }
        }
        if (text != 0) {
            u32 value = fn_009488e0(text);
            while (1) {
                text_3 = *environment_table_2;
                if (text_3 == 0) {
                    break;
                }
                if (fn_009488e0(text_3) > value) {
                    text_2 = *environment_table_2;
                    if (*(s8 *)((s32)text_2 + value) == 61 && fn_0094dede(text_2, text, value) == 0) {
                        return (char *)((s32)*environment_table_2 + value + 1);
                    }
                }
                environment_table_2++;
            }
        }
    }
    return 0;
}
