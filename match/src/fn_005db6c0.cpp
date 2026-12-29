#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_ger_first(s32 context)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf54c])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf550])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf54c], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf550], 1, 1, -1, -1);
    s32 value = ((s32 *)*(s32 *)g_00adadfc)[g_009cf564];
    if (value != 0) {
        ((Va4_0 *)value)->call();
        ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf564] + 12))->call();
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf550], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf564], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf550], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf564] + 12), 1, 1, -1, -1);
    }
}
