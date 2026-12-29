#include "game.h"
extern "C" u8 g_00adadfc[];

u32 has_club_league_table(s32 competition_id)
{
    Competition *competition;
    League *league;
    Club *club;
    if (competition_id != SPANISH_LOWER_DIVISION) {
        if (competition_id != FRENCH_CFA) {
            if (competition_id != FRENCH_LOWER_DIVISION) {
                if (competitions[competition_id].nation == 0) {
                    return 0;
                }
                league = (League *)((s32 *)*(s32 *)g_00adadfc)[competition_id];
                if (league != 0) {
                    if (league->stage_type == 2) {
                        if (league->team_count != 0) {
                            s32 table_entries = (s32)league->table_entries;
                            if (table_entries != 0) {
                                club = (Club *)*(s32 *)table_entries;
                                competition = league->competition;
                                if (club->division != competition) {
                                    if (club->reserve_division != competition) {
                                        return 0;
                                    }
                                }
                                return 1;
                            }
                        }
                    }
                }
                return 0;
            }
        }
    }
    return 1;
}
