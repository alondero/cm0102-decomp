#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A1_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_A_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_B_DIVISION])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A1_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_A_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A1_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_B_DIVISION], 1, 1, -1, -1);
}
