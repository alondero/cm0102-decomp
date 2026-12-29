#include "game.h"
namespace here {
    s8 fn_00669360(s32);
}

u32 PlayerStats::archive_club_stats(s32 club_block)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Club *club;
    if (club_block == 0) {
        REPORT_ERROR(player_stats_source, 918);
        return 0;
    }
    for (s32 i = 0; i < club_count; i++) {
        club = &clubs[i];
        if (is_human_club(club) != 0) {
            break;
        }
        if ((u32)nation_season_table + here::fn_00669360((s32)club) * 72 == club_block) {
            for (s32 j = 0; j < 50; j++) {
                person = club->squad[j];
                if (person != 0 && person->player != 0 && *(s32 *)person < person_count && (contract_manager_2->find_second_contract(person) == 0 || person->club == club)) {
                    archive_season_stats(person, -1, 0, 0, -1, 0);
                }
            }
        }
    }
    return 1;
}
