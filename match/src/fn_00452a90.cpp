#include "game.h"

u32 ClubRecords::update_best_rating(Club *club)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Player *player;
    Club *club_2;
    if (club == 0) {
        REPORT_ERROR(club_records_source, 0x16f2);
        return 0;
    }
    s32 value = (s32)this->club_records + *(s32 *)club * 106;
    if (*(s8 *)(value + 16) == 0) {
        return 0;
    }
    s32 record = get_season_record(club, 0);
    if (record == 0) {
        return 0;
    }
    *(s32 *)(record + 497) = -0x40800000;
    s32 updated = 0;
    club_2 = club;
    for (s32 index = 0; index < 50; index++) {
        person = club->squad[index];
        if (person != 0) {
            player = person->player;
            if (player != 0 && *(s32 *)person < person_count && (person->club == club_2 || person->club == get_linked_club(club_2, 0, 1))) {
                s32 area_stats = ((PlayerStats2 *)player_stats)->get_area_stats(player, 6);
                if (area_stats != 0) {
                    u8 stat_value = (s32)((PlayerStats2 *)player_stats)->get_stat_value(area_stats, 1, 6.5f);
                    if (stat_value >= *(s8 *)(value + 16) / 2) {
                        float stat_value_2 = ((PlayerStats2 *)player_stats)->get_stat_value(area_stats, 17, 6.5f);
                        if (*(float *)(record + 497) == -1.0 || stat_value_2 > *(float *)(record + 497)) {
                            *(float *)(record + 497) = stat_value_2;
                            *(s8 *)(record + 525) = stat_value;
                            fill_person_record(person, record + 501);
                            *(s16 *)(record + 526) = 0;
                            updated = 1;
                        }
                    }
                    club_2 = club;
                }
            }
        }
    }
    return updated;
}
