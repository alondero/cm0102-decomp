#include "game.h"

void TrainingManager::update_position_learning(Person *person)
{
    u8 out_first[20];
    s16 side;
    s32 record_count;
    s32 j;
    s32 record;
    s32 value;
    s16 value_2;
    s8 value_3;
    s16 position;
    s16 unused;
    TrainingManager *schedule;
    s32 found;
    s32 i;
    s32 record_2;
    s32 value_4;
    s16 value_5;
    found = 0;
    i = 0;
    *(s32 *)&out_first[4] = 0;
    record_count = find_learning_records(person, (u32)out_first);
    schedule = get_player_schedule(person);
    position = schedule->position_flags & 0x207f;
    *(s32 *)&out_first[8] = (s32)schedule;
    if (record_count > 0) {
        do {
            value_4 = *(s32 *)out_first;
            record_2 = value_4 + i * 8;
            value_5 = *(s16 *)(value_4 + i * 8 + 4);
            if (value_5 == position) {
                found = 1;
                found = 1;
                if (*(s8 *)(record_2 + 7) < 0) {
                    set_learning_progress_rate(record_2, 1);
                }
            } else {
                if ((s16)(value_5 & 0x207f) != 0 && *(s8 *)(record_2 + 7) > 0) {
                    set_learning_progress_rate(record_2, 0);
                }
            }
            i++;
        } while (i < record_count);
        if (found != 0) {
            goto L14_l;
        }
    }
    if (position != 0 && position != 0x2000) {
        *(s32 *)&out_first[12] = *(s32 *)person;
        *(s16 *)&out_first[16] = position;
        *(s8 *)&out_first[18] = 1;
        set_learning_progress_rate((u32)&out_first[12], 1);
        add_learning_record((u32)&out_first[12]);
    }
L14_l:;
    ;
    j = 0;
    side = *(s16 *)(*(s32 *)&out_first[8] + 22) & 0x4a80;
    if (record_count > 0) {
        do {
            value = *(s32 *)out_first;
            record = value + j * 8;
            value_2 = *(s16 *)(value + j * 8 + 4);
            if (value_2 == side) {
                value_3 = *(s8 *)(record + 7);
                *(s32 *)&out_first[4] = 1;
                if (value_3 < 0) {
                    set_learning_progress_rate(record, 1);
                }
            } else {
                if ((s16)(value_2 & 0x4a80) != 0 && *(s8 *)(record + 7) > 0) {
                    set_learning_progress_rate(record, 0);
                }
            }
            j++;
        } while (j < record_count);
        if (*(s32 *)&out_first[4] != 0) {
            return;
        }
    }
    if (side != 0 && side != 0x4000) {
        *(s32 *)&out_first[12] = *(s32 *)person;
        *(s16 *)&out_first[16] = side;
        *(s8 *)&out_first[18] = 1;
        set_learning_progress_rate((u32)&out_first[12], 1);
        add_learning_record((u32)&out_first[12]);
    }
}
