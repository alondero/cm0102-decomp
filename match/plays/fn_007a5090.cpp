#include "game.h"

char *read_quoted_field(char *text, s32 out_field)
{
    s32 length = 0;
    s32 pos = 0;
    s8 in_quotes = 0;
    while (1) {
        s8 letter = *(s8 *)(pos + (s32)text);
        pos++;
        if (letter == 34) {
            if (in_quotes == 0) {
                in_quotes = 1;
            } else {
                break;
            }
        } else if (letter != 32 && letter != 13 || length != 0) {
            if (letter == 10) {
                if (length == 0) {
                    continue;
                }
            } else if (letter == 0) {
                break;
            }
            if (in_quotes != 0) {
                *(s8 *)(length + out_field) = letter;
                length++;
            }
        }
    }
    *(s8 *)(length + out_field) = 0;
    return (char *)(pos + (s32)text + 1);
}
