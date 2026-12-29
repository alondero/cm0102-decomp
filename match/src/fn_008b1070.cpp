#include "game.h"
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void do_nothing();  // fn_005a53c0

u32 TrainingManager::free_training_data()
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)(self + 0x651du);
    if (value) {
        free_memory((s32)value);
        *(u32 *)(self + 0x651du) = 0;
    }
    value = (char *)*(u32 *)(self + 0x6521u);
    if (value) {
        free_memory((s32)value);
        *(u32 *)(self + 0x6521u) = 0;
    }
    return fn_009462bb(self, 0x9bu, 0xa7u, (u32)do_nothing);
}
