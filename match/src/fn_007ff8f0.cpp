#include "game.h"
namespace here {
    s32 fn_007ff630(s16);
}

s32 Scrman::add_player_seat(char *address, char *player_name, Person *person)
{
    if (person != 0) {
        this->field_2627a0 = 0;
        this->field_2627a4 = player_name;
        here::fn_007ff630(*(s16 *)(this->current_seat * 768 + (s32)this + 2004));
        s32 offset = this->current_seat * 768;
        *(s32 *)(offset + (s32)this + 2054) = (s32)person;
        this->field_2627a0 = address;
        return offset;
    }
    this->field_2627a0 = address;
    this->field_2627a4 = player_name;
    return here::fn_007ff630(*(s16 *)(this->current_seat * 768 + (s32)this + 2004));
}
