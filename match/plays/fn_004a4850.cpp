#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

char *CompStats::find_club_record(Club *club)
{
    char text[28];
    char text_2[12];
    char frame__0[29];
    char text_3[35];
    char *found;
    char *club_records_2;
    {
    Date o_frame_1d;
    {
    Date &unused = *(new (text_2) Date);
    {
    Date unused_2;
    Date &unused_3 = *(new (text) Date);
    ((ClubRecords *)(u8 *)(u8 (*)[20])(s32)&text[8])->construct_empty_dated_value();
    ((ClubRecords *)text_3)->construct_empty_dated_value();
    found = this->field_566;
    }
    }
    }
    if (found != 0) {
        ((T *)(u32)((u8 *)&frame__0 + 25))->do_nothing();
    } else {
        if (club == 0) {
            REPORT_ERROR(comp_stats_source, 3297);
        } else if (this->club_records != 0) {
            if (this->club_sort_stat != -1) {
                this->club_sort_stat = -1;
                sorting_stats = this;
                here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
            }
            s32 frame__0_2 = *(s32 *)club;
            sorting_stats = this;
            s32 club_record_count = this->club_record_count;
            club_records_2 = this->club_records;
            *(s32 *)&frame__0 = frame__0_2;
            found = (char *)here::fn_00946464((u32)(u8 *)&frame__0, (s32)club_records_2, club_record_count, 118, (u32)compare_club_records);
            ((T *)text_3)->do_nothing();
            ((T *)(u8 *)(u8 (*)[20])(s32)&text[8])->do_nothing();
            ((T *)(u8 *)(u8 (*)[4])(s32)&text_2[8])->do_nothing();
            ((T *)(u32)((u8 *)&frame__0 + 25))->do_nothing();
            return found;
        }
        ((T *)(u8 *)(u8 (*)[4])(s32)&text_2[8])->do_nothing();
        ((T *)(u32)((u8 *)&frame__0 + 25))->do_nothing();
        found = 0;
    }
    return found;
}
