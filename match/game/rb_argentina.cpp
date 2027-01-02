// rb_argentina.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007daa70 exact
namespace here {
    s32 compare_text_prefix(s8 *, s8 *, u32) throw();  // fn_00946fa0
}

u8 __stdcall get_pundit_line_type(s8 *pointer)  // fn_007daa70
{
    s32 r = here::compare_text_prefix(pointer, (s8 *)media_type_name_national_daily, 0x64u);
    if (r == 0) {
        return 1;
    }
    r = here::compare_text_prefix(pointer, (s8 *)media_type_name_national_sunday, 0x64u);
    if (r == 0) {
        return 7;
    }
    r = here::compare_text_prefix(pointer, (s8 *)media_type_name_website, 0x64u);
    if (r == 0) {
        return 0;
    }
    r = here::compare_text_prefix(pointer, (s8 *)media_type_name_radio, 0x64u);
    if (r == 0) {
        return 3;
    }
    r = here::compare_text_prefix(pointer, (s8 *)media_type_name_magazine, 0x64u);
    if (r == 0) {
        return 5;
    }
    r = here::compare_text_prefix(pointer, (s8 *)media_type_name_local_radio, 0x64u);
    if (r == 0) {
        return 4;
    }
    r = here::compare_text_prefix(pointer, (s8 *)media_type_name_local_daily, 0x64u);
    if (r != 0) {
        return (u8)0xffu;
    }
    return 2;
}

// fn_007dab30 plays
char *Printouts::read_quoted_field_rb_argentina(char *line, s32 out)
{
    s32 length = 0;
    s32 index = 0;
    s8 in_quotes = 0;
    while (1) {
        s8 letter = *(s8 *)(index + (s32)line);
        index++;
        if (letter == 34) {
            if (in_quotes == 0) {
                in_quotes = 1;
            } else {
                break;
            }
        } else if (letter != 32 && letter != 13 || length != 0) {
            if (letter == 10) {
                if (length == 0) {
                    continue;
                }
            } else if (letter == 0) {
                break;
            }
            if (length <= 97) {
                if (in_quotes != 0) {
                    *(s8 *)(length + out) = letter;
                    length++;
                }
            } else {
                break;
            }
        }
    }
    *(s8 *)(length + out) = 0;
    return (char *)(index + (s32)line + 1);
}

// fn_007dab90 plays
struct T {
    s16 weekday();  // fn_0054a3f0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 RbArgentina2::pick_pundit(Club *club, s32 type, s32 nation)
{
    u8 text[4240];
    s32 j;
    Stadium *ground;
    s8 count = 0;
    if ((s8)type == 1 && ((T *)&game_date)->weekday() == 6) {
        type = 7;
    }
    s32 kind = (s8)type;
    switch (kind) {
    case 2:
    case 4:
        ground = club->stadium;
        if (ground != 0 && ground->city != 0) {
            s32 i = 0;
            this->pundits->current_node = this->pundits->head_node;
            if (this->pundits->item_count > 0) {
                do {
                    Pundit *pundit = (Pundit *)this->pundits->next_item();
                    if (pundit == 0) {
                        break;
                    }
                    if (pundit->city_id == club->stadium->city->id) {
                        s8 next_count = count + 1;
                        memcpy((s32 *)((u32)text + count * 212), (s32 *)pundit, 212);
                        count = next_count;
                        if (next_count < 20) {
                            count = next_count;
                        } else {
                            break;
                        }
                    }
                    i++;
                } while (i < this->pundits->item_count);
            } else {
                return -1;
            }
        } else {
            return -1;
        }
        break;
    default:
        j = 0;
        this->pundit_list->current_node = this->pundit_list->head_node;
        if (this->pundit_list->item_count > 0) {
            do {
                Pundit *national = (Pundit *)this->pundit_list->next_item();
                if (national == 0) {
                    break;
                }
                if (national->pundit_type == (s8)type && (nation == -1 || national->nation_id == nation)) {
                    s8 new_count = count + 1;
                    memcpy((s32 *)((u32)text + count * 212), (s32 *)national, 212);
                    count = new_count;
                    if (new_count < 20) {
                        count = new_count;
                    } else {
                        break;
                    }
                }
                j++;
            } while (j < this->pundit_list->item_count);
        } else {
            return -1;
        }
        break;
    }
    if (count != 0) {
        s32 choice = random_below(count);
        return *(s16 *)((u32)text + choice * 212);
    }
    return -1;
}

// fn_007dad20 plays
struct T {
    u32 get_pundit_name(s8, s16, s32, s32);  // fn_007dad20
};

u32 T::get_pundit_name(s8 type, s16 pundit_id, s32 out, s32 out_gender)
{
    s32 result;
    char *national_outlet;
    u32 national_kind;
    s32 j;
    char *local_outlet;
    u32 local_kind;
    s32 i;
    char *outlet;
    if (out == 0) {
        *(s8 *)out_gender = out;
        return out_gender;
    }
    if (pundit_id == -1) {
        u32 kind = type - 1;
        switch ((s32)kind) {
        case 1:
            outlet = local_newspaper_outlet_name;
            break;
        case 3:
            outlet = local_radio_outlet_name;
            break;
        case 2:
            outlet = radio_station_outlet;
            break;
        case 4:
            outlet = football_magazine_outlet;
            break;
        case 0:
        case 6:
        default:
            outlet = national_newspaper_outlet_name;
            break;
        }
        s32 result_2 = print_to_text((char *)out, string_format, outlet);
        *(s8 *)out_gender = 0;
        return result_2;
    }
    switch (type) {
    case 2:
    case 4:
        i = 0;
        ((RbArgentina2 *)this)->pundits->current_node = ((RbArgentina2 *)this)->pundits->head_node;
        if (((RbArgentina2 *)this)->pundits->item_count > 0) {
            while (1) {
                Pundit *pundit = (Pundit *)((RbArgentina2 *)this)->pundits->next_item();
                if (pundit != 0) {
                    if (pundit->pundit_id != pundit_id) {
                        i++;
                        if (i >= ((RbArgentina2 *)this)->pundits->item_count) {
                            break;
                        }
                    } else {
                        print_to_text((char *)out, string_format, (s32)pundit + 2);
                        s8 pundit_gender = pundit->gender;
                        *(s8 *)out_gender = pundit_gender;
                        return (u8)pundit_gender;
                    }
                } else {
                    break;
                }
            }
        }
        local_kind = type - 1;
        switch ((s32)local_kind) {
        case 1:
            local_outlet = local_newspaper_outlet_name;
            break;
        case 3:
            local_outlet = local_radio_outlet_name;
            break;
        case 2:
            local_outlet = radio_station_outlet;
            break;
        case 4:
            local_outlet = football_magazine_outlet;
            break;
        case 0:
        case 6:
        default:
            local_outlet = national_newspaper_outlet_name;
            break;
        }
        print_to_text((char *)out, string_format, local_outlet);
        *(s8 *)out_gender = 0;
        return out_gender;
    default:
        j = 0;
        ((RbArgentina2 *)this)->pundit_list->current_node = ((RbArgentina2 *)this)->pundit_list->head_node;
        if (((RbArgentina2 *)this)->pundit_list->item_count > 0) {
            while (1) {
                Pundit *national = (Pundit *)((RbArgentina2 *)this)->pundit_list->next_item();
                if (national != 0) {
                    if (national->pundit_id != pundit_id) {
                        j++;
                        if (j >= ((RbArgentina2 *)this)->pundit_list->item_count) {
                            break;
                        }
                    } else {
                        print_to_text((char *)out, string_format, (s32)national + 2);
                        *(s8 *)out_gender = national->gender;
                        return out_gender;
                    }
                } else {
                    break;
                }
            }
        }
        national_kind = type - 1;
        switch ((s32)national_kind) {
        case 1:
            national_outlet = local_newspaper_outlet_name;
            break;
        case 3:
            national_outlet = local_radio_outlet_name;
            break;
        case 2:
            national_outlet = radio_station_outlet;
            break;
        case 4:
            national_outlet = football_magazine_outlet;
            break;
        case 0:
        case 6:
        default:
            national_outlet = national_newspaper_outlet_name;
            break;
        }
        result = print_to_text((char *)out, string_format, national_outlet);
        *(s8 *)out_gender = 0;
        return result;
    }
}

// fn_007daf50 exact alone
#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
extern "C" s32 person_count;  // g_00ae2364
#pragma pack(push, 1)
struct Person_ { u8 rest[79]; };
struct Flags_ { u8 pad[11]; u8 low : 6; u8 on : 1; };
struct Type_ { u8 pad[0x50]; s8 kind; };
struct Sub_ { u8 pad[0x57]; s32 d57; };
struct Club_ { s32 id; u8 pad[0x35]; Sub_ *p39; };
struct Item_ {
    s32 id;
    u8 pad[0x10];
    s32 d14;
    s32 d18;
    s32 d1c;
    s32 d20;
};
#pragma pack(pop)
extern "C" Type_ **competition_objects;  // g_00adadfc
extern "C" u8 *person_contract_index;  // g_00ae2d0c
struct Today_ : Date {
    Today_(const Date &d) : Date(d) {}
    Date add_days_to_date(s16 n);  // fn_0054c5b0
};
struct Check_ {
    s32 is_any_friendly_competition(s32);  // fn_005c6710
};
extern "C" Check_ *friendly_manager;  // g_00ae2c74
struct Log_ {
    void add_match_incident_news(Club_ *, void *, Item_ *);  // fn_007570b0
};
extern "C" Log_ *media_manager;  // g_00b6b7c8
void add_club_disliked_person(s32, Club_ *, s32);  // fn_00547940
struct T {
    void add_ban(s32, News *);  // fn_00556940
    s32 check_player_suspended(Club_ *, s32, s32, s32);  // fn_0055d270
    void unused_();
};
extern "C" T *discipline_manager;  // g_00ae28f0

void ban_player_for_incident(Club_ *person, void *club, Item_ *offence)  // fn_007daf50
{
    News news;
    if (person && person->p39 && person->p39->d57 && club && offence && offence->id >= 0 && !friendly_manager->is_any_friendly_competition(offence->d14)
        && person->id < person_count && competition_objects[offence->id] && (person_contract_index[person->id * 79 + 11] & 0x40)) {
        news.count = 1;
        news.f2 = -1;
        news.f1 = 0;
        news.date.copy_date(((Today_ *)&game_date)->add_days_to_date(14));
        news.b1 = 0;
        news.reason = 5;
        news.amount = 1;
        news.kind = competition_objects[offence->id]->kind;
        news.fd = -1;
        news.fe = -1;
        news.ff = -1;
        if (discipline_manager->check_player_suspended(person, offence->d14, 1, 0)) {
            news.b0 = 1;
        } else {
            news.b0 = 0;
        }
        news.b1 = 0;
        media_manager->add_match_incident_news(person, club, offence);
        discipline_manager->add_ban(person->id, &news);
        add_club_disliked_person(offence->d1c == (s32)club ? offence->d20 : offence->d1c, person, 1);
    }
}

// fn_007db100 exact
NationRuleBook *NationRuleBook::construct_argentina_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_argentina_rules_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 3;
    self->field_6 = 0x0a;
    u32 first = ARGENTINA;
    self->nation_id = first;
    u32 second = SOUTH_AMERICA;
    self->continent_id = second;
    self->domestic_book_id = 3;
    self->second_book_id = 0xff;
    self->continental_book_id = 2;
    self->field_22 = 0;
    return self;
}

// fn_007db150 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"

extern "C" Date game_date;
struct Row { u8 rest[110]; };
extern "C" Row *persons;
struct T {
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    void record_argentina_cards(u8 *, MatchFixture *);  // fn_007db150
};
extern "C" T *discipline_manager;

void T::record_argentina_cards(u8 *card, MatchFixture *match)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(((PlayerCardTally *)card)->person_id, 1);
        if (card[0x2d] == 1) {
            count = 1;
            reason = 2;
            amount = count;
        }
        if (card[0x2c] > 0) {
            p[4] += card[0x2c];
            if (p[4] % 5 == 0) {
                count++;
                reason = 1;
                amount = 5;
            }
        }
        if (count) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.copy_date(game_date);
            news.reason = reason;
            news.b1 = 0;
            news.amount = amount;
            news.kind = 3;
            news.fd = -1;
            news.fe = -1;
            news.ff = -1;
            news.b2 = !card[0x48];
            discipline_manager->add_ban(((PlayerCardTally *)card)->person_id, &news);
            discipline_manager->send_ban_news(&persons[((PlayerCardTally *)card)->person_id], &news, (s32)match);
        }
    }
}

// fn_007db2a0 exact
void NationRuleBook::get_argentina_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_argentina_source, 159);
        return;
    }
    get_nation_adjective(&nations[ARGENTINA], out, size, form);
}

// fn_007db360 exact
NationRuleBook *NationRuleBook::construct_asia_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_asia_rules_text_1;
    self->scope_kind = 2;
    self->rule_book_id = 0x29;
    self->field_6 = 0x0a;
    self->nation_id = 0xffffffffu;
    self->continent_id = ASIA;
    *(s8 *)&self->domestic_book_id = -1;
    *(s8 *)&self->second_book_id = -1;
    self->continental_book_id = 0x29;
    self->field_22 = 0;
    return self;
}

// fn_007db3b0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"

extern "C" Date game_date;
struct Row { u8 rest[110]; };
extern "C" Row *persons;
struct T {
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    void record_asia_cards(u8 *, s32);  // fn_007db3b0
};
extern "C" T *discipline_manager;

void T::record_asia_cards(u8 *card, s32 match)  // fn_007db3b0
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(((PlayerCardTally *)card)->person_id, 1);
        if (card[0x2d] == 1) {
            count = 1;
            reason = 2;
            amount = count;
        }
        if (card[0x2c] > 0) {
            p[4]++;
            if (p[4] % 2 == 0) {
                count++;
                reason = 1;
                amount = 2;
            }
        }
        if (count) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.copy_date(game_date);
            news.reason = reason;
            news.amount = amount;
            news.b1 = 0;
            news.kind = -1;
            news.fd = -1;
            news.fe = 41;
            news.ff = -1;
            news.b2 = !card[0x48];
            discipline_manager->add_ban(((PlayerCardTally *)card)->person_id, &news);
            discipline_manager->send_ban_news(&persons[((PlayerCardTally *)card)->person_id], &news, match);
        }
    }
}
