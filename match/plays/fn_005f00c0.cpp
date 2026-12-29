#include "game.h"
#pragma pack(1)

u32 HallOfFame::save_hall_of_fame()
{
    struct Frame {
        s32 expected_sum;
        char text[8];
        u8 unused[260];
        char out[500];
        char out_2[100];
    } frame;
    char *file;
    file = open_file(g_009ce450, g_009a7f28);
    if (file == 0) {
        format_text(frame.out_2, g_009ce4e4);
        {
            format_text(frame.out, g_009ce464);
            show_message(frame.out_2, frame.out, 0);
        }
        return 0;
    }
    *(s32 *)frame.text = 0x3abfb2;
    frame.text[4] = 1;
    if (write_file((u32)frame.text, 5, 1, file) != 1) {
        {
            char unused_2[500];
            REPORT_ERROR(hall_of_fame_source, 660);
            close_file((s32)file);
            return 0;
        }
    }
    if (this != 0) {
        frame.expected_sum = 0;
        s32 count = 0;
        s32 count_2 = (s32)this;
        do {
            u8 value = *(u8 *)count_2;
            frame.expected_sum += value;
            *(s8 *)count_2 = *(s8 *)((u32)cipher_key_table + (u32)count++ % 480 * 4) ^ value;
            count_2++;
        } while (count < 0x52080);
        u32 count_3 = 0;
        do {
            s32 value_2 = ((s32 *)cipher_key_table)[count_3 % 480] % 0x52080 + (s32)this;
            count_3++;
            s32 value_3 = ((s32 *)cipher_key_table)[count_3 % 480] % 0x52080;
            s8 value_4 = *(s8 *)value_2;
            *(s8 *)value_2 = *(s8 *)(value_3 + (s32)this);
            *(s8 *)(value_3 + (s32)this) = value_4;
        } while ((s32)count_3 < 0x52080);
        if (write_file((s32)this, 0x52080, 1, file) != 1) {
            {
                char unused_3[500];
                REPORT_ERROR(hall_of_fame_source, 676);
                close_file((s32)file);
                return 0;
            }
        }
        if (write_file((u32)&frame.expected_sum, 4, 1, file) != 1) {
            {
                char unused_4[500];
                REPORT_ERROR(hall_of_fame_source, 684);
                close_file((s32)file);
                return 0;
            }
        }
        if (decrypt_and_check_sum((s32)this, 0x52080, frame.expected_sum) == 0) {
            {
                char unused_5[500];
                REPORT_ERROR(hall_of_fame_source, 692);
                close_file((s32)file);
                return 0;
            }
        }
        close_file((s32)file);
        return 1;
    }
    {
        char unused_6[500];
        REPORT_ERROR(hall_of_fame_source, 885);
        REPORT_ERROR(hall_of_fame_source, 668);
        close_file((s32)file);
        return 0;
    }
}
