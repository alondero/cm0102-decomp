#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_finance(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf7e8])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf7f8])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7f8] + 12))->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf7e8], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf7f8], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf7e8], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7f8] + 12), 1, 1, -1, -1);
}
