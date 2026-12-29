#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void WelPrmCup::build_knockout_stage()
{
    u8 frame[4];
    char places[8];
    s32 value;
    s32 value_2;
    Cup *cup;
    Preferences *teams;
    places[0] = 2;
    places[1] = 1;
    places[2] = 2;
    places[3] = 1;
    places[4] = 2;
    places[5] = 1;
    places[6] = 2;
    places[7] = 1;
    teams = (Preferences *)allocate(32);
    if (teams == 0) {
        REPORT_ERROR(wel_prm_cup_source, 636);
        return;
    } else {
        *(s32 *)teams = *(s32 *)this->table;
        teams->favourite_clubs[0] = (Club *)*(s32 *)(this->entrants + 32);
        teams->favourite_clubs[1] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(0);
        teams->favourite_clubs[2] = (Club *)*(s32 *)(this->entrants + 36);
        teams->disliked_clubs[0] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(1);
        teams->disliked_clubs[1] = (Club *)*(s32 *)(this->entrants + 40);
        teams->disliked_clubs[2] = (Club *)*(s32 *)(this->table + 59);
        teams->favourite_staff[0] = (Person *)*(s32 *)(this->entrants + 44);
        s32 fixtures = ((V3c_0 *)(s32)this)->call(1, (u32)&value_2, (u32)&value, 0);
        *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_00522e00((s32)this, 8, (s32)teams, value_2, (s32)this->competition, fixtures, this->year, 1, 1, value, 20, 0, 0, 0, (u32)places));
        free_memory((s32)teams);
        free_memory(fixtures);
        cup = (Cup *)*(s32 *)(this->stages + 4);
        if (cup == 0) {
            REPORT_ERROR(wel_prm_cup_source, 663);
            return;
        } else {
            cup->draw_round(0);
            return;
        }
    }
}
