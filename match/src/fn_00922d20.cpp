#include "game.h"

s8 Weather::read_season(char *file, s32 season)
{
    s32 nums[18];
    char unused[256];
    char unused_2[256];
    char text[200];
    char out_line[2000];
    if (file == 0) {
        {
            struct { u8 a[256]; u8 b[256]; } f;
            split_path(source_file_path_7, 0, 0, (char *)(s32)f.a, (char *)(s32)f.b);
            print_to_text(message_text, error_format, version_text(), (s32)f.a, (s32)f.b, 234);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if (read_text_line(file, out_line) == 0) {
        return 0;
    }
    if (fn_00946fd8(out_line, g_00ad4e2c, text, &nums[17], &nums[0], &nums[1], &nums[2], &nums[3], &nums[4], &nums[5], &nums[6], &nums[7], &nums[8], &nums[9], &nums[10], &nums[11], &nums[12], &nums[13], &nums[14], &nums[15], &nums[16]) != 19) {
        return 0;
    }
    s8 num = *(s8 *)&nums[0];
    *(s16 *)season = *(s16 *)&nums[17];
    s8 num_2 = *(s8 *)&nums[1];
    *(s8 *)(season + 2) = num;
    s8 num_3 = *(s8 *)&nums[2];
    *(s8 *)(season + 3) = num_2;
    s8 num_4 = *(s8 *)&nums[3];
    *(s8 *)(season + 4) = num_3;
    s8 num_5 = *(s8 *)&nums[4];
    *(s8 *)(season + 5) = num_4;
    s8 num_6 = *(s8 *)&nums[5];
    *(s8 *)(season + 6) = num_5;
    s8 num_7 = *(s8 *)&nums[6];
    *(s8 *)(season + 7) = num_6;
    s8 num_8 = *(s8 *)&nums[7];
    *(s8 *)(season + 8) = num_7;
    s8 num_9 = *(s8 *)&nums[8];
    *(s8 *)(season + 9) = num_8;
    s8 num_10 = *(s8 *)&nums[9];
    *(s8 *)(season + 10) = num_9;
    s8 num_11 = *(s8 *)&nums[10];
    *(s8 *)(season + 11) = num_10;
    s8 num_12 = *(s8 *)&nums[11];
    *(s8 *)(season + 12) = num_11;
    s8 num_13 = *(s8 *)&nums[12];
    *(s8 *)(season + 13) = num_12;
    s8 num_14 = *(s8 *)&nums[13];
    *(s8 *)(season + 14) = num_13;
    s8 num_15 = *(s8 *)&nums[14];
    *(s8 *)(season + 15) = num_14;
    s8 num_16 = *(s8 *)&nums[15];
    *(s8 *)(season + 16) = num_15;
    s8 num_17 = *(s8 *)&nums[16];
    *(s8 *)(season + 17) = num_16;
    *(s8 *)(season + 18) = num_17;
    return 1;
}
