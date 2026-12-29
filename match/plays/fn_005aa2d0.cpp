#include "game.h"
struct T {
    u32 set_fixture_year(s32);  // fn_005aa2d0
};
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

u32 T::set_fixture_year(s32 year)
{
    FixMan *self = (FixMan *)this;
    u8 frame[4];
    s32 result;
    FixMan *fix_man;
    s32 *pointer;
    CompScreens *comp_screens;
    CompScreens *comp_screens_2;
    CompScreens *comp_screens_3;
    FixMan *other_fixtures;
    s32 year_2;
    if ((s16)year != self->year) {
        if (self->save_fixture_file(0) == 0) {
            REPORT_ERROR(fix_man_source, 294);
            result = 0;
            return result;
        }
        other_fixtures = self->other_year_fixtures;
        if (other_fixtures != 0) {
            u16 year_3 = other_fixtures->year;
            s32 value = year_3;
            if (year_3 == (u16)year) {
                if ((u16)self->year == year_3 + 1) {
                    year_2 = value - 1;
                } else {
                    year_2 = value + 1;
                }
                ((T *)other_fixtures)->set_fixture_year(year_2);
            }
        }
        pointer = (s32 *)((s32)self + 8);
        s32 value_2 = 366;
        do {
            for (s16 i = 0; i < active_nation_count; i = i + 1) {
                s32 value_3 = i * 4;
                if (*(s32 *)(value_3 + pointer[-2]) != 0) {
                    comp_screens_3 = (CompScreens *)*(s32 *)(value_3 + pointer[-2]);
                    if (comp_screens_3 != 0) {
                        comp_screens_3->delete_all_items();
                        delete_object((s32)comp_screens_3);
                    }
                    *(s32 *)(value_3 + pointer[-2]) = 0;
                }
                if (*(s32 *)(pointer[-1] + value_3) != 0) {
                    comp_screens_2 = (CompScreens *)*(s32 *)(value_3 + pointer[-1]);
                    if (comp_screens_2 != 0) {
                        comp_screens_2->delete_all_items();
                        delete_object((s32)comp_screens_2);
                    }
                    *(s32 *)(value_3 + pointer[-1]) = 0;
                }
                comp_screens = (CompScreens *)*(s32 *)(*pointer + value_3);
                if (comp_screens != 0) {
                    if (comp_screens != 0) {
                        comp_screens->delete_all_items();
                        delete_object((s32)comp_screens);
                    }
                    *(s32 *)(*pointer + value_3) = 0;
                }
            }
            pointer = pointer + 3;
            value_2 = value_2 - 1;
        } while (value_2 != 0);
        fix_man = self->other_year_fixtures;
        if (fix_man != 0 && fix_man->year == (s16)year && self->field_1183 != 0) {
            if (fix_man != 0) {
                fix_man->clear_fixture_days();
                delete_object((s32)fix_man);
            }
            self->other_year_fixtures = 0;
        }
        self->year = year;
        if (is_leap_year(year) != 0) {
            self->field_1132 = 1;
        } else {
            self->field_1132 = 0;
        }
        s16 value_4 = 0;
        do {
            for (s16 j = 0; j < active_nation_count; j = j + 1) {
                LinkedList *value_5 = (LinkedList *)new fn_0068d020();
                s32 value_6 = j * 4;
                *(s32 *)(value_6 + *(s32 *)((s32)self + value_4 * 12)) = (s32)value_5;
                LinkedList *value_7 = (LinkedList *)new fn_0068d020();
                *(s32 *)(*(s32 *)((s32)self + value_4 * 12 + 4) + value_6) = (s32)value_7;
                LinkedList *value_8 = (LinkedList *)new fn_0068d020();
                *(s32 *)(*(s32 *)((s32)self + value_4 * 12 + 8) + value_6) = (s32)value_8;
                if (*(s32 *)(value_6 + *(s32 *)((s32)self + value_4 * 12)) == 0 || *(s32 *)(*(s32 *)((s32)self + value_4 * 12 + 4) + value_6) == 0 || *(s32 *)(*(s32 *)((s32)self + value_4 * 12 + 8) + value_6) == 0) {
                    REPORT_ERROR(fix_man_source, 368);
                    result = 0;
                    return result;
                }
            }
            value_4 = value_4 + 1;
        } while (value_4 < 366);
        self->load_fixture_file();
        result = 1;
        return result;
    }
    result = 1;
    return result;
}
