#include "game.h"
extern "C" u8 g_00b63c98[];
struct T {
    u32 fn_005fcb60(u32, u32, u8);
};

u32 TrainingManager::save_current_schedule(char *arg)
{
    u32 self = (u32)this;
    HumanManager *receiver;
    u32 index = (u32)(s32)*(s8 *)(self + 0x7d9u);
    u32 result = ((TrainingSchedule *)(self + index * 155u + 0xfau))->save_schedule_file(arg);
    if (result == 0) {
        return 0;
    }
    receiver = (HumanManager *)*(u32 *)g_00b63c98;
    ((T *)receiver)->fn_005fcb60((u32)arg, 0, 3);
    return 1;
}
