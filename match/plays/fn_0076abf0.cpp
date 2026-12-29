#include "game.h"
struct T {
    s8 fn_0076d810(s32, s32, s32);
};
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void NationalTeams::rank_national_candidates()
{
    s32 *self = (s32 *)this;
    s32 i;
    s32 pass;
    u8 value;
    s32 count;
    s8 value_2;
    s32 record;
    s32 nation_id;
    Nation *second_nation;
    Person *candidate;
    Person *person;
    Person *records;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 count_2;
    s32 value_10;
    u8 value_11;
    s32 count_3;
    s32 *count_4;
    s32 value_12;
    s32 value_13;
    s32 *count_5;
    s16 home_reputation;
    s32 count_6;
    s16 home_reputation_2;
    s32 value_14;
    u8 *pointer;
    u8 value_15;
    s32 count_7;
    s8 group;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 group_index;
    s8 value_19;
    s32 group_start;
    s32 value_20;
    s32 value_21;
    s32 insert_at;
    s32 position;
    s32 last_slot;
    u8 group_size;
    s32 moves_left;
    s32 *source;
    s32 target;
    s32 value_22;
    s32 *scan;
    s16 new_reputation;
    s32 count_8;
    s16 reputation;
    s32 first_slot;
    u8 *pointer_2;
    u8 filled;
    s32 count_9;
    s32 n;
    s32 groups_left;
    s32 group_offset;
    s32 unused;
    for (n = 0; n < nation_count; n++) {
        groups_left = 4;
        group_offset = n * 110;
        do {
            group_offset += 4;
            groups_left--;
            *(s8 *)(group_offset + self[1] + 9) = 0;
            *(s16 *)(group_offset + self[1] + 11) = 0x2710;
            *(s8 *)(group_offset + self[1] + 30) = 0;
            *(s16 *)(group_offset + self[1] + 32) = 0x2710;
        } while (groups_left != 0);
    }
    person = (Person *)*(s32 *)g_00ae23bc;
    for (i = 0; i < person_count; i = i + 1, person = person + 1) {
        if (person->nation != 0 && person->player != 0 && *(s8 *)&person->year_of_birth > 16 && (person->national_job_nation == 0 || person->national_job == 11) && is_player_job(person->club_job) != 0 && person->club != 0) {
            pass = 0;
            candidate = person;
            while (pass < 2) {
                if (pass == 0) {
                    nation_id = *(s32 *)candidate->nation;
                } else {
                    second_nation = candidate->second_nation;
                    if (second_nation != 0 && candidate->international_caps == 0 && second_nation != candidate->nation) {
                        nation_id = *(s32 *)second_nation;
                        if (nation_id == g_009cf434) {
                            goto L74_l;
                        }
                    } else {
                        goto L74_l;
                    }
                }
                records = (Person *)self[1];
                record = (s32)&records[nation_id];
                group = ((T *)self)->fn_0076d810((s32)candidate, record, 0);
                group_index = group;
                filled = *(u8 *)(record + group_index * 4 + 13);
                group_size = *(u8 *)(record + group_index * 4 + 14);
                if (filled < group_size) {
                    first_slot = *(s32 *)(record + 8);
                    value_19 = group;
                    if (group > 0) {
                        pointer_2 = (u8 *)(record + 14);
                        count_9 = group_index;
                        do {
                            first_slot += *pointer_2;
                            pointer_2 += 4;
                            count_9--;
                        } while (count_9 != 0);
                        value_19 = group;
                    }
                    *(s32 *)(self[3] + filled * 4 + first_slot * 4) = (s32)candidate;
                    *(s8 *)(record + group_index * 4 + 13) += 1;
                    reputation = candidate->player->home_reputation;
                    if (reputation < *(s16 *)(record + group_index * 4 + 15)) {
                        *(s16 *)(record + group_index * 4 + 15) = reputation;
                    }
                } else {
                    new_reputation = candidate->player->home_reputation;
                    value_19 = group;
                    if (new_reputation > *(s16 *)(record + group_index * 4 + 15)) {
                        group_start = *(s32 *)(record + 8);
                        if (group > 0) {
                            value_20 = record + 14;
                            count_8 = group_index;
                            do {
                                value_21 = value_20 + 4;
                                group_start += *(u8 *)value_20;
                                count_8--;
                                value_20 = value_21;
                            } while (count_8 != 0);
                        }
                        last_slot = group_size + group_start - 2;
                        scan = (s32 *)(self[3] + last_slot * 4);
                        position = last_slot;
                        if (last_slot >= group_start) {
                            do {
                                if (new_reputation < *(s16 *)(*(s32 *)(*scan + 97) + 9)) {
                                    insert_at = position + 1;
                                    goto L36_l;
                                }
                                position--;
                                scan--;
                            } while (position >= group_start);
                        }
                        insert_at = group_start;
                    L36_l:;
                        ;
                        source = (s32 *)(self[3] + last_slot * 4);
                        target = self[3] + last_slot * 4 + 4;
                        if (last_slot >= insert_at) {
                            moves_left = last_slot - insert_at + 1;
                            do {
                                value_22 = target - 4;
                                *(s32 *)target = *source;
                                source--;
                                moves_left--;
                                target = value_22;
                            } while (moves_left != 0);
                        }
                        ((s32 *)self[3])[insert_at] = (s32)person;
                        *(s16 *)(record + group_index * 4 + 15) = *(s16 *)(*(s32 *)(*(s32 *)(self[3] + *(u8 *)(record + group_index * 4 + 14) * 4 + group_start * 4 - 4) + 97) + 9);
                        candidate = person;
                        value_19 = group;
                    }
                }
                if (*(s8 *)(record + group_index * 4 + 13) == *(s8 *)(record + group_index * 4 + 14)) {
                    value_16 = *(s32 *)(record + 8);
                    if (value_19 > 0) {
                        value_17 = record + 14;
                        do {
                            value_18 = value_17 + 4;
                            value_16 += *(u8 *)value_17;
                            group_index--;
                            value_17 = value_18;
                        } while (group_index != 0);
                    }
                    here::fn_00945333(self[3] + value_16 * 4, *(u8 *)((s32)&records[nation_id] + group * 4 + 14), 4, (u32)compare_player_reputation);
                }
                if (*(s8 *)&candidate->year_of_birth <= 21 && *(u8 *)&candidate->international_caps < 5) {
                    value_2 = ((T *)self)->fn_0076d810((s32)candidate, record, 1);
                    count = value_2;
                    value_15 = *(u8 *)(record + count * 4 + 34);
                    value_11 = *(u8 *)(record + count * 4 + 35);
                    if (value_15 < value_11) {
                        value_14 = *(s32 *)(record + 29);
                        if (value_2 > 0) {
                            pointer = (u8 *)(record + 35);
                            count_7 = count;
                            do {
                                value_14 += *pointer;
                                pointer += 4;
                                count_7--;
                            } while (count_7 != 0);
                        }
                        *(s32 *)(self[4] + value_15 * 4 + value_14 * 4) = (s32)candidate;
                        *(s8 *)(record + count * 4 + 34) += 1;
                        home_reputation_2 = candidate->player->home_reputation;
                        if (home_reputation_2 < *(s16 *)(record + count * 4 + 36)) {
                            *(s16 *)(record + count * 4 + 36) = home_reputation_2;
                        }
                    } else {
                        home_reputation = candidate->player->home_reputation;
                        if (home_reputation > *(s16 *)(record + count * 4 + 36)) {
                            value_6 = *(s32 *)(record + 29);
                            if (value_2 > 0) {
                                value_7 = record + 35;
                                count_6 = count;
                                do {
                                    value_8 = value_7 + 4;
                                    value_6 += *(u8 *)value_7;
                                    count_6--;
                                    value_7 = value_8;
                                } while (count_6 != 0);
                            }
                            value_10 = value_11 + value_6 - 2;
                            count_5 = (s32 *)(self[4] + value_10 * 4);
                            value_9 = value_6;
                            count_2 = value_10;
                            if (value_10 >= value_6) {
                                do {
                                    if (home_reputation < *(s16 *)(*(s32 *)(*count_5 + 97) + 9)) {
                                        value_9 = count_2 + 1;
                                        goto L65_l;
                                    }
                                    count_2--;
                                    count_5--;
                                } while (count_2 >= value_6);
                                value_9 = value_6;
                            }
                        L65_l:;
                            ;
                            count_4 = (s32 *)(self[4] + value_10 * 4);
                            value_12 = self[4] + value_10 * 4 + 4;
                            if (value_10 >= value_9) {
                                count_3 = value_10 - value_9 + 1;
                                do {
                                    value_13 = value_12 - 4;
                                    *(s32 *)value_12 = *count_4;
                                    count_4--;
                                    count_3--;
                                    value_12 = value_13;
                                } while (count_3 != 0);
                            }
                            ((s32 *)self[4])[value_9] = (s32)person;
                            *(s16 *)(record + count * 4 + 36) = *(s16 *)(*(s32 *)(*(s32 *)(self[4] + *(u8 *)(record + count * 4 + 35) * 4 + value_6 * 4 - 4) + 97) + 9);
                            candidate = person;
                        }
                    }
                    value = *(u8 *)(record + count * 4 + 35);
                    if (*(s8 *)(record + count * 4 + 34) == (s8)value) {
                        value_3 = *(s32 *)(record + 29);
                        if (value_2 > 0) {
                            value_4 = record + 35;
                            do {
                                value_5 = value_4 + 4;
                                value_3 += *(u8 *)value_4;
                                count--;
                                value_4 = value_5;
                            } while (count != 0);
                        }
                        here::fn_00945333(self[4] + value_3 * 4, value, 4, (u32)compare_player_reputation);
                    }
                }
            L74_l:;
                ;
                pass++;
            }
            person = candidate;
        }
    }
}
