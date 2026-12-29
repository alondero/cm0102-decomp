#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_spa_first(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[SPANISH_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[SPANISH_FIRST_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION], 1, 1, -1, -1);
    s32 league = ((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B];
    if (league != 0) {
        ((Va4_0 *)league)->call();
        ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B] + 12))->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B] + 12) + 4))->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B] + 12) + 8))->call();
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B] + 12), 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B] + 12) + 4), 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION_B] + 12) + 8), 1, 1, -1, -1);
    }
}
