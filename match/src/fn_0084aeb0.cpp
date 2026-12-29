#include "game.h"

void ShortlistManager::reset_target_slots(Club *source, Person *target)
{
    u32 self = (u32)this;
    char *base;
    base = (char *)*(u32 *)(self + 0xdcu);
    u32 index = *(u32 *)source;
    u32 entry = (u32)base + index * 9u;
    u8 flag = *(u8 *)(entry + 4u);
    u32 result = index & 0xffffff00u | flag;
    if (flag == 1) {
        u32 offset = 0;
        for (u32 i = 0; i < 40u; ++i) {
            u32 item = *(u32 *)entry + offset;
            u32 id = *(u32 *)(item + 0x0fu);
            u32 desired = *(u32 *)target;
            if (id == desired) {
                *(u32 *)(item + 0x17u) = 0xffffffffu;
            }
            result = item;
            offset += 0x25u;
        }
    }
    result;
}
