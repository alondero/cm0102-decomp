#include "game.h"
struct T {
    s32 add_days_to_date(s32, s16);  // fn_0054c5b0
};
struct Words2 {
    u32 at[2];
};

void Discipline::serve_ban_match(s32 person_index, s8 body_index, s32 counts_match)
{
    char text[8];
    char *ban_records;
    s32 player_record = ((RuleBook *)((s32 *)*(s32 *)this)[body_index])->get_player_record((char *)person_index, 0);
    if (player_record != 0) {
        s16 value = *(s16 *)(player_record + 6);
        if (value != -1) {
            ban_records = this->ban_records;
            s32 value_2 = value * 20 + (s32)ban_records;
            s8 value_3 = *(s8 *)value_2;
            s32 record = value_2;
            if (value_3 != -1) {
                char text_2[8];
                *(Words2 *)(s32)text_2 = *(Words2 *)(s32)&game_date;
                if (date_earlier((u32)text_2, record + 4) == 0 && counts_match != 0) {
                    s8 value_4 = *(s8 *)(record + 1) += 1;
                    if (value_3 == value_4) {
                        ((FileLlist *)this->field_18)->append_file_record(person_index * 29 + (s32)this->person_records + 20, person_index * 29 + (s32)this->person_records + 24, (char *)record);
                        remove_ban((char *)person_index, *(s16 *)(player_record + 6));
                        return;
                    }
                }
            } else {
                char text_2[8];
                *(Words2 *)(s32)text_2 = *(Words2 *)(s32)&game_date;
                if (date_earlier((u32)text_2, ((T *)(record + 4))->add_days_to_date((u32)text, *(s16 *)(record + 2))) == 0) {
                    ((FileLlist *)this->field_18)->append_file_record(person_index * 29 + (s32)this->person_records + 20, person_index * 29 + (s32)this->person_records + 24, (char *)record);
                    remove_ban((char *)person_index, *(s16 *)(player_record + 6));
                }
            }
        }
    }
}
