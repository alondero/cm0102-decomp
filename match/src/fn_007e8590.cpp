#include "game.h"

u32 RuleBook::clear_player_ban(char *key)
{
    RuleBook *self = this;
    u32 result = self->get_player_record(key, 0);
    if (result != 0) {
        *(u16 *)(result + 6) = 0xffffu;
    }
    return result;
}
