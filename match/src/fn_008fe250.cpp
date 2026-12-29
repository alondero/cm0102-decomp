#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_tur_first(s32 unused_value)
{
    ((Va4_0 *)(s32)this)->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[TURKISH_PREMIER_DIVISION], (League *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A], (League *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B], 1, 0, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B] + 12), 1, 0, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B] + 12) + 4), 1, 0, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B] + 12) + 8), 1, 0, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B] + 12) + 12), 1, 0, -1, -1);
}
