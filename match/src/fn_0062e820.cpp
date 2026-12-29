#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void Injury::add_injury_outbreak(Date *date, s8 type, s32 club_index, s32 competition)
{
    char text[8];
    char file_type[256];
    char file_name[256];
    char *outbreaks;
    s32 value;
    char *allocate_2;
    char *outbreaks_2;
    if (type != 4) {
        if (type == 3) {
            if (random_below(15) != 0) {
                return;
            }
        } else {
            if (random_below(4) == 0) {
                return;
            }
        }
        if (is_human_club(&clubs[club_index]) == 0) {
            s32 outbreak_capacity = this->outbreak_capacity;
            if (this->outbreak_count >= outbreak_capacity) {
                outbreaks_2 = this->outbreaks;
                s32 outbreak_capacity_2 = outbreak_capacity + 30;
                this->outbreak_capacity = outbreak_capacity_2;
                if (outbreaks_2 != 0) {
                    allocate_2 = (char *)fn_00945667((s32)outbreaks_2, outbreak_capacity_2 * 17);
                } else {
                    allocate_2 = (char *)allocate(outbreak_capacity_2 * 17);
                }
                this->outbreaks = allocate_2;
                if (allocate_2 == 0) {
                    split_path(injury_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3329);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    return;
                }
            }
            ((T *)(this->outbreak_count * 17 + (s32)this->outbreaks))->copy_date((u32)text, (s32)date);
            *(s8 *)(this->outbreak_count * 17 + (s32)this->outbreaks + 8) = type;
            *(s32 *)(this->outbreak_count * 17 + (s32)this->outbreaks + 9) = club_index;
            if (competition != 0) {
                value = *(s32 *)competition;
            } else {
                value = -1;
            }
            *(s32 *)(this->outbreak_count * 17 + (s32)this->outbreaks + 13) = value;
            outbreaks = this->outbreaks;
            s32 value_2 = this->outbreak_count += 1;
            here::fn_00945333((s32)outbreaks, value_2, 17, (u32)compare_release_dates);
        }
    }
}
