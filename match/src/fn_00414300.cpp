#include "game.h"
struct T {
    u32 append_file_record(u32, u32, u32);  // fn_0058e340
};

u32 AwardManager::get_team_award(char *first, u32 second, u32 third)
{
    AwardManager *self = this;
    FileLlist *receiver;
    receiver = (FileLlist *)self->team_award_list;
    return ((T *)receiver)->append_file_record(second, third, (u32)first);
}
