#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00b7431c;
extern "C" double sqrt(double);
void before() {}

void Friendly::process_friendly_day(Date *date, s32 allow_human)
{
    u8 fixture[81];
    s32 friendly_entry;
    s32 item;
    LinkedList *friendly_list;
    s8 value;
    FixMan *fixture_manager_2;
    s16 weekday_2;
    s16 year;
    s16 day;
    Club *club;
    s32 is_human_club_2;
    s16 game_year_2;
    Club *club_2;
    Stadium *stadium;
    s32 value_2;
    Competition *competition;
    double factor;
    double number;
    City *city;
    Stadium *stadium_2;
    Club *away_club;
    City *city_2;
    Stadium *stadium_3;
    Club *club_3;
    double number_2;
    s32 reputation_b;
    s32 reputation_a;
    Nation *nation_b;
    Nation *nation_a;
    Club *home_club;
    home_club = (Club *)*(s32 *)((s32)date + 12);
    away_club = (Club *)*(s32 *)(date + 2);
    if (home_club == away_club) {
        away_club = (Club *)*(s32 *)((s32)date + 20);
    }
    if (home_club != 0) {
        if (away_club != 0 && *(s8 *)(date + 3) == 1 && (is_managed_by_human(away_club, 0, 1, 0, 0) == 0 || allow_human != 0)) {
            club_3 = (Club *)*(s32 *)((s32)date + 12);
            if (club_3->nation == 0 || away_club->nation == 0) {
                *(s8 *)(date + 3) = 4;
            }
            factor = 1.65;
            if ((s32)away_club == *(s32 *)(date + 2)) {
                factor = 1.32;
            }
            nation_a = away_club->nation;
            nation_b = club_3->nation;
            if (nation_a != nation_b) {
                factor = factor * 0.925;
            }
            if (nation_a->actual_region != nation_b->actual_region) {
                factor = factor * 0.85;
            }
            if (nation_a->continent != nation_b->continent) {
                factor = factor * 0.85;
            }
            if ((s32)away_club == *(s32 *)(date + 2)) {
                stadium_3 = club_3->stadium;
                if (stadium_3 != 0) {
                    city_2 = stadium_3->city;
                    if (city_2 != 0) {
                        stadium_2 = away_club->stadium;
                        if (stadium_2 != 0) {
                            city = stadium_2->city;
                            if (city != 0) {
                                number = *(double *)&city_2->name[39] - *(double *)&city->name[39];
                                number_2 = *(double *)&city_2->name[31] - *(double *)&city->name[31];
                                factor = factor * ((double)club_3->min_attendance / ((sqrt(number_2 * number_2 + number * number) * 0.55 + 1.0) * 40000.0) + 1.0);
                            }
                        }
                    }
                }
            }
            reputation_a = away_club->reputation;
            reputation_b = club_3->reputation;
            if ((double)reputation_a / factor > (double)reputation_b) {
                if ((double)(reputation_a - reputation_b) > factor * 600.0) {
                    *(s8 *)(date + 3) = 4;
                    goto L29_l;
                }
            }
            *(s8 *)(date + 3) = 3;
        L29_l:;
            ;
            Message message(7, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)*(s32 *)(date + 2));
            ((NewsObject *)&message)->set_value(1, *(s32 *)*(s32 *)((s32)date + 20));
            ((NewsObject *)&message)->set_value(2, *(s32 *)*(s32 *)((s32)date + 12));
            ((NewsObject *)&message)->set_value(3, (*date).day);
            ((NewsObject *)&message)->set_value(4, *(u16 *)&date->year);
            ((NewsObject *)&message)->set_value(5, *(s8 *)(date + 3));
            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)((s32)date + 12));
        }
        if (*(s8 *)(date + 3) == 3) {
            competition = this->competition;
            value_2 = *(s32 *)competition;
            *(s32 *)&fixture[20] = (s32)competition;
            club_2 = (Club *)*(s32 *)(date + 2);
            *(s32 *)fixture = value_2;
            stadium = club_2->stadium;
            *(s32 *)&fixture[24] = (s32)stadium;
            if (stadium != 0) {
                *(s32 *)&fixture[4] = *(s32 *)stadium;
            } else {
                *(s32 *)&fixture[4] = -1;
            }
            *(s8 *)&fixture[60] = 0;
            is_human_club_2 = is_human_club(club_2);
            game_year_2 = game_year;
            *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xf8ff;
            *(s16 *)&fixture[44] = game_year_2;
            *(s8 *)&fixture[64] = 1;
            *(s8 *)&fixture[58] = is_human_club_2 != 0 ? 9 : 1;
            *(s16 *)&fixture[48] = 0;
            *(s16 *)&fixture[50] = 0;
            *(s16 *)&fixture[52] = 0;
            *(s16 *)&fixture[54] = 0;
            *(s16 *)&fixture[56] = 0;
            club = (Club *)*(s32 *)(date + 2);
            *(s8 *)&fixture[65] = 1;
            *(s8 *)&fixture[67] = -1;
            *(s8 *)&fixture[68] = -1;
            *(s8 *)&fixture[75] = -1;
            *(s8 *)&fixture[76] = -1;
            *(s8 *)&fixture[69] = -1;
            *(s8 *)&fixture[70] = -1;
            *(s8 *)&fixture[71] = -1;
            *(s8 *)&fixture[72] = -1;
            *(s8 *)&fixture[73] = -1;
            *(s8 *)&fixture[74] = -1;
            *(s32 *)&fixture[8] = -1;
            *(s8 *)&fixture[59] = -1;
            day = (*date).day;
            *(s32 *)&fixture[12] = *(s32 *)club;
            *(Words2 *)(s32)&fixture[28] = *(Words2 *)(s32)(date + 2);
            year = date->year;
            *(s32 *)&fixture[16] = *(s32 *)*(s32 *)&fixture[32];
            *(s16 *)&fixture[42] = day;
            *(s16 *)&fixture[40] = year;
            if (((T *)date)->weekday() != 5) {
                weekday_2 = ((T *)date)->weekday();
                *(s8 *)&fixture[63] = 2;
                if (weekday_2 != 6) {
                    goto L37_l;
                }
            }
            *(s8 *)&fixture[63] = 1;
        L37_l:;
            ;
            *(s16 *)&fixture[77] = *(s32 *)&fixture[77] & 0xff99 | 153;
            fixture_manager_2 = (FixMan *)*(s32 *)&fixture_manager;
            *(s8 *)&fixture[66] = -1;
            *(s8 *)&fixture[61] = 0;
            *(s8 *)&fixture[62] = 0;
            fixture_manager_2->schedule_fixture((Preferences *)fixture, 1);
        }
        value = *(s8 *)(date + 3);
        if (value != 3 && value != 4) {
            friendly_list = this->friendly_list;
            if (friendly_list != 0) {
                friendly_list->field_a = friendly_list->field_2;
                item = this->friendly_list->next_item();
                if (item != 0) {
                    do {
                        if ((s32)date == *(s32 *)item) {
                            this->friendly_list->remove_matching_item((char *)item);
                            this->friendly_list->field_a = this->friendly_list->field_2;
                        }
                        item = this->friendly_list->next_item();
                    } while (item != 0);
                }
                this->friendly_list->field_a = this->friendly_list->field_2;
            }
        } else {
            friendly_entry = find_friendly_entry((*date).day, date->year, (Club *)*(s32 *)((s32)date + 20), (Club *)*(s32 *)(date + 2));
            if (friendly_entry != 0) {
                if (*(s8 *)(date + 3) == 3) {
                    *(s8 *)(friendly_entry + 24) = 3;
                } else {
                    *(s32 *)(friendly_entry + 16) = 0;
                    *(s8 *)(friendly_entry + 24) = 0;
                }
            }
            remove_friendly_record(date, 0);
        }
    }
}
