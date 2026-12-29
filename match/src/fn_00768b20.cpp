#include "game.h"
namespace here {
    s32 fn_009452ca(s32) throw();
}

s32 NationAwards::award_from_shortlist(Date *date, YearAward *award)
{
    u8 winners_record[76];
    s32 nickname_id;
    s32 surname_id;
    s32 forename_id;
    AwardShortlist2 *shortlist;
    shortlist = (AwardShortlist2 *)award->shortlist;
    if (shortlist == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(nation_awards_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 588);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 found = allocate(12);
    if (found == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(nation_awards_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 596);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    s32 found_count = shortlist->count_votes_and_rank(found, 3);
    shortlist->clear_nominees();
    if (found_count < 3) {
        return here::fn_009452ca(found);
    }
    *(s16 *)winners_record = date->year;
    for (s8 i = 0; i < 3; i++) {
        s32 club_id = -1;
        s32 person = ((s32 *)found)[i];
        s32 forename = *(s32 *)(person + 4);
        if (forename != 0) {
            forename_id = *(s32 *)(forename + 51);
        } else {
            forename_id = -1;
        }
        s32 surname = *(s32 *)(person + 8);
        if (surname != 0) {
            surname_id = *(s32 *)(surname + 51);
        } else {
            surname_id = -1;
        }
        s32 nickname = *(s32 *)(person + 12);
        if (nickname != 0) {
            nickname_id = *(s32 *)(nickname + 51);
        } else {
            nickname_id = -1;
        }
        s32 club = *(s32 *)(person + 57);
        if (club != 0) {
            club_id = *(s32 *)club;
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
    award->give_award((u32)winners_record, 1);
    return here::fn_009452ca(found);
}
