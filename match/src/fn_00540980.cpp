#include "game.h"
#pragma pack(push, 1)
struct P { u8 p[94]; u8 flags; };
#pragma pack(pop)

P *fn_00540980(P *record, s8 bits)
{
    if (bits & 3) {
        record->flags &= 12;
    } else {
        record->flags &= 3;
    }
    record->flags |= bits;
    return record;
}
