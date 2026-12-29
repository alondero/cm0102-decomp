#include "game.h"
struct T {
    u32 append_file_record(u32, u32, u32);  // fn_0058e340
};

u32 AwardManager::get_team_award(char *first, u32 second, u32 third)
{
    u32 self = (u32)this;
    FileLlist *receiver;
    receiver = (FileLlist *)*(u32 *)(self + 4u);
    return ((T *)receiver)->append_file_record(second, third, (u32)first);
}
