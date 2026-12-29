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
    TacticsScreens *self = this;
    s8 row;
    s8 column;
    u32 o_frame_0_plain[2];
    char text[8];
    char text_2[6372];
    Formation *value;
    Formation *value_2;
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
    TacticsScreens2 *value_18;
    Club *club_5;
    Formation *initial_formation;
    Formation *backup_formation;
    Formation *formation;
    value_18 = (TacticsScreens2 *)((s32)self + 24);
    values[6] = (s32)self;
    fn_009463af((s32)&value_18->field_11f, 1573, 2, (u32)here::fn_00453c30, (u32)here::fn_00453c10);
    formation = (Formation *)((s32)self + 3652);
    value_2 = formation;
    formation->reset_formation();
    fn_009463af((s32)formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    backup_formation = (Formation *)((s32)self + 0x4a63);
    value = backup_formation;
    backup_formation->reset_formation();
    fn_009463af((s32)backup_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    initial_formation = (Formation *)((s32)self + 0x8682);
    *(s32 *)&text = (s32)initial_formation;
    initial_formation->reset_formation();
    fn_009463af((s32)initial_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    List list;
    if (club == 0) {
        REPORT_ERROR(tactics_screens_source, 0x12b6);
        return self;
    }
    ((HumanManager *)(T *)g_00b63c98)->choose_active_profile(reserve, club, 0);
    self->field_0 = club;
    self->match_engine = match;
    self->field_8 = reserve;
    self->field_c = read_only;
    self->field_10 = (Club *)opponent;
    self->field_14 = flag_6;
    if (opponent > -1) {
        if (((MatchStats *)match_stats)->read_match_record_2((Club *)opponent, (s32)value_18) == 0) {
            REPORT_ERROR(tactics_screens_source, 0x12d6);
            return self;
        }
        if (((MatchStats *)match_stats)->find_stored_fixture(self->field_10, (s32)self + 3474) == 0) {
            REPORT_ERROR(tactics_screens_source, 0x12de);
            return self;
        }
        club_5 = self->field_0;
        value_17 = value_18->field_0;
        self->field_de1 = 1;
        if (club_5->id == value_17) {
            self->opponent_club = &clubs[self->field_1c];
        } else {
            self->opponent_club = &clubs[value_17];
        }
        if (club_5->id == value_17) {
            self->team_side = 0;
        } else {
            self->team_side = 1;
        }
        if (club_5->id == value_17) {
            self->field_dea = 1;
        } else {
            self->field_dea = 0;
        }
        value_16 = *(s8 *)(self->team_side * 1573 + (s32)self + 362);
        self->field_dec = 0;
        self->kit_index = value_16;
    } else {
        match_eng = self->match_engine;
        if (match_eng != 0) {
            memcpy((s32 *)((s32)self + 3474), (s32 *)match_eng->fixture, 79);
            self->field_de1 = 1;
            fixture_3 = match_eng->fixture;
            if (fixture_3 != 0) {
                favourite_staff_3 = (s32)fixture_3->favourite_staff[0];
            } else {
                favourite_staff_3 = 0;
            }
            club_3 = self->field_0;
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
            self->opponent_club = club_4;
            fixture_2 = match_eng->fixture;
            if (fixture_2 != 0) {
                favourite_staff_2 = (s32)fixture_2->favourite_staff[0];
            } else {
                favourite_staff_2 = 0;
            }
            if ((s32)club_3 == favourite_staff_2) {
                self->team_side = 0;
            } else {
                self->team_side = 1;
            }
            fixture = match_eng->fixture;
            if (fixture != 0) {
                favourite_staff = (s32)fixture->favourite_staff[0];
            } else {
                favourite_staff = 0;
            }
            if ((s32)club_3 == favourite_staff) {
                self->field_dea = 1;
            } else {
                self->field_dea = 0;
            }
            value_12 = self->team_side;
            if (value_12 == 0) {
                value_14 = match_eng->field_8d4f;
            } else {
                value_14 = match_eng->field_8d50;
            }
            self->kit_index = value_14;
            *(s32 *)&o_frame_0_plain = 20;
            value_13 = (s32)match_eng + value_12;
            value_11 = value_12 * 637;
            *(s32 *)&text = (s32)self + 0x2735;
            self->field_dec = (char *)(value_13 + value_11 * 10 + 0x91e2);
            count_3 = 0;
            do {
                memcpy((s32 *)*(s32 *)&text, (s32 *)((s32)self->match_engine + count_3++ * 446 + self->team_side * 0x22d8 + 0x4796), 446);
                o_frame_0_plain_2 = *(s32 *)&o_frame_0_plain - 1;
                *(s32 *)&text += 446;
                *(s32 *)&o_frame_0_plain = o_frame_0_plain_2;
            } while (o_frame_0_plain_2 != 0);
        } else {
            self->field_de1 = 0;
            if (is_human_club(self->field_0) != 0) {
                year = (&((T *)&game_date)->fn_0054c770(24))->year;
                Date date = ((T *)&game_date)->fn_0054c770(24);
                value_10 = (u32)&date;
            } else {
                year = (&((T *)&game_date)->fn_0054c770(8))->year;
                Date o_frame_0_2 = ((T *)&game_date)->fn_0054c770(8);
                value_10 = (u32)&o_frame_0_2;
            }
            ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, *(s16 *)value_10, year, self->field_0->id, (u32)&list, -1, -2, (s8)(self->field_8 == 0));
            if (*(s16 *)&list != 0) {
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                item = ((LinkedList *)&list)->next_item();
                if (item != 0) {
                    do {
                        if (*(s8 *)(item + 67) == -1) {
                            memcpy((s32 *)((s32)self + 3474), (s32 *)item, 79);
                            self->field_de1 = 1;
                            break;
                        }
                        item = ((LinkedList *)&list)->next_item();
                    } while (item != 0);
                }
            }
            if (self->field_de1 != 0) {
                club_2 = self->field_dae;
                if (self->field_0 == club_2) {
                    club_2 = self->field_db2;
                }
                self->opponent_club = club_2;
            } else {
                self->opponent_club = 0;
            }
            self->kit_index = 1;
            if (is_managed_by_human(self->field_0, 0, 1, 0, 1) != 0) {
                current_tactics = (char *)((HumanManager *)(T *)g_00b63c98)->get_current_tactics(get_acting_manager(self->field_0));
            } else {
                current_tactics = (char *)tactics_manager->get_club_formation(self->field_0, 0);
            }
            self->field_dec = current_tactics;
            self->pick_opponent_lineup();
        }
    }
    if ((s32)self->field_10 > -1) {
        memcpy((s32 *)((s32)self + 3652), (s32 *)((T *)text_2)->load_formation_for_side((s32)self + 24, self->team_side), 0x18e3);
        value_9 = self->team_side;
        self->tactics_view = 1;
        value_8 = value_9 * 65;
        self->field_2728 = 1;
        *(s16 *)((s32)self + 0x272b) = 0;
        *(s16 *)&self->field_2729 = 0;
        value_7 = value_9 + value_8 * 2;
        *(s16 *)((s32)self + 0x272f) = 0;
        *(s16 *)&self->field_272d = 0;
        self->field_2731 = 0;
        value_6 = value_7 * 12 + value_9;
        self->field_4a1f = 0;
        self->captain_id = *(s32 *)(value_6 + *(s8 *)(value_6 + (s32)self + 363) * 73 + (s32)self + 424);
        memset((s32 *)((s32)self + 0x4a2c), 0, 40);
        self->field_4a54 = -1;
        self->field_4a58 = -1;
        self->field_4a5c = -1;
        self->field_4a5e = -1;
        self->field_4a28 = 0;
        self->field_4a24 = 0;
    } else {
        value_4 = (s32)&self->field_dec;
        if (is_managed_by_current_human(self->field_0, 0, 1) != 0) {
            if (*(s32 *)value_4 != 0) {
                memcpy((s32 *)((s32)self + 3652), (s32 *)*(s32 *)value_4, 0x18e3);
            }
            self->tactics_view = *(s8 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_3(0);
            self->field_2728 = *(s8 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_4(0);
            self->field_2729 = *(s32 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection(0);
            self->field_272d = *(s32 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_2(0);
            self->field_2731 = *(s32 *)((HumanManager *)(T *)g_00b63c98)->get_current_team_selection_5(0);
            self->field_4a1f = 0;
            self->captain_id = tactics_manager->get_club_captain_id(self->field_0, self->field_8);
            row = 0;
            person_2 = (Person **)((s32)self + 0x4a2c);
            do {
                row_5 = row;
                column = 0;
                do {
                    *person_2 = (Person *)((T *)tactics_manager)->get_set_piece_taker((s32)self->field_0, row_5, column, self->field_8);
                    column_3 = column + 1;
                    person_2++;
                    column = column_3;
                } while (column_3 < 2);
                value_5 = row += 1;
            } while (value_5 < 5);
            self->pick_penalty_takers();
            row = 0;
            count_2 = (s8 *)&self->field_4a54;
            do {
                *count_2 = ((T *)tactics_manager)->get_position_shirt((s32)self->field_0, row, self->field_8);
                row_4 = row + 1;
                count_2++;
                row = row_4;
            } while (row_4 < 11);
            self->field_4a24 = tactics_manager->get_penalty_order_taker(self->field_0, 0, self->field_8);
            self->field_4a28 = tactics_manager->get_penalty_order_taker(self->field_0, 1, self->field_8);
            self->field_4a5f = 0;
            self->field_c4dd = 0;
            self->is_changed = 0;
            self->field_e40 = 0;
            goto L91_l;
        }
        if (*(s32 *)value_4 != 0) {
            memcpy((s32 *)((s32)self + 3652), (s32 *)*(s32 *)value_4, 0x18e3);
        }
        self->tactics_view = 1;
        self->field_2728 = 1;
        *(s16 *)((s32)self + 0x272b) = 0;
        *(s16 *)&self->field_2729 = 0;
        *(s16 *)((s32)self + 0x272f) = 0;
        *(s16 *)&self->field_272d = 0;
        self->field_2731 = 0;
        self->field_4a1f = 0;
        self->captain_id = tactics_manager->get_club_captain_id(self->field_0, self->field_8);
        row = 0;
        person = (Person **)((s32)self + 0x4a2c);
        do {
            row_3 = row;
            column = 0;
            do {
                *person = (Person *)((T *)tactics_manager)->get_set_piece_taker((s32)self->field_0, row_3, column, self->field_8);
                column_2 = column + 1;
                person++;
                column = column_2;
            } while (column_2 < 2);
            value_3 = row += 1;
        } while (value_3 < 5);
        row = 0;
        count = (s8 *)&self->field_4a54;
        do {
            *count = ((T *)tactics_manager)->get_position_shirt((s32)self->field_0, row, self->field_8);
            row_2 = row + 1;
            count++;
            row = row_2;
        } while (row_2 < 11);
        self->field_4a24 = tactics_manager->get_penalty_order_taker(self->field_0, 0, self->field_8);
        self->field_4a28 = tactics_manager->get_penalty_order_taker(self->field_0, 1, self->field_8);
    }
    self->field_4a5f = 0;
    self->field_c4dd = 0;
    self->is_changed = 0;
    self->field_e40 = 1;
L91_l:;
    ;
    memcpy((s32 *)((s32)self + 0x8682), (s32 *)((s32)self + 3652), 0x3c1f);
    return self;
}
