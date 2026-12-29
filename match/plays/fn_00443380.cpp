#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

LinkedList *ClubHistory::get_league_history(Club *club)
{
    char frame[21];
    s32 out_position[2];
    LinkedList *list;
    Date *result;
    if (club == 0) {
        REPORT_ERROR(club_history_source, 388);
        list = 0;
    } else {
        list = 0;
        list = 0;
        if (find_club_table_row(club, (u32)frame, (u32)out_position, 0, 0) != 0 && out_position[0] == 0) {
            list = (LinkedList *)(u32)(new fn_0068d020());
            list->append_item((u32)frame, 21);
        }
        s32 file_records = (s32)((FileLlist2 *)*(s32 *)this)->read_file_records((Club *)*(s32 *)(*(s32 *)club * 16 + (s32)this->field_8), (Club *)*(s32 *)(*(s32 *)club * 16 + (s32)this->field_8 + 4));
        if (file_records != 0) {
            *(s32 *)(file_records + 10) = *(s32 *)(file_records + 6);
            result = ((LinkedList *)file_records)->previous_item();
            if (result != 0) {
                do {
                    if (list == 0) {
                        list = (LinkedList *)(u32)(new fn_0068d020());
                    }
                    list->append_item((s32)result, 21);
                    result = ((LinkedList *)file_records)->previous_item();
                } while (result != 0);
            }
            ((CompScreens *)file_records)->delete_all_items();
            delete_object(file_records);
        }
    }
    return list;
}
