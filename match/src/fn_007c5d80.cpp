#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

s32 PlayerStats2::create_area_stats(Player *player, s8 area)
{
    s16 *free_entry;
    if (player == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(player_stats_source, 3730);
                return 0;
            }
        }
    }
    s32 slot;
    s32 record = *(s32 *)player * 39 + this->season_records;
    u32 value = area - 1;
    switch ((s32)value) {
    case 0:
        slot = record;
        break;
    case 1:
        slot = record + 4;
        break;
    case 2:
        slot = record + 8;
        break;
    case 3:
        slot = record + 12;
        break;
    case 4:
        slot = record + 16;
        break;
    case 5:
        slot = record + 20;
        break;
    default:
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_stats_source, 3786);
                return 0;
            }
        }
    }
    if (*(s32 *)slot == -1) {
        if (this->field_38 != 0) {
            s32 used = this->field_c;
            free_entry = (s16 *)this->area_stats;
            s32 i = 0;
            if (used > 0) {
                while (1) {
                    if (free_entry[7] != -1) {
                        i++;
                        free_entry += 16;
                        if (i >= used) {
                            break;
                        }
                    } else {
                        memset((s32 *)free_entry, 0, 32);
                        *(s32 *)slot = i;
                        this->field_38--;
                        return (s32)free_entry;
                    }
                }
            }
        }
        s32 value_2 = this->field_8;
        if (this->field_c >= value_2) {
            s32 value_3 = value_2 + 100;
            this->field_8 = value_3;
            s32 area_stats = fn_00945667(this->area_stats, value_3 * 32);
            this->area_stats = area_stats;
            if (area_stats == 0) {
                {
                    char file_name[256];
                    {
                        char file_type[256];
                        split_path(player_stats_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 3828, g_00a784fc);
                    }
                }
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
        }
        *(s32 *)slot = this->field_c;
        this->field_c++;
        memset((s32 *)(*(s32 *)slot * 32 + this->area_stats), 0, 32);
    }
    return *(s32 *)slot * 32 + this->area_stats;
}
