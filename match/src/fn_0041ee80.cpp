#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::finish_lower_leagues(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf59c])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf5a0])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf7c4])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c4] + 12))->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf59c], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf5a0], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5a0], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf7c4], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5a0], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c4] + 12), 1, 1, -1, -1);
}
