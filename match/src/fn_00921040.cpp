#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 WcSouthAmericanLeague::set_league_rules()
{
    char *objects;
    objects = (char *)*(s32 *)g_00adadfc;
    if (objects != 0) {
        s32 other_competition = ((s32 *)objects)[WORLD_CUP_OCEANIA_QUALIFYING_SECTION];
        if (other_competition != 0) {
            this->other_host_count = *(s8 *)(other_competition + 238);
        }
    }
    this->field_3c = 2;
    this->field_c2 = 3;
    this->field_43 = 2;
    this->field_c6 = 2;
    this->field_be = 4 - this->other_host_count - this->host_count;
    this->field_c3 = 1;
    this->field_c4 = 10;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_c5 = 1;
    this->field_c7 = 3;
    this->field_bf = 1;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_49 = 7;
    this->field_4a = 3;
    this->field_a7 = -1;
    Date start_date(25, 0, this->year, 5);
    this->field_b6 = start_date.day;
    this->field_b8 = 0;
    this->field_ba = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)&this->field_3a, 0);
    return 1;
}
