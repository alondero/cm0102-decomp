#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

u32 HallOfFame::load_hall_of_fame()
{
    u8 text[5];
    s32 expected_sum;
    char unused[256];
    char unused_2[256];
    char *file;
    file = open_file(g_009ce450, binary_read_mode);
    if (file == 0) {
        return 0;
    }
    if (read_file((u32)text, 5, 1, file) != 1) {
        REPORT_ERROR(hall_of_fame_source, 448);
        close_file((s32)file);
        return 0;
    }
    if (*(s32 *)text != 0x3abfb2) {
        REPORT_ERROR(hall_of_fame_source, 456);
        close_file((s32)file);
        return 0;
    }
    if (*(s8 *)&text[4] != 1) {
        REPORT_ERROR(hall_of_fame_source, 464);
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this, 0x52080, 1, file) != 1) {
        REPORT_ERROR(hall_of_fame_source, 472);
        memset((s32 *)this, 0, 0x52080);
        close_file((s32)file);
        return 0;
    }
    if (read_file((u32)&expected_sum, 4, 1, file) != 1) {
        REPORT_ERROR(hall_of_fame_source, 481);
        memset((s32 *)this, 0, 0x52080);
        close_file((s32)file);
        return 0;
    }
    if (decrypt_and_check_sum((s32)this, 0x52080, expected_sum) == 0) {
        REPORT_ERROR(hall_of_fame_source, 490);
        memset((s32 *)this, 0, 0x52080);
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    return 1;
}
