#include "game.h"

void UefaSeeding::fill_intertoto_places(char *list, s32 count)
{
    s16 entered;
    s32 record;
    s32 row_address;
    s32 index;
    s8 i;
    s8 place;
    s32 found_index;
    s32 nation_count_2;
    s32 value;
    Nation *nation;
    Club *club;
    s32 value_2;
    s32 seeding;
    char *shortlist;
    s32 j;
    s32 unused;
    s32 unused_2;
    Club *extra_club;
    s32 value_3;
    s32 holder_index;
    s32 nation_count_3;
    s32 nation_2;
    Club *first_club;
    s32 value_4;
    i = 0;
    entered = 0;
    while (entered < 60) {
        if (i < 8) {
            seeding = 1;
        } else {
            seeding = i >= 12 ? 3 : 2;
        }
        if (i == this->nation_count) {
            i = 0;
        }
        index = i;
        row_address = index * 18 + (s32)this;
        record = row_address;
        if (*(s32 *)row_address == ENGLAND) {
            first_club = pick_fair_play_club();
            if (first_club == 0) {
                first_club = find_nation_club(list, count, *(s32 *)record, 1, 1, 1);
                if (first_club == 0) {
                    goto L19_l;
                }
            }
            if (first_club->nation != 0 && first_club->euro_flag == -1) {
                first_club->euro_flag = INTER_TOTO_CUP;
                entered++;
                first_club->euro_seeding = seeding;
                holder_index = index;
                if (index == -1) {
                    nation_count_3 = this->nation_count;
                    holder_index = 0;
                    if (nation_count_3 > 0) {
                        nation_2 = *(s32 *)first_club->nation;
                        value_4 = (s32)this;
                        do {
                            if (*(s32 *)value_4 == nation_2) {
                                goto L18_l;
                            }
                            holder_index++;
                            value_4 += 18;
                        } while (holder_index < nation_count_3);
                        holder_index = index;
                    } else {
                        holder_index = index;
                    }
                }
            L18_l:;
                ;
                *(s8 *)((s32)this + holder_index * 18 + 17) += 1;
            }
        L19_l:;
            ;
            if (*(s8 *)(record + 14) == 2) {
                extra_club = pick_fair_play_club();
                if (extra_club == 0) {
                    extra_club = find_nation_club(list, count, *(s32 *)record, 1, 1, 1);
                    if (extra_club == 0) {
                        goto L32_l;
                    }
                }
                if (extra_club->nation != 0 && extra_club->euro_flag == -1) {
                    extra_club->euro_flag = INTER_TOTO_CUP;
                    entered++;
                    extra_club->euro_seeding = seeding + 1;
                    if (index == -1) {
                        value_3 = (s32)this;
                        for (j = 0; j < this->nation_count; j++) {
                            if (*(s32 *)value_3 == *(s32 *)extra_club->nation) {
                                index = j;
                                break;
                            }
                            value_3 += 18;
                        }
                    }
                    *(s8 *)((s32)this + index * 18 + 17) += 1;
                }
            }
        L32_l:;
            ;
            shortlist = this->shortlist_clubs;
            if (shortlist != 0) {
                free_memory((s32)shortlist);
                this->shortlist_clubs = 0;
                this->shortlist_count = 0;
            }
        } else {
            for (place = 0; place < *(s8 *)(record + 14); place++) {
                if (entered >= 60) {
                    break;
                }
                club = find_nation_club(list, count, *(s32 *)record, 1, 1, 0);
                if (club != 0) {
                    nation = club->nation;
                    if (nation != 0 && club->euro_flag == -1) {
                        club->euro_flag = INTER_TOTO_CUP;
                        club->euro_seeding = place + seeding;
                        entered++;
                        found_index = index;
                        if (index == -1) {
                            nation_count_2 = this->nation_count;
                            found_index = 0;
                            if (nation_count_2 > 0) {
                                value = *(s32 *)nation;
                                value_2 = (s32)this;
                                do {
                                    if (*(s32 *)value_2 == value) {
                                        goto L48_l;
                                    }
                                    found_index++;
                                    value_2 += 18;
                                } while (found_index < nation_count_2);
                                found_index = index;
                            } else {
                                found_index = index;
                            }
                        }
                    L48_l:;
                        ;
                        *(s8 *)((s32)this + found_index * 18 + 17) += 1;
                    }
                }
            }
        }
        i++;
    }
}
