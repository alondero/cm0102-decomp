#include "game.h"

s8 get_language_word_form(u8 grammatical_form)
{
    if (get_current_language() != 9 && get_current_language() != 3) {
        if (get_current_language() == 5) {
            return 2;
        }
        if (get_current_language() == 4) {
            if (grammatical_form > 1) {
                if (grammatical_form == 2) {
                    return 3;
                }
            } else {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
