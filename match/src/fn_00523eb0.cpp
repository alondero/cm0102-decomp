#include "game.h"

void CupStage::save_stage(char *file)
{
    s32 value = -1;
    if (this->field_a3 != 0 && this->entrant_records != 0 && this->field_ad != 0) {
        write_file((s32)this + 40, 4, 1, file);
        write_file((s32)this + 81, 1, 1, file);
        write_file((s32)this + 73, 1, 1, file);
        write_file((s32)this + 74, 1, 1, file);
        write_file((s32)&this->field_b1, 1, 1, file);
        write_file((s32)&this->field_3c, 2, 1, file);
        write_file((s32)&this->team_count, 2, 1, file);
        write_file((s32)&this->year, 2, 1, file);
        write_file((s32)&this->field_ab, 1, 1, file);
        write_file((s32)&this->field_ac, 1, 1, file);
        write_file((s32)this + 68, 1, 1, file);
        write_file((s32)this + 66, 1, 1, file);
        write_file((s32)this + 58, 2, 1, file);
        write_file((s32)this + 28, 4, 1, file);
        write_file((s32)this + 32, 4, 1, file);
        if (this->competition != 0) {
            write_file((s32)this->competition, 4, 1, file);
        } else {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(cup_stage_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 441);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            write_file((u32)&value, 4, 1, file);
        }
        write_file((s32)this->field_a3, 104, this->field_3c, file);
        s32 count = 0;
        if (this->team_count > 0) {
            do {
                if (*(s32 *)((s32)this->entrant_records + count * 6) != 0) {
                    *(s32 *)((s32)this->entrant_records + count * 6) = *(s32 *)*(s32 *)((s32)this->entrant_records + count * 6);
                } else {
                    *(s32 *)((s32)this->entrant_records + count * 6) = -1;
                }
                count++;
            } while (count < this->team_count);
        }
        write_file((s32)this->entrant_records, 6, this->team_count, file);
        s32 count_2 = 0;
        while (count_2 < this->team_count) {
            if (*(s32 *)(count_2 * 6 + (s32)this->entrant_records) != -1) {
                *(s32 *)(count_2 * 6 + (s32)this->entrant_records) = (s32)&clubs[*(s32 *)(count_2 * 6 + (s32)this->entrant_records)];
            } else {
                *(s32 *)(count_2 * 6 + (s32)this->entrant_records) = 0;
            }
            count_2++;
        }
        s32 count_3 = 0;
        if (this->field_3c > 0) {
            do {
                write_file(((s32 *)this->field_ad)[count_3], *(s16 *)((s32)this->field_a3 + count_3 * 104 + 26) * 53, 1, file);
                count_3++;
            } while (count_3 < this->field_3c);
            return;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(cup_stage_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 410);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
