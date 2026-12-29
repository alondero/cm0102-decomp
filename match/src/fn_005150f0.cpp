#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf8a4])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf8a8])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf8ac])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf8a4], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf8a8], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf8a4], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf8ac], 1, 1, -1, -1);
}
