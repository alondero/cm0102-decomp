#include "game.h"

s32 compare_text_descending(s32 left, s32 right)
{
    char *text;
    char *text_2;
    text = (char *)*(s32 *)right;
    text_2 = (char *)*(s32 *)left;
    return strcmp(text_2, text);
}
