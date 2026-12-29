#include "game.h"

u32 RuleBook::clear_player_ban(char *key)
{
    u32 self = (u32)this;
    u32 result = ((RuleBook *)self)->get_player_record(key, 0);
    if (result != 0) {
        *(u16 *)(result + 6) = 0xffffu;
    }
    return result;
}
