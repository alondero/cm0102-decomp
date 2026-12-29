#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_state_competitions(s32 option)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9ec])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 4))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 8))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 12))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 16))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 20))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 24))->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ec], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac], 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 4), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 8), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 12), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 16), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 20), 1, 1, -1, -1);
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac] + 12) + 24), 1, 1, -1, -1);
}
