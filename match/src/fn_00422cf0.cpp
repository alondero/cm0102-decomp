#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 bel_third_source[];  // g_00989d04
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, s32, u8, s32, u16, u16, s32, u8); };
void compare_period_tables();  // fn_00424380
struct T {
    s8 find_period_table(s8, s16, s32);  // fn_00422cf0
};

s8 T::find_period_table(s8 period, s16 series, s32 create_missing)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 create_missing_2 = 0;
    *(s8 *)&value = 0;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    if (series == 1055) {
        if (period == 1) {
            value_2 = 1117;
        } else {
            value_2 = period != 2 ? 1119 : 1118;
        }
    } else {
        if (period == 1) {
            value_2 = 1120;
        } else {
            value_2 = period != 2 ? 1122 : 1121;
        }
    }
    s32 value_4 = *(s32 *)(self + 48);
    s8 index = 1;
    if (value_4 >= 1) {
        s32 value_5 = *(s32 *)(self + 12);
        s32 value_6 = 1;
        while (1) {
            if (*(s16 *)(*(s32 *)(value_5 + value_6 * 4) + 58) != (s16)value_2) {
                index++;
                value_6 = index;
                if (value_6 > value_4) {
                    break;
                }
            } else {
                return index;
            }
        }
    }
    if (create_missing == 0) {
        index = -2;
    } else {
        s32 club_list = allocate(*(s16 *)(self + 62) * 4);
        if (club_list == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)bel_third_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 888);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            index = -2;
        } else {
            if (series == 1055) {
                value_3 = self;
            } else {
                value_3 = *(s32 *)*(s32 *)(self + 12);
            }
            s16 count = 0;
            if (*(s16 *)(value_3 + 62) > 0) {
                do {
                    *(s32 *)(club_list + count * 4) = *(s32 *)(count * 59 + *(s32 *)(value_3 + 177));
                    count++;
                } while (count < *(s16 *)(value_3 + 62));
                create_missing_2 = 0;
            }
            *(s32 *)(self + 48) += 1;
            *(s32 *)(*(s32 *)(self + 12) + *(s32 *)(self + 48) * 4) = (s32)(u32)new fn_0068b100(self, *(s16 *)(self + 62), club_list, 1, *(s32 *)(self + 4), create_missing_2, create_missing_2, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&value, *(s16 *)(self + 64), *(s8 *)(self + 48), value_2, create_missing_2, 1, create_missing_2, 2, 10, create_missing_2, 2);
            free_memory(club_list);
            fn_00945333(*(s32 *)(self + 12) + 4, *(s32 *)(self + 48), 4, (u32)compare_period_tables);
            s32 count_2 = 1;
            s32 value_7 = 1;
            if (*(s32 *)(self + 48) >= 1) {
                do {
                    *(s8 *)(*(s32 *)(*(s32 *)(self + 12) + value_7 * 4) + 68) = count_2;
                    count_2++;
                    value_7 = (s16)count_2;
                } while (value_7 <= *(s32 *)(self + 48));
            }
            index = ((T *)self)->find_period_table(period, series, create_missing_2);
        }
    }
    return index;
}
