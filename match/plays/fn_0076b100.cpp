#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void NationalTeams::update_national_teams(Date *today)
{
    char text[16];
    s8 o_frame_0__own;
    FifaRankings *rankings;
    s32 item;
    s16 today_day;
    LinkedList *match_list;
    u8 next_day;
    s32 match;
    u16 flags;
    s32 value;
    s32 value_2;
    LinkedList *other_fixtures;
    s32 fixture;
    LinkedList *home_fixtures;
    u16 value_3;
    s32 competition_id;
    s32 competition;
    s32 day;
    s8 is_ranking_day;
    s32 day_2;
    s32 *pointer;
    s16 year;
    s32 value_4;
    s16 year_2;
    s32 day_3;
    s32 *pointer_2;
    s16 year_3;
    s32 day_4;
    s32 *pointer_3;
    s32 value_5;
    char *pending;
    Date date = ((T *)today)->fn_0054c770(2);
    pending = this->pending_fixtures;
    if (pending != 0) {
        free_memory((s32)pending);
        this->pending_fixtures = 0;
    }
    {
    Date &first_break_date = *(new (text) Date(1, 0, today->year, -1));
    pointer_3 = (s32 *)(u32)&first_break_date;
    day_4 = *pointer_3;
    value_5 = pointer_3[1];
    year_3 = today->year;
    *(s32 *)(u8 (*)[8])(s32)&text[8] = day_4;
    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_5;
    if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) != year_3 || (s16)day_4 != (*today).day) {
        Date date_2(15, 3, year_3, -1);
        pointer_2 = (s32 *)&date_2;
        day_3 = *pointer_2;
        *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = pointer_2[1];
        year_2 = today->year;
        *(s32 *)(u8 (*)[8])(s32)&text[8] = day_3;
        if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) != year_2 || (s16)day_3 != (*today).day) {
            Date date_3(1, 7, year_2, -1);
            pointer = (s32 *)&date_3;
            day_2 = *pointer;
            value_4 = pointer[1];
            *(s32 *)(u8 (*)[8])(s32)&text[8] = day_2;
            year = today->year;
            *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_4;
            if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) != year || (s16)day_2 != (*today).day) {
                is_ranking_day = 0;
                goto L10_l;
            }
        }
    }
    is_ranking_day = 1;
L10_l:;
    ;
    }
    if (is_ranking_day != 0) {
        rank_national_candidates();
    }
    o_frame_0__own = 0;
    do {
        day = o_frame_0__own;
        home_fixtures = fixture_manager->get_fixture_list(*(s32 *)&date.year, *(s32 *)&date, day, 0);
        other_fixtures = fixture_manager->get_fixture_list(*(s32 *)&date.year, *(s32 *)&date, day, 1);
        *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)other_fixtures;
        if ((home_fixtures != 0 && *(s16 *)home_fixtures != 0 || other_fixtures != 0 && *(s16 *)other_fixtures != 0) && this->pending_fixtures == 0) {
            mark_clubs_with_fixtures(&date);
            ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->fn_0054c8e0(1));
            mark_clubs_with_fixtures(&date);
            ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->add_days_to_date(2));
            mark_clubs_with_fixtures(&date);
            ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->fn_0054c8e0(1));
        }
        if (home_fixtures != 0) {
            home_fixtures->field_a = home_fixtures->field_2;
            fixture = home_fixtures->next_item();
            if (fixture != 0) {
                do {
                    call_up_for_fixture(fixture);
                    competition = *(s32 *)(fixture + 20);
                    if (competition != 0) {
                        competition_id = *(s32 *)competition;
                        if (competition_id == FIFA_WORLD_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || competition_id == EUROPEAN_FOOTBALL_CHAMPIONSHIP || competition_id == COPA_AMERICA || competition_id == AFRICAN_CUP_OF_NATIONS || competition_id == ASIAN_CUP || competition_id == OCEANIA_NATIONS_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || competition_id == CONFEDERATIONS_CUP) {
                            goto L39_l;
                        }
                    }
                    if (is_youth_national_team((Club *)*(s32 *)(fixture + 28)) == 0 && *(s8 *)(fixture + 64) != 0) {
                        record_club_release((Club *)*(s32 *)(fixture + 28), 0, fixture);
                        record_club_release((Club *)*(s32 *)(fixture + 32), 0, fixture);
                        value_3 = *(u16 *)(fixture + 77);
                        if ((s8)(value_3 >> 8 & 2) != 0) {
                            record_club_release(get_national_team_database((Nation *)*(s32 *)(*(s32 *)(fixture + 28) + 83)), 0, fixture);
                            record_club_release(get_national_team_database((Nation *)*(s32 *)(*(s32 *)(fixture + 32) + 83)), 0, fixture);
                        } else if ((s8)(value_3 >> 8 & 1) != 0) {
                            record_club_release((Club *)*(s32 *)(fixture + 28), 1, fixture);
                            record_club_release((Club *)*(s32 *)(fixture + 32), 1, fixture);
                        }
                    }
                L39_l:;
                    ;
                    fixture = home_fixtures->next_item();
                } while (fixture != 0);
            }
            other_fixtures = (LinkedList *)*(s32 *)(u8 (*)[8])(s32)&text[8];
        }
        if (other_fixtures != 0) {
            other_fixtures->field_a = other_fixtures->field_2;
            match = other_fixtures->next_item();
            if (match != 0) {
                do {
                    call_up_for_fixture(match);
                    value_2 = *(s32 *)(match + 20);
                    if (value_2 != 0) {
                        value = *(s32 *)value_2;
                        if (value == FIFA_WORLD_CUP || value == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || value == EUROPEAN_FOOTBALL_CHAMPIONSHIP || value == COPA_AMERICA || value == AFRICAN_CUP_OF_NATIONS || value == ASIAN_CUP || value == OCEANIA_NATIONS_CUP || value == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || value == CONFEDERATIONS_CUP) {
                            goto L61_l;
                        }
                    }
                    if (is_youth_national_team((Club *)*(s32 *)(match + 28)) == 0 && *(s8 *)(match + 64) != 0) {
                        record_club_release((Club *)*(s32 *)(match + 28), 0, match);
                        record_club_release((Club *)*(s32 *)(match + 32), 0, match);
                        flags = *(u16 *)(match + 77);
                        if ((s8)(flags >> 8 & 2) != 0) {
                            record_club_release(get_national_team_database((Nation *)*(s32 *)(*(s32 *)(match + 28) + 83)), 0, match);
                            record_club_release(get_national_team_database((Nation *)*(s32 *)(*(s32 *)(match + 32) + 83)), 0, match);
                        } else if ((s8)(flags >> 8 & 1) != 0) {
                            record_club_release((Club *)*(s32 *)(match + 28), 1, match);
                            record_club_release((Club *)*(s32 *)(match + 32), 1, match);
                        }
                    }
                L61_l:;
                    ;
                    match = ((LinkedList *)*(s32 *)(u8 (*)[8])(s32)&text[8])->next_item();
                } while (match != 0);
            }
        }
        next_day = o_frame_0__own += 1;
    } while (next_day <= 2);
    if (this->pending_fixtures != 0) {
        postpone_depleted_matches(&date);
    }
    match_list = (LinkedList *)*(s32 *)this;
    if (match_list != 0) {
        today_day = (*today).day;
        match_list->field_a = match_list->field_2;
        item = ((LinkedList *)*(s32 *)this)->next_item();
        if (item != 0) {
            do {
                if (*(s16 *)(item + 16) == today_day) {
                    ((LinkedList *)*(s32 *)this)->remove_matching_item((char *)item);
                }
                item = ((LinkedList *)*(s32 *)this)->next_item();
            } while (item != 0);
        }
    }
    rankings = this->field_1c;
    if (rankings != 0) {
        rankings->update_rankings_for_date(today);
    }
    if ((*today).day % 70 == 0) {
        remove_old_releases();
    }
    announce_qualifications();
}
