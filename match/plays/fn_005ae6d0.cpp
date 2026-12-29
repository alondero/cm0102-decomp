#include "game.h"
struct T {
    s32 get_fixture_list(s32, s32, s32, s32);  // fn_005abf10
};

u8 FixMan::has_fixture_on_date(s32 date, s32 club)
{
    u8 whole_frame[512];
    s32 item;
    LinkedList *fixture_list;
    s8 competition;
    s32 item_2;
    LinkedList *fixture_list_2;
    s32 item_3;
    LinkedList *fixture_list_3;
    if (club > -1) {
        competition = get_competition_detail_level(&competitions[club], 0);
        if (date == 0) {
            REPORT_ERROR(fix_man_source, 3721);
        } else {
            fixture_list_3 = (LinkedList *)((T *)fixture_manager)->get_fixture_list(*(s16 *)(date + 2), *(s16 *)date, 0, competition);
            if (fixture_list_3 != 0) {
                fixture_list_3->field_a = fixture_list_3->field_2;
                item_3 = fixture_list_3->next_item();
                if (item_3 != 0) {
                    do {
                        if (*(s32 *)item_3 == club) {
                            goto L17_l;
                        }
                        item_3 = fixture_list_3->next_item();
                    } while (item_3 != 0);
                }
            }
            fixture_list_2 = (LinkedList *)((T *)fixture_manager)->get_fixture_list(*(s16 *)(date + 2), *(s16 *)date, 1, competition);
            if (fixture_list_2 != 0) {
                fixture_list_2->field_a = fixture_list_2->field_2;
                item_2 = fixture_list_2->next_item();
                if (item_2 != 0) {
                    do {
                        if (*(s32 *)item_2 == club) {
                            goto L17_l;
                        }
                        item_2 = fixture_list_2->next_item();
                    } while (item_2 != 0);
                }
            }
            fixture_list = (LinkedList *)((T *)fixture_manager)->get_fixture_list(*(s16 *)(date + 2), *(s16 *)date, 2, competition);
            if (fixture_list == 0) {
                return 0;
            }
            fixture_list->field_a = fixture_list->field_2;
            item = fixture_list->next_item();
            if (item == 0) {
                return 0;
            }
            while (1) {
                if (*(s32 *)item != club) {
                    item = fixture_list->next_item();
                    if (item == 0) {
                        return 0;
                    }
                } else {
                    break;
                }
            }
        L17_l:;
            ;
            return 1;
        }
    }
    return 0;
}
