#include "game.h"
struct T {
    s32 fn_00456770(s32, s32);
    void fn_007762f0(s32, s32, s32);
};
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63d28;

void NationalTeams::call_up_replacement(Nation *nation, s32 squad_type, s8 position_group, Person *leaver)
{
    Person *candidate;
    Person **slot;
    s32 first_index;
    s32 size_slot;
    s32 value;
    s32 nation_record;
    s32 youth_offset;
    s8 current_type;
    s32 end_index;
    s32 current_team;
    s8 positions;
    s32 other_team;
    PlayerRegen *rules;
    s32 groups_left;
    positions = get_player_position_mask(leaver->player);
    nation_record = this->nation_records + *(s32 *)nation * 110;
    youth_offset = (s8)squad_type == 2 ? 21 : 0;
    first_index = *(s32 *)(youth_offset + nation_record + 8);
    if (position_group > 0) {
        size_slot = youth_offset + nation_record + 14;
        groups_left = position_group;
        do {
            value = size_slot + 4;
            first_index += *(u8 *)size_slot;
            groups_left--;
            size_slot = value;
        } while (groups_left != 0);
    }
    end_index = *(u8 *)(youth_offset + position_group * 4 + nation_record + 13) + first_index;
    slot = (Person **)(*(s32 *)((s32)this + ((s8)squad_type == 2) * 4 + 12) + first_index * 4);
    if (first_index < end_index) {
        do {
            candidate = *slot;
            if (leaver != candidate && candidate->player != 0 && is_disliked_club(candidate, get_national_team(candidate->nation)) == 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(candidate) == 0) {
                rules = player_regen;
                if (rules == 0 || rules->get_retirement_flags(candidate) == 0 || (s8)squad_type == 0) {
                    other_team = (s32)candidate->national_job_nation;
                    if ((other_team == 0 || *(s32 *)(other_team + 83) == (s32)nation) && (candidate->nation == nation || other_team == 0 && candidate->international_caps == 0 && (s8)(*(s8 *)(*(s32 *)candidate * 79 + (s32)person_contract_index + 12) & 2) == 0 && candidate->second_nation == nation) && ((Discipline *)(T *)g_00ae28f0)->check_player_suspended(candidate, (s32)&competitions[FIFA_WORLD_CUP], 1, 0) == 0 && (s8)(get_player_position_mask(candidate->player) & positions & 127) != 0) {
                        current_team = (s32)candidate->national_job_nation;
                        if (current_team != 0) {
                            if (candidate->national_job == 11) {
                                if (is_youth_national_team((Club *)current_team) != 0) {
                                    current_type = 2;
                                } else {
                                    current_type = ((Bits3_1 *)(s32)&candidate->playing_squad)->field;
                                }
                                if (current_type != (s8)squad_type && ((T *)(nation_record + current_type * 20 + 58))->fn_00456770(*(s32 *)&game_date, (s32)g_00ae2c94) != 0 && (current_type != 0 || is_managed_by_human((Club *)candidate->national_job_nation, 0, 1, 0, 0) == 0)) {
                                    ((T *)this)->fn_007762f0((s32)nation, current_type, (s32)candidate);
                                    goto L34_l;
                                }
                            }
                        } else {
                            goto L34_l;
                        }
                    }
                }
            }
            first_index++;
            slot++;
        } while (first_index < end_index);
        goto L32_l;
    L34_l:;
        ;
        add_to_squad(nation, squad_type, candidate);
        *(s8 *)(nation_record + (s8)squad_type * 20 + 69) -= 1;
        add_call_up_news(candidate, nation, squad_type);
        return;
    }
L32_l:;
    ;
    *(s8 *)(nation_record + (s8)squad_type * 20 + 69) = 0;
}
