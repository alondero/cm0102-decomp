#include "game.h"
struct T {
    s16 get_jadedness(s32);  // fn_0062c3d0
};
extern "C" s32 g_00b63d28;
#pragma optimize("p", on)

void MatchPl::restore_player_fitness(s8 is_after_match)
{
    double restored_condition;
    s32 match_fitness;
    Person *person;
    double fatigue_factor;
    s32 match_fitness_2;
    Person *person_2;
    double number;
    s8 value;
    double restored_condition_2;
    s32 match_fitness_3;
    Person *person_3;
    double number_2;
    s8 minute_went_off;
    double number_3;
    s32 natural_fitness;
    double condition;
    MatchEng *match_engine;
    fatigue_factor = 1.0;
    if (this->player != 0) {
        if (((T *)g_00b63d28)->get_jadedness(*(s32 *)this->person) > 1000) {
            fatigue_factor = 1.4 - (double)((T *)g_00b63d28)->get_jadedness(*(s32 *)this->person) * 0.0004;
        }
        if (is_after_match == 0) {
            match_engine = (MatchEng *)this->match_engine;
            if (match_engine != 0 && match_engine->get_outfield_slot_value(this) == 1) {
                condition = (double)(this->player->natural_fitness * 10 + 150) * fatigue_factor + this->condition;
                this->condition = condition;
                if (condition <= 10000.0) {
                    goto L44_l;
                }
            } else if (this->position_slot >= 0) {
                natural_fitness = this->player->natural_fitness;
                if (this->minute_came_on == -1) {
                    number_3 = (double)(natural_fitness * 12 + 325);
                } else {
                    number_3 = (double)(natural_fitness * 10 + 150);
                }
                this->condition = number_3 * fatigue_factor + this->condition;
                if (this->condition <= 10000.0) {
                    goto L44_l;
                }
            } else {
                goto L44_l;
            }
            *(s32 *)&this->condition = 0x461c4000;
        } else {
            minute_went_off = this->minute_went_off;
            if (minute_went_off > -1) {
                if (minute_went_off > 45 && minute_went_off < 65) {
                    number_2 = ((double)minute_went_off * 5.56 - 255.76) * (double)(this->player->natural_fitness * 12 + 85);
                } else {
                    number_2 = (double)(this->player->natural_fitness * 12 + 85);
                }
                this->restored_condition = number_2 * fatigue_factor + this->condition;
                if (this->is_injured == 0) {
                    person_3 = this->person;
                    if (person_3 != 0) {
                        match_fitness_3 = ((Injury *)(T *)g_00b63d28)->get_match_fitness(person_3, 0);
                        if ((s16)match_fitness_3 > 0x1964) {
                            match_fitness_3 = 0x1964;
                        }
                        restored_condition_2 = (double)(s16)match_fitness_3;
                    } else {
                        goto L44_l;
                    }
                } else {
                    goto L44_l;
                }
            } else {
                value = this->field_21;
                if (value > -1) {
                    if (value > 45 && value < 65) {
                        number = ((double)value * 5.56 - 255.76) * (double)(this->player->natural_fitness * 12 + 85);
                    } else {
                        number = (double)(this->player->natural_fitness * 12 + 85);
                    }
                    this->restored_condition = number * fatigue_factor + this->condition;
                    if (this->is_injured == 0) {
                        person_2 = this->person;
                        if (person_2 != 0) {
                            match_fitness_2 = ((Injury *)(T *)g_00b63d28)->get_match_fitness(person_2, 0);
                            if ((s16)match_fitness_2 > 0x1964) {
                                match_fitness_2 = 0x1964;
                            }
                            restored_condition_2 = (double)(s16)match_fitness_2;
                        } else {
                            goto L44_l;
                        }
                    } else {
                        goto L44_l;
                    }
                } else if (this->position_slot >= 0) {
                    this->restored_condition = (double)(this->player->natural_fitness * 12 + 85) * fatigue_factor + this->condition;
                    if (this->is_injured == 0) {
                        person = this->person;
                        if (person != 0) {
                            match_fitness = ((Injury *)(T *)g_00b63d28)->get_match_fitness(person, 0);
                            if ((s16)match_fitness > 0x1964) {
                                match_fitness = 0x1964;
                            }
                            restored_condition_2 = (double)(s16)match_fitness;
                        } else {
                            goto L44_l;
                        }
                    } else {
                        goto L44_l;
                    }
                } else {
                    *(s32 *)&this->restored_condition = *(s32 *)&this->condition;
                    goto L44_l;
                }
            }
            if (restored_condition_2 > this->restored_condition) {
                *(s32 *)&this->restored_condition = 0x45cb2000;
            }
        }
    L44_l:;
        ;
        restored_condition = (double)this->field_59 + this->restored_condition;
        this->restored_condition = restored_condition;
        if (restored_condition > 10000.0) {
            *(s32 *)&this->restored_condition = 0x461c4000;
        }
    }
}
