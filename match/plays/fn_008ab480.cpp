#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *TacticsScreens::get_shirt_person(s8 shirt, s32 opponent)
{
    u8 whole_frame[512];
    Club *player;
    MatchEng *match;
    s32 *record;
    s32 side;
    if (shirt < 0 || shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1dde);
    } else if (opponent == 0 || this->opponent_club != 0) {
        if ((s32)this->field_10 > -1) {
            if (opponent != 0) {
                side = this->field_dea;
            } else {
                side = this->team_side;
            }
            s32 value = (s32)this + side * 1573;
            s32 value_2 = shirt * 73;
            record = (s32 *)(value_2 + value + 424);
            if (*(s8 *)(value_2 + value + 453) != -5) {
                s32 person_id = *record;
                if (person_id >= 0 && person_id < person_count && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_id * 110), (Club *)record[2], (Club *)record[3], (char *)record[4], (CompStats *)(record + 5)) != 0) {
                    return (Person *)(*(s32 *)g_00ae23bc + *record * 110);
                }
            }
        } else {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (Club *)((s32)match + shirt * 446 + this->field_dea * 0x22d8 + 0x4796);
                } else {
                    player = (Club *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player->name[21] != -5) {
                    return (Person *)player->stadium;
                }
            } else {
                if (opponent != 0) {
                    return (Person *)this->shirt_people[shirt];
                }
                return tactics_manager->get_selected_player((Club *)*(s32 *)this, shirt, this->field_8);
            }
        }
    }
    return 0;
}
