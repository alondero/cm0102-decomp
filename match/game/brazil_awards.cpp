// brazil_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0043d2b0 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_0043d340
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct BrazilAwardsObject : NationAwardsObject {  // fn_0043d2b0
    BrazilAwardsObject(u32);
    virtual void give_awards_on_date();  // fn_0043e990
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void do_nothing();  // fn_005a53c0
    virtual void refresh_own_award();  // fn_0043f070
};
#pragma pack(pop)

BrazilAwardsObject::BrazilAwardsObject(u32 arg)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    char *input;
    input = (char *)arg;
    *(u32 *)((u32)self + 0x0eu) = (u32)&nations[(u32)BRAZIL];
    *(u32 *)((u32)self + 0x13u) = 5;
    *(u8 *)((u32)self + 0x12u) = 1;
    if (input == 0 || ((NationAwards *)self)->load_from_file(input) == 0) {
        ((BrazilAwards *)self)->create_awards(input);
    }
}

// fn_0043d340 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

void BrazilAwards::create_awards(char *stream)
{
    u8 frame[4];
    s32 index = 0;
    s32 nation = this->field_13;
    this->field_8 = 58;
    NationObjectSlots *awards = (NationObjectSlots *)allocate(232);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(brazil_awards_source, 163);
    } else {
        this->awards->field_0 = (MonthAward *)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_1ST_DIVISION_TEAM_OF_THE_WEEK, 2000, 0, BRAZILIAN_NATIONAL_FIRST_DIVISION, 1, 0, (s32)stream, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(nation, index++, BRAZILIAN_1ST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 3500, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, 0, (s32)stream, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(nation, index++, BRAZILIAN_1ST_DIVISION_TOP_GOALSCORER, 0x1b58, 3000, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, 1, (s32)stream, 1);
        this->awards->field_c = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_1ST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 0x1388, 2500, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, 0, (s32)stream, 1);
        this->awards->field_10 = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_1ST_DIVISION_TEAM_OF_THE_YEAR, 0x1388, 2000, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_2ND_DIVISION_TEAM_OF_THE_WEEK, 1000, 0, BRAZILIAN_NATIONAL_SECOND_DIVISION, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_2ND_DIVISION_PLAYER_OF_THE_YEAR, 3000, 500, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_2ND_DIVISION_TOP_GOALSCORER, 3500, 500, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_2ND_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 2500, 1000, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_2ND_DIVISION_TEAM_OF_THE_YEAR, 2500, 100, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_BAHIA_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_BAHIA_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_BAHIA_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 52) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_BAHIA_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 56) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_CENTRAL_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 60) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_CENTRAL_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 64) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_CENTRAL_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 68) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_CENTRAL_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 72) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_GAUCHO_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 76) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_GAUCHO_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 80) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_GAUCHO_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 84) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_GAUCHO_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 88) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_GOIAS_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 92) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_GOIAS_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 96) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_GOIAS_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 100) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_GOIAS_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 104) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_MINAS_GERAIS_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 108) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_MINAS_GERAIS_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 112) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_MINAS_GERAIS_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 116) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_MINAS_GERAIS_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 120) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_NORTH_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 124) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_NORTH_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 128) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_NORTH_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 132) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_NORTH_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 136) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_NORTHEAST_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 140) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_NORTHEAST_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 144) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_NORTHEAST_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 148) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_NORTHEAST_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 152) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_PARANA_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 156) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_PARANA_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 160) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_PARANA_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 164) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_PARANA_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 168) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_PERNAMBUCO_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 172) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_PERNAMBUCO_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 176) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_PERNAMBUCO_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 180) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_PERNAMBUCO_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 184) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_RIO_DE_JANEIRO_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 188) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_RIO_DE_JANEIRO_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 192) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_RIO_DE_JANEIRO_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 196) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_RIO_DE_JANEIRO_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 200) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_SANTA_CATARINA_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 204) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_SANTA_CATARINA_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 208) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_SANTA_CATARINA_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 212) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_SANTA_CATARINA_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 216) = (s32)new TeamSelectionAwardObject(nation, index++, BRAZILIAN_SAO_PAULO_TEAM_OF_THE_WEEK, 500, 0, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 220) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_SAO_PAULO_BEST_PLAYER, 0x1388, 1500, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 224) = (s32)new YearlyAwardObject(nation, index++, BRAZILIAN_SAO_PAULO_TOP_GOALSCORER, 0x1194, 1000, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1);
        *(s32 *)((s32)this->awards + 228) = (s32)new YearlyAwardObject(nation, index, BRAZILIAN_SAO_PAULO_BEST_GOALKEEPER, 3000, 0, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1);
    }
}
