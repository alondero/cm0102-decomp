#include "game.h"
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 TrainingManager::find_learning_records(Person *person, s32 out_first)
{
    s32 values[2];
    char unused[256];
    char unused_2[256];
    s32 *match;
    char *records;
    Player *player;
    s32 count = 0;
    if (person == 0) {
        REPORT_ERROR(training_manager_source, 2453);
        return 0;
    }
    if (out_first == 0) {
        REPORT_ERROR(training_manager_source, 2460);
        return 0;
    }
    player = person->player;
    if (player == 0) {
        REPORT_ERROR(training_manager_source, 2467);
        return 0;
    }
    if ((s8)(*(s8 *)((s32)this->player_schedules + *(s32 *)player * 6 + 5) & 16) == 0) {
        return 0;
    }
    values[0] = *(s32 *)person;
    match = (s32 *)here::fn_00946464((u32)values, (s32)this->learning_records, this->learning_record_count, 8, (u32)compare_person_ids);
    if (match == 0) {
        return 0;
    }
    records = this->learning_records;
    s32 value = values[0];
    while ((u32)match > (u32)records) {
        match -= 2;
        if (value - *match != 0) {
            match += 2;
            break;
        }
    }
    *(s32 *)out_first = (s32)match;
    u32 value_2 = (s32)this->learning_records + this->learning_record_count * 8 - 8;
    if ((u32)match <= value_2) {
        while (1) {
            if (value - *match == 0) {
                match += 2;
                count++;
                if ((u32)match > value_2) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    return count;
}
