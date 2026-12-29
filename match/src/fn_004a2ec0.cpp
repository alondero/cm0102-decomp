#include "game.h"

float CompStats::get_club_record_stat(char *record, s8 stat)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 i;
    s32 result_2;
    s32 j;
    s32 result_3;
    s32 k;
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2305);
        return 0.0f;
    }
    switch (stat) {
    case 1:
        return (float)*(u8 *)(record + 4);
    case 2:
        if (*(u8 *)(record + 5) > 0) {
            return (float)*(s32 *)(record + 6) / (float)*(u8 *)(record + 5);
        }
        return 0.0f;
    case 3:
        result_3 = 0;
        for (k = 0; k < 5; k++) {
            result_3 += *(s8 *)((s32)record + k + 10);
        }
        return (float)result_3;
    case 4:
        result_2 = 0;
        for (j = 0; j < 5; j++) {
            result_2 += *(s8 *)((s32)record + j + 15);
        }
        return (float)result_2;
    case 5:
        result = 0;
        for (i = 0; i < 5; i++) {
            result += *(s8 *)((s32)record + i + 20);
        }
        return (float)result;
    case 6:
        return (float)*(s32 *)(record + 25);
    case 7:
        return (float)*(s32 *)(record + 45);
    case 8:
        return (float)*(s32 *)(record + 65);
    case 9:
        return (float)*(s32 *)(record + 85);
    case 10:
        return (float)*(u8 *)(record + 105);
    case 11:
        return (float)*(u8 *)(record + 106);
    case 12:
        return (float)*(u8 *)(record + 107);
    case 13:
        return (float)*(u8 *)(record + 109);
    case 14:
        return (float)*(u8 *)(record + 110);
    case 15:
        return (float)*(u8 *)(record + 111);
    case 16:
        return (float)*(u8 *)(record + 112);
    case 17:
        return (float)*(u8 *)(record + 113);
    case 18:
        return (float)*(u8 *)(record + 114);
    case 19:
        return (float)*(u8 *)(record + 115);
    default:
        REPORT_ERROR(comp_stats_source, 2465);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}
