#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u16 YearRatings3::pick_top_players_by_position(s32 out, s16 wanted, s32 continent, s16 position_mask, s8 sort_mode, LinkedList *excluded)
{
    s32 count;
    s32 found;
    s32 min_games;
    s32 i;
    s32 offset;
    s32 *out_slot;
    s32 item;
    Person *candidate;
    Person *person;
    s32 entry;
    Person *people;
    s32 nation_index;
    Continent *continent_of_nation;
    Nation *nation;
    Club *club;
    s32 j;
    s32 *chosen;
    count = 0;
    min_games = 25;
    if (sort_mode == 0) {
        here::fn_00945333(this->field_0, this->field_4, 21, (u32)compare_attacking_rating);
    } else if (sort_mode == 1) {
        here::fn_00945333(this->field_0, this->field_4, 21, (u32)compare_attacking_rating_zipdir);
    } else if (sort_mode == 2) {
        here::fn_00945333(this->field_0, this->field_4, 21, (u32)compare_ability_rating);
    } else if (sort_mode == 3) {
        here::fn_00945333(this->field_0, this->field_4, 21, (u32)compare_reputation_rating);
    } else if (sort_mode == 4) {
        here::fn_00945333(this->field_0, this->field_4, 21, (u32)compare_average_ratings_zipdir);
    } else {
        found = 0;
        if (sort_mode == 5) {
            here::fn_00945333(this->field_0, this->field_4, 21, (u32)compare_character_rating);
        } else {
            goto L21_l;
        }
    }
    found = 0;
L21_l:;
    ;
    do {
        i = 0;
        if (this->field_4 > 0) {
            offset = 0;
            out_slot = (s32 *)(out + count * 4);
            while (1) {
                if (found < wanted) {
                    if (i < this->field_4) {
                        entry = this->field_0 + offset;
                        if (*(s8 *)(entry + 14) >= (s16)min_games) {
                            chosen = (s32 *)out;
                            for (j = 0; j < wanted; j = j + 1, chosen = chosen + 1) {
                                if (*chosen == entry) {
                                    goto L46_l;
                                }
                            }
                            if (continent != -1) {
                                if (continent == SOUTH_AMERICA) {
                                    club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110 + 57);
                                    if (club != 0) {
                                        nation = club->nation;
                                        if (nation != 0) {
                                            continent_of_nation = nation->continent;
                                            if (continent_of_nation == 0 || continent_of_nation->id != continent) {
                                                goto L46_l;
                                            }
                                        } else {
                                            goto L46_l;
                                        }
                                    } else {
                                        goto L46_l;
                                    }
                                }
                                nation_index = *(s32 *)(entry + 4);
                                if (nation_index > -1 && *(s32 *)(g_00ae23a8 + nation_index * 290 + 113) != (s32)&continents[continent]) {
                                    goto L46_l;
                                }
                            }
                            if (position_mask != 0) {
                                people = (Person *)*(s32 *)g_00ae23bc;
                                person = &people[*(s32 *)entry];
                                candidate = person;
                                if (person->player != 0 && (s16)(get_position_flags(candidate) & position_mask) == 0) {
                                    goto L46_l;
                                }
                            }
                            if (excluded != 0) {
                                excluded->field_a = excluded->field_2;
                                item = excluded->next_item();
                                if (item != 0) {
                                    do {
                                        if (*(s32 *)*(s32 *)item == *(s32 *)(offset + this->field_0)) {
                                            goto L46_l;
                                        }
                                        item = excluded->next_item();
                                    } while (item != 0);
                                }
                            }
                            found++;
                            *out_slot = offset + this->field_0;
                            out_slot++;
                        }
                    L46_l:;
                        ;
                        i++;
                        offset += 21;
                        if (i >= this->field_4) {
                            break;
                        }
                    } else {
                        return *(s16 *)&this->field_4;
                    }
                } else {
                    break;
                }
            }
            count = found;
        }
        if (count == wanted) {
            break;
        }
        min_games -= 5;
    } while ((s16)min_games > 0);
    return count;
}
