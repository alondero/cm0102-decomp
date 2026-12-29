#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::describe_competition_record(s8 book_kind, s8 record_type, s32 text_out)
{
    char unused[256];
    char unused_2[256];
    s32 book;
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 3848);
        return 0;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    ((CompText *)text_out)->set_text(g_0098ba0c);
    if (book_kind == 1) {
        book = (s32)&this->most_titles;
    } else {
        book = (s32)this + 655;
        if (record_type == 8) {
            if (*(s32 *)(book + 107) == -1 && this->club_records != 0) {
                if (this->club_sort_stat != 2) {
                    this->club_sort_stat = 2;
                    sorting_stats = this;
                    here::fn_00945333((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
                }
                s32 club_records_2 = (s32)this->club_records;
                *(s32 *)(book + 107) = (s32)get_club_record_stat((char *)club_records_2, 2);
                *(s32 *)(book + 111) = *(s32 *)club_records_2;
                *(s16 *)(book + 115) = 0;
            }
        } else {
            if (record_type == 18 && *(float *)(book + 393) == -1.0) {
                update_best_rating_record();
            }
        }
    }
    return describe_record_from_book(book, record_type, text_out);
}
