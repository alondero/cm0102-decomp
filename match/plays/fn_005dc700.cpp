#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 GerLgeCup::select_league_cup_entrants()
{
    struct Frame {
        s32 values[6];
        u8 unused[512];
    } frame;
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    Club *club;
    Club **club_2;
    char *result;
    s32 value_4;
    Club *clubs_2;
    s32 value_5;
    s32 *pointer;
    Competition *top_division;
    Competition *competitions_2;
    s32 value_6;
    Nation *nation;
    s16 found_count;
    s16 value_7;
    s32 club_count_2;
    s32 index;
    Club *club_3;
    s8 last_position;
    *(s16 *)(self + 62) = 6;
    competitions_2 = competitions;
    value_6 = GERMAN_FIRST_DIVISION * 107;
    memset(frame.values, 0, 24);
    club_count_2 = club_count;
    club_3 = clubs;
    top_division = (Competition *)(value_6 + (s32)competitions_2);
    index = 0;
    if (club_count_2 > 0) {
        found_count = 0;
        do {
            value_7 = 6;
            if (found_count >= 6) {
                goto L8_l;
            }
            if (club_3->last_division == top_division) {
                last_position = club_3->last_position;
                if (last_position < 7 && last_position > 0) {
                    found_count = found_count + 1;
                    frame.values[last_position - 1] = (s32)club_3;
                }
            }
            index = index + 1;
            club_3 = club_3 + 1;
        } while (index < club_count_2);
        value_7 = 6;
    L8_l:;
        ;
        if (found_count == value_7) {
            goto L22_l;
        }
    } else {
        found_count = 0;
    }
    {
        char file_name[256];
        char file_type[256];
        split_path(ger_lge_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 285);
        value_4 = 0;
        show_message(error_title, message_text, 0);
        clubs_2 = clubs;
        left_button_down = 0;
    }
    if (club_count > 0) {
        do {
            if (found_count >= 6) {
                break;
            }
            nation = clubs_2->nation;
            if (nation != 0 && *(s32 *)nation == GERMANY && clubs_2->last_division == top_division && clubs_2->last_position > 6) {
                value_5 = 0;
                pointer = frame.values;
                while (value_5 < 6) {
                    if (*pointer == 0) {
                        frame.values[value_5] = (s32)clubs_2;
                        break;
                    }
                    value_5 = value_5 + 1;
                    pointer = pointer + 1;
                }
                found_count = found_count + 1;
            }
            value_4 = value_4 + 1;
            clubs_2 = clubs_2 + 1;
        } while (value_4 < club_count);
    }
L22_l:;
    ;
    result = (char *)allocate_zeroed(*(s16 *)(self + 62), 6);
    *(s32 *)(self + 167) = (s32)result;
    if (result == 0) {
        REPORT_ERROR(ger_lge_cup_source, 317);
        return -1;
    }
    *(s32 *)(*(s32 *)(self + 167) + 30) = (s32)get_latest_placed_club(&competitions[GERMAN_CUP], 0);
    if (*(s32 *)(*(s32 *)(self + 167) + 30) == 0) {
        REPORT_ERROR(ger_lge_cup_source, 326);
        return 0;
    }
    value_2 = 24;
    do {
        value_3 = 0;
        club_2 = (Club **)frame.values;
        while (value_3 < 6) {
            club = *club_2;
            if (club != 0 && (s32)club != *(s32 *)(*(s32 *)(self + 167) + 30)) {
                *(s32 *)(*(s32 *)(self + 167) + value_2) = frame.values[value_3];
                frame.values[value_3] = 0;
                break;
            }
            value_3 = value_3 + 1;
            club_2 = club_2 + 1;
        }
        value_2 = value_2 - 6;
    } while (value_2 >= 0);
    value = 0;
    do {
        *(s8 *)(*(s32 *)(self + 167) + value + 4) = 0;
        *(s8 *)(*(s32 *)(self + 167) + value + 5) = 0;
        if (value >= 24) {
            *(s8 *)(*(s32 *)(self + 167) + value + 4) = 1;
        }
        value = value + 6;
    } while (value < 36);
    return 1;
}
