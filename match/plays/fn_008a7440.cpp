#include "game.h"
struct T {
    Date fn_0054c770(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s32 load_formation_for_side(s32, s32);  // fn_005b2930
    s32 get_set_piece_taker(s32, s32, s32, s32);  // fn_00897990
    s8 get_position_shirt(s32, s32, s32);  // fn_00898040
};
extern "C" s32 g_00b63c98;
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void fn_00453c10();
    void fn_00453c30();
    void fn_006eada0();
    void fn_006ebd60();
}
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

TacticsScreens *TacticsScreens::construct_tactics_screen(Club *club, MatchEng *match, s32 reserve, s32 read_only, s32 opponent, s32 flag_6)
{
    s32 self = (s32)this;
    s8 row;
    s8 column;
    u32 o_frame_0_plain[2];
    char text[8];
    char text_2[6372];
    s32 value;
    s32 value_2;
    s32 values[7];
    s8 row_2;
    s8 *count;
    s8 value_3;
    s8 column_2;
    Person **person;
    s32 row_3;
    s32 value_4;
    s8 row_4;
    s8 *count_2;
    s8 value_5;
    s8 column_3;
    Person **person_2;
    s32 row_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    char *current_tactics;
    Club *club_2;
    s32 item;
    s16 year;
    s32 value_10;
    s32 o_frame_0_plain_2;
    s32 count_3;
    s32 unused;
    s32 value_11;
    s8 value_12;
    s32 value_13;
    MatchEng *match_eng;
    s8 value_14;
    s32 favourite_staff;
    Preferences *fixture;
    Club *club_3;
    s32 favourite_staff_2;
    Preferences *fixture_2;
    Club *club_4;
    s32 value_15;
    s32 favourite_staff_3;
    Preferences *fixture_3;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    Club *club_5;
    Formation *initial_formation;
    Formation *backup_formation;
    Formation *formation;
    value_18 = self + 24;
    values[6] = self;
    fn_009463af(value_18 + 287, 1573, 2, (u32)here::fn_00453c30, (u32)here::fn_00453c10);
    formation = (Formation *)(self + 3652);
    value_2 = (s32)formation;
    formation->reset_formation();
    fn_009463af((s32)formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    backup_formation = (Formation *)(self + 0x4a63);
    value = (s32)backup_formation;
    backup_formation->reset_formation();
    fn_009463af((s32)backup_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    initial_formation = (Formation *)(self + 0x8682);
    *(s32 *)&text = (s32)initial_formation;
    initial_formation->reset_formation();
    fn_009463af((s32)initial_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    List list;
    if (club == 0) {
        REPORT_ERROR(tactics_screens_source, 0x12b6);
        return (TacticsScreens *)self;
    }
    ((HumanManager *)(T *)g_00b63c98)->choose_active_profile(reserve, club, 0);
    *(s32 *)self = (s32)club;
    *(s32 *)(self + 4) = (s32)match;
    *(s32 *)(self + 8) = reserve;
    *(s32 *)(self + 12) = read_only;
    *(s32 *)(self + 16) = opponent;
    *(s32 *)(self + 20) = flag_6;
    if (opponent > -1) {
        if (((MatchStats *)match_stats)->read_match_record_2((Club *)opponent, value_18) == 0) {
            REPORT_ERROR(tactics_screens_source, 0x12d6);
            return (TacticsScreens *)self;
        }
        if (((MatchStats *)match_stats)->find_stored_fixture((Club *)*(s32 *)(self + 16), self + 3474) == 0) {
            REPORT_ERROR(tactics_screens_source, 0x12de);
            return (TacticsScreens *)self;
        }
        club_5 = (Club *)*(s32 *)self;
        value_17 = *(s32 *)value_18;
        *(s32 *)(self + 3553) = 1;
        if (*(s32 *)club_5 == value_17) {
            *(s32 *)(self + 3557) = (s32)&clubs[*(s32 *)(self + 28)];
        } else {
            *(s32 *)(self + 3557) = (s32)&clubs[value_17];
        }
        if (*(s32 *)club_5 == value_17) {
            *(s8 *)(self + 3561) = 0;
        } else {
            *(s8 *)(self + 3561) = 1;
        }
        if (*(s32 *)club_5 == value_17) {
            *(s8 *)(self + 3562) = 1;
        } else {
            *(s8 *)(self + 3562) = 0;
        }
        value_16 = *(s8 *)(*(s8 *)(self + 3561) * 1573 + self + 362);
        *(s32 *)(self + 3564) = 0;
        *(s8 *)(self + 3563) = value_16;
    } else {
        match_eng = (MatchEng *)*(s32 *)(self + 4);
        if (match_eng != 0) {
            memcpy((s32 *)(self + 3474), (s32 *)match_eng->fixture, 79);
            *(s32 *)(self + 3553) = 1;
            fixture_3 = match_eng->fixture;
            if (fixture_3 != 0) {
                favourite_staff_3 = (s32)fixture_3->favourite_staff[0];
            } else {
                favourite_staff_3 = 0;
            }
            club_3 = (Club *)*(s32 *)self;
            value_15 = (s32)&match_eng->fixture;
            if ((s32)club_3 == favourite_staff_3) {
                if (*(s32 *)value_15 != 0) {
                    club_4 = (Club *)*(s32 *)(*(s32 *)value_15 + 32);
                    goto L33_l;
                }
            } else if (*(s32 *)value_15 != 0) {
                club_4 = (Club *)*(s32 *)(*(s32 *)value_15 + 28);
                goto L33_l;
            }
            club_4 = 0;
        L33_l:;
            ;
            *(s32 *)(self + 3557) = (s32)club_4;
            fixture_2 = match_eng->fixture;
            if (fixture_2 != 0) {
                favourite_staff_2 = (s32)fixture_2->favourite_staff[0];
            } else {
                favourite_staff_2 = 0;
            }
            if ((s32)club_3 == favourite_staff_2) {
                *(s8 *)(self + 3561) = 0;
            } else {
                *(s8 *)(self + 3561) = 1;
            }
            fixture = match_eng->fixture;
            if (fixture != 0) {
                favourite_staff = (s32)fixture->favourite_staff[0];
            } else {
                favourite_staff = 0;
            }
            if ((s32)club_3 == favourite_staff) {
                *(s8 *)(self + 3562) = 1;
            } else {
                *(s8 *)(self + 3562) = 0;
            }
            value_12 = *(s8 *)(self + 3561);
            if (value_12 == 0) {
                value_14 = match_eng->field_8d4f;
            } else {
                value_14 = match_eng->field_8d50;
            }
            *(s8 *)(self + 3563) = value_14;
            *(s32 *)&o_frame_0_plain = 20;
            value_13 = (s32)match_eng + value_12;
            value_11 = value_12 * 637;
            *(s32 *)&text = self + 0x2735;
            *(s32 *)(self + 3564) = value_13 + value_11 * 10 + 0x91e2;
            count_3 = 0;
            do {
                memcpy((s32 *)*(s32 *)&text, (s32 *)(*(s32 *)(self + 4) + count_3++ * 446 + *(s8 *)(self + 3561) * 0x22d8 + 0x4796), 446);
                o_frame_0_plain_2 = *(s32 *)&o_frame_0_plain - 1;
                *(s32 *)&text += 446;
                *(s32 *)&o_frame_0_plain = o_frame_0_plain_2;
            } while (o_frame_0_plain_2 != 0);
        } else {
            *(s32 *)(self + 3553) = 0;
            if (is_human_club((Club *)*(s32 *)self) != 0) {
                year = (&((T *)&game_date)->fn_0054c770(24))->year;
                Date date = ((T *)&game_date)->fn_0054c770(24);
                value_10 = (u32)&date;
            } else {
                year = (&((T *)&game_date)->fn_0054c770(8))->year;
                Date o_frame_0_2 = ((T *)&game_date)->fn_0054c770(8);
                value_10 = (u32)&o_frame_0_2;
            }
            ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, *(s16 *)value_10, year, *(s32 *)*(s32 *)self, (u32)&list, -1, -2, (s8)(*(s32 *)(self + 8) == 0));
            if (*(s16 *)&list != 0) {
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                item = ((LinkedList *)&list)->next_item();
                if (item != 0) {
                    do {
                        if (*(s8 *)(item + 67) == -1) {
                            memcpy((s32 *)(self + 3474), (s32 *)item, 79);
                            *(s32 *)(self + 3553) = 1;
                            break;
                        }
                        item = ((LinkedList *)&list)->next_item();
                    } while (item != 0);
                }
            }
            if (*(s32 *)(self + 3553) != 0) {
                club_2 = (Club *)*(s32 *)(self + 3502);
                if (*(s32 *)self == (s32)club_2) {
                    club_2 = (Club *)*(s32 *)(self + 3506);
                }
                *(s32 *)(self + 3557) = (s32)club_2;
            } else {
                *(s32 *)(self + 3557) = 0;
            }
            *(s8 *)(self + 3563) = 1;
            if (is_managed_by_human((Club *)*(s32 *)self, 0, 1, 0, 1) != 0) {
                current_tactics = (char *)((HumanManager *)(T *)g_00b63c98)->get_current_tactics(get_acting_manager((Club *)*(s32 *)self));
            } else {
                current_tactics = (char *)tactics_manager->get_club_formation((Club *)*(s32 *)self, 0);
            }
            *(s32 *)(self + 3564) = (s32)current_tactics;
            ((TacticsScreens *)self)->pick_opponent_lineup();
        }
    }
    if (*(s32 *)(self + 16) > -1) {
        memcpy((s32 *)(self + 3652), (s32 *)((T *)text_2)->load_formation_for_side(self + 24, *(s8 *)(self + 3561)), 0x18e3);
        value_9 = *(s8 *)(self + 3561);
        *(s8 *)(self + 0x2727) = 1;
        value_8 = value_9 * 65;
        *(s8 *)(self + 0x2728) = 1;
        *(s16 *)(self + 0x272b) = 0;
        *(s16 *)(self + 0x2729) = 0;
        value_7 = value_9 + value_8 * 2;
        *(s16 *)(self + 0x272f) = 0;
        *(s16 *)(self + 0x272d) = 0;
        *(s32 *)(self + 0x2731) = 0;
        value_6 = value_7 * 12 + value_9;
        *(s8 *)(self + 0x4a1f) = 0;
        *(s32 *)(self + 0x4a20) = *(s32 *)(value_6 + *(s8 *)(value_6 + self + 363) * 73 + self + 424);
        memset((s32 *)(self + 0x4a2c), 0, 40);
        *(s32 *)(self + 0x4a54) = -1;
        *(s32 *)(self + 0x4a58) = -1;
        *(s16 *)(self + 0x4a5c) = -1;
        *(s8 *)(self + 0x4a5e) = -1;
        *(s32 *)(self + 0x4a28) = 0;
        *(s32 *)(self + 0x4a24) = 0;
    } else {
        value_4 = self + 3564;
        if (is_managed_by_current_human((Club *)*(s32 *)self, 0, 1) != 0) {
            if (*(s32 *)value_4 != 0) {
                memcpy((s32 *)(self + 3652), (s32 *)*(s32 *)value_4, 0x18e3);
            }
            *(s8 *)(self + 0x2727) = *(s8 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_3(0);
            *(s8 *)(self + 0x2728) = *(s8 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_4(0);
            *(s32 *)(self + 0x2729) = *(s32 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection(0);
            *(s32 *)(self + 0x272d) = *(s32 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_2(0);
            *(s32 *)(self + 0x2731) = *(s32 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_5(0);
            *(s8 *)(self + 0x4a1f) = 0;
            *(s32 *)(self + 0x4a20) = tactics_manager->get_club_captain_id((Club *)*(s32 *)self, *(s32 *)(self + 8));
            row = 0;
            person_2 = (Person **)(self + 0x4a2c);
            do {
                row_5 = row;
                column = 0;
                do {
                    *person_2 = (Person *)((T *)tactics_manager)->get_set_piece_taker(*(s32 *)self, row_5, column, *(s32 *)(self + 8));
                    column_3 = column + 1;
                    person_2++;
                    column = column_3;
                } while (column_3 < 2);
                value_5 = row += 1;
            } while (value_5 < 5);
            ((TacticsScreens *)self)->pick_penalty_takers();
            row = 0;
            count_2 = (s8 *)(self + 0x4a54);
            do {
                *count_2 = ((T *)tactics_manager)->get_position_shirt(*(s32 *)self, row, *(s32 *)(self + 8));
                row_4 = row + 1;
                count_2++;
                row = row_4;
            } while (row_4 < 11);
            *(s32 *)(self + 0x4a24) = (s32)tactics_manager->get_penalty_order_taker((Club *)*(s32 *)self, 0, *(s32 *)(self + 8));
            *(s32 *)(self + 0x4a28) = (s32)tactics_manager->get_penalty_order_taker((Club *)*(s32 *)self, 1, *(s32 *)(self + 8));
            *(s32 *)(self + 0x4a5f) = 0;
            *(s8 *)(self + 0xc4dd) = 0;
            *(s32 *)(self + 0xc4de) = 0;
            *(s32 *)(self + 3648) = 0;
            goto L91_l;
        }
        if (*(s32 *)value_4 != 0) {
            memcpy((s32 *)(self + 3652), (s32 *)*(s32 *)value_4, 0x18e3);
        }
        *(s8 *)(self + 0x2727) = 1;
        *(s8 *)(self + 0x2728) = 1;
        *(s16 *)(self + 0x272b) = 0;
        *(s16 *)(self + 0x2729) = 0;
        *(s16 *)(self + 0x272f) = 0;
        *(s16 *)(self + 0x272d) = 0;
        *(s32 *)(self + 0x2731) = 0;
        *(s8 *)(self + 0x4a1f) = 0;
        *(s32 *)(self + 0x4a20) = tactics_manager->get_club_captain_id((Club *)*(s32 *)self, *(s32 *)(self + 8));
        row = 0;
        person = (Person **)(self + 0x4a2c);
        do {
            row_3 = row;
            column = 0;
            do {
                *person = (Person *)((T *)tactics_manager)->get_set_piece_taker(*(s32 *)self, row_3, column, *(s32 *)(self + 8));
                column_2 = column + 1;
                person++;
                column = column_2;
            } while (column_2 < 2);
            value_3 = row += 1;
        } while (value_3 < 5);
        row = 0;
        count = (s8 *)(self + 0x4a54);
        do {
            *count = ((T *)tactics_manager)->get_position_shirt(*(s32 *)self, row, *(s32 *)(self + 8));
            row_2 = row + 1;
            count++;
            row = row_2;
        } while (row_2 < 11);
        *(s32 *)(self + 0x4a24) = (s32)tactics_manager->get_penalty_order_taker((Club *)*(s32 *)self, 0, *(s32 *)(self + 8));
        *(s32 *)(self + 0x4a28) = (s32)tactics_manager->get_penalty_order_taker((Club *)*(s32 *)self, 1, *(s32 *)(self + 8));
    }
    *(s32 *)(self + 0x4a5f) = 0;
    *(s8 *)(self + 0xc4dd) = 0;
    *(s32 *)(self + 0xc4de) = 0;
    *(s32 *)(self + 3648) = 1;
L91_l:;
    ;
    memcpy((s32 *)(self + 0x8682), (s32 *)(self + 3652), 0x3c1f);
    return (TacticsScreens *)self;
}
