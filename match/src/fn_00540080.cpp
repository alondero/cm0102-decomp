#include "game.h"

s32 compare_records_by_name(s32 left, s32 right)
{
    char second[2000];
    char first[2000];
    char *text;
    char *text_2;
    s32 value = *(s32 *)left;
    s32 value_2 = *(s32 *)right;
    first[0] = 0;
    if (value != 0) {
        text_2 = (char *)(value + 56);
        if (text_2 != 0) {
            strcpy(first, text_2);
        }
    }
    second[0] = 0;
    if (value_2 != 0) {
        text = (char *)(value_2 + 56);
        if (text != 0) {
            strcpy(second, text);
        }
    }
    return compare_text_folded(first, second, 1, 0);
}
