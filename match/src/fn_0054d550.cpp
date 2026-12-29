#include "game.h"

s8 uses_alternate_word_form(s32 language, s16 case_number)
{
    if (language == 9) {
        s32 n = case_number; if (n >= 5 && n <= 6) {
            return 0;
        }
        return 1;
    }
    s8 result = language == 3;
    return result;
}
