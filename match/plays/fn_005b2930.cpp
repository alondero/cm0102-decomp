#include "game.h"
struct T {
    void set_slot_player(s32, s32, s32);  // fn_005b2ba0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

Formation *Formation::load_formation_for_side(s32 match, s8 side)
{
    u8 whole_frame[512];
    s32 *pointer;
    s16 *slot_pair;
    s32 club_index;
    s32 slot = 0;
    if (match == 0) {
        REPORT_ERROR(formation_source, 181);
        return this;
    }
    if (side == 0) {
        club_index = *(s32 *)(match + 4);
    } else {
        club_index = *(s32 *)match;
    }
    format_text((char *)this, g_009cc3b8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
    s32 text_pos = (s32)&this->slot_positions[11];
    this->field_33 = 0;
    this->field_65 = 0;
    *(s32 *)text_pos = 0;
    *(s32 *)(text_pos + 4) = 0;
    *(s16 *)(text_pos + 8) = 0;
    *(s8 *)(text_pos + 10) = 0;
    s32 slot_base = match + side * 1573;
    slot_pair = (s16 *)(slot_base + 362);
    do {
        ((T *)this)->set_slot_player(slot, slot_pair[-11], 0);
        ((T *)this)->set_slot_player(slot, *slot_pair, 1);
        slot++;
        slot_pair++;
    } while (slot < 11);
    pointer = (s32 *)((s32)this + 0x188b);
    this->tactic_flags = *(s32 *)(slot_base + 384);
    *pointer = 0x15552221;
    pointer[1] = 10;
    memcpy(pointer + 2, pointer, 80);
    this->field_5b4 = 0x12121212;
    this->field_5b8 = 0x12121212;
    this->field_5bc = 0x1212;
    this->field_5be = 18;
    memset(this->field_5bf, -1, 44);
    rebuild_position_grid();
    this->field_1883 = 0;
    this->field_1887 = 0;
    this->is_side_loaded = 1;
    return this;
}
