#include "game.h"

void AwardManager::save_awards(char *save_file)
{
    YearRatings *year_ratings;
    char *result;
    YearRatings *recent_ratings;
    NationAwards *nation_award;
    if (save_file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(award_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 582);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    result = open_zip_entry(save_file, g_00987e18, 1, 22, 4);
    s32 value = (s32)result;
    if (result == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(award_manager_source, result, result, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 590);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    for (s32 i = 0; i < 30; i++) {
        nation_award = (NationAwards *)((s32 *)this->nation_awards)[i];
        if (nation_award != 0) {
            nation_award->save_to_file(result);
            result = (char *)value;
        }
    }
    recent_ratings = (YearRatings *)this->recent_ratings;
    if (recent_ratings != 0) {
        recent_ratings->save_ratings(result);
        result = (char *)value;
    }
    year_ratings = (YearRatings *)this->year_ratings;
    if (year_ratings != 0) {
        year_ratings->save_ratings(result);
    }
    flush_buffered((u32)&value);
}
