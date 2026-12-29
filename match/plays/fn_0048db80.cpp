#include "game.h"

u8 Comp::can_club_play_in(Club *club)
{
    s32 last_stage;
    s32 stage_index;
    s16 unused;
    Comp *knockout_stage;
    Comp *stage;
    s16 i;
    s32 unused_2;
    s16 unused_3;
    Comp *league_stage;
    s16 j;
    s32 unused_4;
    Nation *club_nation;
    Competition *competition;
    Competition *division;
    Continent *continent;
    Nation *nation;
    if (*(s32 *)club >= club_count - nation_count) {
        continent = this->competition->continent;
        if (continent != 0) {
            nation = club->nation;
            if ((nation == 0 || continent != nation->continent) && continent != 0) {
                return 0;
            }
        }
        goto L13_l;
    }
    club_nation = club->nation;
    if (club_nation != 0) {
        competition = this->competition;
        if (club_nation == competition->nation) {
            division = club->division;
            if (division != 0 && division == competition) {
                goto L10_l;
            }
        }
        if (club_nation != 0 && club_nation->continent != this->competition->continent) {
            return 0;
        }
    }
    goto L13_l;
L10_l:;
    ;
    return 1;
L13_l:;
    ;
    last_stage = this->last_stage_index;
    league_stage = 0;
    stage_index = -1;
    knockout_stage = 0;
    if (last_stage >= -1) {
        do {
            if (stage_index == -1) {
                if (this->stage_kind == 2) {
                    league_stage = this;
                } else {
                    knockout_stage = this;
                }
            } else {
                stage = (Comp *)((s32 *)this->stages)[stage_index];
                if (stage->stage_kind == 2) {
                    league_stage = stage;
                } else {
                    knockout_stage = stage;
                }
            }
            if (league_stage != 0) {
                for (j = 0; j < league_stage->team_count; j++) {
                    if (*(s32 *)(j * 59 + league_stage->table) == (s32)club) {
                        goto L10_l;
                    }
                }
            } else {
                for (i = 0; i < knockout_stage->team_count; i++) {
                    if (*(s32 *)(knockout_stage->matches_per_team + i * 6) == (s32)club) {
                        goto L10_l;
                    }
                }
            }
            stage_index++;
        } while (stage_index <= last_stage);
    }
    return 0;
}
