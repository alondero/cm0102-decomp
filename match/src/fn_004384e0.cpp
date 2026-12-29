#include "game.h"
struct T {
    void send_big_gate_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};
extern "C" u8 g_00ae2a38[];
SLOT(12, V30_0, void, ());

void Cup::finish_season_bra_reg_parana()
{
    if (this->current_stage == 2) {
        ((V30_0 *)*(s32 *)(this->stages + 8))->call();
        fill_state_qualifiers();
        return;
    }
    finish_season_league();
    ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)this->table_entries))->add_other_income(0x2ab98);
    ((T *)this)->send_big_gate_news(*(s32 *)this->table_entries, 0x2ab98, 0, 1, 0, 0, -2);
    ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(this->table_entries + 59)))->add_other_income(0x186a0);
    ((T *)this)->send_big_gate_news(*(s32 *)(this->table_entries + 59), 0x186a0, 0, 2, 0, 0, -2);
    fill_state_qualifiers();
}
