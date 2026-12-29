#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_ita_ser_a(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf570])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf574])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf578])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf57c])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf570], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf574], 1, 1, 4, 4);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf574], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf578], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf574], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf57c], 1, 1, -1, -1);
    s32 value_2 = ((s32 *)*(s32 *)g_00adadfc)[g_009cf580];
    if (value_2 != 0) {
        ((Va4_0 *)value_2)->call();
        ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf584])->call();
        ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf588])->call();
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf578], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf580], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf57c], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf580], 0, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf578], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf584], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf57c], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf584], 0, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf578], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf588], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf57c], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf588], 0, 1, -1, -1);
    }
}
