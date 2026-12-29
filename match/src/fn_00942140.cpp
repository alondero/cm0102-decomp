#include "game.h"

void destroy_hinting_context(u32 context)
{
    Club *value;
    Finance *first;
    Club **slot;
    if (context == 0) {
        return;
    }
    value = (Club *)*(u32 *)(context + 0xa4);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    value = (Club *)*(u32 *)(context + 0x18);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    value = (Club *)*(u32 *)(context + 0x1c);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    value = (Club *)*(u32 *)(context + 0x20);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    value = (Club *)*(u32 *)(context + 0xa8);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    value = (Club *)*(u32 *)(context + 0xac);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    slot = (Club **)(context + 0xb4);
    for (u32 k = 0; k < 2; k++) {
        value = *slot;
        first = (Finance *)*(u32 *)(context + 0);
        check_guarded_memory(first, value);
        slot++;
    }
    value = (Club *)*(u32 *)(context + 0x14);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    value = (Club *)*(u32 *)(context + 0xc);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    value = (Club *)*(u32 *)(context + 0xf4);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, value);
    first = (Finance *)*(u32 *)(context + 0);
    check_guarded_memory(first, (Club *)context);
}
