#include "game.h"
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 AsiaClubChamp::record_final_placings()
{
    Finance *sorted_clubs;
    s16 value;
    if (this->history == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(asia_club_champ_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1114);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    sorted_clubs = (Finance *)allocate(this->entrant_count * 8);
    if (sorted_clubs == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(asia_club_champ_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1122);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    s16 index = 0;
    if (this->entrant_count > 0) {
        do {
            ((s32 *)sorted_clubs)[index] = *(s32 *)(index * 6 + this->group_entries);
            *(s32 *)((s32)sorted_clubs + this->entrant_count * 4 + index * 4) = *(s32 *)((s32)((Cup *)*(s32 *)this->stages)->entrants + index * 6);
            value = index + 1;
            index = value;
        } while (value < this->entrant_count);
    }
    here::fn_00945333((s32)sorted_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    here::fn_00945333((s32)sorted_clubs + this->entrant_count * 4, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    this->history->add_club_result((Club *)sorted_clubs->field_0, 1);
    this->history->add_club_result(sorted_clubs->competition, 3);
    this->history->add_club_result((Club *)sorted_clubs->club_id, 5);
    this->history->add_club_result(sorted_clubs->stages, 7);
    this->history->add_club_result((Club *)sorted_clubs->field_10, 9);
    this->history->add_club_result((Club *)sorted_clubs->field_14, 9);
    this->history->add_club_result(sorted_clubs->average_table, 9);
    this->history->add_club_result(sorted_clubs->field_1c, 9);
    this->history->add_club_result(sorted_clubs->field_20, 17);
    this->history->add_club_result(sorted_clubs->field_24, 17);
    this->history->add_club_result(sorted_clubs->field_28, 17);
    this->history->add_club_result(sorted_clubs->field_2c, 17);
    this->history->add_club_result(sorted_clubs->current_stage, 17);
    this->history->add_club_result(sorted_clubs->average_count, 17);
    this->history->add_club_result(sorted_clubs->field_38, 17);
    this->history->add_club_result(sorted_clubs->field_3c, 17);
    this->history->add_club_result(sorted_clubs->year, 1);
    this->history->add_club_result(sorted_clubs->group_index, 3);
    this->history->add_club_result(sorted_clubs->field_48, 5);
    this->history->add_club_result(sorted_clubs->field_4c, 7);
    this->history->add_club_result(sorted_clubs->field_50, 9);
    this->history->add_club_result(sorted_clubs->field_54, 9);
    this->history->add_club_result(sorted_clubs->field_58, 9);
    this->history->add_club_result((Club *)sorted_clubs->field_5c, 9);
    this->history->add_club_result(sorted_clubs->field_60, 17);
    this->history->add_club_result(sorted_clubs->field_64, 17);
    this->history->add_club_result(sorted_clubs->field_68, 17);
    this->history->add_club_result(sorted_clubs->field_6c, 17);
    this->history->add_club_result(sorted_clubs->field_70, 17);
    this->history->add_club_result(sorted_clubs->field_74, 17);
    this->history->add_club_result(sorted_clubs->field_78, 17);
    this->history->add_club_result(sorted_clubs->field_7c, 17);
    return here::fn_009452ca((s32)sorted_clubs);
}
