#include "game.h"

void GameConfig::shut_down_subsystems()
{
    SpaCup *sound_manager_2;
    SpaCup *sound_manager_3;
    if (this->field_0 == 0) {
        free_picture_lists();
        sound_manager_3 = sound_manager;
        if (sound_manager_3 != 0) {
            sound_manager_3->release_all_sounds();
            sound_manager_2 = sound_manager;
            if (sound_manager_2 != 0) {
                sound_manager_2->release_sound_device();
                delete_object((s32)sound_manager_2);
            }
            sound_manager = 0;
        }
        shut_down_display();
        free_language_table();
    }
}
