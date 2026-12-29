#include "game.h"

void replace_word_form(char *word, s8 form)
{
    for (s32 i = 0; *(s8 *)((s32 *)word_form_table)[i] != 0; i += 4) {
        if (strcmp((char *)(s8 *)((s32 *)word_form_table)[i], word) == 0) {
            char *v;
            if (form == 1) {
                v = (char *)((s32 *)g_009eb32c)[i];
            } else if (form == 2) {
                v = (char *)((s32 *)g_009eb330)[i];
            } else if (form == 3) {
                v = (char *)((s32 *)g_009eb334)[i];
            } else {
                return;
            }
            strcpy(word, v);
            return;
        }
    }
}
