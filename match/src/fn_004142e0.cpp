#include "game.h"

char *AwardManager::find_year_award(Club *club, Club *club_2)
{
    u32 *self = (u32 *)this;
    FileLlist2 *receiver;
    receiver = (FileLlist2 *)*self;
    return receiver->read_file_records(club, club_2);
}
