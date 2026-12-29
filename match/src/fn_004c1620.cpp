#include "game.h"
struct T {
    s32 pick_champion_cup_entrants();  // fn_004c11a0
};
SLOT(23, V5c_0, void, ());

s8 Cup::update_champion_cup(s32 first, s32 draw_entrants)
{
    char unused[256];
    char unused_2[256];
    if (*(s32 *)this->entrants == 0 && draw_entrants != 0) {
        if (((T *)this)->pick_champion_cup_entrants() < 0) {
            REPORT_ERROR(con_champ_source, 442);
            return 0;
        }
        ((V5c_0 *)(s32)this)->call();
    }
    return update_on_date(first, draw_entrants);
}
