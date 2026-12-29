#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 WcConcacafCup::build_playoff()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 *teams;
    char *entrants;
    s32 *slot;
    Cup *zero = 0;
    s16 count = 0;
    teams = (s32 *)allocate(24);
    if (teams == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_concacaf_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1535);
            result = show_message(error_title, message_text, 0);
            left_button_down = (s32)zero;
        }
        return result;
    }
    entrants = this->entrant_list;
    s32 i = 25;
    slot = (s32 *)(entrants + 100);
    while (i < 35) {
        if (*slot != 0) {
            count = 1;
            *teams = ((s32 *)entrants)[i];
            ((s32 *)this->entrant_list)[i] = 0;
            break;
        }
        i++;
        slot++;
    }
    s32 j = 0;
    if (this->team_count > 0) {
        do {
            s32 record = this->entrant_records + j * 6;
            if (*(s8 *)(record + 5) == 2) {
                teams[count++] = *(s32 *)record;
            }
            j++;
        } while (j < this->team_count);
        zero = 0;
    }
    teams[count] = *(s32 *)((s32)((League *)*(s32 *)this->stages)->table_entries + 59);
    teams[(s16)(count + 1)] = *(s32 *)((s32)((League *)*(s32 *)(this->stages + 4))->table_entries + 59);
    s32 fixtures = ((V3c_0 *)this)->call(2, (u32)&value, (u32)&value_2, (s32)zero);
    *(s32 *)(this->stages + 8) = (s32)new fn_00522e00((s32)this, 6, (s32)teams, value, (s32)this->competition, fixtures, this->year, 2, 4, value_2, this->field_51, (s32)zero, (s32)zero, (s32)zero, (s32)zero);
    free_memory((s32)teams);
    free_memory(fixtures);
    s32 stages = this->stages;
    if (*(s32 *)(stages + 8) == (s32)zero) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(wc_concacaf_cup_source, (char *)zero, (char *)zero, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1577);
            result = show_message(error_title, message_text, (s32)zero);
            left_button_down = (s32)zero;
        }
        return result;
    }
    this->current_stage = 2;
    result = ((Cup *)*(s32 *)(stages + 8))->advance_to_round((s32)zero);
    return result;
    return result;
}
