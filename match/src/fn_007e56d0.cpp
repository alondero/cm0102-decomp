#include "game.h"

s8 get_match_result_kind(s32 record)
{
    char unused[256];
    char unused_2[256];
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 602);
        return 0;
    }
    if (*(s8 *)(record + 25) > *(s8 *)(record + 26)) {
        return 3;
    }
    if (*(s8 *)(record + 25) == *(s8 *)(record + 26) && *(s8 *)(record + 25) > 0) {
        return 2;
    }
    if (*(s8 *)(record + 25) == *(s8 *)(record + 26)) {
        return 1;
    }
    return -3;
}
