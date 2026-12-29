#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_0_4 {
    u16 field : 4;
};
struct Bits16_4_4 {
    u16 before : 4;
    u16 field : 4;
};
struct Bits16_8_4 {
    u16 before : 8;
    u16 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae23a8;
SLOT(1, V4_0, void, (s32, s32));
#pragma pack(1)
void before() {}

void League::add_historic_result_wc_europe_league(s8 group, s16 day, s8 month, u16 year, s32 home_nation, s8 home_goals, s32 away_nation, s8 away_goals)
{
    struct Frame {
        char fixture[84];
        char text[8];
        u8 unused[1036];
    } frame;
    s8 value;
    StadiumObject *stadium_object;
    Nation *nation;
    s16 weekday_2;
    s16 competition_name_id;
    s16 year_2;
    s32 value_2;
    Competition *competition;
    char *child_stages;
    child_stages = this->child_stages;
    if (child_stages == 0 || group > (s32)this->current_stage || group != -1 && ((s32 *)child_stages)[group] == 0) {
        REPORT_ERROR(wc_europe_league_source, 2610);
        return;
    }
    if (year < 2000 || year > 2001 || group < -1 || group > 7) {
        REPORT_ERROR(wc_europe_league_source, 2617);
        return;
    }
    ((Bits16_0_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)(s32)&this->field_49)->field;
    ((Bits16_4_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)(s32)&this->field_4a)->field;
    competition = this->competition;
    value_2 = *(s32 *)competition;
    *(s32 *)&frame.fixture[20] = (s32)competition;
    year_2 = this->year;
    *(s32 *)frame.fixture = value_2;
    *(s16 *)&frame.fixture[44] = year_2;
    *(s16 *)&frame.fixture[48] = 0;
    if (group == -1) {
        competition_name_id = this->competition_name_id;
    } else {
        competition_name_id = *(s16 *)(((s32 *)this->child_stages)[group] + 58);
    }
    *(s16 *)&frame.fixture[50] = competition_name_id;
    frame.fixture[58] = this->field_c4;
    *(s16 *)&frame.fixture[54] = this->field_db;
    *(s16 *)&frame.fixture[56] = this->field_ab;
    frame.fixture[67] = home_goals;
    frame.fixture[66] = group;
    ((Bits16_8_4 *)(s32)&frame.fixture[77])->field = 0;
    frame.fixture[68] = away_goals;
    frame.fixture[69] = -1;
    frame.fixture[70] = -1;
    frame.fixture[71] = -1;
    frame.fixture[72] = -1;
    frame.fixture[73] = -1;
    frame.fixture[74] = -1;
    frame.fixture[75] = -1;
    frame.fixture[76] = -1;
    *(s32 *)&frame.fixture[8] = -1;
    frame.fixture[61] = 0;
    frame.fixture[62] = 0;
    frame.fixture[59] = -1;
    frame.fixture[64] = 1;
    frame.fixture[65] = 1;
    Date date(day, month, year, -1);
    *(s16 *)&frame.fixture[42] = date.day;
    *(s16 *)&frame.fixture[40] = date.year;
    if (((T *)&date)->weekday() != 5) {
        weekday_2 = ((T *)&date)->weekday();
        frame.fixture[63] = 2;
        if (weekday_2 != 6) {
            goto L14_l;
        }
    }
    frame.fixture[63] = 1;
L14_l:;
    ;
    *(s16 *)&frame.fixture[38] = *(s16 *)&frame.fixture[42];
    *(s16 *)&frame.fixture[36] = *(s16 *)&frame.fixture[40];
    nation = (Nation *)(g_00ae23a8);
    *(s16 *)&frame.fixture[52] = 0;
    *(s32 *)&frame.fixture[28] = (s32)get_national_team(&nation[home_nation]);
    *(s32 *)&frame.fixture[32] = (s32)get_national_team((Nation *)(g_00ae23a8 + away_nation * 290));
    *(s32 *)&frame.fixture[12] = *(s32 *)*(s32 *)&frame.fixture[28];
    stadium_object = g_00dd7ef4;
    *(s32 *)&frame.fixture[16] = *(s32 *)*(s32 *)&frame.fixture[32];
    stadium_object->assign_match_stadium(0, (u32)frame.fixture, -1);
    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&g_00dd6ec8;
    if (date_earlier((u32)frame.text, (u32)&date) != 0) {
        frame.fixture[67] = -1;
        frame.fixture[68] = -1;
    }
    fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
    if (frame.fixture[67] != -1) {
        ((V4_0 *)(s32)this)->call((u32)frame.fixture, 0);
        value = frame.fixture[66];
        if (value == -1) {
            clear_table(0);
            update_runners_up_table();
            return;
        }
        ((League *)((s32 *)this->child_stages)[value])->clear_table(0);
    }
    update_runners_up_table();
}
