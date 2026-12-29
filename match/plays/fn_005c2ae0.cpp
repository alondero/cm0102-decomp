#include "game.h"
struct T {
    Date fn_0054c770(s32);
};
#pragma pack(1)
void before() {}

u32 Friendly::play_due_friendlies()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        s32 part_c;
        u8 unused_2[32];
    } frame;
    char *entry_b;
    ClubRecords2 *result;
    Date date = ((T *)&game_date)->fn_0054c770(1);
    s32 list = (s32)this->release_dates;
    if (list != 0) {
        if (this->field_34dc < this->release_date_count) {
            do {
                s32 index = this->field_34dc;
                entry_b = this->release_dates;
                s32 index_b = *(s32 *)&date;
                s32 entry = index * 20 + (s32)entry_b;
                list = entry;
                if (date.year == *(s16 *)(entry + 2) && (s16)index_b == *(s16 *)list) {
                    s32 value_3 = *(s32 *)(list + 8);
                    s32 value_4 = *(s32 *)(list + 12);
                    s32 value_5 = *(s32 *)(list + 16);
                    Date date_2 = *(Date *)list;
                    if (value_3 != -1 && value_5 != -1 && value_4 != -1) {
                        s32 value_6 = value_4 * 581;
                        if (check_friendly_clash((Club *)(value_6 + (s32)clubs), &date_2, (u32)&frame.part_c, (u32)&frame.value_2, (u32)&frame.value, 0, 0, 0, 1) == 1) {
                            s32 value_7 = value_5 * 581;
                            if (check_friendly_clash((Club *)(value_7 + (s32)clubs), &date_2, (u32)&frame.part_c, (u32)&frame.value_2, (u32)&frame.value, 0, 0, 0, 1) == 1) {
                                if (value_3 == value_4) {
                                    result = (ClubRecords2 *)add_friendly_match(&clubs[value_3], (s32)this->release_dates + this->field_34dc * 20, (Club *)(value_7 + (s32)clubs), 1);
                                } else {
                                    result = (ClubRecords2 *)add_friendly_match(&clubs[value_3], (s32)this->release_dates + this->field_34dc * 20, (Club *)(value_6 + (s32)clubs), 0);
                                }
                                if (result != 0) {
                                    queue_friendly_news((u32)result);
                                }
                            }
                        }
                        this->field_34dc++;
                    } else {
                        this->field_34dc = index + 1;
                    }
                } else if (date_earlier((u32)&date, list) == 0) {
                    if (date_later((u32)&date, list) != 0) {
                        this->field_34dc = index + 1;
                    }
                } else {
                    return list;
                }
            } while (this->field_34dc < this->release_date_count);
        }
        free_memory((s32)this->release_dates);
        list = 0;
        this->release_dates = 0;
        this->release_date_count = 0;
        this->field_34e4 = 0;
    }
    return list;
}
