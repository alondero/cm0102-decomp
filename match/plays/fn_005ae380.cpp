#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

u32 FixMan::resolve_fixture_clash(Preferences *fixture, LinkedList *list)
{
    struct Frame {
        s32 value;
        u8 unused[16];
        char fixture_2[80];
        char fixture_3[80];
        u8 unused_2[540];
    } frame;
    s32 result;
    s16 *item;
    CompScreens *result_2;
    CompScreens *result_3;
    s16 value_2;
    s16 value_3;
    s32 weekday_wanted;
    s16 weekday_2;
    Date date;
    Date date_2;
    frame.value = 0;
    list->field_a = list->field_2;
    item = (s16 *)list->next_item();
    if (fixture == 0 || item == 0) {
        REPORT_ERROR(fix_man_source, 3558);
    } else {
        memcpy((s32 *)frame.fixture_3, (s32 *)fixture, 79);
        memcpy((s32 *)frame.fixture_2, (s32 *)item, 79);
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(item[21], item[20]));
        weekday_2 = date.weekday();
        switch (weekday_2) {
        case 0:
        case 5:
            weekday_wanted = 6;
            break;
        case 2:
            weekday_wanted = 1;
            break;
        case 1:
        case 3:
            weekday_wanted = 2;
            break;
        case 4:
        case 6:
            weekday_wanted = 5;
            break;
        default:
            weekday_wanted = frame.value;
            break;
        }
        date.move_to_weekday(weekday_wanted, &date_2);
        value_3 = *(s16 *)(*(s32 *)&frame.fixture_3[20] + 105);
        value_2 = *(s16 *)(*(s32 *)&frame.fixture_2[20] + 105);
        if (is_human_club((Club *)*(s32 *)&frame.fixture_3[28]) != 0) {
            value_3 += 21;
        }
        if (is_human_club((Club *)*(s32 *)&frame.fixture_2[28]) != 0) {
            value_2 += 21;
        }
        if ((value_3 > value_2 || value_3 == value_2 && *(s16 *)(*(s32 *)&frame.fixture_3[28] + 128) > *(s16 *)(*(s32 *)&frame.fixture_2[28] + 128)) && frame.fixture_2[67] == -1) {
            remove_fixture((Preferences *)item);
            schedule_fixture(fixture, 0);
            *(s16 *)&frame.fixture_2[42] = date_2.day;
            *(s16 *)&frame.fixture_2[40] = date_2.year;
            result_3 = (CompScreens *)check_fixture_conflicts((u32)frame.fixture_2, (u32)&frame.value, 0);
            if (result_3 != 0) {
                result_3->delete_all_items();
                delete_object((s32)result_3);
                if (frame.fixture_2[58] != 1) {
                    reschedule_fixture((Preferences *)frame.fixture_2);
                } else {
                    goto L25_l;
                }
            }
            schedule_fixture((Preferences *)frame.fixture_2, 0);
            record_fixture_change((Preferences *)frame.fixture_2, fixture, 0);
            goto L27_l;
        }
        *(s16 *)&frame.fixture_3[42] = date_2.day;
        *(s16 *)&frame.fixture_3[40] = date_2.year;
        result_2 = (CompScreens *)check_fixture_conflicts((u32)frame.fixture_3, (u32)&frame.value, 0);
        if (result_2 != 0) {
            result_2->delete_all_items();
            delete_object((s32)result_2);
            if (frame.fixture_3[58] != 1) {
                reschedule_fixture((Preferences *)frame.fixture_3);
            } else {
                goto L25_l;
            }
        }
        schedule_fixture((Preferences *)frame.fixture_3, 0);
        record_fixture_change((Preferences *)frame.fixture_3, (Preferences *)item, 0);
        goto L27_l;
    L25_l:;
        ;
        result = 0;
        return result;
    }
L27_l:;
    ;
    result = 1;
    return result;
}
