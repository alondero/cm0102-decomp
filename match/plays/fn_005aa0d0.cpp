#include "game.h"

void FixMan::clear_fixture_days()
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    FixMan *fix_man;
    s32 *pointer;
    CompScreens *comp_screens;
    CompScreens *comp_screens_2;
    CompScreens *comp_screens_3;
    s32 value = *(s32 *)(self + 0x1128);
    if (value != 0) {
        ((CompScreens *)value)->delete_all_items();
        delete_object(value);
    }
    if (((FixMan *)self)->save_fixture_file(0) == 0) {
        REPORT_ERROR(fix_man_source, 227);
    }
    pointer = (s32 *)(self + 8);
    for (s32 left = 366; left != 0; left--) {
        s16 count = 0;
        if (active_nation_count > 0) {
            s32 value_2 = (s32)(pointer - 2);
            s32 value_3 = (s32)(pointer - 1);
            s32 value_4 = (s32)pointer;
            do {
                s32 value_5 = count * 4;
                if (*(s32 *)(*(s32 *)value_2 + value_5) != 0) {
                    comp_screens_3 = (CompScreens *)*(s32 *)(*(s32 *)value_2 + value_5);
                    if (comp_screens_3 != 0) {
                        comp_screens_3->delete_all_items();
                        delete_object((s32)comp_screens_3);
                    }
                    *(s32 *)(*(s32 *)value_2 + value_5) = 0;
                    value_4 = (s32)pointer;
                }
                if (*(s32 *)(value_5 + *(s32 *)value_3) != 0) {
                    comp_screens_2 = (CompScreens *)*(s32 *)(*(s32 *)value_3 + value_5);
                    if (comp_screens_2 != 0) {
                        comp_screens_2->delete_all_items();
                        delete_object((s32)comp_screens_2);
                    }
                    *(s32 *)(*(s32 *)value_3 + value_5) = 0;
                    value_4 = (s32)pointer;
                }
                comp_screens = (CompScreens *)*(s32 *)(value_5 + *(s32 *)value_4);
                if (comp_screens != 0) {
                    if (comp_screens != 0) {
                        comp_screens->delete_all_items();
                        delete_object((s32)comp_screens);
                    }
                    *(s32 *)(value_5 + *pointer) = 0;
                    value_4 = (s32)pointer;
                }
                count++;
            } while (count < active_nation_count);
            pointer = (s32 *)value_4;
        }
        free_memory(pointer[-2]);
        free_memory(pointer[-1]);
        free_memory(*pointer);
        pointer += 3;
    }
    if (*(s8 *)(self + 0x1183) != 0) {
        fix_man = (FixMan *)*(s32 *)(self + 0x112c);
        if (fix_man != 0) {
            fix_man->clear_fixture_days();
            delete_object((s32)fix_man);
            *(s32 *)(self + 0x112c) = 0;
        }
        free_memory((s32)club_dates);
        club_dates = 0;
    }
}
