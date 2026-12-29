#include "game.h"
struct T {
    void get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::seed_qualifiers()
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
    } frame;
    s16 k;
    s32 unused_2;
    s32 pot_slot;
    s32 value_3;
    s32 value_4;
    s32 nation;
    s32 club;
    s8 fixed;
    s32 fixed_count;
    Club *holder;
    Club *first_host;
    Club *second_host;
    s32 left;
    s16 value_5;
    s32 value_6;
    char *qualified;
    s32 offset;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    char *qualified_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s16 status;
    s32 entry;
    s32 list;
    s32 list_head;
    s32 team;
    s32 second_host_id;
    s32 first_host_id;
    s32 i;
    s32 unused_3;
    s16 j;
    s16 count;
    fixed = 0;
    fixed_count = 0;
    if (this->year != 2002) {
        this->field_4b = 0;
        if (this->qualified_count < 32) {
            REPORT_ERROR(world_cup_source, 1438);
            for (i = 0; i < nation_count; i++) {
                count = this->qualified_count;
                if (count >= 32) {
                    break;
                }
                j = 0;
                if (count > 0) {
                    do {
                        if (*(s32 *)((s32)this->qualified + j * 6) == (s32)get_national_team((Nation *)(g_00ae23a8 + i * 290))) {
                            goto L8_l;
                        }
                        j++;
                    } while (j < this->qualified_count);
                }
                *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team((Nation *)(g_00ae23a8 + i * 290));
                this->qualified_count++;
            L8_l:;
                ;
            }
        }
        here::fn_00945333((s32)this->qualified, this->qualified_count, 6, (u32)compare_listed_reputation_descending);
        ((T *)host_countries)->get_host_nations(g_009cf79c, this->year, (u32)&frame.value_2, (u32)&frame.value, 1);
        first_host_id = frame.value_2;
        if (first_host_id != -1) {
            first_host = get_national_team((Nation *)(g_00ae23a8 + first_host_id * 290));
        } else {
            first_host = 0;
        }
        second_host_id = frame.value;
        if (second_host_id != -1) {
            second_host = get_national_team((Nation *)(g_00ae23a8 + second_host_id * 290));
        } else {
            second_host = 0;
        }
        holder = get_latest_placed_club(&competitions[g_009cf79c], 0);
        offset = 0;
        for (left = 32; left != 0; left--) {
            list = (s32)this->qualified;
            entry = offset + list;
            if (*(s32 *)(offset + list) == (s32)holder) {
                team = *(s32 *)entry;
                status = *(s16 *)(entry + 4);
                *(s32 *)entry = *(s32 *)list;
                fixed = fixed_count;
                *(s16 *)(entry + 4) = *(s16 *)(list + 4);
                list_head = (s32)this->qualified;
                *(s32 *)list_head = team;
                *(s16 *)(list_head + 4) = status;
                if (fixed < 1) {
                    fixed = 1;
                    fixed_count = 1;
                }
            }
            qualified_2 = this->qualified;
            value_11 = offset + (s32)qualified_2;
            if (*(s32 *)(offset + (s32)qualified_2) == (s32)first_host) {
                value_14 = (s32)(qualified_2 + 6);
                value_13 = *(s32 *)value_11;
                value_10 = *(s16 *)(value_11 + 4);
                *(s32 *)value_11 = *(s32 *)value_14;
                fixed = fixed_count;
                *(s16 *)(value_11 + 4) = *(s16 *)(value_14 + 4);
                value_12 = (s32)(this->qualified + 6);
                *(s32 *)value_12 = value_13;
                *(s16 *)(value_12 + 4) = value_10;
                if (fixed < 2) {
                    fixed = 2;
                    fixed_count = 2;
                }
            }
            qualified = this->qualified;
            value_6 = offset + (s32)qualified;
            if (*(s32 *)(offset + (s32)qualified) == (s32)second_host) {
                value_9 = (s32)(qualified + 12);
                value_8 = *(s32 *)value_6;
                value_5 = *(s16 *)(value_6 + 4);
                *(s32 *)value_6 = *(s32 *)value_9;
                fixed = fixed_count;
                *(s16 *)(value_6 + 4) = *(s16 *)(value_9 + 4);
                value_7 = (s32)(this->qualified + 12);
                *(s32 *)value_7 = value_8;
                *(s16 *)(value_7 + 4) = value_5;
                if (fixed < 3) {
                    fixed = 3;
                    fixed_count = 3;
                }
            }
            offset += 6;
        }
        if (second_host == first_host || second_host == holder) {
            fixed = 2;
        }
        if (first_host == holder) {
            fixed = 1;
        }
        here::fn_00945333((s32)this->qualified + fixed * 6, -fixed + 32, 6, (u32)compare_listed_reputation_descending);
        k = 0;
        pot_slot = (s32)&this->entrant_count;
        while (k < 32) {
            club = *(s32 *)((s32)this->qualified + k * 6);
            *(s32 *)(pot_slot - 4) = *(s32 *)club;
            if (k < 8) {
                *(s8 *)pot_slot = 0;
                *(s8 *)((s32)this->qualified + k * 6 + 4) = 3;
            } else {
                nation = *(s32 *)(club + 83);
                if (nation != 0) {
                    value_4 = *(s32 *)(nation + 113);
                    if (value_4 != 0) {
                        value_3 = *(s32 *)value_4;
                        if (value_3 == g_009cfa10) {
                            *(s8 *)pot_slot = 1;
                            *(s8 *)((s32)this->qualified + k * 6 + 4) = 10;
                            goto L46_l;
                        }
                        if (value_3 != g_009cfa18 && value_3 != g_009cfa0c && value_3 != g_009cfa1c) {
                            if (value_3 != g_009cfa08 && value_3 != g_009cfa14) {
                                goto L46_l;
                            }
                            *(s8 *)pot_slot = 3;
                            *(s8 *)((s32)this->qualified + k * 6 + 4) = 12;
                            goto L46_l;
                        }
                        *(s8 *)pot_slot = 2;
                        *(s8 *)((s32)this->qualified + k * 6 + 4) = 11;
                        goto L46_l;
                    }
                }
                REPORT_ERROR(world_cup_source, 1566);
            }
        L46_l:;
            ;
            k++;
            pot_slot += 5;
        }
        here::fn_00945333((s32)(this->qualified + 48), 24, 6, (u32)compare_by_pot);
        here::fn_00945333((s32)this + 278, 24, 5, (u32)compare_by_pot);
    }
}
