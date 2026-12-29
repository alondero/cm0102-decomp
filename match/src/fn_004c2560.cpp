#include "game.h"
extern "C" u8 g_00adadfc[];
namespace here {
    void fn_004afbd0(s32, s16, s32);
}

u32 League::pick_competition_entrants()
{
    Club *club[12];
    Club *club_2[30];
    Club *club_3[30];
    Club *club_4[30];
    Club *club_5[30];
    char unused[256];
    char unused_2[256];
    Club *club_6;
    Competition *division;
    Nation *nation;
    char *allocate_2;
    s8 count = 0;
    this->entrant_count = (char *)16;
    u8 count_2 = 0;
    u8 count_3 = 0;
    s32 other_comp = ((s32 *)*(s32 *)g_00adadfc)[US_OPEN_CUP];
    u8 count_4 = 0;
    u8 count_5 = 0;
    allocate_2 = (char *)allocate(64);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(con_merc_cup_source, 610);
        return 0;
    }
    s32 index = 0;
    club_6 = clubs;
    if (club_count > 0) {
        while (1) {
            if (is_human_club(club_6) == 0) {
                nation = club_6->nation;
                if (nation != 0) {
                    s32 value = *(s32 *)nation;
                    if (value == MEXICO) {
                        if (count_2 < 30) {
                            club_3[count_2] = club_6;
                            count_2++;
                        }
                    } else {
                        if (value == COLOMBIA) {
                            if (count_3 < 30) {
                                club_2[count_3++] = club_6;
                            }
                        } else {
                            if (value == PERU) {
                                if (count_4 < 30) {
                                    club_4[count_4++] = club_6;
                                }
                            } else {
                                if (value == BOLIVIA) {
                                    if (count_5 < 30) {
                                        club_5[count_5] = club_6;
                                        count_5++;
                                    }
                                } else {
                                    division = club_6->division;
                                    if (division != 0 && *(s32 *)division == AMERICAN_MAJOR_LEAGUE && count < 12) {
                                        club[count++] = club_6;
                                    }
                                }
                            }
                        }
                    }
                }
                index++;
                club_6++;
                if (index >= club_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    here::fn_004afbd0((u32)club_3, count_2, 4);
    here::fn_004afbd0((u32)club_2, count_3, 5);
    here::fn_004afbd0((u32)club_4, count_4, 3);
    here::fn_004afbd0((u32)club_5, count_5, 2);
    here::fn_004afbd0((u32)club, count, 2);
    *(s32 *)(this->entry_list + 8) = (s32)club_3[0];
    *(s32 *)(this->entry_list + 12) = (s32)club_3[1];
    *(s32 *)(this->entry_list + 16) = (s32)club_3[2];
    *(s32 *)(this->entry_list + 20) = (s32)club_3[3];
    *(s32 *)(this->entry_list + 24) = (s32)club_2[0];
    *(s32 *)(this->entry_list + 28) = (s32)club_2[1];
    *(s32 *)(this->entry_list + 32) = (s32)club_2[2];
    *(s32 *)(this->entry_list + 36) = (s32)club_2[3];
    *(s32 *)(this->entry_list + 40) = (s32)club_2[4];
    *(s32 *)(this->entry_list + 44) = (s32)club_4[0];
    *(s32 *)(this->entry_list + 48) = (s32)club_4[1];
    *(s32 *)(this->entry_list + 52) = (s32)club_4[2];
    *(s32 *)(this->entry_list + 56) = (s32)club_5[0];
    *(s32 *)(this->entry_list + 60) = (s32)club_5[1];
    if (other_comp == 0) {
        *(s32 *)this->entry_list = (s32)club[0];
        *(s32 *)(this->entry_list + 4) = (s32)club[1];
    } else {
        *(s32 *)this->entry_list = (s32)get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 0);
        *(s32 *)(this->entry_list + 4) = (s32)get_latest_placed_club((Competition *)*(s32 *)(other_comp + 4), 0);
        if (*(s32 *)this->entry_list == *(s32 *)(this->entry_list + 4)) {
            *(s32 *)this->entry_list = (s32)get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 1);
        }
    }
    shuffle_pointers(this->entry_list, 16);
    return 1;
}
