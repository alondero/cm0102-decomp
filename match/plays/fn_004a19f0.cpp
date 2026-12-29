#include "game.h"
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
struct T {

};

u32 CompStats::update_season_end_records()
{
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(this->comp + 4)) == 0 && update_most_titles_record() != 0 && this->most_titles >= 5) {
        this->field_50a = 1;
        this->has_new_record = 1;
    }
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(this->comp + 4)) == 0 && *(s8 *)(this->comp + 66) != 4) {
        if (this->field_2fa == -1 && this->club_records != 0) {
            if (this->club_sort_stat != 2) {
                this->club_sort_stat = 2;
                sorting_stats = this;
                here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
            }
            s32 records = (s32)this->club_records;
            this->field_2fa = (s32)get_club_record_stat((char *)records, 2);
            this->field_2fe = *(s32 *)records;
            this->field_302 = 0;
        }
        s32 average = this->field_2fa;
        if (average > -1) {
            s32 best_average = this->field_91;
            if (best_average == -1 || average > best_average) {
                this->field_91 = this->field_2fa;
                this->field_95 = this->field_2fe;
                this->field_99 = this->field_302;
                this->field_99 = *(s16 *)(this->comp + 64);
                if (this->season_count >= 3 && has_club_league_table(((Competition *)*(s32 *)(this->comp + 4))->id) != 0) {
                    this->field_526 = 1;
                    this->has_new_record = 1;
                }
            }
        }
    }
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(this->comp + 4)) == 0) {
        if (this->best_rating == -1.0) {
            update_best_rating_record();
        }
        if (this->best_rating > -1.0 && (this->field_1af == -1.0 || this->best_rating > this->field_1af)) {
            *(s32 *)&this->field_1af = *(s32 *)&this->best_rating;
            ((ClubRecords3 *)((s32)this + 435))->copy_person_record((u8 *)((s32)this + 1052));
            this->field_1cb = this->field_434;
            this->field_1cc = this->field_435;
            this->field_1d0 = this->field_439;
            this->field_1d0 = *(s16 *)(this->comp + 64);
            if (this->season_count >= 3 && has_club_league_table(((Competition *)*(s32 *)(this->comp + 4))->id) != 0 && this->field_1cb > 3) {
                this->field_54e = 1;
                this->has_new_record = 1;
            }
        }
    }
    this->season_count++;
    return 1;
}
