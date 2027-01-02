// bra_nat_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0042bba0 plays
SLOT(4, V10_0, s8, (s32, s32));
#pragma optimize("p", on)
#pragma pack(1)

void fill_state_qualifiers()
{
    struct Frame {
        s32 state_qualifiers[12];
        s32 state_leagues[12];
        float qualifier_ratios[12];
    } frame;
    s32 champions_cup;
    double pernambuco_ratio;
    double bahia_ratio;
    s32 goias_or_catarina_qualifier;
    BrazilCupQualifiers *second_slot_table;
    double santa_catarina_ratio;
    double goias_ratio;
    s32 northern_qualifier;
    BrazilCupQualifiers *first_slot_table;
    double northeast_ratio;
    double north_ratio;
    s32 left;
    s32 league;
    s32 slot_offset;
    s32 i;
    s32 qualifying_row;
    s32 table_rows;
    s16 row_points;
    s16 best_rank;
    s16 club_rank;
    char *club_record;
    s8 state_index;
    s32 gaucho_state_championship;
    char *all_competitions;
    s32 northeast_state_championship;
    s32 north_state_championship;
    s32 goias_state_championship;
    s32 santa_catarina_championship;
    s32 bahia_state_championship;
    s32 pernambuco_championship;
    s32 central_state_championship;
    s32 parana_state_championship;
    s32 minas_state_championship;
    s32 rio_state_championship;
    all_competitions = (char *)competition_objects;
    state_index = 0;
    rio_state_championship = BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP;
    frame.state_leagues[0] = ((s32 *)all_competitions)[BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP];
    minas_state_championship = BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP;
    frame.state_leagues[1] = ((s32 *)all_competitions)[rio_state_championship];
    parana_state_championship = BRAZILIAN_PARANA_STATE_CHAMPIONSHIP;
    frame.state_leagues[2] = ((s32 *)all_competitions)[minas_state_championship];
    central_state_championship = BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP;
    frame.state_leagues[3] = ((s32 *)all_competitions)[parana_state_championship];
    pernambuco_championship = BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP;
    frame.state_leagues[4] = ((s32 *)all_competitions)[central_state_championship];
    bahia_state_championship = BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP;
    frame.state_leagues[5] = ((s32 *)all_competitions)[pernambuco_championship];
    santa_catarina_championship = BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP;
    frame.state_leagues[6] = ((s32 *)all_competitions)[bahia_state_championship];
    goias_state_championship = BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP;
    frame.state_leagues[7] = ((s32 *)all_competitions)[santa_catarina_championship];
    north_state_championship = BRAZILIAN_NORTH_STATE_CHAMPIONSHIP;
    frame.state_leagues[8] = ((s32 *)all_competitions)[goias_state_championship];
    northeast_state_championship = BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP;
    frame.state_leagues[9] = ((s32 *)all_competitions)[north_state_championship];
    gaucho_state_championship = BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP;
    frame.state_leagues[10] = ((s32 *)all_competitions)[northeast_state_championship];
    frame.state_leagues[11] = ((s32 *)all_competitions)[gaucho_state_championship];
    while (state_index < 12) {
        if (((V10_0 *)frame.state_leagues[state_index])->call(1, 0) == 0) {
            return;
        }
        state_index++;
    }
    if (*(s32 *)(*(s32 *)((s32)competition_objects + BRAZILIAN_CHAMPIONS_CUP * 4) + 69) == 0) {
        slot_offset = 0;
        for (left = 12; left != 0; left--) {
            league = *(s32 *)((u32)frame.state_leagues + slot_offset);
            best_rank = 100;
            for (i = 0; i < *(s16 *)(league + 62); i++) {
                club_record = ((CompStats *)*(s32 *)(league + 8))->find_club_record((Club *)*(s32 *)(*(s32 *)(league + 177) + i * 59));
                if (club_record != 0) {
                    club_rank = *(u8 *)(club_record + 115);
                    if (club_rank < best_rank) {
                        table_rows = *(s32 *)(league + 177);
                        row_points = *(s16 *)(table_rows + i * 59 + 25);
                        qualifying_row = table_rows + i * 59;
                        *(s32 *)((u32)frame.state_qualifiers + slot_offset) = *(s32 *)qualifying_row;
                        *(float *)((u32)frame.qualifier_ratios + slot_offset) = (double)row_points / (double)*(s8 *)(qualifying_row + 17);
                        best_rank = club_rank;
                    }
                }
            }
            slot_offset += 4;
        }
        north_ratio = frame.qualifier_ratios[9];
        champions_cup = *(s32 *)((s32)competition_objects + BRAZILIAN_CHAMPIONS_CUP * 4);
        northeast_ratio = frame.qualifier_ratios[10];
        ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->rio_de_janeiro_qualifier = frame.state_qualifiers[1];
        ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->sao_paulo_qualifier = frame.state_qualifiers[0];
        ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->minas_gerais_qualifier = frame.state_qualifiers[2];
        ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->gaucho_qualifier = frame.state_qualifiers[11];
        ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->parana_qualifier = frame.state_qualifiers[3];
        first_slot_table = (BrazilCupQualifiers *)*(s32 *)(champions_cup + 20);
        if (north_ratio > northeast_ratio && frame.qualifier_ratios[9] > frame.qualifier_ratios[4]) {
            northern_qualifier = frame.state_qualifiers[9];
        } else if (!(north_ratio > northeast_ratio) && frame.qualifier_ratios[10] > frame.qualifier_ratios[4]) {
            northern_qualifier = frame.state_qualifiers[10];
        } else {
            northern_qualifier = frame.state_qualifiers[4];
        }
        goias_ratio = frame.qualifier_ratios[8];
        santa_catarina_ratio = frame.qualifier_ratios[7];
        first_slot_table->northern_qualifier = northern_qualifier;
        second_slot_table = (BrazilCupQualifiers *)*(s32 *)(champions_cup + 20);
        if (goias_ratio > santa_catarina_ratio) {
            goias_or_catarina_qualifier = frame.state_qualifiers[8];
        } else {
            goias_or_catarina_qualifier = frame.state_qualifiers[7];
        }
        bahia_ratio = frame.qualifier_ratios[6];
        pernambuco_ratio = frame.qualifier_ratios[5];
        second_slot_table->goias_qualifier = goias_or_catarina_qualifier;
        if (bahia_ratio > pernambuco_ratio) {
            ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->bahia_qualifier = frame.state_qualifiers[6];
            ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->pernambuco_qualifier = frame.state_qualifiers[5];
        } else {
            ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->bahia_qualifier = frame.state_qualifiers[5];
            ((BrazilCupQualifiers *)*(s32 *)(champions_cup + 20))->pernambuco_qualifier = frame.state_qualifiers[6];
        }
        ((League *)*(s32 *)((s32)competition_objects + BRAZILIAN_CHAMPIONS_CUP * 4))->create_first_stage();
    }
}

// fn_0042be40 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BrazilianSecondDivisionObject : LeagueObject {  // fn_0042be40_0042c080
    BrazilianSecondDivisionObject(s16, s32);
    virtual ~BrazilianSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_nat_second();  // fn_0042cc10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042cdd0
    virtual void return_zero();  // fn_0048ce70
    virtual void notify_link_target();  // fn_00408eb0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0042c140
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_bra_nat_second();  // fn_0042d040
    virtual void write_outcome_news_bra_nat_third();  // fn_0042d0d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_position_range();  // fn_0042d260
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_league_rules_2();  // fn_0042cb70
    virtual void choose_winner();  // fn_0043c4a0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

BrazilianSecondDivisionObject::BrazilianSecondDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *new_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 6;
    if (self->load_stored_league(1) == 0) {
        self->importance_rating = 10;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((BraNatSecond *)self)->set_league_rules() == 0) {
            REPORT_ERROR(bra_nat_second_source, 80);
        } else {
            if (self->fill_entrant_clubs_bra_nat_second() == 0) {
                REPORT_ERROR(bra_nat_second_source, 87);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_nat_second_source, 94);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bra_nat_second_source, 103);
                    } else {
                        new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_nat_second_source, 110);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0042c060 exact
BraNatSecond *BraNatSecond::delete_self(u32 flags)
{
    BraNatSecond *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0042c080 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0042c080
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_nat_second();  // fn_0042cc10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042cdd0
    virtual void return_zero();  // fn_0048ce70
    virtual void notify_link_target();  // fn_00408eb0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0042c140
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_bra_nat_second();  // fn_0042d040
    virtual void write_outcome_news_bra_nat_third();  // fn_0042d0d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_position_range();  // fn_0042d260
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_league_rules();  // fn_0042cb70
    virtual void choose_winner();  // fn_0043c4a0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

AfricanNationsBase::~AfricanNationsBase()
{
    League *self = (League *)this;
    char *released;
    char *array;
    CompStats *extra;
    void(__fastcall *slot)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = (char *)self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)self->current_stage; index++) {
        League *element = (League *)((u32 *)self->child_stages)[(u32)index];
        if (element != 0) {
            VirtualTable *vtable = element->vtable;
            slot = (void (__fastcall *)(u32, u32))vtable->deleting_destructor;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_0042c140 exact
CupRound *BraNatSecond::build_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 27;
        *(s16 *)out_schedule_id = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(1755);
        if (rounds == 0) {
            REPORT_ERROR(bra_nat_second_source, 176);
            return 0;
        }
        set_round_date((s32)rounds, 0, 5, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 8, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 2, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 15, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 2, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 5, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 19, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 3, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 7, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 10, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 14, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 21, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 18, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 28, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 19, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 4, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 20, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 7, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 11, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 22, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 14, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 18, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 24, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 25, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 25, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 2, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    zero_fill = 0;
    if (stage == 0) {
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 2;
        *(s16 *)out_schedule_id = 0;
        CupRound *rounds_two = (CupRound *)allocate(208);
        if (rounds_two == 0) {
            REPORT_ERROR(bra_nat_second_source, 345);
            return 0;
        }
        set_round_day((s32)rounds_two, 0, 3, 11, 0, 0, this->year);
        set_round_dates_with_time((s32)rounds_two, 0, 5, 11, 0, 2, 2, this->year, 0);
        rounds_two->round_name_id = 130;
        rounds_two->fixture_round_number = 0;
        rounds_two->draw_rule_flags = 8;
        rounds_two->first_match_rule_flags = 512;
        rounds_two->fixture_priority = 5;
        rounds_two->team_count = 4;
        rounds_two->tie_count = 2;
        rounds_two->new_entrant_count = 4;
        rounds_two->match_rule_flags = 1;
        rounds_two->replay_rule_flags = 0;
        rounds_two->first_new_entrant = 0;
        rounds_two->max_replays = 0;
        rounds_two->legs_per_tie = 2;
        rounds_two->replay_delay_days = 4;
        rounds_two->match_prize_money = 0;
        rounds_two->winner_prize_money = 0;
        rounds_two->loser_prize_money = 0;
        set_round_day((s32)rounds_two, 1, 6, 11, 0, 3, this->year);
        set_round_dates_with_time((s32)rounds_two, 1, 12, 11, 0, 2, 2, this->year, 0);
        rounds_two[1].round_name_id = 150;
        rounds_two[1].fixture_round_number = 1;
        rounds_two[1].draw_rule_flags = 8;
        rounds_two[1].first_match_rule_flags = 512;
        rounds_two[1].fixture_priority = 5;
        rounds_two[1].team_count = 2;
        rounds_two[1].tie_count = 1;
        rounds_two[1].new_entrant_count = 0;
        rounds_two[1].match_rule_flags = 1;
        rounds_two[1].replay_rule_flags = 0;
        rounds_two[1].first_new_entrant = 0;
        rounds_two[1].max_replays = 0;
        rounds_two[1].legs_per_tie = 2;
        rounds_two[1].replay_delay_days = 4;
        rounds_two[1].match_prize_money = 0;
        rounds_two[1].winner_prize_money = 0x7a120;
        rounds_two[1].loser_prize_money = 0;
        return rounds_two;
    }
    return 0;
}

// fn_0042ca70 exact
u32 League::fill_entrant_clubs_bra_nat_second()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 28;
    entries = (char *)allocate(1652);
    this->table_entries = (LeagueTableEntry *)entries;
    if (entries == 0) {
        REPORT_ERROR(bra_nat_second_source, 426);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == BRAZILIAN_NATIONAL_SECOND_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    return count == this->team_count;
}

// fn_0042cb70 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BraNatSecond::set_league_rules()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    ((League *)base)->times_played = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 3;
    base[0xc6] = 1;
    base[0xc7] = 0;
    base[0xbe] = 4;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 4;
    ((League *)base)->higher_division_id = BRAZILIAN_NATIONAL_FIRST_DIVISION;
    ((League *)base)->lower_division_id = BRAZILIAN_NATIONAL_THIRD_DIVISION;
    ((League *)base)->table_rule_flags = 2;
    base[0x52] = 2;
    base[0x4a] = 3;
    base[0x49] = 7;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_0042cc10 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_nat_second()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_nat_second_source, 524);
        return;
    }
    if (fill_entrant_clubs_bra_nat_second() == 0) {
        REPORT_ERROR(bra_nat_second_source, 531);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_nat_second_source, 537);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_nat_second_source, 544);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_0042cdd0 exact
void BraNatSecond::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_nat_second_source, 573);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoff_cup();
    }
}

// fn_0042ce60 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}
void before() {}

u32 BraNatSecond::start_playoff_cup()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 result;
    s32 *entrants;
    Cup *cup;
    entrants = (s32 *)allocate(16);
    if (entrants == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_nat_second_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 607);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *entrants = *(s32 *)this->table;
        entrants[1] = *(s32 *)(this->table + 177);
        entrants[2] = *(s32 *)(this->table + 59);
        entrants[3] = *(s32 *)(this->table + 118);
        s32 schedule = ((V3c_0 *)this)->call(0, (u32)&frame__0, (u32)&frame__4, 0);
        *(s32 *)this->field_c = (s32)new CupStageObject((s32)this, 4, (s32)entrants, *(s32 *)&frame__0, this->field_4, schedule, this->year, 0, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
        here::free_memory(schedule);
        cup = (Cup *)*(s32 *)this->field_c;
        if (cup == 0) {
            REPORT_ERROR(bra_nat_second_source, 630);
            result = here::free_memory((s32)entrants);
        } else {
            cup->advance_to_round(0);
            result = here::free_memory((s32)entrants);
            this->current_stage = 0;
        }
    }
    return result;
}

// fn_0042d040 exact
s32 League::award_club_outcome_bra_nat_second(Club *club, s8 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three)
{
    char *entry;
    if (stage == -1) {
        if (outcome == 0) {
            staff_records->record_promotion(club, this->competition, 100);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage == 0 && outcome == 1) {
            entry = find_table_row(club, 0);
            staff_records->record_league_title(club, this->competition);
            entry[55] = 5;
        }
    }
    return 0;
}
