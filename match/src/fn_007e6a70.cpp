#include "game.h"

void RecordUtils::remove_unplayable_fixtures()
{
    Preferences *doomed;
    LinkedList *list;
    List list_2;
    s8 group = 0;
    if (active_nation_count > 0) {
        do {
            list = fixture_manager->get_fixtures_on_date(&game_date, time_of_day, group);
            if (list != 0) {
                list->field_a = list->field_2;
                s32 fixture = list->next_item();
                if (fixture != 0) {
                    do {
                        s32 competition = *(s32 *)(fixture + 20);
                        if (competition != 0) {
                            s32 competition_id = *(s32 *)competition;
                            if ((competition_id == RESERVE || competition_id == FRENCH_CFA || competition_id == FRENCH_LOWER_DIVISION) && can_both_sides_play(fixture, 0) == 0) {
                                ((LinkedList *)&list_2)->append_item(fixture, 79);
                            }
                        }
                        fixture = list->next_item();
                    } while (fixture != 0);
                }
            }
            group++;
        } while (group < active_nation_count);
    }
    *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
    doomed = (Preferences *)((LinkedList *)&list_2)->next_item();
    if (doomed != 0) {
        do {
            fixture_manager->remove_fixture(doomed);
            doomed = (Preferences *)((LinkedList *)&list_2)->next_item();
        } while (doomed != 0);
    }
}
