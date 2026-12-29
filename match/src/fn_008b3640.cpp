#include "game.h"
struct T {
    s32 apply_training_changes(s32, s32);  // fn_008b2be0
};

u32 TrainingManager::undo_or_redo_training(Person *person, s32 redo)
{
    char changes[8];
    char unused[256];
    char unused_2[256];
    s32 result;
    s8 value;
    s8 *state;
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            state = (s8 *)((s32)this->player_schedules + *(s32 *)player * 6);
            if (redo != 0) {
                s8 value_2 = g_00de1f40;
                changes[0] = g_00de1f3f;
                s8 value_3 = g_00de1f3d;
                changes[1] = value_2;
                s8 value_4 = g_00de1f3c;
                changes[2] = value_3;
                value = g_00de1f3e;
                changes[3] = value_4;
                changes[4] = value;
            } else {
                g_00de1f3f = (s8)(state[3] * 16) >> 4;
                g_00de1f40 = state[3] >> 4;
                g_00de1f3d = (s8)(state[4] * 16) >> 4;
                g_00de1f3c = state[4] >> 4;
                g_00de1f3e = (s8)(state[5] * 16) >> 4;
                changes[0] = -((s8)(state[3] * 16) >> 4);
                changes[1] = -(state[3] >> 4);
                changes[2] = -((s8)(state[4] * 16) >> 4);
                changes[3] = -(state[4] >> 4);
                value = -((s8)(state[5] * 16) >> 4);
                changes[4] = value;
            }
            return ((T *)this)->apply_training_changes((s32)person, (u32)changes);
        }
    }
    {
        char file_name[256];
        char file_type[256];
        split_path(training_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1569);
        result = show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return result;
}
