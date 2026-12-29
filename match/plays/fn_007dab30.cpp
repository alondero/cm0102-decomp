#include "game.h"

char *Printouts::read_quoted_field_rb_argentina(char *line, s32 out)
{
    s32 length = 0;
    s32 index = 0;
    s8 in_quotes = 0;
    while (1) {
        s8 letter = *(s8 *)(index + (s32)line);
        index++;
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
            if (length <= 97) {
                if (in_quotes != 0) {
                    *(s8 *)(length + out) = letter;
                    length++;
                }
            } else {
                break;
            }
        }
    }
    *(s8 *)(length + out) = 0;
    return (char *)(index + (s32)line + 1);
}
