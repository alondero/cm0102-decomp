#include "game.h"
struct T {
    s32 get_days_needed_to_judge(s32, s32);  // fn_007a2900
};
extern "C" s32 g_00b63d28;
#pragma optimize("p", on)

void Physio::judge_player_fitness(Person *physio, Person *player, s32 out_flags, s32 out_injury)
{
    s8 natural_fitness;
    Player *other_player_data;
    s32 skill;
    s32 value;
    s8 staff_attribute_value;
    s32 value_2;
    double number;
    double number_2;
    Player *player_data;
    s8 proneness;
    s32 days_at_club;
    Club *club;
    s32 unused;
    u16 value_3;
    s8 recurring_level;
    s16 value_4;
    NonPlayer *staff_data;
    *(s16 *)out_flags = 0;
    *(s8 *)out_injury = -1;
    if (player->player != 0) {
        staff_data = physio->non_player;
        if (staff_data != 0) {
            value_2 = (*(s32 *)physio + *(s32 *)player) % 120 - 60;
            staff_attribute_value = get_staff_attribute_value(physio, staff_data, 10);
            skill = value_2 + staff_attribute_value * 10;
            if (skill > *(s32 *)player % 40 - player->player->injury_proneness + 75 && ((Injury *)(T *)g_00b63d28)->get_recurring_level(player) != 0) {
                *(s8 *)out_injury = ((Injury *)(T *)g_00b63d28)->get_recurring_type(player);
            } else if (((Injury *)(T *)g_00b63d28)->get_recurring_level(player) > 1 && player->player->world_reputation > 0x128e) {
                *(s8 *)out_injury = ((Injury *)(T *)g_00b63d28)->get_recurring_type(player);
            } else {
                goto L9_l;
            }
            *(s8 *)out_flags = *(s8 *)out_flags | 1;
        L9_l:;
            ;
            value_4 = *(s16 *)out_flags;
            if ((s8)(value_4 & 1) != 0 && (s8)(value_4 & 16) == 0) {
                recurring_level = ((Injury *)(T *)g_00b63d28)->get_recurring_level(player);
                if (recurring_level > 1 && player->player->injury_proneness + recurring_level > 15) {
                    *(s8 *)(out_flags + 1) = *(s8 *)(out_flags + 1) | 1;
                    value_3 = *(u16 *)out_flags;
                    if (*(s32 *)physio % 146 == 0) {
                        *(s16 *)out_flags = (u8)value_3 | (u8)(value_3 >> 8 | 2) * 256;
                    }
                }
                *(s8 *)(*(s32 *)player * 79 + (s32)person_contract_index + 12) = *(s8 *)(*(s32 *)player * 79 + (s32)person_contract_index + 12) | 1;
            }
            days_at_club = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap);
            if (player->club != physio->club) {
                club = club_of(player);
                if (club != physio->club) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 128;
                    number = (double)skill * 0.4;
                    number_2 = (double)(skill - 75);
                    if (number >= number_2) {
                        number = number_2;
                    }
                    skill = (s32)number;
                    goto L28_l;
                }
            }
            if (((T *)this)->get_days_needed_to_judge((s32)physio, (s32)player) > days_at_club) {
                *(s8 *)out_flags = *(s8 *)out_flags | 16;
                value = skill - 50;
                skill = skill / 2;
                if (skill >= value) {
                    skill = value;
                }
            }
        L28_l:;
            ;
            player_data = player->player;
            proneness = player_data->injury_proneness;
            if (proneness < 4) {
                if (skill > -(proneness * 2) + 100) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 8;
                    goto L39_l;
                }
                if (player_data->world_reputation > 0x109a) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 8;
                    goto L39_l;
                }
            } else if (proneness > 17) {
                if (skill > proneness * 2 + 80) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 2;
                    goto L39_l;
                }
                if (player_data->world_reputation > 0x109a) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 2;
                    goto L39_l;
                }
            }
            *(s8 *)out_flags = *(s8 *)out_flags | 4;
        L39_l:;
            ;
            other_player_data = player->player;
            natural_fitness = other_player_data->natural_fitness;
            if (natural_fitness > 15) {
                if (skill > -(natural_fitness * 2) + 100) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 32;
                    return;
                }
                if (other_player_data->world_reputation > 0x128e && natural_fitness > 17) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 32;
                    return;
                }
            } else if (natural_fitness < 6 && (skill > natural_fitness * 2 + 80 || other_player_data->world_reputation > 0x128e && natural_fitness < 4)) {
                *(s8 *)out_flags = *(s8 *)out_flags | 64;
            }
        }
    }
}
