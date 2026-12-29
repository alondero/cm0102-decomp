#include "game.h"
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

u32 NorCup::choose_nor_cup_entrants()
{
    u8 whole_frame[512];
    char *text;
    Club *last_club;
    Nation *nation;
    Club *other_club;
    Competition *division;
    Club *club;
    Competition *division_2;
    s32 entry_count = 0;
    s32 entry_offset = 0;
    s16 i = 0;
    this->team_count = 128;
    s32 entry_list = allocate(768);
    this->entry_records = entry_list;
    if (entry_list == 0) {
        REPORT_ERROR(nor_cup_source, 330);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            if (club->division == this->competition) {
                club->division = 0;
            }
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = *(s32 *)division_2;
                if ((division_id == NORWEGIAN_SECOND_DIVISION_GROUP_1 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_2 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_3 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_4 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_5 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_6 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_7 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_8 || division_id == NORWEGIAN_FIRST_DIVISION || division_id == NORWEGIAN_PREMIER_DIVISION) && entry_count < this->team_count && club->nation != 0 && here::fn_00945a60((s32)club->short_name, (u32)g_00a6973c) == 0) {
                    *(s32 *)(entry_offset + this->entry_records) = (s32)club;
                    if (*(s32 *)club->division == NORWEGIAN_PREMIER_DIVISION) {
                        *(s8 *)(entry_offset + this->entry_records + 4) = 1;
                    } else {
                        *(s8 *)(entry_offset + this->entry_records + 4) = 0;
                    }
                    entry_count++;
                    *(s8 *)(entry_offset + this->entry_records + 5) = 0;
                    entry_offset += 6;
                }
            }
            club++;
            i++;
        } while (i < club_count);
    } else {
        entry_count = 0;
    }
    other_club = clubs;
    s16 j = 0;
    if (club_count > 0) {
        s32 offset = entry_count * 6;
        do {
            if (entry_count >= this->team_count) {
                break;
            }
            if (other_club->nation != 0) {
                division = other_club->division;
                if (division != 0 && *(s32 *)division == NORWEGIAN_THIRD_DIVISION && here::fn_00945a60((s32)other_club->short_name, (u32)g_00a6973c) == 0) {
                    *(s32 *)(offset + this->entry_records) = (s32)other_club;
                    *(s8 *)(offset + this->entry_records + 4) = 0;
                    *(s8 *)(offset + this->entry_records + 5) = 0;
                    entry_count++;
                    offset += 6;
                }
            }
            j++;
            other_club++;
        } while (j < club_count);
    }
    last_club = clubs;
    s16 k = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 last_offset = entry_count * 6;
        do {
            if (entry_count >= this->team_count) {
                break;
            }
            nation = last_club->nation;
            if (nation != 0 && *(s32 *)nation == NORWAY && last_club->division == 0) {
                text = (char *)here::fn_00945a60((s32)last_club->short_name, (u32)g_00a6973c);
                if (text == 0) {
                    *(s32 *)(last_offset + this->entry_records) = (s32)last_club;
                    *(s8 *)(last_offset + this->entry_records + 4) = (s32)text;
                    entry_count++;
                    *(s8 *)(last_offset + this->entry_records + 5) = 0;
                    last_offset += 6;
                }
            }
            k++;
            last_club++;
        } while (k < club_count - nation_count * 2);
    }
    return entry_count == this->team_count;
}
