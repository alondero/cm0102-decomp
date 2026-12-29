#include "game.h"
struct T {
    Date fn_0054c770(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
void before() {}

u8 ManagerManager::bring_forward_board_match(Club *club)
{
    u8 frame__0[4];
    LinkedList *list;
    Club *opponent;
    List list_2;
    if (club != 0 && club->manager != 0 && club->division != 0) {
        get_club_nation_slot(club);
        s16 year = (&((T *)&game_date)->fn_0054c770(8))->year;
        ;
        ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, ((T *)&game_date)->fn_0054c770(8).day, year, *(s32 *)club, (u32)&list_2, -1, -2, 1);
        if (*(s16 *)&list_2 != 0) {
            *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
            s32 fixture = ((LinkedList *)&list_2)->next_item();
            if (fixture != 0) {
                do {
                    if ((*(u16 *)(fixture + 42) != game_date.day || *(s16 *)(fixture + 40) != game_year) && *(s8 *)(fixture + 64) != 0 && *(s8 *)(fixture + 67) == -1) {
                        if (fixture != 0) {
                            s32 competition_id = *(s32 *)(fixture + 20);
                            if (competition_id != 0) {
                                opponent = (Club *)*(s32 *)(fixture + 28);
                                if (opponent == club) {
                                    opponent = (Club *)*(s32 *)(fixture + 32);
                                }
                                post_fixture_concern_news(club, opponent, competition_id);
                                list = this->job_offers;
                                *(s32 *)&frame__0 = *(s32 *)club;
                                list->append_item((u32)(u8 *)&frame__0, 4);
                                return 1;
                            }
                            break;
                        }
                        break;
                    }
                    fixture = ((LinkedList *)&list_2)->next_item();
                } while (fixture != 0);
            }
        }
    }
    return 0;
}
