#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::finish_lower_leagues(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_SECOND_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_THIRD_DIVISION])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BELGIAN_THIRD_DIVISION] + 12))->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BELGIAN_FIRST_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_SECOND_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BELGIAN_SECOND_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_THIRD_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[BELGIAN_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[BELGIAN_THIRD_DIVISION] + 12), 1, 1, -1, -1);
}
