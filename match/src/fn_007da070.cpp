#include "game.h"

char *pad_to_width(char *result, u32 width)
{
    char unused[256];
    char unused_2[256];
    if (result == 0 || width < 1) {
        REPORT_ERROR(printouts_source, 1600);
        return 0;
    }
    u32 length = strlen(result);
    if (length < width) {
        do {
            *(s8 *)(length + (s32)result) = 32;
            length++;
            *(s8 *)(length + (s32)result) = 0;
        } while (length < width);
        return result;
    }
    *(s8 *)((s32)result + width) = 0;
    return result;
}
