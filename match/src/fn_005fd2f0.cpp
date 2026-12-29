#include "game.h"
extern "C" u8 g_00b7431c[];

Club *HumanManager::set_holiday_value(s32 value, Person *person)
{
    char unused[256];
    char unused_2[256];
    Club *result;
    s32 national_job_nation;
    s32 holiday_count;
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1052);
                result = (Club *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    }
    s32 i = *(s32 *)person - person_count;
    i += 16;
    if (i < 0 || i > this->manager_count - 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1064);
            result = (Club *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (value != 0) {
        national_job_nation = *(s32 *)this + i * 0xa6ef + 0x9a01;
        if (*(s32 *)national_job_nation != 0) {
            goto L11_l;
        }
        holiday_count = this->holiday_count + 1;
    } else {
        national_job_nation = *(s32 *)this + i * 0xa6ef + 0x9a01;
        if (*(s32 *)national_job_nation == 0) {
            goto L11_l;
        }
        holiday_count = this->holiday_count - 1;
    }
    this->holiday_count = holiday_count;
L11_l:;
    ;
    *(s32 *)national_job_nation = value;
    if (value != 0) {
        if (person->club != 0) {
            ((NewsObject *)*(s32 *)g_00b7431c)->answer_all_news(person, person->club);
        }
        national_job_nation = (s32)person->national_job_nation;
        if (national_job_nation != 0) {
            national_job_nation = ((NewsObject *)*(s32 *)g_00b7431c)->answer_all_news(person, (Club *)national_job_nation);
        }
    }
    if (match_day != 0) {
        return (Club *)match_day->mark_human_matches();
    }
    return (Club *)national_job_nation;
}
