#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

u32 TransferManager::has_open_offer(Person *key)
{
    u32 *self = (u32 *)this;
    u32 list;
    u32 value;
    u32 count;
    u32 address;
    u32 element;
    u32 answer;
    u8 kind;
    {
    List o_work;
    if (!(((TransferManager *)self)->is_person_wanted(key, 0) == 0)) {
        ((TransferManager *)self)->find_offers_for_player(key, (LinkedList *)&o_work, 0);
        value = *(u32 *)((u8 *)&o_work + 2);
        *(u32 *)((u8 *)&o_work + 10) = value;
        value = ((LinkedList *)&o_work)->next_item();
        while (value != 0) {
            value = *(u32 *)value;
            if ((s32)value < (s32)self[1]) {
                address = *self;
                address += value * 4u;
            } else {
                address = *self;
            }
            kind = *(u8 *)(*(u32 *)address + 0x2cu);
            if (kind == 0 || kind == 1 || kind == 5 || kind == 6) {
                goto yes_l;
            }
            value = ((LinkedList *)&o_work)->next_item();
        }
    }
    }
    answer = 0;
    return answer;
yes_l:;
    ;
    answer = 1;
    return answer;
}
