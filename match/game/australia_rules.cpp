// australia_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00412ac0 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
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
    if (day == nation_award_days[here::fn_00669340((s32)this->nation)].field_0) {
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
        ((MonthAward *)*(s32 *)(this->month_awards + 4))->record_winner(player->id, player->club->id, staff_records->field_14, staff_records->field_16);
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
struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_00412c80 : fn_008e84a0_008e8540 { fn_00412c80(u32, u32, u32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_008e8800(); virtual void fn_008e8560(); virtual void fn_0040a5f0(); virtual void fn_0066e770(); virtual void fn_00412db0(); virtual void fn_00412dd0(); virtual void fn_0040a610(); virtual void fn_0090f1a0(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_00412c80::fn_00412c80(u32 a, u32 b, u32 c, u32 d, u32 e)
    : fn_008e84a0_008e8540(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    char work__104[256];
    char work__4[256];
    u8 *allocation;
    *(u8 *)(self + 8u) = 1;
    allocation = (u8 *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        split_path(g_00987cfc, 0, 0, (char *)&work__104, (char *)&work__4);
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

u32 raise_person_reputation(s32 person, s32 club, s32 reputation, s16 world_floor, s32 is_player)
{
    char *manager_manager_2;
    NonPlayer *non_player;
    s32 home_reputation;
    NonPlayer *non_player_2;
    NonPlayer *non_player_3;
    NonPlayer *non_player_4;
    Player *player;
    s32 value;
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
    player_9 = ((Person *)person)->player;
    if (player_9 != 0 && is_player != 0) {
        player_9->world_reputation += (s32)((double)world_floor * 0.05);
        player_8 = ((Person *)person)->player;
        s32 current_reputation_2 = 0x2710;
        if (player_8->world_reputation > 0x2710) {
            player_8->world_reputation = 0x2710;
        }
        player_7 = ((Person *)person)->player;
        s16 world_reputation = player_7->world_reputation;
        if (world_reputation <= world_floor) {
            world_reputation = world_floor;
        }
        player_7->world_reputation = world_reputation;
        if (club != 0 && ((Club *)club)->nation == ((Person *)person)->nation) {
            base_reputation = (s16)reputation;
            ((Person *)person)->player->home_reputation += (s32)((double)base_reputation * 0.1);
            player_6 = ((Person *)person)->player;
            if (player_6->home_reputation > 0x2710) {
                player_6->home_reputation = 0x2710;
            }
            player_5 = ((Person *)person)->player;
            s16 home_reputation_2 = player_5->home_reputation;
            if (home_reputation_2 <= (s16)reputation) {
                home_reputation_2 = reputation_3;
            }
            player_5->home_reputation = home_reputation_2;
        } else {
            base_reputation = (s16)reputation;
            ((Person *)person)->player->home_reputation += (s32)((double)(base_reputation + world_floor) * 0.025);
            player_4 = ((Person *)person)->player;
            if (player_4->home_reputation > 0x2710) {
                player_4->home_reputation = 0x2710;
            }
            player_3 = ((Person *)person)->player;
            s32 floor_average = world_floor / 2 + base_reputation / 2;
            s16 home_reputation_3 = floor_average;
            s16 home_reputation_4 = player_3->home_reputation;
            if (home_reputation_4 > floor_average) {
                home_reputation_3 = home_reputation_4;
            }
            player_3->home_reputation = home_reputation_3;
            current_reputation_2 = 0x2710;
        }
        ((Person *)person)->player->current_reputation += (s32)((double)base_reputation * 0.1);
        player_2 = ((Person *)person)->player;
        if (player_2->current_reputation > (s16)current_reputation_2) {
            player_2->current_reputation = current_reputation_2;
        }
        player = ((Person *)person)->player;
        s16 current_reputation_3 = player->current_reputation;
        if (current_reputation_3 <= (s16)reputation) {
            current_reputation_3 = reputation_2;
        }
        player->current_reputation = current_reputation_3;
        shortlist_manager = all_transfers->player_search;
        if (shortlist_manager != 0) {
            return ((T *)shortlist_manager)->alert_clubs_to_player(person, 1);
        }
        return (u32)player;
    }
    non_player_4 = ((Person *)person)->non_player;
    if (non_player_4 != 0) {
        if (is_player == 0) {
            s16 world_reputation_2 = non_player_4->world_reputation;
            if (world_reputation_2 <= world_floor) {
                world_reputation_2 = world_floor;
            }
            non_player_4->world_reputation = world_reputation_2;
            if (club != 0 && ((Club *)club)->nation == ((Person *)person)->nation) {
                non_player_3 = ((Person *)person)->non_player;
                s16 home_reputation_5 = non_player_3->home_reputation;
                home_reputation = (u16)home_reputation_5;
                if (home_reputation_5 <= (s16)reputation) {
                    home_reputation = reputation;
                }
                non_player_3->home_reputation = home_reputation;
            } else {
                non_player_2 = ((Person *)person)->non_player;
                home_reputation = world_floor / 2 + (s16)reputation / 2;
                s32 home_reputation_6 = non_player_2->home_reputation;
                if (home_reputation_6 > home_reputation) {
                    home_reputation = home_reputation_6;
                }
                non_player_2->home_reputation = home_reputation;
            }
            non_player = ((Person *)person)->non_player;
            s16 current_reputation_4 = non_player->current_reputation;
            if (current_reputation_4 > (s16)reputation) {
                current_reputation = current_reputation_4;
            }
            non_player->current_reputation = current_reputation;
            manager_manager_3 = manager_manager;
            if (club != 0) {
                manager_manager_3->club_records[((Club *)club)->id].confidence_rating += 1000;
                s32 confidence_address = (s32)&manager_manager_3->club_records[((Club *)club)->id].confidence_rating;
                s16 club_confidence = *(s16 *)confidence_address;
                if (club_confidence < 1) {
                    value = 1;
                } else if (club_confidence > 0x2710) {
                    value = 0x2710;
                } else {
                    value = club_confidence;
                }
                *(s16 *)confidence_address = value;
                s32 club_offset = ((Club *)club)->id * 73;
                manager_manager_2 = (char *)manager_manager->club_records;
                s32 result = club_offset + (s32)manager_manager_2 + 6;
                if (*(s16 *)(club_offset + (s32)manager_manager_2 + 6) < 0x1964) {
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

extern "C" u8 g_00987d88[];
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 g_00987dac[];
void free_city_table_database();  // fn_00527f20
s32 build_file_path(s32, s32);  // fn_0090bde0
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct fn_00931360 { u8 body[0xe]; fn_00931360(u16, s32); };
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
    *(s32 *)self = (s32)(u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00987dac), 74);
    *(s32 *)(self + 4) = (s32)(u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00987d88), 517);
    *(s32 *)(self + 20) = 0;
    *(s16 *)(self + 24) = 0;
    *(s16 *)(self + 26) = 0;
    if (load_path == 0 || ((T *)self)->load_awards(load_path) == 0) {
        ((T *)self)->create_nation_awards(0);
        free_city_table_database();
        *(s32 *)(self + 16) = (s32)(u32)new fn_00931360(year_day(Date(20, 5, 2001, -1)), 0);
        *(s32 *)(self + 12) = (s32)(u32)new fn_00931360(364, 0);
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
    FileLlist *value = (FileLlist *)*self;
    if (value != 0) {
        value->destroy_file_list();
        delete_object((s32)value);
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
    if ((u8)record->field_3a == 1) {
        return;
    }
    if (record != 0) {
        p = record->field_14;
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
        s32 value = *nation_awards;
        if (value != 0) {
            ((V4_0 *)value)->call((s32)date);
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
struct fn_0040a350 { u8 body[0x17]; fn_0040a350(u32); };
struct fn_00412540 { u8 body[0x17]; fn_00412540(u32); };
struct fn_00424480 { u8 body[0x17]; fn_00424480(u32); };
struct fn_0043d2b0 { u8 body[0x17]; fn_0043d2b0(u32); };
struct fn_00517f10 { u8 body[0x17]; fn_00517f10(u32); };
struct fn_00554dc0 { u8 body[0x17]; fn_00554dc0(u32); };
struct fn_00578780 { u8 body[0x17]; fn_00578780(u32); };
struct fn_00583400 { u8 body[0x17]; fn_00583400(u32); };
struct fn_005a8f70 { u8 body[0x17]; fn_005a8f70(u32); };
struct fn_005c0980 { u8 body[0x17]; fn_005c0980(u32); };
struct fn_005df650 { u8 body[0x17]; fn_005df650(u32); };
struct fn_005ec850 { u8 body[0x17]; fn_005ec850(u32); };
struct fn_005f8fe0 { u8 body[0x17]; fn_005f8fe0(u32); };
struct fn_00632ac0 { u8 body[0x17]; fn_00632ac0(u32); };
struct fn_0063b640 { u8 body[0x17]; fn_0063b640(u32); };
struct fn_0065fe30 { u8 body[0x17]; fn_0065fe30(u32); };
struct fn_00666690 { u8 body[0x17]; fn_00666690(u32); };
struct fn_0066e030 { u8 body[0x17]; fn_0066e030(u32); };
struct fn_00792d80 { u8 body[0x17]; fn_00792d80(u32); };
struct fn_00793940 { u8 body[0x17]; fn_00793940(u32); };
struct fn_0079d540 { u8 body[0x17]; fn_0079d540(u32); };
struct fn_0079dcf0 { u8 body[0x17]; fn_0079dcf0(u32); };
struct fn_0079e580 { u8 body[0x17]; fn_0079e580(u32); };
struct fn_0079ea00 { u8 body[0x17]; fn_0079ea00(u32); };
struct fn_007cd130 { u8 body[0x17]; fn_007cd130(u32); };
struct fn_007d3630 { u8 body[0x17]; fn_007d3630(u32); };
struct fn_007ec210 { u8 body[0x17]; fn_007ec210(u32); };
struct fn_007f5170 { u8 body[0x17]; fn_007f5170(u32); };
struct fn_00858ea0 { u8 body[0x17]; fn_00858ea0(u32); };
struct fn_00893720 { u8 body[0x17]; fn_00893720(u32); };
struct fn_00901c70 { u8 body[0x17]; fn_00901c70(u32); };
struct fn_00906980 { u8 body[0x17]; fn_00906980(u32); };
struct fn_0090ead0 { u8 body[0x17]; fn_0090ead0(u32); };
struct fn_0092fc10 { u8 body[0x17]; fn_0092fc10(u32); };

void AwardManager2::create_nation_awards(char *input)
{
    AwardManager2 *self = this;
    char *stream;
    self->nation_awards = (char *)allocate_zeroed(0x1eu, 4u);
    stream = input;
    *(u32 *)self->nation_awards = (u32)new fn_0092fc10((u32)stream);
    if (IRISH_PLAYER_OF_THE_MONTH != 0xffffffffu) {
        *(u32 *)((u32)self->nation_awards + 0x04u) = (u32)new fn_00632ac0((u32)stream);
    } else {
        *(u32 *)((u32)self->nation_awards + 0x04u) = (u32)new fn_0079e580((u32)stream);
    }
    if (is_continent_selected(&continents[(u32)EUROPE]) != 0) {
        *(u32 *)((u32)self->nation_awards + 0x08u) = (u32)new fn_00583400((u32)stream);
    }
    if (nations[(u32)ARGENTINA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x0cu) = (u32)new fn_0040a350((u32)stream);
    }
    if (nations[(u32)BELGIUM].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x10u) = (u32)new fn_00424480((u32)stream);
    }
    if (nations[(u32)BRAZIL].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x14u) = (u32)new fn_0043d2b0((u32)stream);
    }
    if (nations[(u32)DENMARK].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x18u) = (u32)new fn_00554dc0((u32)stream);
    }
    if (nations[(u32)ENGLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x1cu) = (u32)new fn_00578780((u32)stream);
    }
    if (nations[(u32)FINLAND].league_selected != 0) {
        if (FINNISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH != 0xffffffffu) {
            *(u32 *)((u32)self->nation_awards + 0x20u) = (u32)new fn_005a8f70((u32)stream);
        } else {
            *(u32 *)((u32)self->nation_awards + 0x20u) = (u32)new fn_0079d540((u32)stream);
        }
    }
    if (nations[(u32)FRANCE].league_selected != 0) {
        if (FRENCH_FIRST_DIVISION_TEAM_OF_THE_YEAR != 0xffffffffu) {
            *(u32 *)((u32)self->nation_awards + 0x24u) = (u32)new fn_005c0980((u32)stream);
        } else {
            *(u32 *)((u32)self->nation_awards + 0x24u) = (u32)new fn_0079dcf0((u32)stream);
        }
    }
    if (nations[(u32)GERMANY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x28u) = (u32)new fn_005df650((u32)stream);
    }
    if (nations[(u32)HOLLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x2cu) = (u32)new fn_005f8fe0((u32)stream);
    }
    if (nations[(u32)REPUBLIC_OF_IRELAND].league_selected != 0) {
        if (IRISH_PLAYER_OF_THE_MONTH != 0xffffffffu) {
            *(u32 *)((u32)self->nation_awards + 0x30u) = (u32)new fn_0063b640((u32)stream);
        } else {
            *(u32 *)((u32)self->nation_awards + 0x30u) = (u32)new fn_0079ea00((u32)stream);
        }
    }
    if (nations[(u32)ITALY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x34u) = (u32)new fn_0065fe30((u32)stream);
    }
    if (nations[(u32)JAPAN].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x38u) = (u32)new fn_00666690((u32)stream);
    }
    if (nations[(u32)NORWAY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x3cu) = (u32)new fn_00793940((u32)stream);
    }
    if (nations[(u32)PORTUGAL].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x40u) = (u32)new fn_007d3630((u32)stream);
    }
    if (nations[(u32)SCOTLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x44u) = (u32)new fn_007f5170((u32)stream);
    }
    if (nations[(u32)SPAIN].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x48u) = (u32)new fn_00858ea0((u32)stream);
    }
    if (nations[(u32)SWEDEN].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x4cu) = (u32)new fn_00893720((u32)stream);
    }
    if (nations[(u32)UNITED_STATES].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x50u) = (u32)new fn_00906980((u32)stream);
    }
    if (nations[(u32)POLAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x54u) = (u32)new fn_007cd130((u32)stream);
    }
    if (nations[(u32)GREECE].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x58u) = (u32)new fn_005ec850((u32)stream);
    }
    if (nations[(u32)CROATIA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x5cu) = (u32)new fn_00517f10((u32)stream);
    }
    if (nations[(u32)AUSTRALIA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x60u) = (u32)new fn_00412540((u32)stream);
    }
    if (nations[(u32)NORTHERN_IRELAND].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x64u) = (u32)new fn_00792d80((u32)stream);
    }
    if (nations[(u32)TURKEY].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x68u) = (u32)new fn_00901c70((u32)stream);
    }
    if (nations[(u32)RUSSIA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x6cu) = (u32)new fn_007ec210((u32)stream);
    }
    if (nations[(u32)WALES].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x70u) = (u32)new fn_0090ead0((u32)stream);
    }
    if (nations[(u32)SOUTH_KOREA].league_selected != 0) {
        *(u32 *)((u32)self->nation_awards + 0x74u) = (u32)new fn_0066e030((u32)stream);
    }
}
