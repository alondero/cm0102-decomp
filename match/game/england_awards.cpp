// england_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005785b0 exact
void ArgSecond::write_outcome_news_england_awards(s32 club, s32 round, s32 stage, s32 leg, s32 opponent, s32 score, s32 venue, s32 match_info, s32 is_alternate, CompText *comp_text)
{
    if ((s8)round == 1 && (s8)stage == 0 && is_alternate == 0) {
        format_text(text_buffer, win_promotion_format, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
        return;
    }
    format_league_fate_news(club, round, stage, leg, opponent, score, 0, match_info, is_alternate, comp_text);
}

// fn_00578660 plays
char *CompetitionBase::set_club_status(Club *club, s8 stage, u8 named_subs, u8 used_subs, u8 extra_subs)
{
    char *rules;
    s32 mapped_used_subs;
    rules = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (used_subs >= 4 && used_subs <= 7) {
            used_subs = 4;
        }
        if (extra_subs >= 4 && extra_subs <= 7) {
            rules[115] = named_subs;
            rules[116] = used_subs;
            rules[117] = 7;
            return rules;
        }
    } else if (stage == 0) {
        switch (used_subs) {
        case 3:
            mapped_used_subs = 6;
            break;
        case 2:
            mapped_used_subs = 5;
            break;
        case 1:
            mapped_used_subs = 4;
            break;
        default:
            mapped_used_subs = (s8)used_subs;
            break;
        }
        used_subs = mapped_used_subs;
        switch (extra_subs) {
        case 3:
            extra_subs = 6;
            break;
        case 2:
            extra_subs = 5;
            break;
        case 1:
            extra_subs = 4;
            break;
        default:
            break;
        }
        switch (named_subs) {
        case 3:
            rules[116] = mapped_used_subs;
            rules[117] = extra_subs;
            rules[115] = 6;
            return rules;
        case 2:
            rules[116] = mapped_used_subs;
            rules[117] = extra_subs;
            rules[115] = 5;
            return rules;
        case 1:
            rules[116] = mapped_used_subs;
            rules[117] = extra_subs;
            rules[115] = 4;
            return rules;
        }
    }
    rules[116] = used_subs;
    rules[115] = named_subs;
    rules[117] = extra_subs;
    return rules;
}

// fn_00578780 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_005788c0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct EnglishAwardsObject : NationAwardsObject {  // fn_00578780
    EnglishAwardsObject(u32);
    virtual void update_awards_for_date();  // fn_00579610
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void give_season_awards();  // fn_00579900
    virtual void give_team_award();  // fn_00579af0
};
#pragma pack(pop)

EnglishAwardsObject::EnglishAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)ENGLAND];
    *(u32 *)(self + 0x13) = 7;
    *(u8 *)(self + 0x12) = 1;
    if (input != 0) {
        result = ((NationAwards *)self)->load_from_file((char *)input);
        if (result != 0) {
            result = (MonthRatings *)self;
            return;
        }
    }
    result = (MonthRatings *)new MonthRatingsObject(0);
    *(u32 *)(self + 0x0a) = (u32)result;
    if (result == 0) {
        split_path(england_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x6a);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((EnglandAwards *)self)->create_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_005788c0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

void EnglandAwards::create_awards(char *file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s16 early_1 = (s16)(year + 1);
    s32 award_owner = this->field_13;
    if (*(u8 *)(this->field_e + 284) & 4) {
        this->award_count = 32;
    } else {
        this->award_count = 26;
    }
    NationObjectSlots *allocate_2 = (NationObjectSlots *)allocate(this->award_count * 4);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(england_awards_source, 149);
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(award_owner, award_count++, ENGLISH_PLAYERS_PLAYER_OF_THE_YEAR, 0x1f40, 0x1388, -1, 1, 0, 0, (s32)file, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(award_owner, award_count++, ENGLISH_PLAYERS_YOUNG_PLAYER_OF_THE_YEAR, 0x1b58, 0xdac, -1, 1, 0, 0, (s32)file, 1);
        this->awards->field_8 = (MonthAward *)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0xfa0, 0x1f4, ENGLISH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        this->awards->field_c = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 0x1388, 0x5dc, ENGLISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        this->awards->field_10 = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 0x1388, 0x5dc, ENGLISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0x1194, 0x3e8, ENGLISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new YearlyAwardObject(award_owner, award_count++, ENGLISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 0x1d4c, 0xdac, ENGLISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 28) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_PLAYERS_PREMIER_DIVISION_SELECT, 0x1964, 0x9c4, ENGLISH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0xbb8, 0x1f4, ENGLISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 0xbb8, 0x1f4, ENGLISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 40) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 0xdac, 0x1f4, ENGLISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0xbb8, 0x1f4, ENGLISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new YearlyAwardObject(award_owner, award_count++, ENGLISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 0x1388, 0x1f4, ENGLISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 52) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_PLAYERS_FIRST_DIVISION_SELECT, 0x1194, 0x1f4, ENGLISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 56) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0x7d0, 0, ENGLISH_SECOND_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 60) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH, 0x7d0, 0, ENGLISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 64) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_SECOND_DIVISION_PLAYER_OF_THE_MONTH, 0x9c4, 0, ENGLISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 68) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_SECOND_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0x7d0, 0, ENGLISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 72) = (s32)new YearlyAwardObject(award_owner, award_count++, ENGLISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 0xbb8, 0, ENGLISH_SECOND_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 76) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_PLAYERS_SECOND_DIVISION_SELECT, 0xbb8, 0, ENGLISH_SECOND_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 80) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_THIRD_DIVISION_TEAM_OF_THE_WEEK, 0x5dc, 0, ENGLISH_THIRD_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 84) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_THIRD_DIVISION_MANAGER_OF_THE_MONTH, 0x3e8, 0, ENGLISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 88) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_THIRD_DIVISION_PLAYER_OF_THE_MONTH, 0x6d6, 0, ENGLISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 92) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_THIRD_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0x5dc, 0, ENGLISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 96) = (s32)new YearlyAwardObject(award_owner, award_count++, ENGLISH_THIRD_DIVISION_MANAGER_OF_THE_YEAR, 0x7d0, 0, ENGLISH_THIRD_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 100) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_PLAYERS_THIRD_DIVISION_SELECT, 0x7d0, 0, ENGLISH_THIRD_DIVISION, 1, 0, (s32)file, 1);
        if (*(u8 *)(this->field_e + 284) & 4) {
            *(s32 *)((s32)this->awards + 104) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_CONFERENCE_TEAM_OF_THE_WEEK, 0x5dc, 0, ENGLISH_CONFERENCE, 1, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 108) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_CONFERENCE_MANAGER_OF_THE_MONTH, 0x3e8, 0, ENGLISH_CONFERENCE, 7, year, 4, early_1, (s32)file, 0);
            *(s32 *)((s32)this->awards + 112) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_CONFERENCE_PLAYER_OF_THE_MONTH, 0x6d6, 0, ENGLISH_CONFERENCE, 7, year, 4, early_1, (s32)file, 1);
            *(s32 *)((s32)this->awards + 116) = (s32)new MonthlyAwardObject(award_owner, award_count++, ENGLISH_CONFERENCE_YOUNG_PLAYER_OF_THE_MONTH, 0x5dc, 0, ENGLISH_CONFERENCE, 7, year, 4, early_1, (s32)file, 1);
            *(s32 *)((s32)this->awards + 120) = (s32)new YearlyAwardObject(award_owner, award_count++, ENGLISH_CONFERENCE_MANAGER_OF_THE_YEAR, 0x7d0, 0, ENGLISH_CONFERENCE, 1, 0, 0, (s32)file, 0);
            *(s32 *)((s32)this->awards + 124) = (s32)new TeamSelectionAwardObject(award_owner, award_count++, ENGLISH_PLAYERS_CONFERENCE_SELECT, 0x7d0, 0, ENGLISH_CONFERENCE, 1, 0, (s32)file, 1);
        }
    }
}
