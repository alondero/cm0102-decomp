#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_ita_ser_a(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_A])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_B])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_A])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_B])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_A], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_B], 1, 1, 4, 4);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_B], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_A], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_B], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_B], 1, 1, -1, -1);
    s32 value_2 = ((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_A];
    if (value_2 != 0) {
        ((Va4_0 *)value_2)->call();
        ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_B])->call();
        ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_C])->call();
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_A], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_A], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_B], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_A], 0, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_A], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_B], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_B], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_B], 0, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_A], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_C], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_B], (League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_C], 0, 1, -1, -1);
    }
}
