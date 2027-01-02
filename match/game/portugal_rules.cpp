// portugal_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007d3be0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::update_awards_portugal_rules(Date *date)
{
    char date_bytes[8];
    s16 values[4];
    char unused[8];
    s16 unused_2 = values[1];
    s16 year = date->year;
    *(Words2 *)date_bytes = *(Words2 *)&Date(6, 5, year_of(date), -1);
    if (*(Date *)date_bytes == *date) {
        award_best_competition_players(PORTUGUESE_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 12, -1, -1, -1, -1);
        award_best_competition_players(PORTUGUESE_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(PORTUGUESE_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(PORTUGUESE_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 16));
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 20), PORTUGUESE_PREMIER_DIVISION);
        award_best_competition_players(PORTUGUESE_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 12, -1, -1, -1, -1);
        award_best_competition_players(PORTUGUESE_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(PORTUGUESE_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(PORTUGUESE_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 40));
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 44), PORTUGUESE_SECOND_DIVISION);
    }
    update_month_ratings(date);
}

// fn_007d3d60 exact
void ArgentinaRules::present_if_own_award_portugal_rules(TeamAward *award)
{
    TeamAward **own_awards;
    own_awards = (TeamAward **)this->windows;
    if (award == *own_awards || award == own_awards[6]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_007d3d80 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_object;
    A1 seh;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct PortugalTransferRulesObject : TransferRulesObject {  // fn_007d3d80
    PortugalTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void check_offer_foreigner_limit();  // fn_007d4040
    virtual void check_foreigner_limit();  // fn_007d3ef0
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_korea_rules();  // fn_0066e770
    virtual void set_match_rules();  // fn_007d43c0
    virtual void get_slot8_value();  // fn_0040a600
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_loan_period();  // fn_008e8bd0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

PortugalTransferRulesObject::PortugalTransferRulesObject(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : TransferRulesObject(value, value_2, value_3, value_4, value_5)
{
    PortugalRules *self = (PortugalRules *)this;
    self->set_transfer_windows();
}

// fn_007d3df0 exact
struct Ev { s8 a, b, c, d, e, f; void set(s8 x0, s8 x1, s8 x2, s8 x3, s8 x4, s8 x5) { a = x0; b = x1; c = x2; d = x3; e = x4; f = x5; } };

s32 PortugalRules::set_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->field_8 = 2;
    s32 windows = allocate(24);
    this->transfer_windows = windows;
    if (windows == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(portugal_rules_set_transfer_windows_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 79);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((Ev *)this->transfer_windows)[0].set(19, 0, -1, 1, 5, 1);
    ((Ev *)this->transfer_windows)[1].set(19, 0, -1, 1, 8, 0);
    ((Ev *)this->transfer_windows)[2].set(19, 1, -1, 15, 11, 1);
    Ev *last = &((Ev *)this->transfer_windows)[3];
    last->e = 0;
    last->f = 0;
    last->a = 19;
    last->b = 1;
    last->c = -1;
    last->d = 15;
    return (s32)last;
}

// fn_007d3ef0 exact
s32 ItalyRules::check_foreigner_limit(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s32 open_window_out;
    s8 i;
    s8 limit;
    s8 count;
    Person *player;
    open_window_out = 0;
    if (is_window_open(date, (u32)&open_window_out) != 0) {
        if (club->division != 0 && club->division->id == PORTUGUESE_PREMIER_DIVISION) {
            limit = 6;
        } else if (club->division != 0 && club->division->id == PORTUGUESE_SECOND_DIVISION) {
            limit = 5;
        } else {
            limit = 4;
        }
        if (person != 0 && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
            count = 1;
            i = 0;
            while (i < 50) {
                player = club->squad[i];
                if (player != 0 && player->id < person_count && is_foreign_player(player, club->nation, 1) != 0 && is_eu_person(player, 0) == 0) {
                    count++;
                    if (count > limit) {
                        if (reason != 0) {
                            *(s16 *)reason = 21;
                            return 0;
                        }
                        return 0;
                    }
                }
                i++;
            }
        }
        return can_register_signing(club, person, other_club, date, reason);
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}

// fn_007d4040 plays
s32 ItalyRules::check_offer_foreigner_limit(ContractOffer *offer, Club *club, Date *date, s32 reason)
{
    s32 open_window_address;
    s8 j;
    s32 limit;
    s8 count;
    Person *person;
    Club *old_club;
    Person *member;
    Competition *other_division;
    Club *buyer;
    s8 i;
    s32 buyer_limit;
    s8 total;
    Person *player;
    Competition *division;
    s32 item;
    LinkedList *list;
    person = &persons[(s32)offer->field_c];
    old_club = (Club *)(s32)club_of(person);
    buyer = &clubs[(s32)offer->buying_club_id];
    count = 0;
    list = (LinkedList *)offer->club_id;
    if (list != 0) {
        list->current_node = list->head_node;
        item = ((LinkedList *)offer->club_id)->next_item();
        if (item != 0) {
            do {
                if (is_foreign_player(&persons[*(s32 *)item], club->nation, 1) != 0 && is_eu_person(&persons[*(s32 *)item], 0) == 0) {
                    count++;
                }
                item = ((LinkedList *)offer->club_id)->next_item();
            } while (item != 0);
        } else {
            count = 0;
        }
    } else {
        count = 0;
    }
    if (club == buyer) {
        if (is_window_open(date, (u32)&open_window_address) != 0) {
            if (is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
                division = buyer->division;
                if (division != 0 && division->id == PORTUGUESE_PREMIER_DIVISION) {
                    buyer_limit = 6;
                } else if (division != 0 && division->id == PORTUGUESE_SECOND_DIVISION) {
                    buyer_limit = 5;
                } else {
                    buyer_limit = 4;
                }
                total = 1 - count;
                if (total > 0) {
                    i = 0;
                    while (i < 50) {
                        player = buyer->squad[i];
                        if (player != 0 && player->id < person_count) {
                            if (is_foreign_player(player, club->nation, 1) != 0 && is_eu_person(player, 0) == 0) {
                                total++;
                                if (total > (s8)buyer_limit) {
                                    if (reason != 0) {
                                        *(s16 *)reason = 21;
                                    }
                                    return 0;
                                }
                            }
                        }
                        i++;
                    }
                }
            }
            return can_complete_offer(offer, club, date, reason);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    if (offer->club_id != 0) {
        if (is_window_open(date, (u32)&open_window_address) != 0) {
            if (is_foreign_player(person, old_club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
                count--;
            }
            if (count > 0) {
                other_division = buyer->division;
                if (other_division != 0 && other_division->id == PORTUGUESE_PREMIER_DIVISION) {
                    limit = 6;
                } else if (other_division != 0 && other_division->id == PORTUGUESE_SECOND_DIVISION) {
                    limit = 5;
                } else {
                    limit = 4;
                }
                j = 0;
                while (j < 50) {
                    member = old_club->squad[j];
                    if (member != 0 && member->id < person_count && is_foreign_player(person, old_club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
                        count++;
                        if (count > (s8)limit) {
                            if (reason != 0) {
                                *(s16 *)reason = 21;
                            }
                            return 0;
                        }
                    }
                    j++;
                }
            }
            return can_complete_offer(offer, club, date, reason);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    return can_complete_offer(offer, club, date, reason);
    ;
    if (reason != 0) {
        *(s16 *)reason = 21;
    }
    return 0;
    ;
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
