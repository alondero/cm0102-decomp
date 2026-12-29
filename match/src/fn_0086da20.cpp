#include "game.h"
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

void StaffRecords::record_loan_return(Person *person, Club *from_club, Club *to_club)
{
    Person *manager;
    Held0t38 record;
    if (to_club != 0) {
        manager = to_club->manager;
        if (manager != 0) {
            ((ClubRecords2 *)&record)->copy_date(&game_date);
            *(s8 *)((u8 *)&record + 12) = 105;
            *(s32 *)((u8 *)&record + 8) = *(s32 *)to_club;
            *(s32 *)((u8 *)&record + 13) = *(s32 *)person;
            *(s32 *)((u8 *)&record + 17) = person->first_name->id;
            *(s32 *)((u8 *)&record + 21) = person->second_name->id;
            *(s32 *)((u8 *)&record + 25) = person->common_name->id;
            *(s32 *)((u8 *)&record + 29) = *(s32 *)from_club;
            if ((u32)&record != 0) {
                ((FileLlist *)*(s32 *)this)->append_file_record((s32)this->person_history + *(s32 *)manager * 8, (s32)this->person_history + *(s32 *)manager * 8 + 4, (char *)&record);
            } else {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(staff_records_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1010);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        }
    }
    ((ClubRecords2 *)&record)->copy_date(&game_date);
    *(s8 *)((u8 *)&record + 12) = 106;
    *(s32 *)((u8 *)&record + 8) = *(s32 *)to_club;
    *(s32 *)((u8 *)&record + 13) = *(s32 *)from_club;
    if (person != 0 && (u32)&record != 0) {
        ((FileLlist *)*(s32 *)this)->append_file_record((s32)this->person_history + *(s32 *)person * 8, (s32)this->person_history + *(s32 *)person * 8 + 4, (char *)&record);
    } else {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(staff_records_source, 0x1010);
                return;
            }
        }
    }
}
