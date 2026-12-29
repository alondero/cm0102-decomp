#include "match.h"
#pragma optimize("s", on)
struct Exception {
    u32 code;
    u32 flags;
    u32 next;
    u32 address;
    s32 count;
    u32 magic;
    u32 object;
    u32 type;
};

extern "C" s32 is_rethrown(Exception **information)
{
    Exception *e = *information;
    if (e->code == 0xe06d7363 && e->count == 3 && e->magic == 0x19930520 && e->type == 0) {
        return 1;
    }
    return 0;
}
