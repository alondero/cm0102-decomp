// brazil_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0043e990 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(10, 6, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_best_competition_players(BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 44), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 48), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 52), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 60), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 64), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 68), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 76), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 80), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 84), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 92), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 96), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 100), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 108), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 112), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 116), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 124), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 128), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 132), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 140), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 144), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 148), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 156), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 160), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 164), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 172), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 176), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 180), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 188), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 192), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 196), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 204), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 208), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 212), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 220), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 224), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 228), -1, 1, 17, -1, -1, -1, -1);
    }
    *(Words2 *)text = *(Words2 *)&Date(16, 11, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_best_competition_players(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 16));
        award_best_competition_players(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 24), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 36));
        award_best_competition_players(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), 21, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}

// fn_0043f070 exact
void ArgentinaRules::refresh_own_award(TeamAward *award)
{
    Finance *windows;
    windows = (Finance *)this->windows;
    if ((s32)award == windows->club_finance_records || (s32)award == windows->wage_limit || (s32)award == (s32)windows->placed_club_11 || (s32)award == (s32)windows->placed_club_15 || (s32)award == (s32)windows->placed_club_19 || (s32)award == (s32)windows->placed_club_23 || (s32)award == (s32)windows->placed_club_27 || (s32)award == (s32)windows->placed_club_31 || (s32)award == *(s32 *)&windows->field_88 || award == windows->field_98 || award == windows->field_a8 || award == windows->field_b8 || award == windows->field_c8 || award == windows->field_d8) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_0043f0e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct BrazilTransferRulesObject : TransferRulesObject {  // fn_0043f0e0
    BrazilTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void check_player_eligibility();  // fn_0043f210
    virtual void set_squad_limits();  // fn_0043f2a0
    virtual void get_slot8_value();  // fn_0040a600
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_contract_deadline();  // fn_007ec8e0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

BrazilTransferRulesObject::BrazilTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
    : TransferRulesObject(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    char work__104[256];
    char work__4[256];
    u8 *allocation;
    *(u8 *)(self + 8u) = 1;
    allocation = (u8 *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        split_path(brazil_rules_source_path, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x50u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 4;
        allocation[1] = 0;
        allocation[2] = 3;
        allocation[3] = 0xb;
        allocation[4] = 0xb;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 4;
        allocation[1] = 0;
        allocation[2] = 5;
        allocation[3] = 8;
        allocation[4] = 0xa;
        allocation[5] = 0;
    }
    *(u8 *)(self + 0x13u) = 3;
}

// fn_0043f210 exact
s8 BrazilRules::check_player_eligibility(Person *person, MatchFixture *match)
{
    Club *club;
    Club *disliked_club;
    disliked_club = (Club *)match->competition;
    if (disliked_club != 0 && person->player != 0 && disliked_club->id != RESERVE && friendly_manager->is_any_friendly_competition((Competition *)disliked_club) == 0) {
        s32 competition_record = ((s32 *)competition_objects)[match->competition->id];
        PlayerCompetitionTally *player_record = ((CompStats *)*(s32 *)(competition_record + 8))->find_player_record(person->player);
        if (player_record != 0) {
            club = person->club;
            if (club != 0 && player_record->club_id != club->id) {
                return 4;
            }
        }
        return get_signing_block_reason(person, match);
    }
    return 0;
}

// fn_0043f2a0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void BrazilRules::set_squad_limits(Competition *competition, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    if (competition != 0 && competition->id != RESERVE) {
        limits->max_foreign_players = 2;
    }
}

// fn_0043f2d0 exact alone
#include "match.h"


void swap_bytes_in_words(u16 *count, s32 count_2)  // fn_0043f2d0
{
    while (count_2--) {
        *count = (*count >> 8) | (*count << 8);
        count++;
    }
}

// fn_0043f300 exact alone
#include "match.h"


void swap_bytes_in_dwords(u32 *count, s32 count_2)  // fn_0043f300
{
    while (count_2--) {
        *count = (*count & 0xff0000 | *count >> 16) >> 8 | (*count * 0x10000 | *count & 0xff00) * 256;
        count++;
    }
}

// fn_0043f350 plays alone
#include "match.h"

/* Turns the byte order of `count` numbers of eight bytes around. */
void swap_bytes_in_qwords(s64 *number, s32 count)  // fn_0043f350
{
    while (count-- != 0) {
        s64 v = *number;
        s64 low = ((((v << 16 | (v & 0xff00)) << 16 | (v & 0xff0000)) << 16) | (v & 0xff000000)) << 8;
        s64 high = ((v >> 16 & 0xff000000) | (v & 0xff00000000)) >> 8;
        *number++ = low | high | (v >> 40 & 0xff00) | (v >> 56 & 0xff);
    }
}
