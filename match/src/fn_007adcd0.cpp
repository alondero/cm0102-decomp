#include "game.h"

u32 PlayerRegen::load_retirements(char *save_file)
{
    char *player_pool;
    char *staff_pool;
    char *rebirth_queue;
    char *retirements;
    char *file;
    if (save_file == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(player_regen_source, 0x1a9d);
                return 0;
            }
        }
    }
    file = open_zip_entry(save_file, g_00a701a4, 0, 22, 4);
    s32 file_handle = (s32)file;
    if (file == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_regen_source, 0x1aa5);
                return 0;
            }
        }
    }
    s32 out = (s32)&this->retirement_count;
    if (read_buffered((char *)out, 4, 1, file) != 1) {
        {
            char unused_5[256];
            {
                char unused_6[256];
                REPORT_ERROR(player_regen_source, 0x1aac);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 retirement_capacity = *(s32 *)out + 250;
    this->retirement_capacity = retirement_capacity;
    retirements = (char *)fn_00945667((s32)this->retirements, retirement_capacity * 26);
    this->retirements = retirements;
    if (retirements == 0) {
        {
            char unused_7[256];
            {
                char unused_8[256];
                REPORT_ERROR(player_regen_source, 0x1ab6);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count = *(s32 *)out;
    if (count != 0 && read_buffered(retirements, 26, count, (char *)file_handle) != *(s32 *)out) {
        {
            char unused_9[256];
            {
                char unused_10[256];
                REPORT_ERROR(player_regen_source, 0x1abe);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 out_2 = (s32)&this->queue_count;
    if (read_buffered((char *)out_2, 4, 1, (char *)file_handle) != 1) {
        {
            char unused_11[256];
            {
                char unused_12[256];
                REPORT_ERROR(player_regen_source, 0x1ac7);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 queue_capacity = *(s32 *)out_2 + 250;
    this->queue_capacity = queue_capacity;
    rebirth_queue = (char *)fn_00945667((s32)this->rebirth_queue, queue_capacity * 12);
    this->rebirth_queue = rebirth_queue;
    if (rebirth_queue == 0) {
        {
            char unused_13[256];
            {
                char unused_14[256];
                REPORT_ERROR(player_regen_source, 0x1ad1);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count_2 = *(s32 *)out_2;
    if (count_2 != 0 && read_buffered(rebirth_queue, 12, count_2, (char *)file_handle) != *(s32 *)out_2) {
        {
            char unused_15[256];
            {
                char unused_16[256];
                REPORT_ERROR(player_regen_source, 0x1ad9);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 out_3 = (s32)&this->staff_pool_count;
    if (read_buffered((char *)out_3, 4, 1, (char *)file_handle) != 1) {
        {
            char unused_17[256];
            {
                char unused_18[256];
                REPORT_ERROR(player_regen_source, 0x1ae2);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 staff_pool_capacity = *(s32 *)out_3 + 250;
    this->staff_pool_capacity = staff_pool_capacity;
    staff_pool = (char *)fn_00945667((s32)this->staff_pool, staff_pool_capacity * 16);
    this->staff_pool = staff_pool;
    if (staff_pool == 0) {
        {
            char unused_19[256];
            {
                char unused_20[256];
                REPORT_ERROR(player_regen_source, 0x1aec);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count_3 = *(s32 *)out_3;
    if (count_3 != 0 && read_buffered(staff_pool, 16, count_3, (char *)file_handle) != *(s32 *)out_3) {
        {
            char unused_21[256];
            {
                char unused_22[256];
                REPORT_ERROR(player_regen_source, 0x1af4);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 out_4 = (s32)&this->player_pool_count;
    if (read_buffered((char *)out_4, 4, 1, (char *)file_handle) != 1) {
        {
            char unused_23[256];
            {
                char unused_24[256];
                REPORT_ERROR(player_regen_source, 0x1afd);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 player_pool_capacity = *(s32 *)out_4 + 250;
    this->player_pool_capacity = player_pool_capacity;
    player_pool = (char *)fn_00945667((s32)this->player_pool, player_pool_capacity * 16);
    this->player_pool = player_pool;
    if (player_pool == 0) {
        {
            char unused_25[256];
            {
                char unused_26[256];
                REPORT_ERROR(player_regen_source, 0x1b07);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count_4 = *(s32 *)out_4;
    if (count_4 != 0 && read_buffered(player_pool, 16, count_4, (char *)file_handle) != *(s32 *)out_4) {
        {
            char unused_27[256];
            {
                char unused_28[256];
                REPORT_ERROR(player_regen_source, 0x1b0f);
                flush_buffered((u32)&file_handle);
                return 0;
            }
        }
    }
    flush_buffered((u32)&file_handle);
    return 1;
}
