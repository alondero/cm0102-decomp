#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::collect_cup_entrants_ita_c_cup()
{
    u8 whole_frame[512];
    Club *club;
    char *entry_list;
    Club *club_2;
    Competition *last_division;
    Club *club_3;
    Club *club_4;
    Competition *division;
    Nation *nation;
    char *allocate_2;
    s32 value = 0;
    s32 added = 0;
    this->entrant_count = (char *)90;
    allocate_2 = (char *)allocate(360);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_c_cup_source, 802);
        return 0;
    }
    club_4 = clubs;
    for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club_4 = club_4 + 1) {
        nation = club_4->nation;
        if (nation != 0 && *(s32 *)nation == ITALY) {
            division = club_4->division;
            if (division != 0) {
                s32 value_2 = *(s32 *)division;
                if (value_2 == ITALIAN_SERIE_C1_A || value_2 == ITALIAN_SERIE_C1_B || value_2 == ITALIAN_SERIE_C2_A || value_2 == ITALIAN_SERIE_C2_B || value_2 == ITALIAN_SERIE_C2_C) {
                    added++;
                    ((s32 *)this->entry_list)[added - 1] = (s32)club_4;
                    if (added == (s32)this->entrant_count) {
                        break;
                    }
                }
            }
        }
    }
    s32 swap_slot = 80;
    do {
        entry_list = this->entry_list;
        club_2 = (Club *)*(s32 *)((s32)entry_list + value);
        last_division = club_2->last_division;
        if (last_division != 0 && *(s32 *)last_division == ITALIAN_SERIE_B) {
            s32 value_3 = swap_slot + 1;
            s32 value_4 = (s32)entry_list + (s16)swap_slot * 4;
            club_3 = (Club *)*(s32 *)value_4;
            *(s32 *)value_4 = (s32)club_2;
            *(s32 *)((s32)this->entry_list + value) = (s32)club_3;
            if ((s16)value_3 < (s32)this->entrant_count) {
                swap_slot = value_3;
            } else {
                break;
            }
        } else if (last_division != 0) {
            s32 value_5 = *(s32 *)last_division;
            if (value_5 == ITALIAN_SERIE_C1_A || value_5 == ITALIAN_SERIE_C1_B) {
                s8 last_position = club_2->last_position;
                if (last_position == 3 || last_position == 4 || last_position == 5) {
                    s32 entrant_count = swap_slot + 1;
                    s32 value_6 = (s32)entry_list + (s16)swap_slot * 4;
                    club = (Club *)*(s32 *)value_6;
                    *(s32 *)value_6 = (s32)club_2;
                    *(s32 *)((s32)this->entry_list + value) = (s32)club;
                    swap_slot = entrant_count;
                    if ((s16)entrant_count >= (s32)this->entrant_count) {
                        break;
                    }
                }
            }
        }
        value += 4;
    } while (value < 320);
    shuffle_pointers(this->entry_list, 80);
    here::fn_00945333((s32)this->entry_list, 80, 4, (u32)compare_clubs_by_latitude_database);
    s32 index_1 = 0;
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    return 1;
}
