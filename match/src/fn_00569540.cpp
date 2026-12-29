#include "match.h"
#define GAME_NETWORK
#include "classes.h"

struct T {
    void write_sized_block(s32, s16);  // fn_00569540
};

void T::write_sized_block(s32 value, s16 size)
{
    Packet *packet = (Packet *)this;
    packet->w134(size);
    packet->put((const void *)value, size);
}
