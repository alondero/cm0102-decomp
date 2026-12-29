#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
extern "C" s32 g_00adadfc;
void before() {}

Club *NationalTeams::get_international_duty_team(Person *person, Date *date, Club *club, char *reason_text, char *competition)
{
    s32 national_job_nation;
    s8 count;
    Club *club_2;
    Club *clubs_2;
    s32 value;
    Club *club_3;
    Competition *division;
    Club *own_club;
    s32 tournament;
    s32 *entry;
    s32 entry_year;
    LinkedList *list;
    s32 is_senior;
    s32 fixture;
    Nation *team;
    s32 club_id;
    {
    List list_2;
    if (club != 0) {
        if (is_human_club(club) == 0) {
            club_id = *(s32 *)club;
            if (club_id == MLS_ALL_STARS_EAST || club_id == MLS_ALL_STARS_WEST) {
                goto L43_l;
            }
        } else {
            goto L43_l;
        }
    }
    {
    {
    Date day_before = ((T *)date)->fn_0054c8e0(1);
    {
    {
    Date day_after = ((T *)date)->add_days_to_date(1);
    team = person->national_job_nation;
    if (team != 0) {
        is_senior = (u8)(~person->playing_squad & 4) >> 2;
        if (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&day_before, *(s32 *)&day_before.year, *(s32 *)&day_after, *(s32 *)&day_after.year, *(s32 *)team, (u32)&list_2, -1, -2, (s8)(is_senior == 0)) != 0) {
            if (competition != 0) {
                *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
                fixture = ((LinkedList *)&list_2)->next_item();
                if (fixture != 0) {
                    do {
                        if (*(s32 *)(fixture + 20) == (s32)competition) {
                            if (reason_text != 0) {
                                goto L24_l;
                            }
                            goto L25_l;
                        }
                        fixture = ((LinkedList *)&list_2)->next_item();
                    } while (fixture != 0);
                }
                goto L10_l;
            }
            if (reason_text == 0) {
                goto L25_l;
            }
        L24_l:;
            ;
            format_text(reason_text, g_00a62ff4, empty_text);
        L25_l:;
            ;
            national_job_nation = (s32)person->national_job_nation;
            return (Club *)national_job_nation;
        }
    L10_l:;
        ;
        list = (LinkedList *)*(s32 *)this;
        if (list != 0 && is_senior == 0) {
            list->field_a = list->field_2;
            entry = (s32 *)((LinkedList *)*(s32 *)this)->next_item();
            if (entry != 0) {
                while (1) {
                    if (*entry == *(s32 *)person->national_job_nation && (competition == 0 || entry[1] == *(s32 *)competition)) {
                        entry_year = entry[3];
                        Date entry_date = *(Date *)(entry + 2);
                        if (date_earlier((u32)&entry_date, (s32)date) != 0) {
                            if (reason_text != 0) {
                                format_text(reason_text, g_00a62fc8, empty_text);
                            }
                            national_job_nation = (s32)person->national_job_nation;
                            return (Club *)national_job_nation;
                        }
                    }
                    entry = (s32 *)((LinkedList *)*(s32 *)this)->next_item();
                    if (entry == 0) {
                        break;
                    }
                }
            }
        }
    }
    tournament = *(s32 *)(g_00adadfc + AMERICAN_MLS_ALL_STARS * 4);
    if (tournament != 0) {
        Date start_date(*(s16 *)(*(s32 *)(tournament + 163) + 3), (s16)(*(s8 *)(*(s32 *)(tournament + 163) + 5) + *(s16 *)(tournament + 64)));
        own_club = person->club;
        if (own_club != 0) {
            division = own_club->division;
            if (division != 0 && *(s32 *)division == AMERICAN_MAJOR_LEAGUE && date_later((u32)&day_before, (u32)&start_date) == 0 && date_earlier((u32)&day_after, (u32)&start_date) == 0) {
                clubs_2 = clubs;
                club_3 = &clubs_2[MLS_ALL_STARS_WEST];
                club_2 = &clubs_2[MLS_ALL_STARS_EAST];
                count = 0;
                while (1) {
                    value = count * 4;
                    if (*(s32 *)(value + (s32)club_3 + 215) != (s32)person) {
                        if (*(s32 *)(value + (s32)club_2 + 215) != (s32)person) {
                            count++;
                            if (count >= 50) {
                                break;
                            }
                        } else {
                            if (reason_text != 0) {
                                format_text(text_buffer, g_00a62fa4, empty_text);
                            }
                            national_job_nation = (s32)clubs + MLS_ALL_STARS_EAST + MLS_ALL_STARS_EAST * 64 + MLS_ALL_STARS_EAST * 512 + MLS_ALL_STARS_EAST * 4;
                            return (Club *)national_job_nation;
                        }
                    } else {
                        if (reason_text != 0) {
                            format_text(text_buffer, g_00a62fa4, empty_text);
                        }
                        national_job_nation = (s32)clubs + MLS_ALL_STARS_WEST + MLS_ALL_STARS_WEST * 64 + MLS_ALL_STARS_WEST * 512 + MLS_ALL_STARS_WEST * 4;
                        return (Club *)national_job_nation;
                    }
                }
            }
        }
    }
    }
    }
    }
    }
L43_l:;
    ;
    }
    national_job_nation = 0;
    return (Club *)national_job_nation;
}
