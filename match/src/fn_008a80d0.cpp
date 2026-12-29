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
    s32 self = (s32)this;
    Person **penalty_taker;
    s8 *shirt;
    s32 *taker;
    Formation *formation;
    char *target;
    if (*(s32 *)(self + 3648) != 0) {
        return 0;
    }
    formation = (Formation *)(self + 3652);
    formation->rebuild_position_grid();
    target = (char *)*(s32 *)(self + 3564);
    if (target != 0) {
        memcpy((s32 *)target, (s32 *)formation, 0x18e3);
    }
    *(s8 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_3(0) = *(s8 *)(self + 0x2727);
    *(s8 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_4(0) = *(s8 *)(self + 0x2728);
    s32 current_team_selection = *(s32 *)(self + 0x2729);
    *(s32 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection(0) = current_team_selection;
    s32 current_team_selection_2 = *(s32 *)(self + 0x272d);
    *(s32 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_2(0) = current_team_selection_2;
    *(s32 *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_team_selection_5(0) = *(s32 *)(self + 0x2731);
    s32 value = *(s32 *)(self + 0x4a20);
    if (value != -1) {
        tactics_manager->set_captain((Club *)*(s32 *)self, (Person *)(*(s32 *)g_00ae23bc + value * 110), *(s32 *)(self + 8));
    }
    s8 i = 0;
    taker = (s32 *)(self + 0x4a2c);
    do {
        s8 choice = 0;
        do {
            tactics_manager->set_set_piece_taker((Club *)*(s32 *)self, i, choice, *taker, *(s32 *)(self + 8));
            choice = choice + 1;
            taker = taker + 1;
        } while (choice < 2);
        i = i + 1;
    } while (i < 5);
    i = 0;
    shirt = (s8 *)(self + 0x4a54);
    do {
        tactics_manager->set_position_shirt((Club *)*(s32 *)self, i, *shirt, *(s32 *)(self + 8));
        i = i + 1;
        shirt = shirt + 1;
    } while (i < 11);
    i = 0;
    penalty_taker = (Person **)(self + 0x4a24);
    do {
        tactics_manager->set_penalty_order_taker((Club *)*(s32 *)self, i, *penalty_taker, *(s32 *)(self + 8));
        i = i + 1;
        penalty_taker = penalty_taker + 1;
    } while (i < 2);
    s32 match = *(s32 *)(self + 4);
    if (match != 0) {
        s8 subs_made = *(s8 *)(self + 0x4a1f);
        if (subs_made != 0) {
            if (subs_made > 2) {
                s8 team = *(s8 *)(self + 3561);
                ((MatchEng2 *)*(s32 *)(match + 0x8f7a))->add_match_event(0x1f59, (MatchEng *)match, -1, team, -1, -1, 0);
            } else {
                if (subs_made == 2) {
                    s8 team_2 = *(s8 *)(self + 3561);
                    ((MatchEng2 *)*(s32 *)(match + 0x8f7a))->add_match_event(0x1f5c, (MatchEng *)match, -1, team_2, -1, -1, 0);
                } else {
                    s8 team_3 = *(s8 *)(self + 3561);
                    ((MatchEng2 *)*(s32 *)(match + 0x8f7a))->add_match_event(0x1f5a, (MatchEng *)match, -1, team_3, -1, -1, 0);
                }
            }
            s8 j = 0;
            if (*(s8 *)(self + 0x4a1f) > 0) {
                do {
                    ((TacticsScreens *)self)->apply_substitution(*(s8 *)(j + self + 0x4a0d), *(s8 *)(j + self + 0x4a16));
                    j = j + 1;
                } while (j < *(s8 *)(self + 0x4a1f));
            }
        }
        ((T *)*(s32 *)(self + 4))->clear_set_piece_keeper(*(s8 *)(self + 3561));
        ((T *)*(s32 *)(self + 4))->get_goalkeeper(*(s8 *)(self + 3561));
        ((T *)*(s32 *)(self + 4))->update_team_morale(*(s8 *)(self + 3561));
        ((MatchEng *)*(s32 *)(self + 4))->assign_formation_markers();
    }
    return 1;
}
