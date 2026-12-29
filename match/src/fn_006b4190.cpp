#include "game.h"
struct T {
    void fn_006b97a0();
};

void MatchDay::free_match_day()
{
    ClubScreens *result_data;
    char *crowd_data;
    char *engine;
    s32 value = (s32)g_00b67dc8;
    if (value != 0) {
        ((CompScreens *)value)->delete_all_items();
        delete_object(value);
        g_00b67dc8 = 0;
    }
    s32 value_2 = this->field_1;
    if (value_2 != 0) {
        free_memory(value_2);
        this->field_1 = 0;
        this->field_5 = 0;
        this->field_9 = 0;
    }
    s32 value_3 = this->field_d;
    if (value_3 != 0) {
        free_memory(value_3);
        this->field_d = 0;
        this->field_11 = 0;
        this->field_15 = 0;
    }
    if (this->matches != 0) {
        for (s32 i = 0; i < (s32)this->match_count; i++) {
                s32 match = this->matches + i * 105;
                engine = (char *)*(s32 *)(match + 87);
                if (engine != 0) {
                    ((T *)engine)->fn_006b97a0();
                    delete_object((s32)engine);
                    *(s32 *)(match + 87) = 0;
                    ((VirtualStaff *)virtual_staff)->remove_fixture_squads((Preferences *)(match + 4));
                }
                crowd_data = (char *)*(s32 *)(match + 91);
                if (crowd_data != 0) {
                    delete_object((s32)crowd_data);
                    *(s32 *)(match + 91) = 0;
                }
                result_data = (ClubScreens *)*(s32 *)(match + 95);
                if (result_data != 0) {
                    result_data->destroy_pages();
                    delete_object((s32)result_data);
                    *(s32 *)(match + 95) = 0;
                }
        }
        free_memory(this->matches);
        this->matches = 0;
        this->field_1d = 0;
        this->match_count = 0;
    }
}
