#include "game.h"
extern "C" u8 g_00b63c98[];
struct T {
    void fn_005fcb60(s32, s32, u8);
};

u32 TrainingEditSession::load_current_schedule(char *path)
{
    s32 loaded = ((TrainingSchedule *)(this->current_schedule * 155 + (s32)this + 250))->load_schedule_file(path);
    if (loaded == 0) {
        return loaded;
    }
    this->field_7da[this->current_schedule] = 1;
    this->field_802 = 1;
    ((T *)*(s32 *)g_00b63c98)->fn_005fcb60((s32)path, 0, 3);
    return 1;
}
