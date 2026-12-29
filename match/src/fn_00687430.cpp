#include "game.h"
struct T {
    u32 set_table_entry(s8, s32, s8, s32);  // fn_00687430
};
#pragma pack(push, 1)
struct E14 { u8 p[4]; s8 f4, f5, f6, f7; s16 f8, f10, f12; };
#pragma pack(pop)

u32 T::set_table_entry(s8 slot, s32 club, s8 flag, s32 table)
{
    League *self = (League *)this;
    char unused[256];
    char unused_2[256];
    s32 result;
    if (club != 0 && ((Club *)club)->professional_status == 3) {
        ((Club *)club)->professional_status = 2;
    }
    if (self->matches_per_team == -1 && self->team_count > 0) {
        if (self->team_count > 50) {
            REPORT_ERROR(league_source, 4073);
        }
        self->matches_per_team = (self->team_count - 1) * self->times_played;
    }
    if (table == 0) {
        table = (s32)self->table_entries;
    }
    *(s32 *)(table + slot * 59) = club;
    *(s8 *)(table + slot * 59 + 4) = slot;
    s32 value = table + slot * 59 + 17;
    s32 value_2 = 3;
    do {
        *(s32 *)(value - 4) = 0;
        *(s8 *)value = 0;
        *(s8 *)(value + 1) = 0;
        *(s8 *)(value + 2) = 0;
        *(s8 *)(value + 3) = 0;
        *(s16 *)(value + 4) = 0;
        *(s16 *)(value + 6) = 0;
        *(s16 *)(value + 8) = 0;
        value = value + 14;
        value_2 = value_2 - 1;
    } while (value_2 != 0);
    *(s8 *)(table + slot * 59 + 56) = flag;
    *(s8 *)(table + slot * 59 + 55) = -1;
    *(s8 *)(table + slot * 59 + 57) = 1;
    *(s8 *)(table + slot * 59 + 58) = *(s8 *)&self->team_count;
    *(s32 *)(table + slot * 59 + 5) = 0;
    if (self->times_played > 0) {
        s32 allocate_2 = allocate(self->matches_per_team);
        *(s32 *)(table + slot * 59 + 9) = allocate_2;
        if (allocate_2 == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(league_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x100c);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    } else {
        *(s32 *)(table + slot * 59 + 9) = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (*(s8 *)((s32)&self->sort_rules + i) == 0) {
            break;
        }
        if (*(s8 *)((s32)&self->sort_rules + i) == 4) {
            *(s32 *)(table + slot * 59 + 5) = allocate(self->team_count * 14 - 14);
                for (s32 j = 0; j < self->team_count - 1; j++) {
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f4 = 0;
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f5 = 0;
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f4 = 0;
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f6 = 0;
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f7 = 0;
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f8 = 0;
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f10 = 0;
                    ((E14 *)*(s32 *)(table + slot * 59 + 5))[j].f12 = 0;
                }
            break;
        }
    }
    s32 result_2 = self->team_count;
    if (slot == result_2 - 1) {
        if (*(s32 *)(table + slot * 59 + 5) != 0) {
            s32 value_3 = 0;
            if (result_2 > 0) {
                s32 value_4 = table + 5;
                do {
                    s32 value_5 = 0;
                    if (result_2 > 0) {
                        s32 count = 0;
                        s32 value_6 = table;
                        s32 value_7 = value_3;
                        do {
                            if (value_7 != value_5) {
                                *(s32 *)&(*(E14 **)value_4)[count++] = *(s32 *)value_6;
                                value_7 = value_3;
                            }
                            value_5 = value_5 + 1;
                            value_6 = value_6 + 59;
                        } while (value_5 < self->team_count);
                        value_3 = value_7;
                    }
                    result_2 = self->team_count;
                    value_3 = value_3 + 1;
                    value_4 = value_4 + 59;
                } while (value_3 < result_2);
            }
        }
    }
    return result_2;
}
