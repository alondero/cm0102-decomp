#include "game.h"

s16 get_conference_code(Club *club)
{
    char file_type[256];
    char file_name[256];
    Competition *division;
    division = club->division;
    if (division != 0 && *(s32 *)division == AMERICAN_MAJOR_LEAGUE) {
        s32 club_id = *(s32 *)club;
        if (club_id == NEW_ENGLAND_REVOLUTION || club_id == NY_NJ_METROSTARS || club_id == WASHINGTON_DC_UNITED || club_id == MIAMI_FUSION_FC) {
            return 1043;
        }
        if (club_id == COLUMBUS_CREW || club_id == TAMPA_BAY_MUTINY || club_id == DALLAS_BURN || club_id == CHICAGO_FIRE) {
            return 1147;
        }
        if (club_id == COLORADO_RAPIDS || club_id == KANSAS_CITY_WIZARDS || club_id == LOS_ANGELES_GALAXY || club_id == SAN_JOSE_CLASH) {
            return 1044;
        }
        split_path(usa_mls_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1819);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
