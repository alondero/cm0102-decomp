#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(41, Va4_0, void, ());

void League::link_divisions_por_prm(s32 date)
{
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf60c])->call();
    ((Va4_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf610])->call();
    swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf60c], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf610], 1, 1, -1, -1);
    s32 league = ((s32 *)*(s32 *)g_00adadfc)[g_009cf7c0];
    if (league != 0) {
        ((Va4_0 *)league)->call();
        ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c0] + 12))->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c0] + 12) + 4))->call();
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf610], (League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf7c0], 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf610], (League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c0] + 12), 1, 1, -1, -1);
        swap_promoted_clubs(((s32 *)*(s32 *)g_00adadfc)[g_009cf610], (League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[g_009cf7c0] + 12) + 4), 1, 1, -1, -1);
    }
}
