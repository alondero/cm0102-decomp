#include "game.h"
SLOT(1, V4_0, void, (s32, s32));
#pragma pack(1)
void before() {}

u32 SweCup2::play_fixtures_between_entrants(s32 first_stage, s32 second_stage, s32 start_date, s32 end_date, s32 season, s32 match_type, LinkedList *fixtures)
{
    struct Frame {
        u8 unused[7];
        s8 value;
        s32 value_2;
        s32 part_c;
        u8 unused_2[40];
    } frame;
    s32 fixture;
    s8 found_away;
    s8 found_home;
    s32 entry_count;
    s32 i;
    s32 club;
    s32 entry;
    s16 month;
    List result_list;
    frame.value = 0;
    if (fixtures == 0) {
        month = *(s16 *)(start_date + 2);
        frame.value_2 = (u16)*(s16 *)start_date;
        frame.part_c = (u16)month;
        if (first_stage == -1) {
            fixture_manager->collect_fixtures_in_window((u32)&frame.part_c, (u32)&frame.value_2, (u32)&frame.value, 1, season, -1, -1, -1, -1, 0, 0, 0, match_type, (LinkedList *)&result_list, 1, -2, -1, 0);
        } else {
            fixture_manager->collect_fixtures_in_window((u32)&frame.part_c, (u32)&frame.value_2, (u32)&frame.value, 1, season, first_stage, second_stage, -1, -1, -1, -1, -1, match_type, (LinkedList *)&result_list, 1, -2, -1, 0);
        }
        fixtures = (LinkedList *)&result_list;
    }
    fixtures->field_a = fixtures->field_2;
    fixture = fixtures->next_item();
    if (fixture != 0) {
        do {
            if (end_date != 0) {
                Date date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                if (date_later((u32)&date, end_date) != 0) {
                    goto L28_l;
                }
            }
            if (*(s8 *)(fixture + 67) != -1) {
                entry_count = this->field_3e;
                found_home = 0;
                i = 0;
                if (entry_count > 0) {
                    entry = this->field_b1;
                    found_away = 0;
                    do {
                        club = *(s32 *)entry;
                        if (club == *(s32 *)(fixture + 28)) {
                            found_home = 1;
                        }
                        if (club == *(s32 *)(fixture + 32)) {
                            found_away = 1;
                        }
                        if (found_home != 0 && found_away != 0) {
                            break;
                        }
                        i++;
                        entry += 59;
                    } while (i < entry_count);
                    if (found_home != 0 && found_away != 0) {
                        ((V4_0 *)(s32)this)->call(fixture, 0);
                    }
                }
            }
        L28_l:;
            ;
            fixture = fixtures->next_item();
        } while (fixture != 0);
    }
    return 1;
}
