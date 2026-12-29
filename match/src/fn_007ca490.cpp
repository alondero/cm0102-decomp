#include "game.h"
struct T {
    s32 swap_promoted_clubs(s32, s32, s32, s32, s8, s8);  // fn_00689c80
};
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

u32 League::link_divisions_pol_lge_cup(u32 date)
{
    ((Va4_0 *)*(s32 *)(this->child_stages + 4))->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[POLISH_SECOND_DIVISION])->call();
    return ((T *)this)->swap_promoted_clubs(*(s32 *)(this->child_stages + 4), ((s32 *)*(s32 *)g_00adadfc)[POLISH_SECOND_DIVISION], 1, 1, -1, -1);
}
