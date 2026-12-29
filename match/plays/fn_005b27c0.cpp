#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

Formation *Formation::reset_formation()
{
    s32 *pointer;
    memset((s32 *)this, 0, 0x18e3);
    s32 value = (s32)&this->slot_positions[11];
    strcpy((char *)this, g_009cc3a8);
    this->field_33 = 0;
    this->field_65 = 0;
    *(s32 *)value = 0;
    *(s32 *)(value + 4) = 0;
    *(s16 *)(value + 8) = 0;
    *(s8 *)(value + 10) = 0;
    set_slot_player(0, 1, 0);
    set_slot_player(1, 2052, 0);
    set_slot_player(2, 132, 0);
    set_slot_player(3, 260, 0);
    set_slot_player(4, 1028, 0);
    set_slot_player(5, 272, 0);
    set_slot_player(6, 2064, 0);
    set_slot_player(7, 1040, 0);
    set_slot_player(8, 320, 0);
    set_slot_player(9, 1088, 0);
    set_slot_player(10, 144, 0);
    pointer = (s32 *)((s32)this + 0x188b);
    this->tactic_flags = 0x22a91;
    *pointer = 0x15552221;
    pointer[1] = 10;
    memcpy(pointer + 2, pointer, 80);
    this->field_5b4 = 0x12121212;
    this->field_5b8 = 0x12121212;
    this->field_5bc = 0x1212;
    this->field_5be = 18;
    memset(this->field_5bf, -1, 44);
    rebuild_position_grid();
    this->is_side_loaded = 1;
    this->field_1883 = 0;
    this->field_1887 = 0;
    return this;
}
