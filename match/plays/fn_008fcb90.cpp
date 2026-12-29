#include "game.h"
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 TurCup::set_up_teams()
{
    struct Frame {
        s32 values[25];
        char text[20];
        s32 values_2[50];
        u8 unused[512];
    } frame;
    Club *club;
    Competition *division;
    s16 second_count = 0;
    s16 value = 0;
    s16 first_count = 0;
    s16 value_2 = 0;
    s32 other_count = 0;
    this->team_count = 64;
    s32 allocate_2 = allocate(384);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(tur_cup_source, 322);
        return -1;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i++) {
        division = club->division;
        if (division != 0 && first_count < 30 && *(s32 *)division == TURKISH_2_DIVISION_CATEGORY_B) {
            frame.values[first_count++] = (s32)club;
        } else if (division != 0) {
            if (*(s32 *)division == TURKISH_2_DIVISION_CATEGORY_A && second_count < 20) {
                frame.values_2[second_count++] = (s32)club;
            } else if (division != 0 && *(s32 *)division == TURKISH_PREMIER_DIVISION) {
                other_count++;
                *(s32 *)(this->entry_records + this->team_count * 6 - other_count * 6) = (s32)club;
                *(s8 *)(this->entry_records + this->team_count * 6 - other_count * 6 + 5) = 0;
                *(s8 *)(this->entry_records + this->team_count * 6 - other_count * 6 + 4) = 1;
            }
        }
        club++;
        value = second_count;
        value_2 = first_count;
    }
    here::fn_00945333((u32)frame.values, value_2, 4, (u32)compare_clubs_by_last_finish);
    s32 value_3 = 0;
    s32 count = 26;
    s32 value_4 = (u32)frame.text;
    do {
        s32 value_5 = value_4 - 4;
        *(s32 *)(value_3 + this->entry_records) = *(s32 *)value_4;
        *(s8 *)(value_3 + this->entry_records + 5) = 0;
        *(s8 *)(value_3 + this->entry_records + 4) = 1;
        value_3 += 6;
        count--;
        value_4 = value_5;
    } while (count != 0);
    s32 count_2 = value;
    s32 value_6 = count_2 - 1;
    if (value_6 >= 0) {
        s32 value_7 = (s32)&frame.values_2[value_6];
        s32 value_8 = 156;
        do {
            s32 value_9 = value_7 - 4;
            *(s32 *)(value_8 + this->entry_records) = *(s32 *)value_7;
            *(s8 *)(value_8 + this->entry_records + 5) = 0;
            *(s8 *)(value_8 + this->entry_records + 4) = 1;
            value_8 += 6;
            count_2--;
            value_7 = value_9;
        } while (count_2 != 0);
    }
    return 1;
}
