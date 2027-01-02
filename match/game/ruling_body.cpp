// ruling_body.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e6a70 exact
void RecordUtils::remove_unplayable_fixtures()
{
    Preferences *doomed;
    LinkedList *list;
    List doomed_fixtures;
    s8 group = 0;
    if (active_nation_count > 0) {
        do {
            list = fixture_manager->get_fixtures_on_date(&game_date, time_of_day, group);
            if (list != 0) {
                list->current_node = list->head_node;
                MatchFixture *fixture = (MatchFixture *)list->next_item();
                if (fixture != 0) {
                    do {
                        Competition *competition = fixture->competition;
                        if (competition != 0) {
                            s32 competition_id = competition->id;
                            if ((competition_id == RESERVE || competition_id == FRENCH_CFA || competition_id == FRENCH_LOWER_DIVISION) && can_both_sides_play(fixture, 0) == 0) {
                                ((LinkedList *)&doomed_fixtures)->append_item((s32)fixture, 79);
                            }
                        }
                        fixture = (MatchFixture *)list->next_item();
                    } while (fixture != 0);
                }
            }
            group++;
        } while (group < active_nation_count);
    }
    *(s32 *)((u8 *)&doomed_fixtures + 10) = *(s32 *)((u8 *)&doomed_fixtures + 2);
    doomed = (Preferences *)((LinkedList *)&doomed_fixtures)->next_item();
    if (doomed != 0) {
        do {
            fixture_manager->remove_fixture((MatchFixture *)doomed);
            doomed = (Preferences *)((LinkedList *)&doomed_fixtures)->next_item();
        } while (doomed != 0);
    }
}

// fn_007e6ba0 plays alone
#include "game.h"
struct T {

};
struct Bits0_1 {
    u8 field : 1;
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 RecordUtils::can_both_sides_play(MatchFixture *a1, s32 a2)
{
    char date_storage[16];
    s32 can_play;
    s32 required_young_players;
    s8 away_young_count;
    s8 away_listed_unflagged_count;
    s8 away_unflagged_count;
    s8 away_empty_slots;
    s8 away_listed_count;
    s32 away_slots_left;
    Person *away_squad_person;
    Club *squad_away_club;
    s32 away_squad_offset;
    s8 home_young_count;
    s8 home_listed_unflagged_count;
    s8 home_unflagged_count;
    s8 home_empty_slots;
    s8 home_listed_count;
    s32 home_slots_left;
    Person *home_squad_person;
    Club *squad_home_club;
    s32 home_squad_offset;
    Club *rules_home_club;
    Competition *home_division;
    s32 is_boxing_day;
    s16 *match_date_words;
    s32 boxing_day_first_word;
    s32 *boxing_day_words;
    s16 v27;
    s16 v28;
    s32 boxing_day_second_word;
    s16 fixture_kind_id;
    Competition *turkish_division;
    Club *turkish_home_club;
    home_young_count = 0;
    home_listed_count = 0;
    home_listed_unflagged_count = 0;
    Date &o_frame_0 = *(new (date_storage) Date);
    home_empty_slots = 0;
    if (a2 != 0) {
        if (a1->round_name_id == 0) {
            turkish_home_club = a1->home_club;
            if (turkish_home_club->nation->id == TURKEY) {
                turkish_division = turkish_home_club->division;
                if (turkish_division == 0 || turkish_division->id != g_009cf8d4) {
                    can_play = 0;
                    return can_play;
                }
            }
            fixture_kind_id = a1->stage_name_id;
            if (fixture_kind_id != 1048 && fixture_kind_id != 1049 && fixture_kind_id != 160) {
                {
                    Date o_frame_10(26, 11, a1->match_year, -1);
                    boxing_day_words = (s32 *)&o_frame_10;
                    boxing_day_first_word = *boxing_day_words;
                    boxing_day_second_word = boxing_day_words[1];
                    v27 = a1->match_year;
                    v28 = a1->match_day;
                    *(s32 *)(u8 (*)[8])(s32)&date_storage[8] = boxing_day_first_word;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_storage[8] + 4) = boxing_day_second_word;
                    Date o_frame_18(v28, v27);
                    match_date_words = (s16 *)(u32)&o_frame_18;
                    if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&date_storage[8] + 2) == match_date_words[1] && (s16)boxing_day_first_word == *match_date_words) {
                        is_boxing_day = 1;
                    } else {
                        is_boxing_day = 0;
                    }
                }
                if (is_boxing_day != 0) {
                    can_play = 0;
                    return can_play;
                }
            } else {
                can_play = 0;
                return can_play;
            }
        } else {
            can_play = 0;
            return can_play;
        }
    }
    rules_home_club = a1->home_club;
    required_young_players = 255;
    if (rules_home_club != 0) {
        home_division = rules_home_club->division;
        required_young_players = 255;
        if (home_division != 0) {
            if (home_division->id != SCOTTISH_PREMIER_DIVISION) {
                required_young_players = 255;
                if (rules_home_club->nation->id == TURKEY) {
                    required_young_players = 15;
                    ((ClubRecords2 *)(u8 *)&o_frame_0)->copy_date((Date *)(u32)&Date(a1->match_day, a1->match_year));
                }
            } else {
                required_young_players = 15;
                ((ClubRecords2 *)(u8 *)&o_frame_0)->copy_date((Date *)(u32)&Date(a1->match_day, a1->match_year));
            }
        }
    }
    if (has_internal_reserves(a1->home_club) != 0 && has_internal_reserves(a1->away_club) != 0) {
        home_unflagged_count = 0;
        home_squad_offset = 0;
        for (home_slots_left = 50; home_slots_left != 0; home_slots_left--) {
            squad_home_club = a1->home_club;
            home_squad_person = (Person *)*(s32 *)(home_squad_offset + (s32)squad_home_club + 215);
            if (home_squad_person == 0) {
                home_empty_slots++;
            } else if (home_squad_person->club == squad_home_club && injury_manager->get_injury_state(home_squad_person) == 0) {
                if (home_squad_person->id < person_count) {
                    home_listed_count++;
                }
                if ((s8)required_young_players != -1 && get_age_on_date(home_squad_person, (u32)(u8 *)&o_frame_0) <= 21) {
                    home_young_count++;
                }
                if (((Bits0_1 *)&home_squad_person->playing_squad)->field == 0) {
                    if (home_squad_person->id < person_count) {
                        home_listed_unflagged_count++;
                    }
                    home_unflagged_count++;
                }
            }
            home_squad_offset += 4;
        }
        if ((home_unflagged_count >= 11 || home_listed_count <= 36 && home_empty_slots >= -home_unflagged_count + 14) && (is_managed_by_human(a1->home_club, 1, 1, 0, 0) == 0 || home_unflagged_count >= 11 && home_listed_unflagged_count >= 1) && home_young_count >= (s8)required_young_players) {
            away_young_count = 0;
            away_listed_count = 0;
            away_listed_unflagged_count = 0;
            away_empty_slots = 0;
            away_unflagged_count = 0;
            away_squad_offset = 0;
            for (away_slots_left = 50; away_slots_left != 0; away_slots_left--) {
                squad_away_club = a1->away_club;
                away_squad_person = (Person *)*(s32 *)(away_squad_offset + (s32)squad_away_club + 215);
                if (away_squad_person == 0) {
                    away_empty_slots++;
                } else if (away_squad_person->club == squad_away_club && injury_manager->get_injury_state(away_squad_person) == 0) {
                    if (away_squad_person->id < person_count) {
                        away_listed_count++;
                    }
                    if ((s8)required_young_players != -1 && get_age_on_date(away_squad_person, (u32)(u8 *)&o_frame_0) <= 21) {
                        away_young_count++;
                    }
                    if (((Bits0_1 *)&away_squad_person->playing_squad)->field == 0) {
                        if (away_squad_person->id < person_count) {
                            away_listed_unflagged_count++;
                        }
                        away_unflagged_count++;
                    }
                }
                away_squad_offset += 4;
            }
            if ((away_unflagged_count >= 11 || away_listed_count <= 36 && away_empty_slots >= -away_unflagged_count + 14) && (is_managed_by_human(a1->away_club, 1, 1, 0, 0) == 0 || away_unflagged_count >= 11 && away_listed_unflagged_count >= 1)) {
                can_play = away_young_count >= (s8)required_young_players;
                return can_play;
            }
        }
    }
    ;
    can_play = 0;
    return can_play;
}

// fn_007e6f20 exact
u32 __stdcall is_minor_competition(s32 competition)  // fn_007e6f20
{
    if (competition != 0) {
        s32 id = ((Competition *)competition)->id;
        if (id == _B_INTERNATIONAL || id == RESERVE || id == UNDER_21_INTERNATIONAL || id == SPANISH_LOWER_DIVISION || id == FRENCH_CFA || id == FRENCH_LOWER_DIVISION) {
            return 1;
        }
    }
    return 0;
}

// fn_007e6f70 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

u32 RuleBook::record_match_result(MatchFixture *record, u32 value)
{
    s32 news_index;
    s32 out_info;
    Person *away_manager;
    Club *away_linked;
    s32 stadium_id;
    Stadium *stadium_2;
    Person *manager;
    Club *linked;
    s32 competition_id;
    Competition *competition;
    Held0t20 match_summary;
    if (is_national_team(record->home_club) != 0) {
        return 1;
    }
    if (record->home_is_first_team == 0 || get_linked_club(record->home_club, (Person *)&out_info, 1) != 0 && out_info == 0) {
        if (((T *)news_manager)->does_club_have_human_manager((s32)record->home_club) == 0) {
            linked = get_linked_club(record->home_club, 0, 1);
            if (linked == 0 || ((T *)news_manager)->does_club_have_human_manager((s32)linked) == 0) {
                goto go_on;
            }
            manager = linked->manager;
        } else {
            manager = record->home_club->manager;
        }
        if (record->home_is_first_team == 0 || human_managers->is_first_option_set(manager) == 0) {
            Message news(37, 0);
            fill_match_record(record, record->home_club, (MatchRecordSummary *)&match_summary);
            *(s8 *)&news_index = 0;
            write_match_record((ScoutReport *)&match_summary, (NewsObject *)&news, (u32)&news_index);
            ((NewsObject *)&news)->set_value((*(s8 *)&news_index)++, record->home_is_first_team == 0);
            ((NewsObject *)&news)->set_value((*(s8 *)&news_index)++, record->away_is_first_team == 0);
            competition = (Competition *)record->stadium;
            if (competition != 0) {
                competition_id = competition->id;
            } else {
                competition_id = -1;
            }
            ((NewsObject *)&news)->set_value(news_index, competition_id);
            news_manager->send_to_club((char *)&news, manager->club);
        }
    }
go_on:;
    if (record->away_is_first_team == 0 || get_linked_club(record->away_club, (Person *)&out_info, 1) != 0 && out_info == 0) {
        if (((T *)news_manager)->does_club_have_human_manager((s32)record->away_club) == 0) {
            away_linked = get_linked_club(record->away_club, 0, 1);
            if (away_linked == 0 || ((T *)news_manager)->does_club_have_human_manager((s32)away_linked) == 0) {
                goto done;
            }
            away_manager = away_linked->manager;
        } else {
            away_manager = record->away_club->manager;
        }
        if (record->away_is_first_team == 0 || human_managers->is_first_option_set(away_manager) == 0) {
            Message news_2(37, 0);
            fill_match_record(record, record->away_club, (MatchRecordSummary *)&match_summary);
            *(s8 *)&news_index = 0;
            write_match_record((ScoutReport *)&match_summary, (NewsObject *)&news_2, (u32)&news_index);
            ((NewsObject *)&news_2)->set_value((*(s8 *)&news_index)++, record->away_is_first_team == 0);
            ((NewsObject *)&news_2)->set_value((*(s8 *)&news_index)++, record->home_is_first_team == 0);
            stadium_2 = record->stadium;
            if (stadium_2 != 0) {
                stadium_id = stadium_2->id;
            } else {
                stadium_id = -1;
            }
            ((NewsObject *)&news_2)->set_value(news_index, stadium_id);
            news_manager->send_to_club((char *)&news_2, away_manager->club);
        }
    }
done:;
    return 1;
}

// fn_007e7280 plays
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
#pragma pack(1)
void before() {}

char *RecordUtils::write_record_news_text(NewsObject *news, s32 two_clubs, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        s32 news_value_index;
        u8 unused_2[32];
        char out[12];
        char out_name[300];
        char out_name_2[300];
        u8 unused_3[12];
    } frame;
    char *result;
    Club *clubs_2;
    *(s8 *)&frame.news_value_index = 0;
    Held0t1f match_record;
    if (two_clubs != 0) {
        read_match_record(news, (u32)&frame.news_value_index, (MatchRecordNews *)&match_record);
        s32 home_form = news->get_value((*(s8 *)&frame.news_value_index)++);
        s32 away_form = news->get_value((*(s8 *)&frame.news_value_index)++);
        s32 stadium_id = news->get_value(frame.news_value_index);
        format_team_name(&clubs[*(s32 *)((u8 *)&match_record + 17)], home_form, frame.out_name, 300, 1, 0);
        format_team_name(&clubs[*(s32 *)((u8 *)&match_record + 21)], away_form, frame.out_name_2, 300, 1, 0);
        clubs_2 = clubs;
        s8 home_gender = clubs_2[*(s32 *)((u8 *)&match_record + 17)].short_name_gender;
        s8 away_gender = clubs_2[*(s32 *)((u8 *)&match_record + 21)].short_name_gender;
        s8 away_goals = *(s8 *)((u8 *)&match_record + 26);
        s8 home_goals = *(s8 *)((u8 *)&match_record + 25);
        if (home_goals >= away_goals) {
            format_text(frame.out, score_format, home_goals, away_goals);
        } else {
            format_text(frame.out, score_format, away_goals, home_goals);
        }
        s8 left_goals = *(s8 *)((u8 *)&match_record + 25);
        s8 right_goals = *(s8 *)((u8 *)&match_record + 26);
        if (stadium_id != -1) {
            if (left_goals > right_goals) {
                format_text(text_buffer, record_news_text_text_1, home_gender, home_gender, away_gender, away_gender, stadiums[stadium_id].name_gender, stadiums[stadium_id].name_gender, frame.out_name, frame.out_name_2, frame.out, stadiums[stadium_id].name);
            } else {
                s32 stadium_offset = stadium_id * 5;
                if (left_goals == right_goals) {
                    format_text(text_buffer, record_news_text_text_2, home_gender, home_gender, away_gender, away_gender, *(s8 *)((s32)stadiums + stadium_offset * 16 - stadium_id * 2 + 55), *(s8 *)((s32)stadiums + stadium_offset * 16 - stadium_id * 2 + 55), frame.out_name, frame.out, frame.out_name_2, (s32)stadiums + stadium_offset * 16 - stadium_id * 2 + 4);
                } else {
                    format_text(text_buffer, record_news_text_text_3, home_gender, home_gender, away_gender, away_gender, *(s8 *)((s32)stadiums + stadium_offset * 16 - stadium_id * 2 + 55), *(s8 *)((s32)stadiums + stadium_offset * 16 - stadium_id * 2 + 55), frame.out_name, frame.out, frame.out_name_2, (s32)stadiums + stadium_offset * 16 - stadium_id * 2 + 4);
                }
            }
        } else if (left_goals > right_goals) {
            format_text(text_buffer, record_news_text_text_4, home_gender, home_gender, away_gender, away_gender, frame.out_name, frame.out_name_2, frame.out);
        } else if (left_goals == right_goals) {
            format_text(text_buffer, record_news_text_text_5, home_gender, home_gender, away_gender, away_gender, frame.out_name, frame.out, frame.out_name_2);
        } else {
            format_text(text_buffer, record_news_text_text_6, home_gender, home_gender, away_gender, away_gender, frame.out_name, frame.out, frame.out_name_2);
        }
        comp_text->set_text(text_buffer);
        if (match_stats->matches_index_entry(*(s32 *)((u8 *)&match_record + 27), (Club *)*(s32 *)((u8 *)&match_record + 17), (Club *)*(s32 *)((u8 *)&match_record + 21), *(s32 *)&match_record, *(s32 *)((u8 *)&match_record + 2)) != 0) {
            comp_text->add_replacement(frame.out, 2003, *(s32 *)((u8 *)&match_record + 27));
        }
        s32 home_club_id = *(s32 *)((u8 *)&match_record + 17);
        if (home_form != 0) {
            comp_text->add_replacement(frame.out_name, 2006, (s32)&clubs[home_club_id]);
        } else {
            comp_text->add_replacement(frame.out_name, 2005, (s32)&clubs[home_club_id]);
        }
        s32 away_club_id = *(s32 *)((u8 *)&match_record + 21);
        s32 away_club_scaled = away_club_id * 9;
        if (away_form != 0) {
            result = comp_text->add_replacement((char *)((s32)clubs + away_club_id * 5 + away_club_scaled * 64 + 56), 2006, (s32)clubs + away_club_id * 5 + away_club_scaled * 64);
        } else {
            result = comp_text->add_replacement((char *)((s32)clubs + away_club_id * 5 + away_club_scaled * 64 + 56), 2005, (s32)clubs + away_club_id * 5 + away_club_scaled * 64);
        }
    } else {
        read_match_record(news, (u32)&frame.news_value_index, (MatchRecordNews *)&match_record);
        s32 club_form = news->get_value(frame.news_value_index);
        format_team_name(&clubs[*(s32 *)((u8 *)&match_record + 17)], club_form, frame.out_name, 300, 1, 1);
        s8 gender = clubs[*(s32 *)((u8 *)&match_record + 17)].short_name_gender;
        s8 goals_for = *(s8 *)((u8 *)&match_record + 25);
        s8 goals_against = *(s8 *)((u8 *)&match_record + 26);
        if (goals_for > goals_against) {
            format_text(text_buffer, record_news_text_text_7, gender, gender, frame.out_name);
        } else if (goals_for == goals_against) {
            format_text(text_buffer, record_news_text_text_8, gender, gender, frame.out_name);
        } else {
            format_text(text_buffer, record_news_text_text_9, gender, gender, frame.out_name);
        }
        comp_text->set_text(text_buffer);
        s32 match_club_index = *(s32 *)((u8 *)&match_record + 17);
        if (club_form != 0) {
            result = comp_text->add_replacement(frame.out_name, 2006, (s32)&clubs[match_club_index]);
        } else {
            result = comp_text->add_replacement(frame.out_name, 2005, (s32)&clubs[match_club_index]);
        }
    }
    return result;
}

// fn_007e7760 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

NationRuleBook *NationRuleBook::construct_rule_book(u32 input)
{
    NationRuleBook *self = this;
    u32 scratch[129];
    self->book_name = construct_rule_book_text_1;
    self->field_7 = (LinkedList *)new ListObject();
    self->field_b = 0;
    self->field_f = 0;
    self->record_count = 0;
    if (input != 0 && self->load_rule_book(input) == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ruling_body_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x36u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return self;
}

// fn_007e7850 exact
s32 RuleBook::is_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    return 0;
}

// fn_007e7860 exact
void RuleBook::destroy_rule_book()
{
    RuleBook *self = this;
    char *pointer;
    CompScreens *list = (CompScreens *)self->pending_bans;
    self->field_0 = construct_rule_book_text_1;
    if (list != 0) {
        list->delete_all_items();
        delete_object((s32)list);
    }
    pointer = (char *)self->records;
    if (pointer != 0) {
        free_memory((s32)pointer);
    }
}

// fn_007e78a0 exact
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4n14t70 { Held4 part; u8 gap_c[0x8]; Date date_14; u8 rest[0x54]; Held4n14t70() {} ~Held4n14t70() {} };
SLOT(6, V18_0, s32, (s32));

s32 NationRuleBook::load_rule_book(s32 file)
{
    s16 frame__0;
    Club *clubs_2;
    char *records;
    s32 loaded_count;
    if (read_buffered((char *)&this->record_count, 4, 1, (ZipArchive *)*(s32 *)file) != 1) {
        loaded_count = 0;
        REPORT_ERROR(ruling_body_source, 95);
        return 0;
    }
    s32 record_count = this->record_count;
    loaded_count = 0;
    if (record_count != 0) {
        this->field_f = record_count;
        records = (char *)allocate(record_count * 14);
        this->field_b = records;
        if (records == 0) {
            REPORT_ERROR(ruling_body_source, 108);
            return 0;
        }
        if (read_buffered(records, 14, this->record_count, (ZipArchive *)*(s32 *)file) != this->record_count) {
            REPORT_ERROR(ruling_body_source, 116);
            return 0;
        }
    }
    Held4n14t70 rule_record;
    if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)*(s32 *)file) != 1) {
        REPORT_ERROR(ruling_body_source, 126);
        return 0;
    }
    if (frame__0 != 0) {
        for (s16 i = 0; i < frame__0; i++) {
            if (read_buffered((char *)&rule_record, 112, 1, (ZipArchive *)*(s32 *)file) != 1) {
                REPORT_ERROR(ruling_body_source, 139);
                return 0;
            }
            *(s32 *)((u8 *)&rule_record + 52) = (s32)&competitions[*(s32 *)((u8 *)&rule_record + 32)];
            *(s32 *)((u8 *)&rule_record + 56) = (s32)&stadiums[*(s32 *)((u8 *)&rule_record + 36)];
            clubs_2 = clubs;
            *(s32 *)((u8 *)&rule_record + 60) = (s32)&clubs_2[*(s32 *)((u8 *)&rule_record + 44)];
            *(s32 *)((u8 *)&rule_record + 64) = (s32)&clubs_2[*(s32 *)((u8 *)&rule_record + 48)];
            this->field_7->append_item((u32)&rule_record, 112);
        }
    }
    if (((V18_0 *)this)->call(file) == 0) return 0; return 1;
}

// fn_007e7b80 exact
union cm_word {
    u32 d;
    u16 w;
};
SLOT(7, V1c_0, void, (u32));

void RuleBook::save_rule_book(u32 *file)
{
    s32 *pointer = (s32 *)this;
    char scratch_4[256];
    char scratch_104[256];
    ListNode *count;
    LinkedList *p;
    LinkedList *p_2;
    char *r;
    void(__fastcall *f)(u32, u32);
    u32 self = (u32)pointer;
    u32 argp = (u32)file;
    u32 res = write_buffered((char *)(self + 0x13), 4, 1, (BufferedFile *)*file);
    if (res != 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ruling_body_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xae);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    count = (ListNode *)*(u32 *)(self + 0x13);
    if (count != 0) {
        res = write_buffered((char *)*(u32 *)(self + 0xb), 0xe, (s32)count, (BufferedFile *)*file);
        if (res != *(u32 *)(self + 0x13)) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(ruling_body_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0xb8);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        }
    }
    s16 id = 0;
    p = (LinkedList *)*(u32 *)(self + 7);
    if (p != 0) {
        id = p->item_count;
    }
    res = write_buffered((char *)&id, 2, 1, (BufferedFile *)*file);
    if (res != 1) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(ruling_body_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0xc7);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (id != 0) {
        p_2 = (LinkedList *)*(u32 *)(self + 7);
        p_2->current_node = p_2->head_node;
        r = (char *)((LinkedList *)*(u32 *)(self + 7))->next_item();
        while (r != 0) {
            res = write_buffered(r, 0x70, 1, (BufferedFile *)*file);
            if (res != 1) {
                {
                    char file_name_5[256];
                    char file_type_6[256];
                    split_path(ruling_body_source, 0, 0, file_name_5, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0xd5);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            }
            r = (char *)((LinkedList *)*(u32 *)(self + 7))->next_item();
        }
    }
    ((V1c_0 *)self)->call(argp);
}

// fn_007e7d50 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Words2 {
    u32 at[2];
};

void RuleBook::apply_due_bans(s32 date)
{
    char text[8];
    char ban_date_text[8];
    LinkedList *pending;
    pending = this->pending_bans;
    if (pending != 0) {
        pending->current_node = pending->head_node;
        BanRecord *ban = (BanRecord *)this->pending_bans->next_item();
        if (ban != 0) {
            do {
                *(Words2 *)text = *(Words2 *)date;
                if (date_earlier((u32)text, (s32)ban + 20) != 0) {
                    break;
                }
                ((T *)&ban->ban_date)->copy_date((u32)ban_date_text, (s32)ban + 20);
                s32 record = (s32)get_player_record((char *)ban->person_id, 0);
                if (record == 0) {
                    this->pending_bans->remove_matching_item((char *)ban);
                    this->pending_bans->current_node = this->pending_bans->head_node;
                } else {
                    discipline_manager->serve_ban_match(ban->person_id, this->body_index, 0);
                    if (*(s16 *)(record + 6) == -1) {
                        ban->flags = ban->flags & 254;
                        ban->field_6f = 1;
                        discipline_manager->add_ban((char *)ban->person_id, ban);
                    } else {
                        ban->flags = ban->flags | 1;
                        s32 ban_slot = (s32)discipline_manager->ban_records + *(s16 *)(record + 6) * 20;
                        s8 matches = ban->match_count;
                        if (matches != -1) {
                            s8 old_matches = *(s8 *)ban_slot;
                            if (old_matches != -1) {
                                *(s8 *)ban_slot = old_matches + matches;
                            } else {
                                *(s8 *)ban_slot = matches;
                            }
                        } else {
                            s16 old_days = *(s16 *)(ban_slot + 2);
                            if (old_days != -1) {
                                *(s16 *)(ban_slot + 2) = ban->ban_length + old_days;
                            } else {
                                *(s16 *)(ban_slot + 2) = ban->ban_length;
                            }
                        }
                        *(s8 *)(ban_slot + 19) = *(s8 *)(ban_slot + 19) | 4;
                    }
                    discipline_manager->send_ban_news(&persons[ban->person_id], ban, (MatchFixture *)((s32)ban + 32));
                    this->pending_bans->remove_matching_item((char *)ban);
                    this->pending_bans->current_node = this->pending_bans->head_node;
                }
                ban = (BanRecord *)this->pending_bans->next_item();
            } while (ban != 0);
        }
    }
}

// fn_007e7ed0 plays

void RuleBook::expire_old_records()
{
    Discipline *discipline;
    ListNode *person_ban;
    SuspensionSlot *record = this->records;
    for (s32 i = 0; i < (s32)this->record_count; i = i + 1, record = record + 1) {
        s32 person_id = record->banned_player;
        if (person_id != -1) {
            s16 ban_index = record->ban_index;
            if (ban_index == -1) {
                person_ban = discipline_manager->find_parked_ban((char *)person_id, this->ban_slot);
            } else {
                discipline = discipline_manager;
                s8 years = 2;
                BanRecord *ban = (BanRecord *)((s32)discipline->ban_records + ban_index * 20);
                if (this->field_17 == -1) {
                    years = 2;
                    if (this->field_1b == -1) {
                        years = 4;
                    }
                }
                if ((u16)game_year - ban->ban_year >= years) {
                    discipline->remove_ban((char *)person_id, ban_index);
                    person_ban = discipline_manager->find_parked_ban((char *)record->banned_player, this->ban_slot);
                } else {
                    record->field_4 = 0;
                    s8 kept_flag_bits = record->field_d & 192;
                    record->field_5 = 0;
                    record->field_8 = 0;
                    record->field_d = kept_flag_bits;
                    continue;
                }
            }
            if (person_ban != 0 && *(s8 *)((s32)person_ban + 5) == this->body_index) {
                person_ban->next_node = (ListNode *)-1;
                record->banned_player = -1;
            } else {
                discipline_manager->set_ban_slot((char *)record->banned_player, this->ban_slot, this->body_index, -1);
                record->banned_player = -1;
            }
        }
    }
    compact_player_records();
}

// fn_007e7ff0 exact
struct Bits0_6 {
    u8 field : 6;
};
SLOT(2, V8_0, void, (s32, s32));

void RuleBook::record_fixture_discipline(MatchFixture *fixture, char *stats, s32 home_counts, s32 away_counts, s32 apply)
{
    s8 side;
    s8 j;
    s32 entry;
    s32 use_filter;
    Person *player_contract;
    s32 person_id;
    Person *people;
    s32 human;
    s32 k;
    Person *away_player;
    Person *away_contract;
    s32 i;
    Person *player;
    s32 offset;
    Person *contract;
    offset = 0;
    use_filter = 0;
    human = 0;
    if (friendly_manager->is_any_friendly_competition(fixture->competition) != 0 || fixture->fixture_type == RESERVE) {
        use_filter = 1;
    }
    if (is_national_team(fixture->home_club) != 0) {
        human = 1;
    }
    if (home_counts != 0 && apply != 0) {
        if (is_national_team(fixture->home_club) != 0 && is_youth_national_team(fixture->home_club) == 0 && fixture->home_is_first_team != 0) {
            discipline_manager->serve_nation_bans(fixture->home_club);
        } else {
            for (i = 50; i != 0; i--) {
                player = (Person *)*(s32 *)((s32)fixture->home_club + offset + 215);
                if (*(s32 *)((s32)fixture->home_club + offset + 215) != 0 && *(s32 *)*(s32 *)((s32)fixture->home_club + offset + 215) < person_count) {
                    contract = (Person *)contract_manager_2->find_contract(player);
                    if (contract == 0 || ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
                        discipline_manager->serve_ban_match(player->id, this->body_index, 1);
                    }
                }
                offset += 4;
            }
        }
    }
    if (away_counts != 0 && apply != 0) {
        if (is_national_team(fixture->away_club) != 0 && is_youth_national_team(fixture->away_club) == 0 && fixture->away_is_first_team != 0) {
            discipline_manager->serve_nation_bans(fixture->away_club);
        } else {
            for (offset = 0, k = 50; k != 0; k--, offset += 4) {
                { Club *base = fixture->away_club; away_player = (Person *)*(s32 *)((s32)base + offset + 215); }
                if (away_player != 0 && away_player->id < person_count) {
                    away_contract = (Person *)contract_manager_2->find_contract(away_player);
                    if (away_contract == 0 || ((Bits0_6 *)&away_contract->nation_contract_expires.leap)->field != 5) {
                        discipline_manager->serve_ban_match(away_player->id, this->body_index, 1);
                    }
                }
            }
        }
    }
    for (side = 0; side < 2; side++) {
        if (side == 0) {
            if (home_counts == 0) {
                continue;
            }
        } else {
            if (side == 1 && away_counts == 0) {
                continue;
            }
        }
        j = 0;
        entry = (s32)stats + side * 1573 + 450;
        do {
            person_id = *(s32 *)(entry - 50);
            if (person_id != -1 && *(s32 *)(entry - 46) != -1 && (j <= 10 || *(s8 *)entry != -1)) {
                people = persons;
                if ((&people[person_id] == 0 || people[person_id].id < person_count) && discipline_manager->ban_for_misconduct(entry - 50, fixture, this) == 0) {
                    if (human != 0 || (player_contract = (Person *)contract_manager_2->find_contract(&people[person_id])) == 0 || ((Bits0_6 *)&player_contract->nation_contract_expires.leap)->field != 5) {
                        if (use_filter == 0 || fixture->fixture_type == RESERVE && *(s8 *)(entry - 5) != 0 && *(u8 *)(entry - 6) < 2 && (*(u8 *)(entry - 4) >= 10 || *(u8 *)(entry - 3) >= 10)) {
                            ((V8_0 *)this)->call(entry - 50, (s32)fixture);
                        }
                    }
                }
            }
            entry += 73;
            j++;
        } while (j < 20);
    }
}

// fn_007e82e0 plays

CardTally *RuleBook::get_player_record(char *person_id, s32 create)
{
    char unused[512];
    char *grown;
    ListNode *capacity;
    char *records;
    s32 index = discipline_manager->get_slot_ban_date(person_id, this->ban_slot, this->body_index);
    if (index == -1) {
        if (create != 0) {
            s32 person_ban = (s32)discipline_manager->find_parked_ban(person_id, this->ban_slot);
            if (person_ban != 0 && *(s8 *)(person_ban + 5) == this->body_index) {
                REPORT_ERROR(ruling_body_source, 661);
            }
            capacity = this->record_capacity;
            if (this->record_count == capacity) {
                records = (char *)this->records;
                s32 new_capacity = (s32)capacity + 100;
                this->record_capacity = (ListNode *)new_capacity;
                if (records != 0) {
                    grown = (char *)resize_memory_block((s32)records, new_capacity * 14);
                } else {
                    grown = (char *)allocate(new_capacity * 14);
                }
                this->records = (SuspensionSlot *)grown;
                if (grown == 0) {
                    REPORT_ERROR(ruling_body_source, 688);
                    return 0;
                }
            }
            YearRatings *record = (YearRatings *)&this->records[(s32)this->record_count];
            record->ratings = 0;
            record->rating_count = 0;
            record->rating_capacity = 0;
            record->rating_year = 0;
            this->records[(s32)this->record_count].ban_index = -1;
            this->records[(s32)this->record_count].banned_player = (s32)person_id;
            index = (s32)this->record_count;
            this->record_count = (ListNode *)(index + 1);
            discipline_manager->set_ban_slot(person_id, this->ban_slot, this->body_index, index);
        } else {
            return 0;
        }
    }
    if (index < (s32)this->record_capacity && index >= 0) {
        return (CardTally *)&this->records[index];
    }
    discipline_manager->set_ban_slot(person_id, this->ban_slot, this->body_index, -1);
    return 0;
}

// fn_007e8510 exact
void RuleBook::move_player_ban(char *person_id, s16 ban_index)
{
    char *bans;
    s32 record = (s32)get_player_record(person_id, 1);
    if (record != 0) {
        s16 old_index = *(s16 *)(record + 6);
        if (old_index != -1) {
            bans = discipline_manager->ban_records;
            s32 old_ban = (s32)bans + old_index * 20;
            s32 new_ban = (s32)bans + ban_index * 20;
            s16 days = *(s16 *)(old_ban + 2);
            if (days > 0) {
                *(s16 *)(new_ban + 2) = *(s16 *)(new_ban + 2) + days;
            } else {
                s8 matches = *(s8 *)old_ban;
                if (matches > 0) {
                    *(s8 *)new_ban = *(s8 *)new_ban + matches;
                }
            }
            discipline_manager->remove_ban(person_id, *(s16 *)(record + 6));
            *(s16 *)(record + 6) = ban_index;
            return;
        }
        *(s16 *)(record + 6) = ban_index;
    }
}

// fn_007e8590 exact
u32 RuleBook::clear_player_ban(char *key)
{
    RuleBook *self = this;
    u32 result = (u32)self->get_player_record(key, 0);
    if (result != 0) {
        *(u16 *)(result + 6) = 0xffffu;
    }
    return result;
}

// fn_007e85b0 plays
void before() {}

u32 RuleBook::is_player_banned(Person *person, s32 global_only, s16 matches_ahead, MatchFixture *fixture)
{
    char frame__28[8];
    char *text;
    s8 side_flag;
    Person *person_2;
    s32 result;
    s16 count;
    s32 index = discipline_manager->get_slot_ban_date((char *)person->id, this->ban_slot, this->body_index);
    if (index != -1) {
        if (this->records == 0) {
            REPORT_ERROR(ruling_body_source, 816);
        } else {
            discipline_manager->serve_ban_match(person->id, this->body_index, 0);
            s16 ban_index = this->records[index].ban_index;
            if (ban_index != -1) {
                PlayerBan *ban = (PlayerBan *)((s32)discipline_manager->ban_records + ban_index * 20);
                if (global_only == 0 || (s8)(ban->field_13 & 2) != 0) {
                    person_2 = game_date_second_word;
                    *(s32 *)&frame__28 = *(s32 *)&game_date;
                    *(s32 *)((u8 *)&frame__28 + 4) = (s32)person_2;
                    if (date_earlier((u32)&frame__28, (s32)ban + 4) != 0) {
                        if (fixture != 0) {
                            List list;
                            Date date(fixture->match_day, fixture->match_year);
                            s32 year = *(s32 *)&date.year;
                            Person *unused = ban->field_8;
                            Date date_2 = *(Date *)((s32)ban + 4);
                            if (date_later((u32)&date_2, (u32)&date) != 0) {
                            } else {
                                Club *club = fixture->home_club;
                                if (person->club != club && (s32)person->national_job_nation != (s32)club) {
                                    club = fixture->away_club;
                                    side_flag = fixture->away_is_first_team;
                                } else {
                                    side_flag = fixture->home_is_first_team;
                                }
                                fixture_manager->collect_club_fixtures(*(s16 *)((s32)ban + 4), ban->field_6, *(s32 *)&date, year, club->id, (LinkedList *)&list, -1, -2, (s8)((u8)(side_flag == 0) == 0));
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                Fixture *match = (Fixture *)((LinkedList *)&list)->next_item();
                                if (match != 0) {
                                    count = 0;
                                    do {
                                        if (match->home_goals == -1) {
                                            MatchFixture *base_fixture = match->source_fixture;
                                            if ((s32)base_fixture >= 0) {
                                                s32 fixture_type_2 = fixture->fixture_type;
                                                if (fixture_type_2 >= 0) {
                                                    text = (char *)competition_objects;
                                                    s8 rule_book_index = *(s8 *)(((s32 *)text)[(s32)base_fixture] + 80);
                                                    if (rule_book_index != -1 && rule_book_index == *(s8 *)(((s32 *)text)[fixture_type_2] + 80)) {
                                                        count++;
                                                    }
                                                }
                                            }
                                        }
                                        match = (Fixture *)((LinkedList *)&list)->next_item();
                                    } while (match != 0);
                                } else {
                                    count = 0;
                                }
                                result = ban->ban_match_count >= count;
                                return result;
                            }
                        }
                    } else {
                        if (ban->ban_day_count != -1) {
                            if (fixture != 0) {
                                ;
                                ;
                                result = ((DbFiles *)(u32)&Date(fixture->match_day, fixture->match_year))->get_days_since((Club *)*(s32 *)((s32)ban + 4), ban->field_8) < ban->ban_day_count;
                                return result;
                            }
                            result = 1;
                            return result;
                        }
                        result = ban->field_1 + matches_ahead <= ban->ban_match_count;
                        return result;
                    }
                }
            }
        }
    }
    result = 0;
    return result;
}

// fn_007e88d0 plays
struct T {
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
};
SLOT(4, V10_0, void, (s32, s32, s32));
SLOT(5, V14_1, s32, (s32, s32, s32, s32));
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 RuleBook::describe_player_ban(Person *person, char *out, s32 size)
{
    struct Frame {
        u8 unused[6];
        s8 points_until_ban;
        s8 cards_until_ban;
        u8 unused_2[8];
        char text[32];
        char text_2[32];
        char text_3[52];
        char out_2[100];
        char text_4[100];
        u8 unused_3[524];
    } frame;
    char date_pair[16];
    s8 cards_left;
    Competition *division;
    Club *club;
    s32 record;
    s32 index;
    BanRecord *ban;
    s16 ban_index;
    Date *end_date;
    s32 remaining;
    s8 total;
    s32 matches_left;
    s8 matches;
    Person *person_2;
    s8 count;
    s8 ban_rule_book;
    s32 result;
    division = 0;
    club = person->club;
    if (club != 0) {
        division = club->division;
    }
    if (size < 100) {
        REPORT_ERROR(ruling_body_source, 967);
    } else {
        index = discipline_manager->get_slot_ban_date((char *)person->id, this->ban_slot, this->body_index);
        if (index != -1) {
            record = (s32)&this->records[index];
            discipline_manager->serve_ban_match(person->id, this->body_index, 0);
            ban_index = *(s16 *)(record + 6);
            if (ban_index != -1) {
                ban = (BanRecord *)((s32)discipline_manager->ban_records + ban_index * 20);
                count = 0;
                while (1) {
                    ban_rule_book = *(s8 *)(count + (s32)ban + 12);
                    if (ban_rule_book != -1 && ban_rule_book != this->body_index) {
                        result = 0;
                        return result;
                    }
                    if (ban_rule_book != this->body_index) {
                        count++;
                        if (count >= 4) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                if ((s8)(ban->flags & 2) != 0 && this->body_index == 0) {
                    format_text(frame.out_2, ban_scope_text_1);
                } else {
                    ((V10_0 *)this)->call((u32)frame.out_2, 100, 4);
                }
                discipline_manager->describe_ban_reason(ban, frame.text, 30);
                person_2 = game_date_second_word;
                end_date = (Date *)&ban->ban_date;
                *(s32 *)(u8 (*)[8])(s32)&date_pair[8] = *(s32 *)&game_date;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_pair[8] + 4) = (s32)person_2;
                if (date_earlier((u32)(u8 *)(u8 (*)[8])(s32)&date_pair[8], (s32)end_date) != 0) {
                    end_date->format_short_numeric_date(frame.text_3, 50, 255);
                    matches = ban->match_count;
                    if (matches > 0) {
                        matches_left = matches - ban->matches_served;
                        if (matches_left == 1) {
                            format_text(out, player_ban_text_1, 100, 100, 100, frame.out_2, frame.text_3, frame.text);
                        } else {
                            format_text(out, player_ban_text_2, 100, 100, 100, matches_left, frame.out_2, frame.text_3, frame.text);
                            result = 1;
                            return result;
                        }
                    } else {
                        Date date = ((T *)&game_date)->get_span_between_dates(*(s32 *)end_date, end_date->leap);
                        format_time_length(ban->ban_length - (u16)*(s32 *)&date.year * 365 - date.day, frame.text_2, 30, 0);
                        format_text(out, player_ban_text_3, 100, 100, 100, frame.text_2, frame.out_2, frame.text_3, frame.text);
                        result = 1;
                        return result;
                    }
                } else {
                    total = ban->match_count;
                    if (total > 0) {
                        remaining = total - ban->matches_served;
                        if (remaining == 1) {
                            format_text(out, player_ban_text_4, 100, 100, frame.out_2, frame.text);
                            result = 1;
                            return result;
                        }
                        format_text(out, player_ban_text_5, 100, 100, remaining, frame.out_2, frame.text);
                        result = 1;
                        return result;
                    }
                    Date &date_2 = *(new (date_pair) Date(((T *)&game_date)->get_span_between_dates(*(s32 *)end_date, end_date->leap)));
                    format_time_length(ban->ban_length - (u16)*(s32 *)((u8 *)&date_2 + 2) * 365 - *(s16 *)&date_2, frame.text_2, 30, 0);
                    format_text(out, player_ban_text_6, 100, 100, 100, frame.text_2, frame.out_2, frame.text);
                }
                result = 1;
                return result;
            }
            if (((V14_1 *)this)->call(record, (u32)&frame.cards_until_ban, (u32)&frame.points_until_ban, (s32)division) != 0) {
                ((V10_0 *)this)->call((u32)frame.text_4, 100, 4);
                cards_left = frame.cards_until_ban;
                if (cards_left > -1) {
                    if (cards_left == 1) {
                        format_text(out, player_ban_text_7, 100, 100, frame.text_4);
                        result = 1;
                        return result;
                    }
                    format_text(out, player_ban_text_8, 100, 100, 100, frame.text_4, cards_left);
                } else {
                    format_text(out, player_ban_text_9, 100, 100, 100, frame.text_4, frame.points_until_ban);
                }
                result = 1;
                return result;
            }
        }
    }
    ;
    result = 0;
    return result;
}

// fn_007e8d60 exact
SLOT(5, V14_0, u32, (u32, u32, u32, u32));

u32 RuleBook::check_near_ban(char *key, u32 second, u32 third, u32 fourth)
{
    RuleBook *self = this;
    u32(__fastcall *method)(u32, u32, u32, u32, u32);
    CardTally *found = self->get_player_record(key, 0);
    if (found == 0) {
        return 0;
    }
    u32 c = fourth;
    u32 table = (u32)self->field_0;
    u32 b = third;
    u32 a = second;
    method = (u32 (__fastcall *)(u32, u32, u32, u32, u32))*(u32 *)(table + 0x14u);
    return ((V14_0 *)self)->call((u32)found, a, b, c);
}

// fn_007e8da0 exact
void RuleBook::get_rules_name(s32 value, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    REPORT_ERROR(ruling_body_source, 1190);
}

// fn_007e8e10 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

u32 RuleBook::build_ban_from_card(BanRecord *ban, PlayerCardTally *card, s32 count_matches)
{
    char unused_date[8];
    s32 days;
    s32 ban_weeks;
    s8 dated_second_strictness;
    s8 dated_first_strictness;
    s32 matches;
    s8 counted_second_strictness;
    s8 counted_first_strictness;
    s8 offence;
    s8 card_count = card->yellow_cards;
    if (card_count == 0) {
        offence = card->first_card_offence;
    } else if (card_count == 1) {
        offence = card->second_card_offence;
    } else {
        return 0;
    }
    if (count_matches != 0) {
        u32 counted_offence_case = offence - 9;
        switch ((s32)counted_offence_case) {
        case 0:
            counted_first_strictness = this->disciplinary_strictness;
            if (counted_first_strictness >= 3) {
                if (counted_first_strictness < 8) {
                    matches = -255;
                    days = -1;
                } else {
                    matches = (u8)(counted_first_strictness >= 15) + 2;
                    days = -1;
                }
            } else {
                return 0;
            }
            break;
        case 1:
            counted_second_strictness = this->disciplinary_strictness;
            if (counted_second_strictness >= 3) {
                if (counted_second_strictness < 5) {
                    matches = -255;
                    days = -1;
                } else if (counted_second_strictness < 9) {
                    matches = -254;
                    days = -1;
                } else if (counted_second_strictness < 13) {
                    matches = -253;
                    days = -1;
                } else {
                    matches = (u8)(counted_second_strictness >= 17) + 4;
                    days = -1;
                }
            } else {
                return 0;
            }
            break;
        case 2:
            matches = (u8)(this->disciplinary_strictness * 8 / 20 + 4);
            days = -1;
            break;
        case 3:
            matches = (u8)(this->disciplinary_strictness * 28 / 20 + 12);
            days = -1;
            break;
        default:
            return 0;
        }
    } else {
        u32 offence_case = offence - 9;
        switch ((s32)offence_case) {
        case 0:
            dated_first_strictness = this->disciplinary_strictness;
            if (dated_first_strictness >= 3) {
                if (dated_first_strictness < 8) {
                    days = 7;
                    matches = -1;
                    break;
                }
                days = dated_first_strictness < 15 ? 14 : 21;
                matches = -1;
                break;
            }
            return 0;
        case 1:
            dated_second_strictness = this->disciplinary_strictness;
            if (dated_second_strictness >= 3) {
                if (dated_second_strictness < 5) {
                    days = 7;
                    matches = -1;
                    break;
                }
                if (dated_second_strictness < 9) {
                    days = 14;
                    matches = -1;
                    break;
                }
                if (dated_second_strictness < 13) {
                    days = 21;
                    matches = -1;
                    break;
                }
                days = dated_second_strictness < 17 ? 28 : 35;
                matches = -1;
                break;
            }
            return 0;
        case 2:
            ban_weeks = this->disciplinary_strictness * 8 / 20 + 4;
            days = ban_weeks * 7;
            matches = -1;
            break;
        case 3:
            ban_weeks = this->disciplinary_strictness * 28 / 20 + 12;
            days = ban_weeks * 7;
            matches = -1;
            break;
        default:
            return 0;
        }
    }
    ban->match_count = matches;
    ban->matches_served = 0;
    ban->ban_length = days;
    ((T *)&ban->ban_date)->copy_date((u32)unused_date, (u32)&game_date);
    ban->reason_type = 3;
    ban->person_id = card->person_id;
    ban->field_6f = card->field_48 == 0;
    return 1;
    return 0;
}

// fn_007e9050 plays

void RuleBook::compact_player_records()
{
    char unused[512];
    char *records;
    ListNode *kept;
    ListNode *person_ban;
    YearRatings *source = (YearRatings *)this->records;
    s32 i = 0;
    YearRatings *target = source;
    if ((s32)this->record_count > 0) {
        kept = 0;
        do {
            if ((s32)source->ratings != -1) {
                if ((s32)source != (s32)target) {
                    target->ratings = source->ratings;
                    target->rating_count = source->rating_count;
                    target->rating_capacity = source->rating_capacity;
                    target->rating_year = source->rating_year;
                    person_ban = discipline_manager->find_parked_ban(source->ratings, this->ban_slot);
                    if (person_ban != 0 && *(s8 *)((s32)person_ban + 5) == this->body_index) {
                        person_ban->next_node = kept;
                    } else {
                        discipline_manager->set_ban_slot(source->ratings, this->ban_slot, this->body_index, (s32)kept);
                    }
                }
                target++;
                kept = (ListNode *)((s32)kept + 1);
            }
            i++;
            source++;
        } while (i < (s32)this->record_count);
    } else {
        kept = 0;
    }
    s32 capacity = (s32)kept + 100;
    this->record_count = kept;
    this->record_capacity = (ListNode *)capacity;
    records = (char *)resize_memory_block((s32)this->records, capacity * 14);
    this->records = (SuspensionSlot *)records;
    if (records == 0) REPORT_ERROR(ruling_body_source, 1428);
}
