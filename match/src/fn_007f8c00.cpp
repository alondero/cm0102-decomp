#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 ScoutManager::report_fixture_to_scouts(s32 fixture, char *text)
{
    char *used;
    PlayerSearch *search;
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    List list;
    s32 i = 0;
    for (s32 left = 16; left != 0; left--) {
        person_3 = (Person *)*(s32 *)g_00ae23bc;
        person_2 = &person_3[person_count - i - 1];
        person = person_2;
        if (person_2->classification == 1) {
            used = (char *)allocate_zeroed(10, 4);
            s8 tried = 0;
            while (1) {
                s8 slot = random_below(10);
                if (((s32 *)used)[slot] == 0) {
                    ((s32 *)used)[slot] = 1;
                    search = get_scout_search(slot, person);
                    if (search->opposition_club != 0 && *(s8 *)(fixture + 64) != 0 && *(s8 *)(fixture + 65) != 0) {
                        club = person->club;
                        if (*(s32 *)(fixture + 28) == (s32)club || *(s32 *)(fixture + 32) == (s32)club) {
                            search->start_scouting(-1, -1, -1, 0, 1);
                        }
                    }
                    search->watch_match_players(fixture, text, (LinkedList *)&list);
                    tried++;
                    if (tried >= 10) {
                        break;
                    }
                }
            }
            free_memory((s32)used);
        }
        i++;
    }
    send_scout_reports((LinkedList *)&list);
    return 1;
}
