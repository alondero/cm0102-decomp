#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

Stadium *StadiumObject::find_stadium(s32 choice, s32 continent, Nation *nation, Date *date, Club *home_club, s32 away_club, Preferences *fixture)
{
    s32 values[4];
    s32 *entry;
    s32 previous;
    s32 best_entry;
    s32 best_score;
    s32 score;
    s16 tried;
    s32 rotate_flag;
    s32 comparator;
    Stadium *stadium;
    s32 none;
    s8 sort_order;
    tried = 0;
    if (nation != 0) {
        if (this->sort_order != 1) {
            here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_nation_capacity);
            this->sort_order = 1;
        }
        comparator = (u32)compare_by_nation_capacity;
        values[0] = nation->id;
        values[3] = 0;
    } else {
        sort_order = this->sort_order;
        if (continent != 0) {
            if (sort_order != 2) {
                here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_continent_capacity);
                this->sort_order = 2;
            }
            comparator = (u32)compare_by_continent_capacity;
            values[1] = *(s32 *)continent;
            values[3] = 0;
        } else {
            if (sort_order != 3) {
                here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_capacity);
                this->sort_order = 3;
            }
            entry = (s32 *)this->stadium_entries;
            goto L17_l;
        }
    }
    entry = (s32 *)here::fn_00946464((u32)values, (s32)this->stadium_entries, this->entry_count, 16, comparator);
    none = 0;
    if (entry != 0) {
        while (1) {
            if ((u32)this->stadium_entries < (u32)entry) {
                previous = (s32)(entry - 4);
                if (((s32 (*)(s32, s32))comparator)(previous, (u32)values) == 0) {
                    entry = (s32 *)previous;
                    if (previous == 0) {
                        entry = (s32 *)previous;
                        break;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
    } else {
        goto L18_l;
    }
L17_l:;
    ;
    none = 0;
L18_l:;
    ;
    best_score = 0;
    best_entry = choice;
    if ((u32)entry != none) {
        do {
            if (tried >= 30 || (u32)entry == this->entry_count * 16 + (s32)this->stadium_entries - 16) {
                break;
            }
            if (((Stadium *)entry[3])->id != *(s32 *)special_stadium_index) {
                if (home_club != 0 && away_club != 0 && is_human_club(home_club) == 0 && choice < 64) {
                    stadium = (Stadium *)entry[3];
                    if (stadium == home_club->stadium || (s32)stadium == *(s32 *)(away_club + 105)) {
                        goto L63_l;
                    }
                }
                if ((nation != 0 || continent != 0) && ((s32 (*)(s32, s32))comparator)((u32)entry, (u32)values) != 0) {
                    break;
                }
                rotate_flag = choice & 64;
                if (rotate_flag == 0 && (s8)(choice & 128) == 0 && (choice & 0x7f00) == 0) {
                    if (((s8)(choice & 4) == 0 || entry[2] != 0) && ((s8)(choice & 2) == 0 || entry[2] == 0)) {
                        if (is_stadium_free(entry[3], date) != 0) {
                            score = score_stadium((Stadium *)entry[3], choice, home_club, away_club, fixture);
                            if (score > best_score) {
                                best_score = score;
                                best_entry = (s32)entry;
                            }
                        }
                    } else {
                        goto L64_l;
                    }
                } else if (entry[2] == 0) {
                    if ((rotate_flag != 0 && tried % 9 == 0 || (s8)(choice & 128) != 0 && tried % 9 == 1 || (choice & 256) != 0 && tried % 9 == 2 || (choice & 512) != 0 && tried % 9 == 3 || (choice & 1024) != 0 && tried % 9 == 4 || (choice & 2048) != 0 && tried % 9 == 5 || (choice & 0x1000) != 0 && tried % 9 == 6 || (choice & 0x2000) != 0 && tried % 9 == 7 || (choice & 0x4000) != 0 && tried % 9 == 8) && (fixture != 0 && fixture->id == WORLD_CUP_OCEANIA_QUALIFYING_SECTION || is_stadium_free(entry[3], date) != 0)) {
                        book_stadium(entry[3], date);
                        return (Stadium *)entry[3];
                    }
                } else {
                    goto L64_l;
                }
            L63_l:;
                ;
                tried++;
            }
        L64_l:;
            ;
            entry += 4;
        } while (entry != 0);
        if (best_score > 0) {
            if (fixture != 0) {
                book_stadium(*(s32 *)(best_entry + 12), date);
            }
            return (Stadium *)*(s32 *)(best_entry + 12);
        }
    }
    if (nation != 0 && (s8)(choice & 2) == 0 && (s8)(choice & 44) != 0) {
        return nation->national_stadium;
    }
    return 0;
}
