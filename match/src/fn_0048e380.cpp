#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(26, V68_0, void, (s32, s32, s32, s32, s32));

void Comp::set_club_stat_bytes(Club *club, s32 value, s32 first_byte, s32 second_byte, s32 third_byte)
{
    char *record;
    if (this->group_index != -1) {
        ((V68_0 *)((s32 *)*(s32 *)g_00adadfc)[*(s32 *)this->competition])->call((s32)club, value, first_byte, second_byte, third_byte);
        return;
    }
    record = this->statistics->find_club_record(club);
    record[115] = first_byte;
    record[116] = second_byte;
    record[117] = third_byte;
}
