#include "game.h"

s8 TrainingManager::get_training_rating_change(Person *person, s32 position)
{
    u8 changes[7];
    char unused[256];
    char unused_2[256];
    s8 *state;
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            state = (s8 *)((s32)this->player_schedules + *(s32 *)player * 6);
            s8 rating_without = get_player_attribute(person, position);
            *(s8 *)changes = -((s8)(state[3] * 16) >> 4);
            *(s8 *)&changes[1] = -(state[3] >> 4);
            *(s8 *)&changes[2] = -((s8)(state[4] * 16) >> 4);
            *(s8 *)&changes[3] = -(state[4] >> 4);
            *(s8 *)&changes[4] = -((s8)(state[5] * 16) >> 4);
            apply_training_changes(person, (u32)changes);
            s8 rating_with = get_player_attribute(person, position);
            s8 value = *(s8 *)&changes[2];
            s8 value_2 = *(s8 *)&changes[1];
            *(s8 *)changes = -*(s8 *)changes;
            s8 value_3 = *(s8 *)&changes[3];
            *(s8 *)&changes[1] = -value_2;
            s8 value_4 = *(s8 *)&changes[4];
            *(s8 *)&changes[2] = -value;
            *(s8 *)&changes[3] = -value_3;
            *(s8 *)&changes[4] = -value_4;
            apply_training_changes(person, (u32)changes);
            return rating_without - rating_with;
        }
    }
    REPORT_ERROR(training_manager_source, 1623);
    return 0;
}
