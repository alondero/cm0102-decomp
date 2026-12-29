#include "game.h"

u32 TrainingManager::is_learning_fast(Person *person)
{
    s8 *record;
    s32 value = 0;
    s32 count = find_learning_records(person, (u32)&value);
    record = (s8 *)value;
    for (s32 i = 0; i < count; i = i + 1, record = record + 8) {
        if (record[7] > 50) {
            return 1;
        }
    }
    return 0;
}
