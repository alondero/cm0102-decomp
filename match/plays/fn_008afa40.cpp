#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 abs(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
struct T {
    s8 fn_0085a760(s32, s32);
};

u32 TeamAward::add_team_award_player(Person *person, Club *club, float rating, s16 positions)
{
    s8 team_size;
    s8 value;
    s32 id;
    PersonName *common_name;
    PersonName *common_name_2;
    s32 record;
    s8 k;
    s8 j;
    PersonName *second_name;
    PersonName *first_name;
    s8 shirt;
    s32 old_entry;
    s8 m;
    PersonName *second_name_2;
    PersonName *first_name_2;
    s16 other_positions;
    s32 value_2;
    s16 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 i;
    s32 unused;
    shirt = 0;
    team_size = this->substitute_count + 11;
    if (person != 0 && person->player != 0 && club != 0) {
        for (i = 0; i < team_size; i++) {
            if (*(s32 *)(i * 25 + (s32)this + 78) == *(s32 *)person) {
                value_6 = i * 5;
                value_5 = (s32)this + value_6 * 4;
                if (rating > *(float *)(value_6 + value_5 + 99)) {
                    *(float *)(value_6 + value_5 + 99) = rating;
                }
                goto L11_l;
            }
        }
        if (positions == 0) {
            positions = get_player_position_mask(person->player);
        }
        if ((s8)(positions & 2) != 0) {
            positions = positions | 4;
        }
        if ((s8)(positions & 8) != 0) {
            positions = positions | 16;
        }
        if ((s8)(positions & 32) != 0) {
            positions = positions | 16;
        }
        if ((s8)(positions & 64) != 0) {
            if ((s8)(positions & 128) != 0) {
                positions = positions | 512;
            }
            if ((s8)(positions & 64) != 0 && (s16)(positions & 2048) != 0) {
                positions = positions | 512;
            }
        }
        if (squad_numbers->has_numbered_squad(club, 0) != 0) {
            shirt = abs(((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club));
        }
        for (j = 0; j < team_size; j++) {
            if (*(s32 *)(j * 25 + (s32)this + 78) == -1 && (s16)(this->position_masks[j] & positions) == this->position_masks[j]) {
                record = j * 25 + (s32)this;
                *(s32 *)(record + 78) = *(s32 *)person;
                *(float *)(record + 99) = rating;
                *(s32 *)(record + 94) = *(s32 *)club;
                *(s8 *)(record + 98) = shirt;
                first_name_2 = person->first_name;
                if (first_name_2 != 0) {
                    *(s32 *)(record + 82) = first_name_2->id;
                    id = -1;
                } else {
                    id = -1;
                    *(s32 *)(record + 82) = -1;
                }
                second_name_2 = person->second_name;
                if (second_name_2 != 0) {
                    *(s32 *)(record + 86) = second_name_2->id;
                } else {
                    *(s32 *)(record + 86) = id;
                }
                common_name_2 = person->common_name;
                if (common_name_2 != 0) {
                    id = common_name_2->id;
                }
                goto L70_l;
            }
        }
        value_3 = positions;
        for (k = 0; k < team_size; k++) {
            value_2 = *(s32 *)(k * 25 + (s32)this + 78);
            if (value_2 != -1 && (s16)(this->position_masks[k] & value_3) == this->position_masks[k]) {
                other_positions = get_player_position_mask((Player *)*(s32 *)(*(s32 *)g_00ae23bc + value_2 * 110 + 97));
                if ((s8)(other_positions & 2) != 0) {
                    other_positions = other_positions | 4;
                }
                if ((s8)(other_positions & 8) != 0) {
                    other_positions = other_positions | 16;
                }
                if ((s8)(other_positions & 32) != 0) {
                    other_positions = other_positions | 16;
                }
                if ((s8)(other_positions & 64) != 0) {
                    if ((s8)(other_positions & 128) != 0) {
                        other_positions = other_positions | 512;
                    }
                    if ((s8)(other_positions & 64) != 0 && (s16)(other_positions & 2048) != 0) {
                        other_positions = other_positions | 512;
                    }
                }
                m = 0;
                do {
                    if (*(s32 *)(m * 25 + (s32)this + 78) == -1 && (s16)(this->position_masks[m] & other_positions) == this->position_masks[m]) {
                        record = k * 25 + (s32)this;
                        old_entry = record + 78;
                        memcpy((s32 *)(m * 25 + (s32)this + 78), (s32 *)old_entry, 25);
                        *(s32 *)old_entry = *(s32 *)person;
                        *(float *)(record + 99) = rating;
                        *(s32 *)(record + 94) = *(s32 *)club;
                        *(s8 *)(record + 98) = shirt;
                        first_name = person->first_name;
                        if (first_name != 0) {
                            *(s32 *)(record + 82) = first_name->id;
                            id = -1;
                        } else {
                            id = -1;
                            *(s32 *)(record + 82) = -1;
                        }
                        second_name = person->second_name;
                        if (second_name != 0) {
                            *(s32 *)(record + 86) = second_name->id;
                        } else {
                            *(s32 *)(record + 86) = id;
                        }
                        common_name = person->common_name;
                        if (common_name != 0) {
                            id = common_name->id;
                        }
                        goto L70_l;
                    }
                    m++;
                } while (m < team_size);
                value_3 = positions;
            }
        }
        value_4 = 0;
        goto L12_l;
    L70_l:;
        ;
        *(s32 *)(record + 90) = id;
        value = this->field_252 += 1;
        return value == team_size;
    }
L11_l:;
    ;
    value_4 = 0;
L12_l:;
    ;
    return (u8)(this->field_252 == team_size);
}
