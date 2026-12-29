#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void Discipline::add_ban(char *person_index, s32 new_ban)
{
    u8 whole_frame[512];
    s16 ban_count;
    s32 value;
    s32 value_2;
    s16 ban_count_2;
    char *allocate_2;
    s32 value_3;
    s16 ban_capacity;
    s16 ban_capacity_2;
    char *ban_records;
    char *ban_keys;
    s32 value_4;
    s16 value_5;
    s16 ban_key_count;
    s32 left;
    s8 value_6;
    s8 *count;
    s32 ban_index;
    s32 value_7;
    s16 ban_count_3;
    s32 ban_records_2;
    s32 value_8;
    s32 value_9;
    s32 player_record;
    char *ban_records_3;
    s8 value_10;
    s8 value_11;
    s16 ban_count_4;
    s16 count_2;
    s8 value_12;
    count_2 = 0;
    while (count_2 < 4) {
        value_12 = *(s8 *)(count_2 + new_ban + 12);
        if (value_12 != -1) {
            player_record = ((RuleBook *)((s32 *)this->field_0)[value_12])->get_player_record(person_index, 0);
            if (player_record != 0 && *(s16 *)(player_record + 6) > -1) {
                ban_records_3 = this->ban_records;
                value_9 = *(s16 *)(player_record + 6) * 20 + (s32)ban_records_3;
                value_8 = value_9;
                value_10 = *(s8 *)value_9;
                if (value_10 != -1) {
                    value_11 = *(s8 *)new_ban;
                    if (value_11 != -1) {
                        *(s8 *)value_8 = value_11 + value_10;
                        goto L15_l;
                    }
                }
                *(s16 *)(value_8 + 2) += *(s16 *)(new_ban + 2);
            L15_l:;
                ;
                *(s8 *)(new_ban + 19) = *(s8 *)(new_ban + 19) | 1;
                *(s8 *)(value_8 + 19) = *(s8 *)(value_8 + 19) | 1;
                return;
            }
            *(s8 *)(new_ban + 19) = *(s8 *)(new_ban + 19) & 254;
        }
        count_2++;
    }
    ban_count_4 = this->ban_count;
    ban_records_2 = (s32)this->ban_records;
    if (ban_count_4 > 0) {
        ban_index = 0;
        do {
            if (*(s8 *)ban_records_2 == -1 && *(s16 *)(ban_records_2 + 2) == -1) {
                ((Discipline *)ban_records_2)->copy_ban((u8 *)new_ban);
                if ((s16)ban_index == -1) {
                    break;
                }
                goto L19_l;
            }
            ban_index++;
            ban_records_2 += 20;
        } while ((s16)ban_index < ban_count_4);
    } else {
        ban_index = 0;
    }
    ban_count_3 = this->ban_count;
    ban_capacity_2 = this->ban_capacity;
    if (ban_count_3 < ban_capacity_2) {
        value_7 = ban_count_3 * 5;
        this->ban_count = ban_count_3 + 1;
        ((Discipline *)((s32)this->ban_records + value_7 * 4))->copy_ban((u8 *)new_ban);
        ban_index = (u16)(this->ban_count - 1);
    } else {
        if (ban_capacity_2 >= 0x7d00) {
            REPORT_ERROR(discipline_source, 1025);
            return;
        }
        ban_records = this->ban_records;
        ban_capacity = ban_capacity_2 + 100;
        this->ban_capacity = ban_capacity;
        value_3 = ban_capacity;
        if (ban_records == 0) {
            allocate_2 = (char *)allocate(value_3 * 20);
        } else {
            allocate_2 = (char *)fn_00945667((s32)ban_records, value_3 * 20);
        }
        this->ban_records = allocate_2;
        if (allocate_2 == 0) {
            REPORT_ERROR(discipline_source, 1040);
            return;
        }
        ban_count_2 = this->ban_count;
        ban_index = (u16)ban_count_2;
        value_2 = ban_count_2 * 5;
        this->ban_count = ban_count_2 + 1;
        ((Discipline *)((s32)allocate_2 + value_2 * 4))->copy_ban((u8 *)new_ban);
        ban_count = this->ban_count;
        value = (s32)this->ban_records + ban_count * 20;
        if (ban_count < this->ban_capacity) {
            do {
                *(s8 *)value = -1;
                *(s16 *)(value + 2) = -1;
                ban_count++;
                value += 20;
            } while (ban_count < this->ban_capacity);
        }
    }
L19_l:;
    ;
    count = (s8 *)(new_ban + 12);
    for (left = 4; left != 0; left--) {
        value_6 = *count;
        if (value_6 != -1) {
            ((RuleBook *)((s32 *)this->field_0)[value_6])->move_player_ban(person_index, ban_index);
        }
        count++;
    }
    if (*(s8 *)(new_ban + 15) != -1) {
        ban_key_count = this->field_10;
        if (ban_key_count == this->ban_key_count) {
            value_5 = ban_key_count + 20;
            value_4 = value_5 * 8;
            this->field_10 = value_5;
            ban_keys = (char *)fn_00945667((s32)this->ban_keys, value_4);
            this->ban_keys = ban_keys;
            if (ban_keys == 0) {
                REPORT_ERROR(discipline_source, 1086);
                return;
            }
        }
        *(s32 *)((s32)this->ban_keys + this->ban_key_count * 8) = (s32)person_index;
        *(s32 *)((s32)this->ban_keys + this->ban_key_count * 8 + 4) = *(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + (s32)person_index * 110 + 26);
        this->ban_key_count++;
        here::fn_00945333((s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
    }
}
