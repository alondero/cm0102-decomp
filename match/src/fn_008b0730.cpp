#include "game.h"
struct T {
    void set_slot_player(u32, u32, u32);  // fn_005b2ba0
};
static __forceinline void cm_row(u32 target, u32 index, u32 flags)
{
    ((T *)target)->set_slot_player(index, flags, 0u);
}

void TrainingEditSession::get_formation_positions(u32 target)
{
    TrainingEditSession *self = this;
    u8 mode = self->field_25c;
    if (mode == 0) {
        cm_row(target, 0u, 1u);
        cm_row(target, 1u, 0x804u);
        cm_row(target, 2u, 0x84u);
        cm_row(target, 3u, 0x104u);
        cm_row(target, 4u, 0x404u);
        cm_row(target, 5u, 0x110u);
        cm_row(target, 6u, 0x810u);
        cm_row(target, 7u, 0x410u);
        cm_row(target, 8u, 0x140u);
        cm_row(target, 9u, 0x440u);
        cm_row(target, 10u, 0x90u);
        return;
    }
    if (mode == 2) {
        cm_row(target, 0u, 1u);
        cm_row(target, 1u, 0x808u);
        cm_row(target, 2u, 0x88u);
        cm_row(target, 3u, 0x104u);
        cm_row(target, 4u, 0x404u);
        cm_row(target, 5u, 0x202u);
        cm_row(target, 6u, 0x410u);
        cm_row(target, 7u, 0x210u);
        cm_row(target, 8u, 0x140u);
        cm_row(target, 9u, 0x440u);
        cm_row(target, 10u, 0x110u);
        return;
    }
    if (mode == 1) {
        cm_row(target, 0u, 1u);
        cm_row(target, 1u, 0x804u);
        cm_row(target, 2u, 0x84u);
        cm_row(target, 3u, 0x104u);
        cm_row(target, 4u, 0x404u);
        cm_row(target, 5u, 0x110u);
        cm_row(target, 6u, 0x210u);
        cm_row(target, 7u, 0x410u);
        cm_row(target, 8u, 0x140u);
        cm_row(target, 9u, 0x240u);
        cm_row(target, 10u, 0x440u);
        return;
    }
    cm_row(target, 0u, 1u);
    cm_row(target, 1u, 0x804u);
    cm_row(target, 2u, 0x84u);
    cm_row(target, 3u, 0x202u);
    cm_row(target, 4u, 0x204u);
    cm_row(target, 5u, 0x208u);
    cm_row(target, 6u, 0x90u);
    cm_row(target, 7u, 0x810u);
    cm_row(target, 8u, 0x220u);
    cm_row(target, 9u, 0x140u);
    cm_row(target, 10u, 0x440u);
}
