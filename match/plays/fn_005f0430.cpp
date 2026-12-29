#include "game.h"
struct T {
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
};
#pragma pack(1)
namespace here {
    void fn_005f07c0(s32, s32, s32, s32);
}
void before() {}

u32 HallOfFame::export_hall_of_fame(char *path)
{
    struct Frame {
        s32 value;
        u8 unused[8];
        char text_c[200];
        u8 unused_2[524];
    } frame;
    s32 result;
    char *file;
    Date date;
    file = open_file(path, g_0099c370);
    if (file == 0) {
        REPORT_ERROR(hall_of_fame_source, 724);
        result = 0;
    } else {
        format_text(frame.text_c, g_009ce514);
        print_to_file((s32)file, g_009ce50c, frame.text_c);
        s32 value_2 = (s32)&this->field_68;
        for (s8 category = 0; category < 28; category++) {
            here::fn_005f07c0(category, (u32)frame.text_c, 200, 0);
            print_to_file((s32)file, g_009ce50c, frame.text_c);
            s32 count = 1;
            s32 count_2 = 100;
            do {
                if (*(u32 *)value_2 > 0) {
                    frame.value = *(s32 *)(value_2 - 4);
                    s32 value_3 = fn_00946c40((u32)&frame.value);
                    ((T *)&date)->set_day_month_year(*(s16 *)(value_3 + 12), *(s8 *)(value_3 + 16), (s16)(*(s16 *)(value_3 + 20) + 1900), -1);
                    date.format_short_weekday_date(frame.text_c, 200, 255);
                    s32 value_4 = *(s32 *)value_2;
                    print_to_file((s32)file, g_009ce4fc, format_ordinal(count, -1), value_2 - 104, value_2 - 54, frame.text_c, value_4);
                }
                value_2 += 120;
                count++;
                count_2--;
            } while (count_2 != 0);
            print_to_file((s32)file, line_break);
        }
        close_file((s32)file);
        result = 1;
    }
    return result;
}
