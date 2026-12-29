#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

void ManagerManager::post_job_application_news(Person *person, Club *club, s8 kind, s8 stage, s8 outcome, s8 well_known)
{
    s8 good_facilities;
    s16 reputation;
    s8 small_stadium;
    s16 needed_capacity;
    s32 value;
    s32 value_2;
    s16 reputation_2;
    s8 league_standard;
    if (person == 0 || club == 0) {
        REPORT_ERROR(manager_manager_source, 0x5cd2);
    } else {
        Message message(0x178f, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)person);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, *(s32 *)club);
        ((NewsObject *)&message)->set_value(5, kind);
        ((NewsObject *)&message)->set_value(6, stage);
        ((NewsObject *)&message)->set_value(7, outcome);
        ((NewsObject *)&message)->set_value(8, well_known);
        small_stadium = 0;
        league_standard = club->nation->league_standard;
        if (league_standard > 14) {
            reputation_2 = club->reputation;
            value = (u16)reputation_2 * 3 + 0x1388;
        } else {
            reputation_2 = club->reputation;
            value_2 = (u16)reputation_2;
            value = value_2 * 2 + 2500;
            if (league_standard <= 8) {
                value = value_2 * 2 + 1250;
            }
        }
        if (reputation_2 < 0x109a && (s16)value > 0x1388) {
            value = 0x1388;
        }
        needed_capacity = value;
        if (club->professional_status == 3) {
            needed_capacity = (s32)((double)(s16)value * 0.5);
        }
        if (club->stadium->capacity < needed_capacity) {
            small_stadium = 1;
        }
        ((NewsObject *)&message)->set_value(9, small_stadium);
        reputation = club->reputation;
        if (reputation <= 0x109a || club->training >= 10) {
            good_facilities = 0;
            if (reputation > 0x1676) {
                good_facilities = 0;
                if (club->training >= 14) {
                    goto L18_l;
                }
            } else {
                goto L18_l;
            }
        }
        good_facilities = 1;
    L18_l:;
        ;
        ((NewsObject *)&message)->set_value(10, good_facilities);
        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
