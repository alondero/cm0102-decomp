#include "game.h"
extern "C" u8 g_00b63c98[];

Club *MatchMan::get_preset_tactic()
{
    Club *club;
    club = this->club;
    if (club != 0 && tactics_manager != 0) {
        if (this->field_19 != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            club = (Club *)((HumanManager *)*(s32 *)g_00b63c98)->is_first_option_set(this->club->manager);
            if (club == 0) {
                goto L6_l;
            }
        }
        club = (Club *)tactics_manager->copy_club_record_in(this->club, (s32)this + 63, this->field_19);
    }
L6_l:;
    ;
    return club;
}
