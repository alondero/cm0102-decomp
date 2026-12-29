#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_ger_first(s32 context)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[GERMAN_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[GERMAN_SECOND_DIVISION])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[GERMAN_FIRST_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[GERMAN_SECOND_DIVISION], 1, 1, -1, -1);
    s32 value = ((s32 *)*(s32 *)g_00adadfc)[GERMAN_REGIONAL];
    if (value != 0) {
        ((Va4_0 *)value)->call();
        ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[GERMAN_REGIONAL] + 12))->call();
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[GERMAN_SECOND_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[GERMAN_REGIONAL], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[GERMAN_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[GERMAN_REGIONAL] + 12), 1, 1, -1, -1);
    }
}
