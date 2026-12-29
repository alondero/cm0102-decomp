#include "game.h"
extern "C" u8 g_00b63c98[];
struct T {
    u32 fn_005fcb60(u32, u32, u8);
};

u32 TrainingManager::save_current_schedule(char *arg)
{
    TrainingManager *self = this;
    HumanManager *receiver;
    u32 index = (u32)(s32)self->field_7d9;
    u32 result = ((TrainingSchedule *)((u32)self + index * 155u + 0xfau))->save_schedule_file(arg);
    if (result == 0) {
        return 0;
    }
    receiver = (HumanManager *)*(u32 *)g_00b63c98;
    ((T *)receiver)->fn_005fcb60((u32)arg, 0, 3);
    return 1;
}
