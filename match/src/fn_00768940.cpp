#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(40, Va0_0, void, (s32, s32));

void NationAwards::award_top_three_managers(Date *date, Club *award, s32 competition_id)
{
    s32 candidates;
    s32 candidate_count;
    u8 winners_record[76];
    s32 *person;
    s32 nickname_id;
    s32 surname_id;
    s32 forename_id;
    s32 competition = ((s32 *)*(s32 *)g_00adadfc)[competition_id];
    if (competition == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(nation_awards_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 468);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (*(s8 *)(competition + 67) != 2) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(nation_awards_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 475);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    ((Va0_0 *)competition)->call((u32)&candidates, (u32)&candidate_count);
    if (staff_records->pick_top_managers(candidates, candidate_count) != 3) {
        free_memory(candidates);
        return;
    }
    *(s16 *)winners_record = date->year;
    for (s8 i = 0; i < 3; i++) {
        s32 manager = ((s32 *)candidates)[i];
        person = (s32 *)*(s32 *)(manager + 207);
        s32 forename = person[1];
        if (forename != 0) {
            forename_id = *(s32 *)(forename + 51);
        } else {
            forename_id = -1;
        }
        s32 surname = person[2];
        if (surname != 0) {
            surname_id = *(s32 *)(surname + 51);
        } else {
            surname_id = -1;
        }
        s32 nickname = person[3];
        if (nickname != 0) {
            nickname_id = *(s32 *)(nickname + 51);
        } else {
            nickname_id = -1;
        }
        s32 manager_id = *(s32 *)manager;
        if (i == 0) {
            *(s32 *)&winners_record[2] = forename_id;
            *(s32 *)&winners_record[6] = surname_id;
            *(s32 *)&winners_record[10] = nickname_id;
            *(s32 *)&winners_record[22] = manager_id;
            *(s32 *)&winners_record[14] = *person;
        } else {
            if (i == 1) {
                *(s32 *)&winners_record[26] = forename_id;
                *(s32 *)&winners_record[30] = surname_id;
                *(s32 *)&winners_record[34] = nickname_id;
                *(s32 *)&winners_record[46] = manager_id;
                *(s32 *)&winners_record[38] = *person;
            } else {
                *(s32 *)&winners_record[50] = forename_id;
                *(s32 *)&winners_record[54] = surname_id;
                *(s32 *)&winners_record[58] = nickname_id;
                *(s32 *)&winners_record[70] = manager_id;
                *(s32 *)&winners_record[62] = *person;
            }
        }
    }
    ((YearAward *)award)->give_award((u32)winners_record, 1);
    free_memory(candidates);
}
