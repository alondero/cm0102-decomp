#include "game.h"
#pragma pack(1)

u32 PlayerStats::format_recent_ratings(Player *player, char *out_text, s32 size)
{
    struct Frame {
        u8 unused[4];
        char out[52];
        u8 unused_2[512];
    } frame;
    char *records;
    *out_text = 0;
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 1053);
    }
    if (out_text == 0 || size < 51) {
        REPORT_ERROR(player_stats_source, 1060);
    }
    s32 player_index = *(s32 *)player;
    if (player_index >= player_count) {
        return print_to_text(out_text, g_0098ba0c);
    }
    records = this->season_records;
    s32 offset = player_index * 39;
    s8 first_byte = *(s8 *)(offset + (s32)records + 36);
    s32 record = offset + (s32)records;
    if ((s8)(first_byte & 15) != 0) {
        {
            print_to_text(frame.out, rating_format, (u8)(first_byte & 15));
            strcat(out_text, frame.out);
        }
    }
    u8 first_copy = *(u8 *)(record + 36);
    if ((s8)(first_copy & 240) != 0) {
        {
            char out_2[52];
            print_to_text(out_2, rating_format, first_copy >> 4);
            strcat(out_text, out_2);
        }
    }
    s8 second_byte = *(s8 *)(record + 37);
    if ((s8)(second_byte & 15) != 0) {
        {
            char out_3[52];
            print_to_text(out_3, rating_format, (u8)(second_byte & 15));
            strcat(out_text, out_3);
        }
    }
    u8 second_copy = *(u8 *)(record + 37);
    if ((s8)(second_copy & 240) != 0) {
        {
            char out_4[52];
            print_to_text(out_4, rating_format, second_copy >> 4);
            strcat(out_text, out_4);
        }
    }
    s8 third_byte = *(s8 *)(record + 38);
    if ((s8)(third_byte & 15) != 0) {
        {
            char out_5[52];
            print_to_text(out_5, rating_format, (u8)(third_byte & 15));
            strcat(out_text, out_5);
        }
    }
    if (*out_text != 0 && strlen(out_text) >= 2) {
        *(s8 *)(strlen(out_text) + (s32)out_text - 1) = 0;
        return 0;
    }
    s32 length = strlen(g_0098ba0c) + 1;
    strcpy(out_text, g_0098ba0c);
    return length;
}
