#include "game.h"

u32 decrypt_and_check_sum(s32 value, s32 size, s32 expected_sum)
{
    u8 whole_frame[512];
    s32 sum;
    if (value == 0 || size < 0) {
        REPORT_ERROR(hall_of_fame_source, 927);
        return 0;
    }
    s32 count = size - 1;
    if (count >= 0) {
        u32 count_2 = size;
        do {
            s32 value_2 = ((s32 *)cipher_key_table)[(u32)count % 480] % size + value;
            s32 value_3 = ((s32 *)cipher_key_table)[count_2 % 480] % size;
            s8 value_4 = *(s8 *)value_2;
            *(s8 *)value_2 = *(s8 *)(value_3 + value);
            *(s8 *)(value_3 + value) = value_4;
            count--;
            count_2--;
        } while (count >= 0);
    }
    s32 count_3 = 0;
    if (size > 0) {
        sum = 0;
        do {
            u8 value_5 = *(s8 *)(count_3 + value) ^ *(s8 *)((u32)cipher_key_table + (u32)count_3 % 480 * 4);
            *(s8 *)(count_3 + value) = value_5;
            sum += value_5;
            count_3++;
        } while (count_3 < size);
    } else {
        sum = 0;
    }
    return sum == expected_sum;
}
