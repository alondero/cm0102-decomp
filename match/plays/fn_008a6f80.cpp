#include "game.h"
struct T {
    s32 set_slot_flags(s32, s32, s32);  // fn_005b5290
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 on_player_instructions_click(s32 click)
{
    u8 out_position[8];
    TacticsScreens *state;
    Formation *formation;
    Person *row_value_2;
    TacticsScreens *saved_state;
    s32 *count;
    s32 *count_2;
    s32 *shirt_people;
    TacticsScreens2 *tactics_screens2;
    state = (TacticsScreens *)screens.get_page_value(0);
    *(s8 *)&out_position[4] = screens.get_page_value(1);
    saved_state = (TacticsScreens *)screens.get_page_value(2);
    s32 select_code = row_first_or_usual((u32)&screens, (s16)click);
    if (select_code == 1) {
        s32 position = row_second((u32)&screens, (s16)click);
        screens.set_page_value(1, position, 0);
        return -11;
    }
    s32 cancel_code = row_first_or_usual((u32)&screens, (s16)click);
    if (cancel_code == 2) {
        state->field_0 = saved_state->field_0;
        state->match_engine = saved_state->match_engine;
        state->field_8 = saved_state->field_8;
        state->field_c = saved_state->field_c;
        state->field_10 = saved_state->field_10;
        tactics_screens2 = (TacticsScreens2 *)((s32)saved_state + 24);
        state->field_14 = saved_state->field_14;
        ((TacticsScreens2 *)((s32)state + 24))->copy_from(tactics_screens2);
        memcpy((s32 *)((s32)state + 3474), (s32 *)((s32)saved_state + 3474), 79);
        state->field_de1 = saved_state->field_de1;
        state->opponent_club = saved_state->opponent_club;
        state->team_side = saved_state->team_side;
        state->field_dea = saved_state->field_dea;
        state->kit_index = saved_state->kit_index;
        state->field_dec = saved_state->field_dec;
        shirt_people = state->shirt_people;
        s32 value = (s32)saved_state - (s32)state;
        for (s32 left = 20; left != 0; left--) {
            *shirt_people = *(s32 *)(value + (s32)shirt_people);
            shirt_people++;
        }
        s32 value_2 = (s32)saved_state + 3652;
        state->field_e40 = saved_state->field_e40;
        s32 count_3 = 11;
        memcpy((s32 *)((s32)state + 3652), (s32 *)value_2, 0x3c1f);
        memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)saved_state + 0x4a63), 0x3c1f);
        memcpy((s32 *)((s32)state + 0x8682), (s32 *)((s32)saved_state + 0x8682), 0x3c1f);
        count_2 = (s32 *)((s32)state + 0xc2a1);
        do {
            *count_2 = *(s32 *)((s32)count_2 + value);
            count_2++;
            count_3--;
        } while (count_3 != 0);
        count = (s32 *)((s32)state + 0xc2cd);
        for (s32 left_2 = 132; left_2 != 0; left_2--) {
            *count = *(s32 *)((s32)count + value);
            count++;
        }
        state->field_c4dd = saved_state->field_c4dd;
        state->is_changed = saved_state->is_changed;
    } else {
        s16 row_code = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
        if (row_code == 0) {
            row_code = g_00dd6bde;
        }
        if (row_code == 3) {
            state->is_changed = 0;
        } else {
            s16 row_value = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
            if (row_value == 0) {
                row_value = g_00dd6bde;
            }
            if (row_value == 4) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                row_value_2 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click);
                s8 slot = *(s8 *)out_position;
                if (state->field_e40 == 0) {
                    formation = (Formation *)((s32)state + 3652);
                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation, 0x3c1f);
                    state->is_changed = 1;
                    s32 changed = ((T *)formation)->set_slot_flags(slot, (s32)row_value_2, 0);
                    if (changed == 0) {
                        memcpy((s32 *)formation, (s32 *)((s32)state + 0x4a63), 0x3c1f);
                        state->is_changed = changed;
                        return -11;
                    }
                    state->field_4a5f = 1;
                }
                return -11;
            }
            s16 row_value_3 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
            if (row_value_3 == 0) {
                row_value_3 = g_00dd6bde;
            }
            if (row_value_3 == 7) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                state->set_position_slot(*(s32 *)out_position, 0, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                return -11;
            }
            if (((ClubScreens *)&screens)->get_row_action(click) == 5) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                state->set_position_instruction_flag(*(s32 *)out_position, ((ClubScreens *)&screens)->get_row_data(click));
                return -11;
            }
            if (((ClubScreens *)&screens)->get_row_action(click) == 6) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                s32 row_data = ((ClubScreens *)&screens)->get_row_data(click);
                if (row_data != 0) {
                    state->set_position_instruction_flag(*(s32 *)out_position, 8);
                    state->set_position_target_player(*(s32 *)out_position, row_data);
                    return -11;
                }
                state->set_position_instruction_flag(*(s32 *)out_position, 16);
                state->set_position_target_player(*(s32 *)out_position, 0);
                return -11;
            }
            return follow_screen_link(click);
        }
    }
    if (saved_state != 0) {
        saved_state->destroy_contents();
        delete_object((s32)saved_state);
    }
    return -9;
}
