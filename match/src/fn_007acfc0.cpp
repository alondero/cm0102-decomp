#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

u32 PlayerRegen::build_club_lists()
{
    PlayerRegen *self = this;
    u8 frame[4];
    s32 club_count_2;
    s32 j;
    Nation *nation;
    Club *club;
    s32 value;
    s8 league_selected;
    s32 i;
    LinkedList *value_2;
    s32 unused;
    self->field_0 = allocate(nation_count * 14);
    i = 0;
    if (nation_count > 0) {
        do {
            value_2 = (LinkedList *)new fn_0068d020();
            i++;
            ((s32 *)self->field_0)[i - 1] = (s32)value_2;
        } while (i < nation_count);
    }
    club_count_2 = club_count;
    club = clubs;
    j = 0;
    if (club_count_2 > 0) {
        do {
            if (is_human_club(club) == 0) {
                nation = club->nation;
                if (nation != 0 && nation->continent != 0) {
                    league_selected = nation->league_selected;
                    if (nation->league_selected != 0 && club->reputation <= 2 && club->division != 0) goto L15_l;
                    if (league_selected != 0) goto L18_l;
                    if (club->division == 0) {
                        goto L18_l;
                    }
                L15_l:;
                    ;
                    value = club->id;
                    if (value != MLS_ALL_STARS_EAST && value != MLS_ALL_STARS_WEST) {
                        ((LinkedList *)((s32 *)self->field_0)[nation->id])->append_item((s32)club, 4);
                    }
                }
            }
        L18_l:;
            ;
            club_count_2 = club_count;
            j++;
            club++;
        } while (j < club_count_2);
    }
    return club_count_2;
}
