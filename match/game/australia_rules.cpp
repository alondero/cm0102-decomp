// australia_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00412ac0 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::run_daily_awards_australia_rules(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(20, 5, year_of(date), -1);
    if (*(Date *)text == *date) {
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 20), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 24), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 28), -1, -1, 2, -1, -1, -1, -1);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 32), AUSTRALIAN_NATIONAL_SOCCER_LEAGUE);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 4))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 8))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 12))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_00412c20 exact
void AustraliaRules2::present_season_awards()
{
    Person *player = (Person *)staff_records->find_manager_of_month(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE);
    if (player != 0) {
        ((MonthAward *)*(s32 *)(this->month_awards + 4))->record_winner(player->id, player->club->id, staff_records->current_month, staff_records->current_year);
    }
    ((MonthAward *)*(s32 *)(this->month_awards + 8))->pick_month_winner(this->field_a, -1);
    ((MonthAward *)*(s32 *)(this->month_awards + 12))->pick_month_winner(this->field_a, 21);
}

// fn_00412c80 exact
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
struct AustraliaTransferRulesObject : TransferRulesObject {  // fn_00412c80
    AustraliaTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_korea_rules();  // fn_0066e770
    virtual void clear_info_block();  // fn_00412db0
    virtual void check_loan_deadline();  // fn_00412dd0
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

AustraliaTransferRulesObject::AustraliaTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
        split_path(australia_rules_source_path, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x51u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 2;
        allocation[1] = 0;
        allocation[2] = 6;
        allocation[3] = 0xb;
        allocation[4] = 5;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 2;
        allocation[1] = 0;
        allocation[2] = 0xff;
        allocation[3] = 0x11;
        allocation[4] = 3;
        allocation[5] = 0;
    }
    *(u8 *)(self + 0x13u) = 6;
}

// fn_00412db0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void AwardManager2::clear_info_block(s32 value, s32 info)
{
    memset((s32 *)info, -1, 42);
    *(s8 *)(info + 2) = 6;
}

// fn_00412dd0 exact
s32 ItalyRules::check_loan_deadline(s32 first, s32 second, char *message, s32 reason)
{
    char out[100];
    if (is_window_open(&game_date, 0) == 0) {
        if (message != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(message, loan_window_format, 100, 100, out);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    return 1;
}

// fn_00412e40 exact
TeamAward *TeamAward::construct_team_award(s32 first_value, s32 second_value, s32 name_index, s16 value_a, s16 value_b, s32 competition_id, char *text, s32 award_value)
{
    TeamAward *self = this;
    self->field_0 = construct_team_award_text_1;
    self->field_5 = (s32)&((Row101 *)all_awards)[name_index];
    if (competition_id != -1) {
        self->division = &competitions[competition_id];
    } else {
        self->division = 0;
    }
    self->field_d = first_value;
    self->field_11 = second_value;
    self->field_15 = value_a;
    self->field_17 = value_b;
    self->field_19 = award_value;
    return self;
}

// fn_00412ec0 exact
void AwardManager2::ignore_call(s32 first, s32 second, s32 third)
{
}

// fn_00412ed0 exact
AwardManager2 *AwardManager2::scalar_delete(s8 flags)
{
    AwardManager2 *self = this;
    self->field_0 = construct_team_award_text_1;
    if ((s8)(flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_00412ef0 exact
void AwardManager2::reset_vtable()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)construct_team_award_text_1;
}

// fn_00412f00 plays
struct T {
    s32 alert_clubs_to_player(s32, s32);  // fn_00842c00
};
#pragma optimize("p", on)

u32 raise_person_reputation(Person *person, Club *club, s32 reputation, s16 world_floor, s32 is_player)
{
    char *manager_manager_2;
    NonPlayer *non_player;
    s32 home_reputation;
    NonPlayer *non_player_2;
    NonPlayer *non_player_3;
    NonPlayer *non_player_4;
    Player *player;
    s32 clamped_confidence;
    ManagerManager *manager_manager_3;
    ShortlistManager *shortlist_manager;
    Player *player_2;
    s32 base_reputation;
    Player *player_3;
    Player *player_4;
    Player *player_5;
    Player *player_6;
    Player *player_7;
    Player *player_8;
    Player *player_9;
    s16 current_reputation = reputation;
    s16 reputation_2 = reputation;
    s16 reputation_3 = reputation;
    player_9 = person->player;
    if (player_9 != 0 && is_player != 0) {
        player_9->world_reputation += (s32)((double)world_floor * 0.05);
        player_8 = person->player;
        s32 current_reputation_2 = 0x2710;
        if (player_8->world_reputation > 0x2710) {
            player_8->world_reputation = 0x2710;
        }
        player_7 = person->player;
        s16 world_reputation = player_7->world_reputation;
        if (world_reputation <= world_floor) {
            world_reputation = world_floor;
        }
        player_7->world_reputation = world_reputation;
        if (club != 0 && club->nation == person->nation) {
            base_reputation = (s16)reputation;
            person->player->home_reputation += (s32)((double)base_reputation * 0.1);
            player_6 = person->player;
            if (player_6->home_reputation > 0x2710) {
                player_6->home_reputation = 0x2710;
            }
            player_5 = person->player;
            s16 home_reputation_2 = player_5->home_reputation;
            if (home_reputation_2 <= (s16)reputation) {
                home_reputation_2 = reputation_3;
            }
            player_5->home_reputation = home_reputation_2;
        } else {
            base_reputation = (s16)reputation;
            person->player->home_reputation += (s32)((double)(base_reputation + world_floor) * 0.025);
            player_4 = person->player;
            if (player_4->home_reputation > 0x2710) {
                player_4->home_reputation = 0x2710;
            }
            player_3 = person->player;
            s32 floor_average = world_floor / 2 + base_reputation / 2;
            s16 home_reputation_3 = floor_average;
            s16 home_reputation_4 = player_3->home_reputation;
            if (home_reputation_4 > floor_average) {
                home_reputation_3 = home_reputation_4;
            }
            player_3->home_reputation = home_reputation_3;
            current_reputation_2 = 0x2710;
        }
        person->player->current_reputation += (s32)((double)base_reputation * 0.1);
        player_2 = person->player;
        if (player_2->current_reputation > (s16)current_reputation_2) {
            player_2->current_reputation = current_reputation_2;
        }
        player = person->player;
        s16 current_reputation_3 = player->current_reputation;
        if (current_reputation_3 <= (s16)reputation) {
            current_reputation_3 = reputation_2;
        }
        player->current_reputation = current_reputation_3;
        shortlist_manager = all_transfers->player_search;
        if (shortlist_manager != 0) {
            return ((T *)shortlist_manager)->alert_clubs_to_player((s32)person, 1);
        }
        return (u32)player;
    }
    non_player_4 = person->non_player;
    if (non_player_4 != 0) {
        if (is_player == 0) {
            s16 world_reputation_2 = non_player_4->world_reputation;
            if (world_reputation_2 <= world_floor) {
                world_reputation_2 = world_floor;
            }
            non_player_4->world_reputation = world_reputation_2;
            if (club != 0 && club->nation == person->nation) {
                non_player_3 = person->non_player;
                s16 home_reputation_5 = non_player_3->home_reputation;
                home_reputation = (u16)home_reputation_5;
                if (home_reputation_5 <= (s16)reputation) {
                    home_reputation = reputation;
                }
                non_player_3->home_reputation = home_reputation;
            } else {
                non_player_2 = person->non_player;
                home_reputation = world_floor / 2 + (s16)reputation / 2;
                s32 home_reputation_6 = non_player_2->home_reputation;
                if (home_reputation_6 > home_reputation) {
                    home_reputation = home_reputation_6;
                }
                non_player_2->home_reputation = home_reputation;
            }
            non_player = person->non_player;
            s16 current_reputation_4 = non_player->current_reputation;
            if (current_reputation_4 > (s16)reputation) {
                current_reputation = current_reputation_4;
            }
            non_player->current_reputation = current_reputation;
            manager_manager_3 = manager_manager;
            if (club != 0) {
                manager_manager_3->club_records[club->id].confidence_rating += 1000;
                s32 confidence_address = (s32)&manager_manager_3->club_records[club->id].confidence_rating;
                s16 club_confidence = *(s16 *)confidence_address;
                if (club_confidence < 1) {
                    clamped_confidence = 1;
                } else if (club_confidence > 0x2710) {
                    clamped_confidence = 0x2710;
                } else {
                    clamped_confidence = club_confidence;
                }
                *(s16 *)confidence_address = clamped_confidence;
                s32 club_offset = club->id * 73;
                manager_manager_2 = (char *)manager_manager->club_records;
                s32 result = club_offset + (s32)manager_manager_2 + 6;
                if (((ClubBoardStanding *)(club_offset + (s32)manager_manager_2))->confidence_rating < 0x1964) {
                    *(s16 *)result = 0x1964;
                }
                return result;
            }
            return (u16)current_reputation_4;
        }
    }
    return (u32)non_player_4;
}

// fn_00413180 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 construct_award_manager_text_2[];  // g_00987d88
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 construct_award_manager_text_1[];  // g_00987dac
void free_city_table_database();  // fn_00527f20
s32 build_file_path(s32, s32);  // fn_0090bde0
extern "C" s32 *memset(s32 *, s32, u32);
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct YearRatingsObject { u8 body[0xe]; YearRatingsObject(u16, s32); };  // fn_00931360
inline s16 year_day(const Date &d) { return d.day; }
struct T {
    s32 construct_award_manager(s32);  // fn_00413180
    void create_nation_awards(s32);  // fn_004135b0
    s32 load_awards(s32);  // fn_00413fe0
};

s32 T::construct_award_manager(s32 load_path)
{
    s32 self = (s32)this;
    check_disc();
L9_l:;
    ;
    memset((s32 *)(self + 28), 0, 64);
    *(s32 *)(self + 220) = 0;
    *(s32 *)self = (s32)(u32)new FileListObject(build_file_path((u32)data_folder, (u32)construct_award_manager_text_1), 74);
    *(s32 *)(self + 4) = (s32)(u32)new FileListObject(build_file_path((u32)data_folder, (u32)construct_award_manager_text_2), 517);
    *(s32 *)(self + 20) = 0;
    *(s16 *)(self + 24) = 0;
    *(s16 *)(self + 26) = 0;
    if (load_path == 0 || ((T *)self)->load_awards(load_path) == 0) {
        ((T *)self)->create_nation_awards(0);
        free_city_table_database();
        *(s32 *)(self + 16) = (s32)(u32)new YearRatingsObject(year_day(Date(20, 5, 2001, -1)), 0);
        *(s32 *)(self + 12) = (s32)(u32)new YearRatingsObject(364, 0);
    }
    return self;
}

// fn_00413410 plays
void AwardManager2::destroy_award_manager()
{
    s32 *self = (s32 *)this;
    NationAwards *nation_awards;
    if (self[2] != 0) {
        for (s32 i = 0; i < 120; i += 4) {
            nation_awards = (NationAwards *)*(s32 *)(i + self[2]);
            if (nation_awards != 0) {
                nation_awards->free_nation_awards();
                delete_object((s32)nation_awards);
            }
        }
        free_memory(self[2]);
    }
    FileLlist *first_file_list = (FileLlist *)*self;
    if (first_file_list != 0) {
        first_file_list->destroy_file_list();
        delete_object((s32)first_file_list);
    }
    FileLlist *file_list = (FileLlist *)self[1];
    if (file_list != 0) {
        file_list->destroy_file_list();
        delete_object((s32)file_list);
    }
    FileLlist *file_list_2 = (FileLlist *)self[4];
    if (file_list_2 != 0) {
        file_list_2->destroy_file_list();
        delete_object((s32)file_list_2);
    }
    FileLlist *file_list_3 = (FileLlist *)self[3];
    if (file_list_3 != 0) {
        file_list_3->destroy_file_list();
        delete_object((s32)file_list_3);
    }
    s32 award_memory = self[5];
    if (award_memory != 0) {
        free_memory(award_memory);
    }
}

// fn_004134c0 exact
struct T {
    void rate_match_players(u8 *, u32, u32 (*)(u32, u32));  // fn_009315d0
};
SLOT(2, V8_0, void, (u32, u32));

void AwardManager::record_match_ratings(StaffContracts *record, char *base)
{
    u32 *self = (u32 *)this;
    Nation *group;
    YearRatings *list;
    Competition *p;
    Nation *q;
    group = 0;
    if ((u8)record->squad_number == 1) {
        return;
    }
    if (record != 0) {
        p = record->assist_bonus;
        if (p != 0) {
            q = p->nation;
            if (q != 0) {
                group = q;
            }
        }
    }
    u32 table = self[2];
    for (s32 index = 0; index < 30; ++index, table += 4u) {
        u32 entry = *(u32 *)table;
        if (entry != 0 && (u32)group == *(u32 *)(entry + 0xeu)) {
            entry = *(u32 *)table;
            u32 vtable = *(u32 *)entry;
            ((V8_0 *)entry)->call((u32)record, (u32)base);
            break;
        }
    }
    list = (YearRatings *)self[4];
    if (list != 0) {
        ((T *)list)->rate_match_players((u8 *)record, (u32)base, (u32 (*)(u32, u32))(u32)is_person_recent);
    }
    list = (YearRatings *)self[3];
    if (list != 0) {
        ((T *)list)->rate_match_players((u8 *)record, (u32)base, (u32 (*)(u32, u32))(u32)is_record_of_current_nation);
    }
}

// fn_00413540 exact
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(1, V4_0, void, (s32));

void AwardManager::run_daily_updates(Date *date)
{
    YearRatings *year_ratings;
    YearRatings *recent_ratings;
    s32 *nation_awards;
    nation_awards = (s32 *)this->nation_awards;
    for (s32 left = 30; left != 0; left--) {
        s32 current_award = *nation_awards;
        if (current_award != 0) {
            ((V4_0 *)current_award)->call((s32)date);
        }
        nation_awards++;
    }
    if (this->field_dc != 0) {
        memset((s32 *)((s32)this + 28), 0, 192);
        this->field_dc = 0;
    }
    recent_ratings = (YearRatings *)this->recent_ratings;
    if (recent_ratings != 0) {
        recent_ratings->reset_for_year((s16 *)date);
    }
    year_ratings = this->year_ratings;
    if (year_ratings != 0) {
        year_ratings->reset_for_year((s16 *)date);
    }
}

// fn_004135b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct ArgentinaAwardsObject { u8 body[0x17]; ArgentinaAwardsObject(u32); };  // fn_0040a350
struct AustraliaAwardsObject { u8 body[0x17]; AustraliaAwardsObject(u32); };  // fn_00412540
struct BelgiumAwardsObject { u8 body[0x17]; BelgiumAwardsObject(u32); };  // fn_00424480
struct BrazilAwardsObject { u8 body[0x17]; BrazilAwardsObject(u32); };  // fn_0043d2b0
struct CroatianAwardsObject { u8 body[0x17]; CroatianAwardsObject(u32); };  // fn_00517f10
struct DanishAwardsObject { u8 body[0x17]; DanishAwardsObject(u32); };  // fn_00554dc0
struct EnglishAwardsObject { u8 body[0x17]; EnglishAwardsObject(u32); };  // fn_00578780
struct EuropeanAwardsObject { u8 body[0x17]; EuropeanAwardsObject(u32); };  // fn_00583400
struct FinnishAwardsObject { u8 body[0x17]; FinnishAwardsObject(u32); };  // fn_005a8f70
struct FranceAwardsObject { u8 body[0x17]; FranceAwardsObject(u32); };  // fn_005c0980
struct GermanyAwardsObject { u8 body[0x17]; GermanyAwardsObject(u32); };  // fn_005df650
struct GreeceAwardsObject { u8 body[0x17]; GreeceAwardsObject(u32); };  // fn_005ec850
struct HollandAwardsObject { u8 body[0x17]; HollandAwardsObject(u32); };  // fn_005f8fe0
struct InternationalAwardsObject { u8 body[0x17]; InternationalAwardsObject(u32); };  // fn_00632ac0
struct IrelandAwardsObject { u8 body[0x17]; IrelandAwardsObject(u32); };  // fn_0063b640
struct ItalyAwardsObject { u8 body[0x17]; ItalyAwardsObject(u32); };  // fn_0065fe30
struct JapaneseAwardsObject { u8 body[0x17]; JapaneseAwardsObject(u32); };  // fn_00666690
struct SouthKoreanAwardsObject { u8 body[0x17]; SouthKoreanAwardsObject(u32); };  // fn_0066e030
struct NorthernIrishAwardsObject { u8 body[0x17]; NorthernIrishAwardsObject(u32); };  // fn_00792d80
struct NorwegianAwardsObject { u8 body[0x17]; NorwegianAwardsObject(u32); };  // fn_00793940
struct OldFinnishAwardsObject { u8 body[0x17]; OldFinnishAwardsObject(u32); };  // fn_0079d540
struct OldFrenchAwardsObject { u8 body[0x17]; OldFrenchAwardsObject(u32); };  // fn_0079dcf0
struct OldInternationalAwardsObject { u8 body[0x17]; OldInternationalAwardsObject(u32); };  // fn_0079e580
struct OldIrishAwardsObject { u8 body[0x17]; OldIrishAwardsObject(u32); };  // fn_0079ea00
struct PolishAwardsObject { u8 body[0x17]; PolishAwardsObject(u32); };  // fn_007cd130
struct PortugalAwardsObject { u8 body[0x17]; PortugalAwardsObject(u32); };  // fn_007d3630
struct RussiaAwardsObject { u8 body[0x17]; RussiaAwardsObject(u32); };  // fn_007ec210
struct ScotlandAwardsObject { u8 body[0x17]; ScotlandAwardsObject(u32); };  // fn_007f5170
struct SpainAwardsObject { u8 body[0x17]; SpainAwardsObject(u32); };  // fn_00858ea0
struct SwedenAwardsObject { u8 body[0x17]; SwedenAwardsObject(u32); };  // fn_00893720
struct TurkeyAwardsObject { u8 body[0x17]; TurkeyAwardsObject(u32); };  // fn_00901c70
struct UsaAwardsObject { u8 body[0x17]; UsaAwardsObject(u32); };  // fn_00906980
struct WalesAwardsObject { u8 body[0x17]; WalesAwardsObject(u32); };  // fn_0090ead0
struct WorldCupAwardsObject { u8 body[0x17]; WorldCupAwardsObject(u32); };  // fn_0092fc10

void AwardManager2::create_nation_awards(char *input)
{
    AwardManager2 *self = this;
    char *stream;
    self->nation_awards = (char *)allocate_zeroed(0x1eu, 4u);
    stream = input;
    *(u32 *)self->nation_awards = (u32)new WorldCupAwardsObject((u32)stream);
    if (IRISH_PLAYER_OF_THE_MONTH != 0xffffffffu) {
        *(u32 *)((u32)self->nation_awards + 0x04u) = (u32)new InternationalAwardsObject((u32)stream);
    } else {
        *(u32 *)((u32)self->nation_awards + 0x04u) = (u32)new OldInternationalAwardsObject((u32)stream);
    }
    if (is_continent_selected(&continents[(u32)EUROPE]) != 0) {
        *(u32 *)((u32)self->nation_awards + 0x08u) = (u32)new EuropeanAwardsObject((u32)stream);
    }
    if (nations[(u32)ARGENTINA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x0cu) = (u32)new ArgentinaAwardsObject((u32)stream);
    }
    if (nations[(u32)BELGIUM].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x10u) = (u32)new BelgiumAwardsObject((u32)stream);
    }
    if (nations[(u32)BRAZIL].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x14u) = (u32)new BrazilAwardsObject((u32)stream);
    }
    if (nations[(u32)DENMARK].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x18u) = (u32)new DanishAwardsObject((u32)stream);
    }
    if (nations[(u32)ENGLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x1cu) = (u32)new EnglishAwardsObject((u32)stream);
    }
    if (nations[(u32)FINLAND].league_selected != 0) {
        if (FINNISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH != 0xffffffffu) {
            *(u32 *)((u32)self->nation_awards + 0x20u) = (u32)new FinnishAwardsObject((u32)stream);
        } else {
            *(u32 *)((u32)self->nation_awards + 0x20u) = (u32)new OldFinnishAwardsObject((u32)stream);
        }
    }
    if (nations[(u32)FRANCE].league_selected != 0) {
        if (FRENCH_FIRST_DIVISION_TEAM_OF_THE_YEAR != 0xffffffffu) {
            *(u32 *)((u32)self->nation_awards + 0x24u) = (u32)new FranceAwardsObject((u32)stream);
        } else {
            *(u32 *)((u32)self->nation_awards + 0x24u) = (u32)new OldFrenchAwardsObject((u32)stream);
        }
    }
    if (nations[(u32)GERMANY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x28u) = (u32)new GermanyAwardsObject((u32)stream);
    }
    if (nations[(u32)HOLLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x2cu) = (u32)new HollandAwardsObject((u32)stream);
    }
    if (nations[(u32)REPUBLIC_OF_IRELAND].league_selected != 0) {
        if (IRISH_PLAYER_OF_THE_MONTH != 0xffffffffu) {
            *(u32 *)((u32)self->nation_awards + 0x30u) = (u32)new IrelandAwardsObject((u32)stream);
        } else {
            *(u32 *)((u32)self->nation_awards + 0x30u) = (u32)new OldIrishAwardsObject((u32)stream);
        }
    }
    if (nations[(u32)ITALY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x34u) = (u32)new ItalyAwardsObject((u32)stream);
    }
    if (nations[(u32)JAPAN].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x38u) = (u32)new JapaneseAwardsObject((u32)stream);
    }
    if (nations[(u32)NORWAY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x3cu) = (u32)new NorwegianAwardsObject((u32)stream);
    }
    if (nations[(u32)PORTUGAL].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x40u) = (u32)new PortugalAwardsObject((u32)stream);
    }
    if (nations[(u32)SCOTLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x44u) = (u32)new ScotlandAwardsObject((u32)stream);
    }
    if (nations[(u32)SPAIN].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x48u) = (u32)new SpainAwardsObject((u32)stream);
    }
    if (nations[(u32)SWEDEN].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x4cu) = (u32)new SwedenAwardsObject((u32)stream);
    }
    if (nations[(u32)UNITED_STATES].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x50u) = (u32)new UsaAwardsObject((u32)stream);
    }
    if (nations[(u32)POLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x54u) = (u32)new PolishAwardsObject((u32)stream);
    }
    if (nations[(u32)GREECE].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x58u) = (u32)new GreeceAwardsObject((u32)stream);
    }
    if (nations[(u32)CROATIA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x5cu) = (u32)new CroatianAwardsObject((u32)stream);
    }
    if (nations[(u32)AUSTRALIA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x60u) = (u32)new AustraliaAwardsObject((u32)stream);
    }
    if (nations[(u32)NORTHERN_IRELAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x64u) = (u32)new NorthernIrishAwardsObject((u32)stream);
    }
    if (nations[(u32)TURKEY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x68u) = (u32)new TurkeyAwardsObject((u32)stream);
    }
    if (nations[(u32)RUSSIA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x6cu) = (u32)new RussiaAwardsObject((u32)stream);
    }
    if (nations[(u32)WALES].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x70u) = (u32)new WalesAwardsObject((u32)stream);
    }
    if (nations[(u32)SOUTH_KOREA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x74u) = (u32)new SouthKoreanAwardsObject((u32)stream);
    }
}
