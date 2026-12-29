#include "game.h"
struct T {
    s16 pick_top_players_by_position(s32, s16, s32, u16, s32, s32);  // fn_00931d50
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_009452ca(s32) throw();
}

s32 NationAwards::award_top_three_rated(Date *date, Club *award, YearRatings3 *ratings, s32 first_filter, s32 second_filter, s32 third_filter, LinkedList *seen_list)
{
    u8 winners_record[76];
    char unused[256];
    char unused_2[256];
    Person *person;
    Club *club;
    s32 nickname_id;
    PersonName *nickname;
    s32 surname_id;
    PersonName *surname;
    s32 forename_id;
    PersonName *forename;
    s32 result;
    s32 found = allocate(12);
    if (found == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nation_awards_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 339);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (ratings == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(nation_awards_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 346);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (((T *)ratings)->pick_top_players_by_position(found, 3, first_filter, second_filter, third_filter, (s32)seen_list) < 3) {
        return here::fn_009452ca(found);
    }
    *(s16 *)winners_record = date->year;
    for (s8 i = 0; i < 3; i++) {
        s32 club_id = -1;
        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)((s32 *)found)[i] * 110);
        s32 value = (s32)person;
        if (seen_list != 0) {
            seen_list->append_item((u32)&value, 4);
            person = (Person *)value;
        }
        club = person->club;
        if (club != 0) {
            club_id = *(s32 *)club;
        }
        forename = person->first_name;
        if (forename != 0) {
            forename_id = forename->id;
        } else {
            forename_id = -1;
        }
        surname = person->second_name;
        if (surname != 0) {
            surname_id = surname->id;
        } else {
            surname_id = -1;
        }
        nickname = person->common_name;
        if (nickname != 0) {
            nickname_id = nickname->id;
        } else {
            nickname_id = -1;
        }
        if (i == 0) {
            *(s32 *)&winners_record[2] = forename_id;
            *(s32 *)&winners_record[6] = surname_id;
            *(s32 *)&winners_record[10] = nickname_id;
            *(s32 *)&winners_record[22] = club_id;
            *(s32 *)&winners_record[14] = *(s32 *)person;
        } else {
            if (i == 1) {
                *(s32 *)&winners_record[26] = forename_id;
                *(s32 *)&winners_record[30] = surname_id;
                *(s32 *)&winners_record[34] = nickname_id;
                *(s32 *)&winners_record[46] = club_id;
                *(s32 *)&winners_record[38] = *(s32 *)person;
            } else {
                *(s32 *)&winners_record[50] = forename_id;
                *(s32 *)&winners_record[54] = surname_id;
                *(s32 *)&winners_record[58] = nickname_id;
                *(s32 *)&winners_record[70] = club_id;
                *(s32 *)&winners_record[62] = *(s32 *)person;
            }
        }
    }
    ((YearAward *)award)->give_award((u32)winners_record, 1);
    return here::fn_009452ca(found);
}
