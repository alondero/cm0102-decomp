#include "game.h"

u32 League::collect_super_cup_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Nation *nation;
    Club *clubs_4;
    Nation *nation_2;
    Club *club;
    Nation *nation_3;
    char *allocate_2;
    s32 added = 0;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_super_cup_source, 181);
        return -1;
    }
    club = clubs;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        nation_3 = club->nation;
        if (nation_3 != 0 && *(s32 *)nation_3 == REPUBLIC_OF_IRELAND && club->euro_flag == EUROPEAN_CHAMPIONS_CUP && added < this->team_count) {
            set_table_entry((s8)added++, club, 0, 0);
        }
        if (added == this->team_count) {
            break;
        }
    }
    clubs_4 = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, clubs_4 = clubs_4 + 1) {
        nation_2 = clubs_4->nation;
        if (nation_2 != 0 && *(s32 *)nation_2 == REPUBLIC_OF_IRELAND && clubs_4->euro_flag == UEFA_CUP && added < this->team_count) {
            set_table_entry((s8)added++, clubs_4, 0, 0);
        }
        if (added == this->team_count) {
            break;
        }
    }
    clubs_3 = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, clubs_3 = clubs_3 + 1) {
        nation = clubs_3->nation;
        if (nation != 0 && *(s32 *)nation == REPUBLIC_OF_IRELAND && clubs_3->euro_flag == INTER_TOTO_CUP && added < this->team_count) {
            set_table_entry((s8)added++, clubs_3, 0, 0);
        }
        if (added == this->team_count) {
            break;
        }
    }
    clubs_2 = clubs;
    for (s16 k = 0; k < club_count - nation_count * 2; k = k + 1, clubs_2 = clubs_2 + 1) {
        if (added >= this->team_count) {
            break;
        }
        division = clubs_2->division;
        if (division != 0 && *(s32 *)division == IRISH_PREMIER_DIVISION) {
            set_table_entry((s8)added++, clubs_2, 0, 0);
        }
    }
    return added == this->team_count;
}
