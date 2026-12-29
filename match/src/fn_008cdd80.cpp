#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

TransferOffer *TransferManager::find_offer_from_club(Person *person, Club *club, u32 include_dead)
{
    u8 *self = (u8 *)this;
    u32 index;
    u32 table;
    u32 flags;
    u32 limit;
    u32 signed_index;
    u32 value;
    u32 node;
    u32 entry;
    u32 key;
    u32 entry_key;
    {
    List o_cursor_block;
    if (person != 0) {
        if ((s32)*(u32 *)person >= (s32)*(u32 *)&person_count) {
            goto unlink_fail_l;
        }
    }
    if (include_dead == 0) {
        if (((u32)*(u8 *)(*(u32 *)(self + 2158) + *(u32 *)person * 8u) & 1u) == 0) {
            goto unlink_fail_l;
        }
    }
    ((TransferManager *)self)->find_offers_for_player(person, (LinkedList *)&o_cursor_block, (LinkedList *)include_dead);
    *(u32 *)((u8 *)&o_cursor_block + 10) = *(u32 *)((u8 *)&o_cursor_block + 2);
    node = ((LinkedList *)&o_cursor_block)->next_item();
    while (node != 0) {
        index = *(u32 *)node;
        entry = ((u32 *)*(u32 *)self)[index];
        if (*(u32 *)(entry + 8u) == *(u32 *)club) {
            goto found_l;
        }
        node = ((LinkedList *)&o_cursor_block)->next_item();
    }
unlink_fail_l:;
    ;
    }
    return 0;
found_l:;
    ;
    return (TransferOffer *)entry;
}
