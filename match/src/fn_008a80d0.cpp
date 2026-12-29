#include "game.h"
struct T {
    void update_team_morale(s8);  // fn_006bbb60
    void clear_set_piece_keeper(s8);  // fn_006ce0f0
    void get_goalkeeper(s8);  // fn_006ce110
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63c98[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::commit_tactics()
{
    TacticsScreens *self = this;
    Person **penalty_taker;
    s8 *shirt;
    s32 *taker;
    Formation *formation;
    char *target;
    if (self->field_e40 != 0) {
        return 0;
    }
    formation = (Formation *)((s32)self + 3652);
    formation->rebuild_position_grid();
    target = self->field_dec;
    if (target != 0) {
        memcpy((s32 *)target, (s32 *)formation, 0x18e3);
    }
    *(s8 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_3(0) = self->tactics_view;
    *(s8 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_4(0) = self->field_2728;
    s32 current_team_selection = self->field_2729;
    *(s32 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection(0) = current_team_selection;
    s32 current_team_selection_2 = self->field_272d;
    *(s32 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_2(0) = current_team_selection_2;
    *(s32 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_5(0) = self->field_2731;
    s32 value = self->captain_id;
    if (value != -1) {
        tactics_manager->set_captain(self->field_0, (Person *)(*(s32 *)g_00ae23bc + value * 110), self->field_8);
    }
    s8 i = 0;
    taker = (s32 *)((s32)self + 0x4a2c);
    do {
        s8 choice = 0;
        do {
            tactics_manager->set_set_piece_taker(self->field_0, i, choice, *taker, self->field_8);
            choice = choice + 1;
            taker = taker + 1;
        } while (choice < 2);
        i = i + 1;
    } while (i < 5);
    i = 0;
    shirt = (s8 *)&self->field_4a54;
    do {
        tactics_manager->set_position_shirt(self->field_0, i, *shirt, self->field_8);
        i = i + 1;
        shirt = shirt + 1;
    } while (i < 11);
    i = 0;
    penalty_taker = &self->field_4a24;
    do {
        tactics_manager->set_penalty_order_taker(self->field_0, i, *penalty_taker, self->field_8);
        i = i + 1;
        penalty_taker = penalty_taker + 1;
    } while (i < 2);
    MatchEng *match = self->match_engine;
    if (match != 0) {
        s8 subs_made = self->field_4a1f;
        if (subs_made != 0) {
            if (subs_made > 2) {
                s8 team = self->team_side;
                match->commentary->add_match_event(0x1f59, match, -1, team, -1, -1, 0);
            } else {
                if (subs_made == 2) {
                    s8 team_2 = self->team_side;
                    match->commentary->add_match_event(0x1f5c, match, -1, team_2, -1, -1, 0);
                } else {
                    s8 team_3 = self->team_side;
                    match->commentary->add_match_event(0x1f5a, match, -1, team_3, -1, -1, 0);
                }
            }
            s8 j = 0;
            if (self->field_4a1f > 0) {
                do {
                    self->apply_substitution(*(s8 *)(j + (s32)self + 0x4a0d), *(s8 *)(j + (s32)self + 0x4a16));
                    j = j + 1;
                } while (j < self->field_4a1f);
            }
        }
        ((T *)self->match_engine)->clear_set_piece_keeper(self->team_side);
        ((T *)self->match_engine)->get_goalkeeper(self->team_side);
        ((T *)self->match_engine)->update_team_morale(self->team_side);
        self->match_engine->assign_formation_markers();
    }
    return 1;
}
