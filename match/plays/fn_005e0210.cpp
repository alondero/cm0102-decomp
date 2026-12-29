#include "game.h"
extern "C" s32 g_00ae23a8;

s32 GermanyRules::describe_loan_restriction(s32 club, s32 person, char *out, s32 unused_value, s32 is_allowed)
{
    char out_2[100];
    if (is_allowed == 0) {
        s32 value = g_009cf314;
        s32 value_2 = *(s32 *)(person + 57);
        if (value_2 != 0) {
            s32 value_3 = *(s32 *)(value_2 + 83);
            if (value_3 != 0 && *(s32 *)value_3 != value) {
                return 1;
            }
        }
        if (out != 0) {
            get_nation_adjective((Nation *)(g_00ae23a8 + value * 290), out_2, 100, 2);
            if (club == *(s32 *)(person + 57)) {
                format_text(out, g_009cd5cc, 100, 100, out_2);
                return 0;
            }
            format_text(out, g_009cd574, 100, 100, out_2);
        }
        return 0;
    }
    return 1;
}
