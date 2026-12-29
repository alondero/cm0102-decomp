#include "game.h"

void replace_word_form_league(char *word, s8 form)
{
    for (s32 i = 0; *(s8 *)((s32 *)g_009eb7ac)[i] != 0; i += 4) {
        if (strcmp((char *)(s8 *)((s32 *)g_009eb7ac)[i], word) == 0) {
            char *v;
            if (form == 1) {
                v = (char *)((s32 *)g_009eb7b0)[i];
            } else if (form == 2) {
                v = (char *)((s32 *)g_009eb7b4)[i];
            } else if (form == 3) {
                v = (char *)((s32 *)g_009eb7b8)[i];
            } else {
                return;
            }
            strcpy(word, v);
            return;
        }
    }
}
