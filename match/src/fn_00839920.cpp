#include "game.h"

void set_division_team_count(s32 competition_id, s16 team_count)
{
    Club *entry;
    Club *club;
    s16 count = 0;
    count = 0;
    club = clubs;
    for (s32 i = 0; i < club_count; i++, club += 1) {
        if (is_human_club(club) != 0) {
            break;
        }
        if (club->division != 0 && *(s32 *)club->division == competition_id) {
            if (count >= team_count) {
                club->division = &competitions[A_LOWER_DIVISION];
                print_to_text(text_buffer, g_00a82578, competitions[competition_id].name);
            } else {
                count++;
            }
        }
    }
    if (count < team_count) {
        print_to_text(text_buffer, g_00a82530, competitions[competition_id].name, count, team_count);
    }
    entry = clubs;
    s32 j = 0;
    for (; j < club_count; j++, entry += 1) {
        if (count >= team_count || is_human_club(entry) != 0) {
            break;
        }
        if (entry->nation != 0 && entry->nation == competitions[competition_id].nation && (entry->division == 0 || *(s32 *)entry->division == A_LOWER_DIVISION || *(s32 *)entry->division == A_PREMIER_DIVISION || entry->division->reputation < competitions[competition_id].reputation)) {
            entry->division = &competitions[competition_id];
            count++;
        }
    }
}
