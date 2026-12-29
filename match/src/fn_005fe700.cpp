#include "game.h"

u32 HumanManager::is_fixture_valid_to_pend(s32 fixture, Person *person)
{
    LinkedList *fixtures;
    if (fixture == 0) {
        REPORT_ERROR(human_manager_source, 1799);
    } else {
        if (person == 0) {
            person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
            if (person == 0) {
                return 0;
            }
        }
        if (*(s8 *)(fixture + 67) <= -1) {
            s32 is_managed_by_human_2 = is_managed_by_human((Club *)*(s32 *)(fixture + 28), 0, *(s8 *)(fixture + 64), person, 0);
            if (is_managed_by_human_2 == 0) {
                s32 is_managed_by_human_3 = is_managed_by_human((Club *)*(s32 *)(fixture + 32), is_managed_by_human_2, *(s8 *)(fixture + 65), person, is_managed_by_human_2);
                if (is_managed_by_human_3 == 0) {
                    s8 competition = is_managed_by_human_3;
                    if (active_nation_count > 0) {
                        do {
                            fixtures = fixture_manager->get_fixtures_on_date((Date *)(s32)(u32)&Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40)), *(s8 *)(fixture + 63), competition);
                            if (fixtures != 0) {
                                fixtures->field_a = fixtures->field_2;
                                s32 item = fixtures->next_item();
                                if (item != 0) {
                                    do {
                                        s32 is_managed_by_human_4 = is_managed_by_human((Club *)*(s32 *)(item + 28), 0, *(s8 *)(item + 64), person, 0);
                                        if (is_managed_by_human_4 != 0 || is_managed_by_human((Club *)*(s32 *)(item + 32), is_managed_by_human_4, *(s8 *)(item + 65), person, is_managed_by_human_4) != 0) {
                                            return 0;
                                        }
                                        item = fixtures->next_item();
                                    } while (item != 0);
                                }
                            }
                            competition++;
                        } while (competition < active_nation_count);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
