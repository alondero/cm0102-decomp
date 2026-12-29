#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 League::choose_oceania_entrants()
{
    struct Frame {
        s32 values[20];
        s32 values_2[20];
        s32 values_3[20];
        s32 values_4[20];
        s32 values_5[20];
        s32 values_6[20];
        u8 unused[512];
    } frame;
    Club *club;
    Club *club_2;
    Club **club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    Club **club_7;
    Club *club_8;
    s32 third_count;
    s32 fourth_count;
    Club *champion;
    s32 first_count;
    s32 second_count;
    Club *club_9;
    Nation *nation;
    Continent *continent;
    char *allocate_2;
    s32 other_count = 0;
    this->entrant_count = (char *)8;
    s32 island_count = 0;
    allocate_2 = (char *)allocate(32);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(oceania_club_champ_source, 775);
        return 0;
    }
    champion = get_latest_placed_club(&competitions[AUSTRALIAN_NATIONAL_SOCCER_LEAGUE], 0);
    club_9 = clubs;
    s32 i = 0;
    if (club_count - nation_count * 2 > 0) {
        third_count = 0;
        fourth_count = 0;
        first_count = 0;
        second_count = 0;
        do {
            nation = club_9->nation;
            if (nation != 0) {
                continent = nation->continent;
                if (continent != 0 && *(s32 *)continent == OCEANIA) {
                    s32 value = *(s32 *)nation;
                    if (value == NEW_ZEALAND && (s16)first_count < 20) {
                        frame.values[(s16)first_count++] = (s32)club_9;
                    } else if (value == AUSTRALIA && (s16)second_count < 20) {
                        frame.values_6[(s16)second_count++] = (s32)club_9;
                    } else if (value == TAHITI && (s16)third_count < 20) {
                        frame.values_3[(s16)third_count++] = (s32)club_9;
                    } else if (value == FIJI && (s16)fourth_count < 20) {
                        frame.values_2[(s16)fourth_count++] = (s32)club_9;
                    } else if (is_in_nation_group(nation) != 0 && (s16)other_count < 20) {
                        frame.values_4[(s16)other_count++] = (s32)club_9;
                    } else if (is_in_nation_group_database(club_9->nation) != 0 && (s16)island_count < 20) {
                        frame.values_5[(s16)island_count++] = (s32)club_9;
                    }
                }
            }
            i++;
            club_9++;
        } while (i < club_count - nation_count * 2);
    } else {
        third_count = 0;
        fourth_count = 0;
        first_count = 0;
        second_count = 0;
    }
    if (champion == 0) {
        here::fn_004afbd0((u32)frame.values_6, second_count, 1);
        champion = (Club *)frame.values_6[0];
    }
    here::fn_004afbd0((u32)frame.values, first_count, 1);
    if (random_below(2) != 0) {
        *(s32 *)this->entry_list = (s32)champion;
        *(s32 *)(this->entry_list + 16) = frame.values[0];
    } else {
        *(s32 *)(this->entry_list + 16) = (s32)champion;
        *(s32 *)this->entry_list = frame.values[0];
    }
    here::fn_004afbd0((u32)frame.values_2, fourth_count, 1);
    here::fn_004afbd0((u32)frame.values_3, third_count, 1);
    if (random_below(2) != 0) {
        *(s32 *)(this->entry_list + 4) = frame.values_2[0];
        *(s32 *)(this->entry_list + 20) = frame.values_3[0];
    } else {
        *(s32 *)(this->entry_list + 20) = frame.values_2[0];
        *(s32 *)(this->entry_list + 4) = frame.values_3[0];
    }
    here::fn_004afbd0((u32)frame.values_4, other_count, 2);
    s32 count = (s16)other_count;
    club_5 = 0;
    club_8 = 0;
    club_5 = 0;
    club_8 = 0;
    if (count > 0) {
        club_7 = (Club **)frame.values_4;
        do {
            if (club_8 == 0) {
                club_8 = *club_7;
            } else if (club_5 == 0) {
                club_6 = *club_7;
                if (club_6->nation != club_8->nation) {
                    club_5 = club_6;
                }
            }
            club_7++;
            count--;
        } while (count != 0);
    }
    if (random_below(2) != 0) {
        *(s32 *)(this->entry_list + 8) = (s32)club_8;
        *(s32 *)(this->entry_list + 24) = (s32)club_5;
    } else {
        *(s32 *)(this->entry_list + 24) = (s32)club_8;
        *(s32 *)(this->entry_list + 8) = (s32)club_5;
    }
    here::fn_004afbd0((u32)frame.values_5, island_count, 2);
    s32 count_2 = (s16)island_count;
    club = 0;
    club_4 = 0;
    club = 0;
    club_4 = 0;
    if (count_2 > 0) {
        club_3 = (Club **)frame.values_5;
        do {
            if (club_4 == 0) {
                club_4 = *club_3;
            } else if (club == 0) {
                club_2 = *club_3;
                if (club_2->nation != club_4->nation) {
                    club = club_2;
                }
            }
            club_3++;
            count_2--;
        } while (count_2 != 0);
    }
    if (random_below(2) != 0) {
        *(s32 *)(this->entry_list + 12) = (s32)club_4;
        *(s32 *)(this->entry_list + 28) = (s32)club;
        return 1;
    }
    *(s32 *)(this->entry_list + 28) = (s32)club_4;
    *(s32 *)(this->entry_list + 12) = (s32)club;
    return 1;
}
