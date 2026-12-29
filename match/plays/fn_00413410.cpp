#include "game.h"

void AwardManager2::destroy_award_manager()
{
    s32 *self = (s32 *)this;
    NationAwards *nation_awards;
    if (self[2] != 0) {
        for (s32 i = 0; i < 120; i += 4) {
            nation_awards = (NationAwards *)*(s32 *)(i + self[2]);
            if (nation_awards != 0) {
                nation_awards->free_nation_awards();
                delete_object((s32)nation_awards);
            }
        }
        free_memory(self[2]);
    }
    s32 value = *self;
    if (value != 0) {
        ((FileLlist *)value)->destroy_file_list();
        delete_object(value);
    }
    s32 value_2 = self[1];
    if (value_2 != 0) {
        ((FileLlist *)value_2)->destroy_file_list();
        delete_object(value_2);
    }
    s32 value_3 = self[4];
    if (value_3 != 0) {
        ((FileLlist *)value_3)->destroy_file_list();
        delete_object(value_3);
    }
    s32 value_4 = self[3];
    if (value_4 != 0) {
        ((FileLlist *)value_4)->destroy_file_list();
        delete_object(value_4);
    }
    s32 value_5 = self[5];
    if (value_5 != 0) {
        free_memory(value_5);
    }
}
