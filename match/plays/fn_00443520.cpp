#include "game.h"
struct T {

};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2c74;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
SLOT(3, Vc_0, s8, ());
void before() {}

LinkedList *ClubHistory::get_cup_history(Club *club)
{
    char unused[260];
    u8 frame[11];
    LinkedList *list;
    Date *result;
    Comp *competition;
    s32 index = 0;
    if (club == 0) {
        REPORT_ERROR(club_history_source, 464);
        list = 0;
    } else {
        if (competition_count > 0) {
            list = 0;
            do {
                competition = (Comp *)*(s32 *)(g_00adadfc + index * 4);
                if (competition != 0 && ((Vc_0 *)(s32)competition)->call() == 0 && has_club_league_table(*(s32 *)competition->competition) == 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition->competition) == 0) {
                    *(s32 *)frame = *(s32 *)competition->competition;
                    *(s16 *)&frame[4] = competition->season_year;
                    *(s8 *)&frame[6] = 0;
                    *(s16 *)&frame[7] = -1;
                    *(s16 *)&frame[9] = -1;
                    competition->find_club_exit_stage(club, (u32)&frame[7], (u32)&frame[9], (u32)&frame[6]);
                    if (*(s16 *)&frame[7] > -1) {
                        if (list == 0) {
                            list = (LinkedList *)(u32)(new fn_0068d020());
                        }
                        list->append_item((u32)frame, 11);
                    }
                }
                index++;
            } while (index < competition_count);
        } else {
            list = 0;
        }
        s32 file_records = (s32)((FileLlist2 *)this->field_4)->read_file_records((Club *)*(s32 *)(*(s32 *)club * 16 + (s32)this->field_8 + 8), (Club *)*(s32 *)(*(s32 *)club * 16 + (s32)this->field_8 + 12));
        if (file_records != 0) {
            *(s32 *)(file_records + 10) = *(s32 *)(file_records + 6);
            result = ((LinkedList *)file_records)->previous_item();
            if (result != 0) {
                do {
                    if (list == 0) {
                        list = (LinkedList *)(u32)(new fn_0068d020());
                    }
                    list->append_item((s32)result, 11);
                    result = ((LinkedList *)file_records)->previous_item();
                } while (result != 0);
            }
            ((CompScreens *)file_records)->delete_all_items();
            delete_object(file_records);
        }
    }
    return list;
}
