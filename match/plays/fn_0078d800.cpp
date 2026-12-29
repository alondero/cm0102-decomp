#include "game.h"

u32 League::fill_group_slots()
{
    u8 whole_frame[512];
    Club *other_club;
    char *entry_list;
    Nation *nation;
    Club *club;
    s8 first_slot;
    char *entry_list_2;
    s8 end_slot;
    Competition *division;
    Nation *nation_2;
    char *slots;
    this->entrant_count = (char *)20;
    slots = (char *)allocate_zeroed(4, 20);
    this->entry_list = slots;
    if (slots == 0) {
        REPORT_ERROR(nir_lge_cup_source, 691);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        nation_2 = club->nation;
        if (nation_2 != 0 && *(s32 *)nation_2 == NORTHERN_IRELAND) {
            division = club->reserve_division;
            if (division != 0) {
                s32 division_id = *(s32 *)division;
                if (division_id != 0) {
                    if (division_id == NORTHERN_IRISH_GROUP_A) {
                        first_slot = 0;
                        end_slot = 5;
                    } else if (division_id == NORTHERN_IRISH_GROUP_B) {
                        first_slot = 5;
                        end_slot = 10;
                    } else if (division_id == NORTHERN_IRISH_GROUP_C) {
                        first_slot = 10;
                        end_slot = 15;
                    } else if (division_id == NORTHERN_IRISH_GROUP_D) {
                        first_slot = 15;
                        end_slot = 20;
                    } else {
                        continue;
                    }
                    s16 slot = first_slot;
                    if (slot < end_slot) {
                        entry_list_2 = this->entry_list;
                        do {
                            if (((s32 *)entry_list_2)[slot] == 0) {
                                ((s32 *)entry_list_2)[slot] = (s32)club;
                                break;
                            }
                            slot++;
                        } while (slot < end_slot);
                    }
                }
            }
        }
    }
    other_club = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, other_club = other_club + 1) {
        nation = other_club->nation;
        if (nation != 0 && *(s32 *)nation == NORTHERN_IRELAND && other_club->reserve_division == 0) {
            entry_list = this->entry_list;
            s16 k = 0;
            while (k < 20) {
                if (((s32 *)entry_list)[k] == 0) {
                    ((s32 *)entry_list)[k] = (s32)other_club;
                    break;
                }
                k++;
            }
        }
    }
    return 1;
}
