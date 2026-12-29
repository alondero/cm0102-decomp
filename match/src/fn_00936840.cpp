#include "game.h"

u32 delete_hinter(s32 hinter)
{
    Finance *owner;
    if (hinter != 0) {
        if ((*(s32 *)hinter == -0x5a5f0a5b && *(s32 *)(hinter + 1100) == 0xfa55af0) == 0) {
            return -1;
        }
        owner = (Finance *)*(s32 *)(hinter + 1092);
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 976));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 968));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 28));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 40));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 44));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 52));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 64));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 88));
        check_guarded_memory(owner, (Club *)hinter);
    }
    return 0;
}
