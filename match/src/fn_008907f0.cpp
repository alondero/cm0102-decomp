#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_swe_prm(s32 value)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf5ec])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5ec], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0], 1, 1, -1, -1);
    s32 other_league = ((s32 *)*(s32 *)g_00adadfc)[g_009cf7c8];
    if (other_league != 0) {
        ((Va4_0 *)other_league)->call();
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf7c8], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c8] + 12), 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c8] + 12) + 4), 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c8] + 12) + 8), 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c8] + 12) + 12), 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf5f0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c8] + 12) + 16), 1, 1, -1, -1);
    }
}
