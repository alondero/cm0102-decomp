#include "game.h"
extern "C" __declspec(dllimport) void __stdcall SetEnvironmentVariableA(s32, s32);
namespace here {
    void fn_0094c3a0(s32, s32) throw();
}

extern "C" u32 fn_009519fe(char *text, s32 value)
{
    char *allocate_2;
    s32 value_2;
    char *text_2;
    s8 value_3;
    s32 value_4;
    char **environment_table_2;
    s32 count;
    char **environment_table_3;
    s32 *count_2;
    s32 allocate_3;
    s32 allocate_4;
    s32 result;
    s32 environment_table_4;
    if (text != 0) {
        text_2 = (char *)fn_00951300((u8 *)text, 61);
        if (text_2 != 0 && text != text_2) {
            environment_table_4 = environment_table;
            value_3 = text_2[1];
            if (environment_table_4 == g_00de2fb8) {
                environment_table_4 = fn_00951bdd(environment_table_4);
                environment_table = environment_table_4;
            }
            if (environment_table_4 == 0) {
                if (value != 0 && wide_environment_table != 0) {
                    if (fn_0094df1d() != 0) {
                        goto L9_l;
                    }
                } else if (value_3 != 0) {
                    allocate_4 = allocate(4);
                    environment_table = allocate_4;
                    if (allocate_4 == 0) {
                        goto L9_l;
                    }
                    *(s32 *)allocate_4 = 0;
                    if (wide_environment_table == 0) {
                        allocate_3 = allocate(4);
                        wide_environment_table = allocate_3;
                        if (allocate_3 == 0) {
                            goto L9_l;
                        }
                        *(s32 *)allocate_3 = 0;
                    }
                } else {
                    goto L34_l;
                }
            }
            environment_table_3 = (char **)environment_table;
            count = fn_00951b85(text, (s32)text_2 - (s32)text);
            if (count >= 0 && *environment_table_3 != 0) {
                if (value_3 == 0) {
                    count_2 = (s32 *)&environment_table_3[count];
                    free_memory((s32)environment_table_3[count]);
                    while (1) {
                        if (*count_2 != 0) {
                            count++;
                            *count_2 = count_2[1];
                            count_2++;
                        } else {
                            break;
                        }
                    }
                    environment_table_2 = (char **)fn_00945667((s32)environment_table_3, count * 4);
                    if (environment_table_2 != 0) {
                    } else {
                        goto L31_l;
                    }
                } else {
                    environment_table_3[count] = text;
                    goto L31_l;
                }
            } else if (value_3 != 0) {
                if (count < 0) {
                    count = -count;
                }
                environment_table_2 = (char **)fn_00945667((s32)environment_table_3, count * 4 + 8);
                if (environment_table_2 == 0) {
                    goto L9_l;
                }
                environment_table_2[count] = text;
                environment_table_2[count + 1] = 0;
            } else {
                goto L34_l;
            }
            environment_table = (s32)environment_table_2;
        L31_l:;
            ;
            if (value != 0) {
                value_4 = fn_009488e0(text) + 1;
                allocate_2 = (char *)allocate(value_4 + 1);
                if (allocate_2 != 0) {
                    here::fn_0094c3a0((s32)allocate_2, (s32)text);
                    value_2 = (s32)allocate_2 + (s32)text_2 - (s32)text;
                    *(s8 *)value_2 = 0;
                    SetEnvironmentVariableA((s32)allocate_2, ~(value_3 == 0 ? -1 : 0) & value_2 + 1);
                    free_memory((s32)allocate_2);
                }
            }
        L34_l:;
            ;
            result = 0;
            return result;
        }
    }
L9_l:;
    ;
    result = -1;
    return result;
}
