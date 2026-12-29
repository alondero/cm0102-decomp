#include "game.h"
struct T {

};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b7431c;
SLOT(17, V44_0, s32, (s32, s32, s32, s32, s32, s32));
void before() {}

s32 League::send_outcome_news(Club *club, s32 outcome, s32 group, s32 arg_d, s32 arg_e)
{
    s32 scope;
    s32 result;
    s32 value;
    s32 value_2;
    Competition *competition;
    Continent *continent;
    Nation *nation;
    s32 value_3;
    s16 competition_name_id;
    *(s8 *)&scope = -1;
    competition_name_id = this->competition_name_id;
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)this->competition) != 0) {
        result = 0;
    } else {
        value_3 = ((V44_0 *)*(s32 *)(g_00adadfc + *(s32 *)this->competition * 4))->call((s32)club, outcome, group, (u32)&scope, 0, 0);
        if (value_3 == -1) {
            result = 0;
        } else {
            if (this->group_index == -1 && (s8)group != -1) {
                competition_name_id = *(s16 *)(((s32 *)this->child_stages)[(s8)group] + 58);
            }
            Message news(12, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)club);
            ((NewsObject *)&news)->set_value(1, *(s32 *)this->competition);
            ((NewsObject *)&news)->set_value(2, (s8)group);
            ((NewsObject *)&news)->set_value(3, (s8)outcome);
            ((NewsObject *)&news)->set_value(4, competition_name_id);
            ((NewsObject *)&news)->set_value(5, value_3);
            if (*(s8 *)&scope != -1) {
                nation = club->nation;
                if (nation != 0) {
                    continent = nation->continent;
                } else {
                    continent = 0;
                }
                ((NewsObject *)(T *)g_00b7431c)->send_to_scope((char *)&news, club, this->competition, nation, continent, scope);
            } else {
                if ((s8)outcome == 5) {
                    competition = this->competition;
                    if (this->field_1c == -1) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, competition->nation);
                        goto L33_l;
                    }
                } else {
                    if ((s8)outcome == 0) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, this->competition);
                        value_2 = *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)this->competition * 4) + 28);
                        if (value_2 != -1) {
                            ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, &competitions[value_2]);
                        }
                        goto L33_l;
                    }
                    if ((s8)outcome != 7 && (s8)outcome != 6) {
                        if ((s8)outcome == 1) {
                            ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, this->competition);
                            goto L33_l;
                        }
                        if ((s8)outcome == 2) {
                        } else {
                            if ((s8)outcome == 3) {
                                ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, this->competition);
                                value = *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)this->competition * 4) + 32);
                                if (value != -1) {
                                    ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, &competitions[value]);
                                }
                                goto L33_l;
                            }
                            if ((s8)outcome == -2) {
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                            }
                            goto L33_l;
                        }
                    } else {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                        goto L33_l;
                    }
                }
                ((NewsObject *)(T *)g_00b7431c)->send_to_division((char *)&news, this->competition);
            }
        L33_l:;
            ;
            result = 1;
        }
    }
    return result;
}
