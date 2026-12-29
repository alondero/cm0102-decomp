#include "game.h"

s16 FixMan::collect_fixtures(s32 year, s32 day, s32 slot, s32 competition, s32 round, s8 kind, LinkedList *result_list)
{
    char unused[256];
    char unused_2[256];
    s32 item;
    LinkedList *fixture_list;
    s8 competition_detail_level;
    s16 result = 0;
    if (competition != -1) {
        competition_detail_level = get_competition_detail_level(&competitions[competition], 0);
    } else {
        competition_detail_level = 0;
    }
    fixture_list = get_fixture_list(year, day, slot, competition_detail_level);
    if (fixture_list != 0) {
        fixture_list->field_a = fixture_list->field_2;
        while ((item = fixture_list->next_item()) != 0) {
                s32 value = 1;
                if (competition != -1) {
                    value = 1;
                    if (competition != *(s32 *)item) {
                        value = 0;
                    }
                }
                if (round != -1 && round != *(s16 *)(item + 52)) {
                    value = 0;
                }
                if ((kind == -2 || *(s8 *)(item + 66) == kind) && value == 1) {
                    if (result_list->append_item(item, 79) == 0) {
                        REPORT_ERROR(fix_man_source, 1588);
                        return result;
                    }
                    result++;
                }
        }
    }
    return result;
}
