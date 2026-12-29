#include "game.h"
SLOT(5, V14_0, u32, (u32, u32, u32, u32));

u32 RuleBook::check_near_ban(char *key, u32 second, u32 third, u32 fourth)
{
    u32 self = (u32)this;
    u32 (__fastcall *method)(u32, u32, u32, u32, u32);
    u32 found = ((RuleBook *)self)->get_player_record(key, 0);
    if (found == 0) {
        return 0;
    }
    u32 c = fourth;
    u32 table = *(u32 *)self;
    u32 b = third;
    u32 a = second;
    method = (u32 (__fastcall *)(u32, u32, u32, u32, u32))*(u32 *)(table + 0x14u);
    return ((V14_0 *)self)->call(found, a, b, c);
}
