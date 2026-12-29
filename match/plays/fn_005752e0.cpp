#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a38;
SLOT(41, Va4_0, void, ());
struct T {

};

void League::link_divisions_eng_second(s32 flag)
{
    char *text;
    WcAsiaLeague *conference;
    text = (char *)(g_00adadfc);
    conference = (WcAsiaLeague *)((s32 *)text)[g_009cf69c];
    s32 value = ((s32 *)text)[g_009cf5c8];
    ((Va4_0 *)(s32)this)->call();
    ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf5c0 * 4))->call();
    ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf5c4 * 4))->call();
    ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf5c8 * 4))->call();
    swap_promoted_clubs(*(s32 *)(g_00adadfc + g_009cf5bc * 4), (League *)*(s32 *)(g_00adadfc + g_009cf5c0 * 4), 1, flag, -1, -1);
    swap_promoted_clubs(*(s32 *)(g_00adadfc + g_009cf5c0 * 4), (League *)*(s32 *)(g_00adadfc + g_009cf5c4 * 4), 1, flag, -1, -1);
    swap_promoted_clubs(*(s32 *)(g_00adadfc + g_009cf5c4 * 4), (League *)*(s32 *)(g_00adadfc + g_009cf5c8 * 4), 1, flag, -1, -1);
    if (conference != 0) {
        ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf69c * 4))->call();
        s16 capacity_wanted = *(s16 *)(value + 226);
        s16 seats_wanted = *(s16 *)(value + 228);
        s32 date = *(s32 *)*(s32 *)(value + 4);
        if (((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)conference->get_team_entry(0)))->expand_stadium(seats_wanted, capacity_wanted, date, 1) == 0) {
            *(s8 *)(((WcAsiaLeague *)value)->get_team_entry(*(s16 *)(value + 62) - 1) + 55) = -2;
            ((Comp *)value)->send_promotion_news(&competitions[g_009cf69c], (Club *)*(s32 *)conference->get_team_entry(0), 0, 2);
            return;
        }
        swap_promoted_clubs(*(s32 *)(g_00adadfc + g_009cf5c8 * 4), (League *)*(s32 *)(g_00adadfc + g_009cf69c * 4), 1, flag, -1, -1);
    }
}
