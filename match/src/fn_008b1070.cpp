#include "game.h"
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void do_nothing();  // fn_005a53c0

u32 TrainingManager::free_training_data()
{
    TrainingManager *self = this;
    char *value;
    value = self->player_schedules;
    if (value) {
        free_memory((s32)value);
        self->player_schedules = 0;
    }
    value = self->learning_records;
    if (value) {
        free_memory((s32)value);
        self->learning_records = 0;
    }
    return fn_009462bb((u32)self, 0x9bu, 0xa7u, (u32)do_nothing);
}
