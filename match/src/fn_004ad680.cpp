#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::update_most_titles_record()
{
    char unused[256];
    char unused_2[256];
    char *wins_by_club;
    s32 changed = 0;
    s32 previous_club = this->field_27;
    here::fn_00945333((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    wins_by_club = allocate_object(club_count * 2);
    if (wins_by_club == 0) {
        REPORT_ERROR(comp_stats_source, 0x19db);
        return 0;
    }
    memset((s32 *)wins_by_club, 0, club_count * 2);
    s32 value = 0;
    s32 index = 0;
    if (competition_history_count > 0) {
        do {
            if (*(s32 *)(index * 26 + (s32)competition_history + 4) == *(s32 *)(this->comp + 4)) {
                s32 club = *(s32 *)(index * 26 + (s32)competition_history + 10);
                if (club != 0) {
                    ((s16 *)wins_by_club)[*(s32 *)club] += 1;
                    s16 most_titles = ((s16 *)wins_by_club)[*(s32 *)club];
                    s8 most_titles_2 = this->most_titles;
                    if (most_titles_2 == -1 || most_titles > most_titles_2) {
                        this->most_titles = most_titles;
                        this->field_27 = *(s32 *)club;
                        changed = *(s32 *)club != previous_club;
                    }
                }
                value = 1;
            } else {
                if (value != 0) {
                    break;
                }
            }
            index++;
        } while (index < competition_history_count);
    }
    delete_object((s32)wins_by_club);
    return changed;
}
