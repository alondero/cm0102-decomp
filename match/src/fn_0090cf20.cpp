#include "game.h"

void copy_shortened_name(char *source, char *target)
{
    char *output;
    s8 *input;
    s32 length = strlen(source);
    if (length < 256) {
        strcpy(target, source);
        return;
    }
    s8 character = *source;
    s32 copied = 0;
    output = target;
    input = (s8 *)(source + 1);
    while (character != 0) {
        if (character != 32) {
            if (copied == 255) {
                *output = 0;
                fn_009466d0(target + 247, (char *)(length + (s32)source - 8), 8);
                target[255] = 0;
                return;
            }
            *output = character;
            output++;
            copied++;
        }
        character = *input;
        input++;
    }
    *(s8 *)(copied + (s32)target) = 0;
}
