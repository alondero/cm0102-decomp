#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_state_competitions(s32 option)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 4))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 8))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 12))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 16))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 20))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 24))->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_FIRST_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 4), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 8), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 12), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 16), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 20), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 24), 1, 1, -1, -1);
}
