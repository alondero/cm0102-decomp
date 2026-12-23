#include "match.h"
#define GAME_NETWORK
#include "classes.h"

struct T {
    void fn_00569540(s32, s16);
};

void T::fn_00569540(s32 a1, s16 a2)
{
    Packet *packet = (Packet *)this;
    packet->w134(a2);
    packet->put((const void *)a1, a2);
}
