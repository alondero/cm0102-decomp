#include "game.h"

void expand_to_wide_text(s32 out, char *text)
{
    s32 out_index = 0;
    s32 length = strlen(text);
    for (s32 index = 0; index < length; index++) {
        s32 value = ((u8 *)text)[index];
        s32 value_2 = value;
        if (value == 35 && index < length - 5 && *(s8 *)(index + (s32)text + 5) == 35) {
            if (fn_00947063(*(s8 *)(index + (s32)text + 1)) != 0 && fn_00947063(*(s8 *)(index + (s32)text + 2)) != 0 && fn_00947063(*(s8 *)(index + (s32)text + 3)) != 0 && fn_00947063(*(s8 *)(index + (s32)text + 4)) != 0 && fn_00946fd8((char *)((s32)text + index), g_009cda78, &value_2) == 1) {
                index += 5;
            }
        }
        ((s16 *)out)[out_index] = *(s16 *)&value_2;
        out_index++;
    }
    ((s16 *)out)[out_index] = 0;
}
