// transfer_offer.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008e3b80 exact
void TransferManager::compose_permit_decision_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *name_table;
    Club *second_index;
    Club *first_index;
    s32 person_id = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_table = (char *)news->get_value(3);
    s32 granted = news->get_value(4);
    s32 nation_id = news->get_value(5);
    if (full_text != 0) {
        {
            char person_name[300];
            format_name_by_indexes(first_index, second_index, name_table, person_name, 300, 1, person_id);
            if (granted != 0) {
                format_text(text_buffer, compose_permit_decision_news_text_1, 100, person_name);
            } else {
                format_text(text_buffer, compose_permit_decision_news_text_2, 100, nations[nation_id].name_gender, nations[nation_id].name_gender, person_name, (s32)nations[nation_id].name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_table, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
        }
        comp_text->add_replacement(nations[nation_id].name, 2005, (s32)get_national_team(&nations[nation_id]));
        return;
    }
    {
        char short_person_name[300];
        format_name_by_indexes(first_index, second_index, name_table, short_person_name, 300, 5, person_id);
        if (granted != 0) {
            format_text(text_buffer, compose_permit_decision_news_text_3, 100, short_person_name);
        } else {
            format_text(text_buffer, compose_permit_decision_news_text_4, 100, short_person_name);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_id], first_index, second_index, name_table, 0) != 0) {
            comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
        }
    }
}

// fn_008e3db0 exact
void TransferManager::post_release_clause_news(Person *person, Competition *competition, s8 reason, BonusClause *clause)
{
    char clubs_2[80];
    Club **club_slot;
    if (person != 0 && competition != 0) {
        if (club_of(person) != 0 && player_regen->get_retirement_flags(person) != 1 && get_agreed_future_move(person, 0) == 0) {
            s8 club_count_2 = collect_clubs_for_person(person, 10, (u32)clubs_2, 20);
            if (club_count_2 != 0) {
                Message news(4031, 0);
                ((NewsObject *)&news)->set_value(0, person->id);
                ((NewsObject *)&news)->set_value(1, person->first_name->id);
                ((NewsObject *)&news)->set_value(2, person->second_name->id);
                ((NewsObject *)&news)->set_value(3, person->common_name->id);
                s32 own_club = (s32)club_of(person);
                ((NewsObject *)&news)->set_value(4, *(s32 *)own_club);
                ((NewsObject *)&news)->set_value(5, competition->id);
                ((NewsObject *)&news)->set_value(6, reason);
                ((NewsObject *)&news)->set_value(7, clause->field_21);
                if (club_count_2 > 0) {
                    club_slot = (Club **)clubs_2;
                    s32 left = club_count_2;
                    do {
                        news_manager->send_to_club((char *)&news, *club_slot);
                        club_slot++;
                        left--;
                    } while (left != 0);
                }
            }
        }
    }
}

// fn_008e3f90 exact
void TransferManager::compose_release_clause_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char fee_text[200];
    char *name_gender_2;
    Club *second_index;
    Club *first_index;
    s32 person_id = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_gender_2 = (char *)news->get_value(3);
    if (full_text != 0) {
        s32 club_id = news->get_value(4);
        s32 competition_id = news->get_value(5);
        s8 reason = news->get_value(6);
        Money money(news->get_value(7));
        format_money_amount(fee_text, 200, ((Cash *)&money)->get_converted_amount(6), 6);
        {
            char person_name[200];
            format_name_by_indexes(first_index, second_index, name_gender_2, person_name, 200, 1, person_id);
            if (reason == 3) {
                format_text(text_buffer, compose_release_clause_news_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, competitions[competition_id].name_gender, competitions[competition_id].name_gender, person_name, clubs[club_id].short_name, fee_text, competitions[competition_id].name);
            } else {
                format_text(text_buffer, compose_release_clause_news_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, competitions[competition_id].name_gender, competitions[competition_id].name_gender, person_name, clubs[club_id].short_name, fee_text, competitions[competition_id].name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_gender_2, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
        }
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        if (((s32 *)competition_objects)[competition_id] != 0) {
            comp_text->add_replacement(competitions[competition_id].name, 2000, (s32)&competitions[competition_id]);
        }
    } else {
        {
            char short_person_name[200];
            format_name_by_indexes(first_index, second_index, name_gender_2, short_person_name, 200, 5, person_id);
            format_text(text_buffer, compose_release_clause_news_text_3, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_gender_2, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
            }
        }
    }
}

// fn_008e4290 exact
void TransferManager::post_contract_offer_news(Person *person, ContractOfferDetails *offer)
{
    Club *own_club;
    Club *club;
    Message news(3020, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, offer->club_id);
    if (club_of(person) != 0) {
        club = club_of(person);
        news_manager->send_to_club((char *)&news, club);
    }
    if (club_of(person) != 0) {
        s32 person_club = (s32)club_of(person);
        if (*(s32 *)person_club != offer->club_id) {
            own_club = club_of(person);
            news_manager->send_to_club((char *)&news, own_club);
        }
    }
}

// fn_008e4460 exact
void TransferManager::compose_contract_offer_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *name_text;
    Club *second_index;
    Club *first_index;
    s32 person_id = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_text = (char *)news->get_value(3);
    s32 club_id = news->get_value(4);
    if (full_text != 0) {
        {
            char person_name[300];
            format_name_by_indexes(first_index, second_index, name_text, person_name, 300, 1, person_id);
            format_text(text_buffer, compose_contract_offer_news_text_1, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, person_name, clubs[club_id].short_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_text, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
        }
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(first_index, second_index, name_text, short_person_name, 300, 5, person_id);
            format_text(text_buffer, compose_contract_offer_news_text_2, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_text, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
            }
        }
    }
}

// fn_008e4610 exact
struct A1 {
    u8 scratch[224];
    u32 prev;
    u32 handler;
    s32 state;
};

void TransferManager::post_loan_request_news(Preferences *request, TransferOffer *offer)
{
    TransferManager *unused_this = this;
    Person *record;
    Person *node;
    Club *p;
    u32 x;
    Club *result;
    record = &persons[(u32)offer->person_id];
    Message news(0x0fc0u, 0u);
    Person *v = (Person *)record->id;
    ((NewsObject *)&news)->set_value(0u, (s32)v);
    v = (Person *)record->first_name->id;
    ((NewsObject *)&news)->set_value(1u, (s32)v);
    v = (Person *)record->second_name->id;
    ((NewsObject *)&news)->set_value(2u, (s32)v);
    v = (Person *)record->common_name->id;
    ((NewsObject *)&news)->set_value(3u, (s32)v);
    v = (Person *)request->favourite_clubs[1];
    ((NewsObject *)&news)->set_value(4u, (s32)v);
    node = (Person *)contract_manager_2->find_contract(record);
    found_contract = (PersonContract *)node;
    if (node == 0u || (*(u8 *)&node->nation_contract_expires.leap & 0x3fu) == 5u) {
        p = (Club *)0u;
    } else {
        x = (u32)node->first_name;
        p = &clubs[x];
    }
    v = (Person *)p->id;
    ((NewsObject *)&news)->set_value(5u, (s32)v);
    v = offer->offer_id;
    ((NewsObject *)&news)->set_value(6u, (s32)v);
    v = offer->news_serial;
    ((NewsObject *)&news)->set_value(7u, (s32)v);
    v = request->favourite_staff[1];
    ((NewsObject *)&news)->set_value(8u, (s32)v);
    v = request->favourite_staff[2];
    ((NewsObject *)&news)->set_value(9u, (s32)v);
    v = (Person *)(s32)(s8)offer->status;
    ((NewsObject *)&news)->set_value(0x0au, (s32)v);
    x = (u32)offer->buying_club_id;
    p = &clubs[x];
    result = news_manager->send_to_club((char *)&news, p);
    result;
}

// fn_008e47a0 plays
struct T {

};

void TransferManager::compose_loan_request_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    char *name_key;
    Club *second_index;
    Club *first_index;
    TransferOffer *offer;
    TransferOffer **transfer_offer;
    TransferManager *transfer_manager;
    s32 buyer_offset;
    Person *news_person;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    first_index = (Club *)((NewsObject *)news)->get_value(1);
    second_index = (Club *)((NewsObject *)news)->get_value(2);
    name_key = (char *)((NewsObject *)news)->get_value(3);
    s32 buyer_id = ((NewsObject *)news)->get_value(4);
    s32 seller_id = ((NewsObject *)news)->get_value(5);
    u8 state = ((NewsObject *)news)->get_value(10);
    s32 shown_state = state;
    if (state == 1) {
        s32 offer_index = ((NewsObject *)news)->get_value(6);
        news_person = (Person *)((NewsObject *)news)->get_value(7);
        transfer_manager = all_transfers;
        transfer_offer = (TransferOffer **)transfer_manager->offer_records;
        if (offer_index < transfer_manager->offer_total) {
            transfer_offer = &transfer_offer[offer_index];
        }
        offer = *transfer_offer;
        if (offer != 0 && offer->news_serial == news_person) {
            s8 status = offer->status;
            if (status != 1) {
                shown_state = (u8)status;
                news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 11, status, 0);
            }
        } else if (offer != 0 && person_id == (s32)offer->person_id && buyer_id == (s32)offer->buying_club_id) {
            shown_state = 0;
            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 10, 0, 0);
        } else {
            shown_state = 4;
            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 10, 4, 0);
        }
    }
    if (full_text != 0) {
        {
            char person_name[200];
            format_name_by_indexes(first_index, second_index, name_key, person_name, 200, 1, person_id);
            buyer_offset = buyer_id * 581;
            s32 seller_offset = seller_id * 581;
            format_text(text_buffer, compose_loan_request_news_text_1, ((Club *)((s32)clubs + seller_offset))->name_gender, ((Club *)((s32)clubs + seller_offset))->name_gender, ((Club *)(buyer_offset + (s32)clubs))->name_gender, ((Club *)(buyer_offset + (s32)clubs))->name_gender, &clubs->name[seller_offset], &clubs->name[buyer_offset], person_name);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->name[buyer_offset], 2005, buyer_offset + (s32)clubs);
            comp_text->add_replacement(&clubs->name[seller_offset], 2005, (s32)clubs + seller_offset);
            s32 person_offset = person_id * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index, second_index, name_key, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_offset + (s32)persons);
            }
        }
        if ((s8)shown_state == 3) {
            format_text(text_buffer, compose_counter_offer_news_text_7, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, &clubs->short_name[buyer_offset]);
        } else if ((s8)shown_state == 0) {
            format_text(text_buffer, compose_loan_request_news_text_2, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, &clubs->short_name[buyer_offset]);
        } else {
            text_buffer[0] = 0;
            return;
        }
        if (text_buffer[0] != 0) {
            comp_text->append_text(text_buffer);
            return;
        }
    } else {
        {
            char short_person_name[200];
            format_name_by_indexes(first_index, second_index, name_key, short_person_name, 200, 5, person_id);
            format_text(text_buffer, compose_loan_request_news_text_3, short_person_name);
            comp_text->set_text(text_buffer);
            s32 person_id_scaled = person_id * 110;
            if (matches_person_identity((Person *)(person_id_scaled + (s32)persons), first_index, second_index, name_key, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, person_id_scaled + (s32)persons);
            }
        }
    }
}

// fn_008e4ae0 plays alone
#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)

u8 TransferManager::build_refusal_reasons(s32 current_club, s32 bidding_club, u32 value, u32 value_2, s32 reason_flags, double interest, char *out_text)
{
    struct Frame {
        u8 unused[4];
        char out[250];
        char text_fe[1002];
    } frame;
    s8 reason_count;
    s8 is_domestic;
    s32 same_nation;
    Continent *continent;
    Nation *nation;
    Nation *nation_2;
    Competition *division;
    Club *clubs_2;
    Competition *division_2;
    s32 competition;
    Club *clubs_3;
    s32 left;
    s8 *pointer;
    same_nation = 0;
    is_domestic = 0;
    pointer = (s8 *)frame.out;
    for (left = 5; left != 0; left--) {
        *pointer = 0;
        pointer += 250;
    }
    clubs_3 = clubs;
    if (bidding_club > -1) {
        is_domestic = 0;
        if (current_club > -1) {
            if (clubs_3[current_club].nation == clubs_3[bidding_club].nation) {
                same_nation = 1;
            }
            is_domestic = same_nation;
        }
    }
    if ((reason_flags & 0x80000000u) != 0) {
        format_text(out_text, refusal_reasons_text_1);
        return 1;
    }
    if ((s8)(reason_flags & 8) != 0 && current_club > -1) {
        format_text(frame.out, refusal_reasons_text_2, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
        reason_count = 1;
    } else if ((s8)(reason_flags & 32) != 0 && current_club > -1) {
        format_text(frame.out, refusal_reasons_text_3, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
        reason_count = 1;
    } else if ((reason_flags & 1024) != 0 && current_club > -1) {
        format_text(frame.out, refusal_reasons_text_4, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
        reason_count = 1;
    } else if ((reason_flags & 0x1000) != 0 && current_club > -1) {
        format_text(frame.out, refusal_reasons_text_5, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
        reason_count = 1;
    } else if ((reason_flags & 0x100000) != 0 && current_club > -1) {
        format_text(frame.out, refusal_reasons_text_6, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
        reason_count = 1;
    } else {
        reason_count = 0;
        if ((s8)(reason_flags & 1) != 0 && interest >= 2.75) {
            format_text(frame.out, refusal_reasons_text_7);
            reason_count = 1;
        }
    }
    if ((reason_flags & 0x400000) != 0 && current_club > -1) {
        competition = clubs[current_club].euro_flag;
        if (competition <= -1) {
            competition = ((ClubEuropeanStatus *)club_season_states)[current_club].european_competition_id;
        }
        if (competition > -1) {
            format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_8, competitions[competition].name_gender, competitions[competition].name_gender, competitions[competition].name);
            reason_count++;
        }
    }
    if (reason_count < 2) {
        if (is_domestic == 0 && (reason_flags & 0x80000) != 0) {
            format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_9);
            reason_count++;
        } else if ((reason_flags & 0x8000) != 0) {
            if (bidding_club > -1 && current_club > -1 && (division_2 = (clubs_2 = clubs)[current_club].division) != 0 && (division = clubs_2[bidding_club].division) != 0 && division->nation == division_2->nation && division_2->reputation > division->reputation) {
                format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_10);
            } else {
                format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_11);
            }
            reason_count++;
        }
        if (reason_count < 2) {
            if (is_domestic == 0 && (reason_flags & 0x1000000) != 0 && bidding_club > -1) {
                nation_2 = clubs[bidding_club].nation;
                if (nation_2 != 0) {
                    format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_12, nation_2->name_gender, nation_2->name_gender, nation_2->name);
                    goto otherwise;
                }
            }
            if ((reason_flags & 0x2000000) != 0 && bidding_club > -1) {
                nation = clubs[bidding_club].nation;
                if (nation != 0) {
                    continent = nation->continent;
                    if (continent != 0) {
                        format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_13, continent->name_gender, continent->name_gender, (s32)continent->name);
                        goto otherwise;
                    }
                }
            }
            if (is_domestic == 0 && (reason_flags & 0x10000) != 0) {
                format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_14);
                otherwise:;
                reason_count++;
            }
            if (reason_count < 2 && (reason_flags & 0x20000000) != 0) {
                format_text((char *)((u32)frame.out + reason_count * 250), refusal_reasons_text_15);
                reason_count++;
            }
        }
    }
    switch (reason_count) {
    case 2:
        format_text(out_text, refusal_reason_format, frame.out, frame.text_fe);
        return reason_count;
    case 1:
        print_to_text(out_text, string_format, frame.out);
        break;
    }
    return reason_count;
}

// fn_008e4f20 plays
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}

u32 TransferManager::pay_training_compensation(TransferOffer *offer)
{
    Person *person;
    Person *person_2;
    Club *club;
    char *person_contract_index_2;
    Person *person_3;
    Club *clubs_2;
    s32 share;
    s32 compensation_club;
    s32 total_years = 0;
    person_2 = persons;
    person = &person_2[(s32)offer->person_id];
    person_3 = person;
    s8 age = *(s8 *)&person->age;
    s32 left = (u8)age;
    if (age >= 23) {
        Message news(4035, 0);
        s32 player_id = person_3->id;
        s32 contract_field = (s32)&((PersonContractIndex *)person_contract_index)[player_id] + 18;
        for (s32 count = 5; count != 0; count--) {
            if (*(s32 *)(contract_field - 4) != -1) {
                s32 years = (u16)*(s8 *)contract_field;
                total_years += years;
            }
            contract_field += 5;
        }
        Club *fee = (Club *)((s32)offer->fee);
        if ((s16)total_years == 0) {
            total_years = 1;
        }
        ((NewsObject *)&news)->set_value(0, player_id);
        ((NewsObject *)&news)->set_value(1, person_3->first_name->id);
        ((NewsObject *)&news)->set_value(2, person_3->second_name->id);
        ((NewsObject *)&news)->set_value(3, person_3->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person_3) != 0) {
            compensation_club = *(s32 *)club_unless_5(person_3);
        } else {
            compensation_club = -1;
        }
        ((NewsObject *)&news)->set_value(7, compensation_club);
        s32 offset = 0;
        for (left = 5; left != 0; left--) {
            person_contract_index_2 = person_contract_index;
            s32 contract_offset = person_3->id * 79 + offset;
            s32 contract_ptr = contract_offset + (s32)person_contract_index_2;
            s32 club_id = *(s32 *)(contract_offset + (s32)person_contract_index_2 + 14);
            if (club_id != -1) {
                clubs_2 = clubs;
                s8 contract_years = *(s8 *)(contract_ptr + 18);
                club = &clubs_2[club_id];
                if (contract_years < 1) {
                    share = 1;
                } else {
                    share = contract_years;
                }
                s32 amount = (s32)fee / 20 / (s16)total_years * share;
                ((Finance2 *)finance_manager->get_club_finances(&clubs_2[(s32)offer->buying_club_id]))->add_large_income(amount);
                if (amount > club->reputation * 11 - 0x2710) {
                    ((NewsObject *)&news)->set_value(5, amount);
                    ((NewsObject *)&news)->set_value(6, club->id);
                    news_manager->send_to_club((char *)&news, club);
                }
            }
            offset += 5;
        }
    }
    return left;
}

// fn_008e51d0 exact
char *TransferManager::compose_training_compensation_news(NewsObject *a1, s32 a2, CompText *a3)
{
    char name_text[400];
    char money_text[52];
    char *identity_match;
    char *name_gender;
    Club *second_index;
    Club *first_index;
    s32 person_index = a1->get_value(0);
    first_index = (Club *)a1->get_value(1);
    second_index = (Club *)a1->get_value(2);
    name_gender = (char *)a1->get_value(3);
    s32 club_index = a1->get_value(4);
    s32 v14 = a1->get_value(5);
    s32 club_index_3 = a1->get_value(6);
    s32 club_index_2 = a1->get_value(7);
    if (a2 == 0) {
        format_name_by_indexes(first_index, second_index, name_gender, name_text, 400, 5, person_index);
        format_text(text_buffer, compose_training_compensation_news_text_1, clubs[club_index_3].short_name_gender, clubs[club_index_3].short_name_gender, 100, clubs[club_index_3].short_name, name_text);
        a3->set_text(text_buffer);
        a3->add_replacement(clubs[club_index_3].short_name, 2005, (s32)&clubs[club_index_3]);
        identity_match = (char *)matches_person_identity(&persons[person_index], first_index, second_index, name_gender, 0);
        if (identity_match != 0) {
            identity_match = a3->add_replacement(name_text, 2007, (s32)&persons[person_index]);
        }
    } else {
        Money o_frame(v14);
        format_money_amount(money_text, 50, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        format_name_by_indexes(first_index, second_index, name_gender, name_text, 400, 1, person_index);
        s32 club_offset = club_index * 581;
        s32 club_index_scaled = club_index_2 * 581;
        format_text(text_buffer, compose_training_compensation_news_text_2, clubs[club_index_3].short_name_gender, clubs[club_index_3].short_name_gender, 100, ((Club *)((s32)clubs + club_index_scaled))->short_name_gender, ((Club *)((s32)clubs + club_index_scaled))->short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index_3].short_name, money_text, name_text, &clubs->short_name[club_index_scaled], clubs[club_index].short_name);
        a3->set_text(text_buffer);
        a3->add_replacement(clubs[club_index_3].short_name, 2005, (s32)&clubs[club_index_3]);
        a3->add_replacement(&clubs->short_name[club_index_scaled], 2005, club_index_scaled + (s32)clubs);
        a3->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
        identity_match = (char *)matches_person_identity(&persons[person_index], first_index, second_index, name_gender, 0);
        if (identity_match != 0) {
            identity_match = a3->add_replacement(name_text, 2007, (s32)&persons[person_index]);
        }
    }
    return identity_match;
}

// fn_008e54d0 exact
s32 compare_value_then_nation_transfer_offer(s32 left, s32 right)
{
    s32 difference = *(s32 *)(left + 9) - *(s32 *)(right + 9);
    if (difference == 0) {
        s32 left_nation = *(s32 *)(left + 1);
        s32 right_nation = *(s32 *)(right + 1);
        return left_nation - right_nation;
    }
    return difference;
}

// fn_008e54f0 exact
s32 compare_person_club_entries(s32 first, s32 second)
{
    s32 first_key = *(s32 *)(first + 24);
    s32 second_key = *(s32 *)(second + 24);
    if (first_key > second_key) {
        return -1;
    }
    if (first_key < second_key) {
        return 1;
    }
    s8 first_type = *(s8 *)(first + 28);
    s8 second_type = *(s8 *)(second + 28);
    if (first_type == second_type) {
        return 0;
    }
    if (first_type == 2) {
        return 1;
    }
    return second_type != 2 ? 0 : -1;
}

// fn_008e5540 exact
struct D8 { s32 a, b; };
struct T {
    s32 is_date_after(D8);  // fn_00456740
    s32 is_date_before(D8);  // fn_00456770
};

u32 compare_entries_by_date(s32 first, s32 second)
{
    if (((T *)(*(s32 *)first + 29))->is_date_before(*(D8 *)(*(s32 *)second + 29)) != 0) {
        return -1;
    }
    return ((T *)(*(s32 *)first + 29))->is_date_after(*(D8 *)(*(s32 *)second + 29)) != 0;
}

// fn_008e5590 exact
s32 compare_rule_dates(s32 first, s32 second)
{
    s8 *second_date;
    s8 *first_date;
    first_date = (s8 *)*(s32 *)first;
    second_date = (s8 *)*(s32 *)second;
    s8 first_month = first_date[4];
    s8 second_month = second_date[4];
    if (first_month != second_month) {
        return first_month - second_month;
    }
    return first_date[3] - second_date[3];
}

// fn_008e55c0 exact
s32 compare_ids_empty_last(s32 first, s32 second)
{
    if (*(s32 *)first == -1 && *(s32 *)second == -1) {
        return 0;
    }
    if (*(s32 *)first == -1) {
        return 1;
    }
    if (*(s32 *)second == -1) {
        return *(s32 *)first | *(s32 *)second;
    }
    return *(s32 *)first - *(s32 *)second;
}

// fn_008e55f0 exact
struct T {
    u32 is_date_after(u32, u32);  // fn_00456740
    u32 is_date_before(u32, u32);  // fn_00456770
};

s32 compare_dated_person_entries(u8 *first, PlayerCompetitionTally *second)
{
    Person *first_record;
    Person *second_record;
    s32 difference = (s32)*(s8 *)(first + 25) - (s32)*(s8 *)((u8 *)second + 25);
    if (difference != 0) {
        return difference;
    }
    if (((T *)first)->is_date_before((u32)second->player_id, (u32)second->person_id) != 0) {
        return -1;
    }
    if (((T *)first)->is_date_after((u32)second->player_id, (u32)second->person_id) != 0) {
        return 1;
    }
    first_record = &persons[*(u32 *)(first + 8)];
    second_record = &persons[(u32)second->club_id];
    return compare_people_by_name((u32 *)&first_record, (u32 *)&second_record);
}

// fn_008e5680 exact
TransferOffer *TransferOffer::clear_offer()
{
    u32 *self = (u32 *)this;
    ((Date *)((u32)self + 0x12u))->init_default_date_2();
    *self = 0;
    self[1] = 0;
    return (TransferOffer *)self;
}

// fn_008e56a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct TransferOfferObject { u8 gap_0[0x12]; Date m_12; TransferOfferObject(u32, u32, u32, u32, u32); };  // fn_008e56a0
#pragma pack(pop)

TransferOfferObject::TransferOfferObject(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    TransferOffer *self = (TransferOffer *)this;
    self->set_up_offer((Person *)a, (Club *)b, (ShortlistSlot *)c, d, e, 0);
}

// fn_008e5710 plays
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct TransferOfferBase { u8 gap_0[0x12]; Blank m_12; ~TransferOfferBase(); };  // fn_008e5710
#pragma pack(pop)
void before() {}

TransferOfferBase::~TransferOfferBase()
{
    s32 *self = (s32 *)this;
    u8 frame[4];
    CompScreens *exchange_list;
    s32 list = *self;
    if (list != 0) {
        if (*(s16 *)list == 1) {
            if (list != 0) {
                ((CompScreens *)list)->delete_all_items();
                delete_object(list);
            }
        } else {
            ((LinkedList *)list)->remove_matching_item((char *)(self + 8));
        }
    }
    exchange_list = (CompScreens *)self[1];
    if (exchange_list != 0) {
        exchange_list->delete_all_items();
        delete_object((s32)exchange_list);
    }
}

// fn_008e5790 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

void TransferOffer::load(char *file, char *offer_table)
{
    s32 *self = (s32 *)this;
    u8 frame__a[7];
    s32 frame__2;
    s16 frame__0;
    s32 value;
    LinkedList *exchange_list;
    if (read_buffered((char *)self, 65, 1, (ZipArchive *)file) != 1) {
        value = 0;
        REPORT_ERROR(transfer_offer_source, 105);
        return;
    }
    if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)file) != 1) {
        value = 0;
        REPORT_ERROR(transfer_offer_source, 112);
        return;
    }
    value = 0;
    if (frame__0 != 0) {
        if (offer_table == 0) {
            REPORT_ERROR(transfer_offer_source, 122);
            return;
        }
        *self = 0;
        LinkedList *list = (LinkedList *)new ListObject();
        for (s16 i = 0; i < frame__0; i++) {
            if (read_buffered((char *)&frame__2, 4, 1, (ZipArchive *)file) != 1) {
                REPORT_ERROR(transfer_offer_source, 141);
                return;
            }
            s32 offer_index = frame__2;
            if (offer_index < self[8]) {
                s32 record = ((s32 *)offer_table)[offer_index];
                if (record == 0) {
                    REPORT_ERROR(transfer_offer_source, 153);
                } else {
                    *self = *(s32 *)record;
                }
            }
            list->append_item((u32)&frame__2, 4);
        }
        if (*self == 0) {
            *self = (s32)list;
        } else {
            list->clear_list();
            if (list != 0) {
                ((CompScreens *)list)->delete_all_items();
                delete_object((s32)list);
            }
        }
    }
    if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)file) != 1) {
        REPORT_ERROR(transfer_offer_source, 190);
        return;
    }
    if (frame__0 != 0) {
        exchange_list = (LinkedList *)new ListObject();
        self[1] = (s32)exchange_list;
        for (s16 j = 0; j < frame__0; j++) {
            if (read_buffered((char *)&frame__a, 7, 1, (ZipArchive *)file) != 1) {
                REPORT_ERROR(transfer_offer_source, 208);
                return;
            }
            ((LinkedList *)self[1])->append_item((u32)&frame__a, 7);
        }
        return;
    }
    self[1] = 0;
}

// fn_008e5b30 exact
void TransferOffer::save(char *file)
{
    s16 count;
    char unused[256];
    char unused_2[256];
    s32 value;
    char *exchange_item;
    LinkedList *exchange_list;
    LinkedList *exchange_list_2;
    char *item;
    LinkedList *linked_list;
    LinkedList *list;
    if (write_buffered((char *)this, 65, 1, (BufferedFile *)file) != 1) {
        value = 0;
        REPORT_ERROR(transfer_offer_source, 238);
        return;
    }
    list = this->linked_offers;
    value = 0;
    if (list != 0) {
        count = (u16)list->item_count;
    } else {
        count = 0;
    }
    if (write_buffered((char *)&count, 2, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(transfer_offer_source, 258);
        return;
    }
    linked_list = this->linked_offers;
    if (linked_list != 0) {
        linked_list->current_node = linked_list->head_node;
        while ((item = (char *)this->linked_offers->next_item()) != 0) {
            if (write_buffered(item, 4, 1, (BufferedFile *)file) != 1) {
                REPORT_ERROR(transfer_offer_source, 272);
                return;
            }
        }
    }
    exchange_list_2 = this->exchange_list;
    if (exchange_list_2 != 0) {
        count = exchange_list_2->item_count;
    } else {
        count = 0;
    }
    if (write_buffered((char *)&count, 2, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(transfer_offer_source, 293);
        return;
    }
    exchange_list = this->exchange_list;
    if (exchange_list != 0) {
        exchange_list->current_node = exchange_list->head_node;
        while ((exchange_item = (char *)this->exchange_list->next_item()) != 0) {
            if (write_buffered(exchange_item, 7, 1, (BufferedFile *)file) != 1) {
                REPORT_ERROR(transfer_offer_source, 307);
                return;
            }
        }
    }
}

// fn_008e5d60 plays
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s8 get_wealth_rating();  // fn_005986b0
    s32 has_active_release_clause();  // fn_00867b50
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
struct BlankContractObject { u8 body[0x50]; BlankContractObject(); };  // fn_0085e410
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

u32 TransferOffer::set_up_offer(Person *person, Club *club, ShortlistSlot *terms, s32 unused_value, s8 is_loan, s32 out_message)
{
    struct Frame {
        u8 unused[2];
        s16 window_refusal_code;
        u8 unused_2[8];
        s32 part_c;
        s32 valuation_output;
        u8 unused_3[524];
    } frame;
    TransferOffer *self = this;
    char frame__36[10];
    char frame__0[40];
    s32 asking_price_floor;
    s32 home_reputation;
    s32 reputation_4;
    s32 uncapped_add_on_percent;
    s32 capped_add_on_percent;
    s32 fee_percent;
    s32 clause_appearance_count_13;
    s32 result;
    s32 random_appearance_percent;
    s32 clause_appearance_count_3;
    s32 home_reputation_2;
    s32 young_appearance_percent;
    s32 clause_appearance_count_4;
    u8 text[7];
    s32 middle_appearance_percent;
    s32 clause_appearance_count_5;
    s32 late_appearance_percent;
    s32 clause_appearance_count_6;
    Club *club_9;
    double values[1];
    u8 text_2[14];
    s32 result_2;
    s8 completion_timing_2;
    s8 completion_timing_3;
    s8 timing_bits;
    s32 allowed;
    char *text_3;
    s32 own_club;
    s32 refused;
    StaffContracts *contract;
    Date *expiry_date;
    Person *person_2;
    char *text_4;
    Club *club_2;
    Club *club_3;
    Club *player_value;
    Club *player_worth;
    s32 asking_price;
    Club *contract_fee_cap;
    Club *club_4;
    double number;
    s32 total_value;
    float number_2;
    s32 terms_amount;
    s32 terms_amount_address;
    s32 unused_value_3;
    double appearance_fee_2;
    float number_4;
    s32 clause_appearance_count_7;
    s32 clause_appearance_count_8;
    s32 clause_added_copy;
    s32 clause_added;
    Club *club_5;
    s8 final_lower_percentage;
    s8 final_first_roll;
    s16 final_second_percentage;
    s8 result_3;
    double clause_appearance_count_2;
    double number_6;
    s32 national_job_nation;
    s16 reputation;
    s8 final_terms_bits;
    s8 young_second_roll;
    s8 young_first_roll;
    TransferOffer2 *best_player_offer;
    s32 seller_flag_357_set;
    s32 asking_price_gap;
    s8 clause_appearance_count_9;
    s32 result_4;
    s8 middle_second_roll;
    s8 middle_first_roll;
    s32 asking_price_2;
    s32 middle_gap_weighted_fee;
    s32 appearance_fee_3;
    s32 asking_price_3;
    s8 clause_appearance_count_10;
    s32 result_5;
    double number_7;
    double number_8;
    s32 asking_price_4;
    s32 young_gap_weighted_fee;
    s32 appearance_fee_4;
    s32 asking_price_5;
    s8 clause_appearance_count_11;
    s32 result_6;
    s32 national_job_nation_2;
    s16 reputation_2;
    s8 wanted_terms_bits;
    Club *club_6;
    s32 limit;
    s32 result_7;
    s8 lower_percentage_roll;
    s8 first_percentage_roll;
    s16 second_percentage_roll;
    s8 clause_appearance_count_12;
    s32 result_8;
    s32 national_job_nation_3;
    s16 reputation_3;
    Nation *nation;
    double number_9;
    double unused_value_2;
    Club *club_7;
    Club *price_floor_copy;
    double number_11;
    u32 wealth_rating;
    double number_12;
    u32 wealth_rating_2;
    s32 nation_2;
    s32 england_nation;
    Club *capped_value;
    Club *player_value_2;
    s32 price_less_fixed_sum;
    s32 third_of_price;
    Player *player;
    s8 terms_kind;
    char *text_5;
    char *text_6;
    s32 can_afford_to_approach_2;
    s8 contract_type_2;
    s32 contract_nation_status;
    Club *transfer_funds;
    s32 exchange_list_2;
    s32 item;
    TransferOffer *old_offer;
    LinkedList *linked_list;
    Person *person_3;
    Club *club_8;
    LinkedList *linked_list_2;
    s32 person_club;
    s32 old_second_extra_address;
    s32 old_first_extra_address;
    Date *date;
    s8 completion_timing_4;
    s64 masked_offer_flags;
    s32 job_2;
    s32 person_club_2;
    seller_flag_357_set = 0;
    asking_price_floor = -1;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 340);
    } else {
        if (person->player != 0 && terms != 0 && (u8)(terms->squad_status_flags & 30) < 8 && person->player->current_reputation > random_below(3000) + 4000) {
            if (club_of(person) != 0) {
                person_club_2 = (s32)club_of(person);
                if (*(s32 *)(person_club_2 + 87) == (s32)club->division && random_below(20) == 0) {
                    self->is_public = 1;
                } else {
                    self->is_public = 0;
                }
            } else {
                self->is_public = 0;
            }
        } else {
            self->is_public = 0;
        }
        self->linked_offers = 0;
        self->exchange_list = 0;
        self->buying_club_id = (Club *)club->id;
        self->person_id = (Club *)person->id;
        contract = contract_manager_2->find_contract(person);
        self->is_free_signing = is_loan;
        if (terms != 0) {
            job_2 = terms->job_kind;
        } else {
            job_2 = 11;
        }
        self->job = job_2;
        self->slot_index = -1;
        self->news_serial = (Person *)-1;
        completion_timing_4 = self->completion_timing & 240;
        masked_offer_flags = *(s64 *)&self->release_clause_status & 0xfffffff0i64;
        self->loan_flag = 0;
        *(s64 *)&self->release_clause_status = masked_offer_flags;
        self->clause_appearance_count = 10;
        self->clause_goal_fee = 0;
        self->clause_goal_count = 10;
        self->sell_on_percentage = 0;
        self->instalments = 0;
        self->status = 0;
        self->amended_by_manager = 0;
        self->refusal_count = 0;
        self->completion_timing = completion_timing_4;
        self->fee = 0;
        clause_added = 0;
        clause_added_copy = 0;
        if (out_message != 0) {
            *(s32 *)out_message = 0;
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            old_offer = all_transfers->find_offer_from_club(person, club, 1);
            if (old_offer != 0 && old_offer->loan_flag == 0 && self->is_free_signing == 0) {
                self->linked_offers = old_offer->linked_offers;
                self->exchange_list = old_offer->exchange_list;
                self->buying_club_id = old_offer->buying_club_id;
                self->person_id = old_offer->person_id;
                self->amended_by_manager = old_offer->amended_by_manager;
                date = (Date *)((s32)old_offer + 18);
                self->job = old_offer->job;
                ((ClubRecords2 *)((s32)self + 18))->copy_date(date);
                self->schedule_period = old_offer->schedule_period;
                self->fee = old_offer->fee;
                self->loan_flag = old_offer->loan_flag;
                self->offer_id = old_offer->offer_id;
                self->news_serial = old_offer->news_serial;
                self->slot_index = old_offer->slot_index;
                self->status = old_offer->status;
                self->is_public = old_offer->is_public;
                self->refusal_count = old_offer->refusal_count;
                self->is_free_signing = old_offer->is_free_signing;
                ((SBits0_4 *)&self->completion_timing)->field = ((SBits0_4 *)&old_offer->completion_timing)->field;
                old_first_extra_address = (s32)&old_offer->appearance_fee;
                ((Bits32_0_4 *)&self->release_clause_status)->field = ((Bits32_0_4 *)&old_offer->release_clause_status)->field;
                self->appearance_fee = *(s32 *)old_first_extra_address;
                old_second_extra_address = (s32)&old_offer->clause_goal_fee;
                self->clause_appearance_count = *(s8 *)(old_first_extra_address + 4);
                self->clause_goal_fee = *(s32 *)old_second_extra_address;
                self->clause_goal_count = *(s8 *)(old_second_extra_address + 4);
                self->sell_on_percentage = old_offer->sell_on_percentage;
                self->instalments = old_offer->instalments;
                if (person->player != 0 && terms != 0 && (u8)(terms->squad_status_flags & 30) < 8 && person->player->current_reputation > random_below(3000) + 4000) {
                    if (club_of(person) != 0) {
                        person_club = (s32)club_of(person);
                        if (*(s32 *)(person_club + 87) == (s32)club->division && random_below(3) == 0) {
                            self->is_public = 1;
                        } else {
                            self->is_public = 0;
                        }
                    } else {
                        self->is_public = 0;
                    }
                } else {
                    self->is_public = 0;
                }
                self->slot_index = -1;
                self->news_serial = (Person *)-1;
                self->amended_by_manager = 0;
                self->status = 0;
                self->refusal_count = 0;
                ((Bits32_0_4 *)&self->release_clause_status)->field = 0;
                ((Bits0_4 *)&self->completion_timing)->field = 0;
                self->is_free_signing = 0;
                self->linked_offers = 0;
                if (self->exchange_list != 0) {
                    List list;
                    linked_list_2 = (LinkedList *)new ListObject();
                    self->exchange_list = linked_list_2;
                    old_offer->exchange_list->current_node = old_offer->exchange_list->head_node;
                    item = old_offer->exchange_list->next_item();
                    if (item != 0) {
                        do {
                            person_3 = &persons[*(s32 *)item];
                            club_8 = club_of(person_3);
                            if (club_8 == club && contract_manager_2->find_second_contract(person_3) == 0) {
                                if (club_is_5(person_3) == 0 && person_3->club_job == 11) {
                                    if (all_transfers->find_offers_for_player(person_3, 0, 0) != 0 || all_transfers->find_club_exchange_offers(person_3, (LinkedList *)&list) != 0) {
                                        if (*(s16 *)&list == 1) {
                                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                            if (person->id != *(s32 *)(all_transfers->get_offer_slot((Person *)*(s32 *)((LinkedList *)&list)->next_item())->id + 12)) {
                                                goto go_on_3;
                                            }
                                        } else {
                                            goto go_on_3;
                                        }
                                    }
                                    *(s32 *)&frame__0 = *(s32 *)item;
                                    *(s16 *)((u8 *)&frame__0 + 4) = *(s16 *)(item + 4);
                                    linked_list = self->exchange_list;
                                    *(s8 *)((u8 *)&frame__0 + 6) = *(s8 *)(item + 6);
                                    *(s8 *)((u8 *)&frame__0 + 4) = 0;
                                    linked_list->append_item((u32)&frame__0, 7);
                                }
                            }
                            go_on_3:;
                            item = old_offer->exchange_list->next_item();
                        } while (item != 0);
                    }
                    exchange_list_2 = (s32)self->exchange_list;
                    if (((LinkedList *)exchange_list_2)->item_count == 0) {
                        if (exchange_list_2 != 0) {
                            ((CompScreens *)exchange_list_2)->delete_all_items();
                            delete_object(exchange_list_2);
                        }
                        self->exchange_list = 0;
                    }
                }
            } else {
                self->fee = (Club *)person->value;
                transfer_funds = (Club *)((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0);
                if ((s32)self->fee > (s32)transfer_funds) {
                    self->fee = transfer_funds;
                }
            }
        } else {
            can_afford_to_approach_2 = all_transfers->player_search->can_afford_to_approach(terms, contract, club, (u32)&frame.part_c);
            if (can_afford_to_approach_2 != 0) {
                contract_nation_status = all_transfers->get_contract_nation_status(person);
                if (contract_nation_status != 0) {
                    contract_nation_status = 1;
                }
            } else {
                contract_nation_status = 1;
            }
            if (terms != 0 && contract_nation_status != 0) {
                if (contract != 0 && terms->job_kind == 11) {
                    contract_type_2 = ((Bits0_6 *)&contract->contract_type)->field;
                    if (contract_type_2 != 1 && contract_type_2 != 3 && contract_type_2 != 5 && can_afford_to_approach_2 == 0) {
                        goto go_on_5;
                    }
                }
                if (out_message != 0) {
                    text_6 = (char *)new BlankContractObject();
                    *(s32 *)out_message = (s32)text_6;
                    if (contract_manager_2->offer_new_contract(person, club, (StaffContracts *)text_6, -1, 1.0, 2) == 0) {
                        text_5 = (char *)*(s32 *)out_message;
                        if (text_5 != 0) {
                            delete_object((s32)text_5);
                        }
                    } else {
                        self->is_free_signing = 1;
                        goto go_on_14;
                    }
                }
                result_2 = 0;
                return result_2;
            }
            go_on_5:;
            club_2 = club_of(person);
            if (terms != 0) {
                terms_kind = terms->job_kind;
                if (terms_kind == 11) {
                    player = person->player;
                    if (player != 0) {
                        if (terms_kind == terms_kind && player != 0) {
                            if (club_2 != 0 && is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                                asking_price = contract_manager_2->get_asking_price(club_2, club, person);
                                asking_price_gap = 0;
                                if (has_first_contract_flag(person, 0) != 0) {
                                    price_less_fixed_sum = asking_price - 0x16e360;
                                    third_of_price = asking_price / 3;
                                    if (third_of_price > price_less_fixed_sum) {
                                        asking_price_floor = third_of_price;
                                        asking_price_gap = 0;
                                    } else {
                                        asking_price_floor = price_less_fixed_sum;
                                        asking_price_gap = 0;
                                    }
                                }
                                goto go_on_6;
                            }
                            asking_price = (s32)contract_manager_2->calculate_asking_price(club_2, club, person, 0, 1, 1);
                            asking_price_gap = asking_price - (s32)contract_manager_2->calculate_asking_price(club_2, club, person, 0, 1, 0);
                            goto go_on_6;
                        }
                    } else {
                        result_2 = 0;
                        return result_2;
                    }
                }
            }
            asking_price = 0;
            asking_price_gap = 0;
            go_on_6:;
            if (contract != 0 && ((T *)contract)->has_active_release_clause() != 0) {
                contract_fee_cap = contract->release_fee;
                if (asking_price > (s32)contract_fee_cap) {
                    ((Bits32_0_4 *)&self->release_clause_status)->field = 1;
                    asking_price = (s32)contract_fee_cap;
                }
            }
            if (terms != 0 && terms->job_kind == 11) {
                player_value = (Club *)all_transfers->player_search->calculate_transfer_offer(club, person, terms, (u32)&frame.valuation_output, -1, 1);
            } else {
                player_value = 0;
            }
            if (terms != 0 && terms->job_kind == 11) {
                if (club_2 != 0) {
                    seller_flag_357_set = 0;
                    if (finance_manager->get_club_finances(club_2) != 0) {
                        seller_flag_357_set = 0;
                        if (*(s8 *)((u32)finance_manager->get_club_finances(club_2) + 357) == 1) {
                            if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                                if ((s32)player_value < ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club_2, 0, -1, 0)) {
                                    player_value_2 = player_value;
                                } else {
                                    player_value_2 = (Club *)contract_manager_2->calculate_player_value(person, club_2, 0, -1, 0);
                                }
                                if (asking_price < (s32)player_value_2) {
                                    seller_flag_357_set = 1;
                                    player_value = (Club *)asking_price;
                                } else if ((s32)player_value >= ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club_2, 0, -1, 0)) {
                                    player_value = (Club *)contract_manager_2->calculate_player_value(person, club_2, 0, -1, 0);
                                    seller_flag_357_set = 1;
                                } else {
                                    seller_flag_357_set = 1;
                                }
                            } else {
                                player_worth = (Club *)person->value;
                                capped_value = player_value;
                                if ((s32)player_value >= (s32)player_worth) {
                                    capped_value = player_worth;
                                }
                                if (asking_price < (s32)capped_value) {
                                    seller_flag_357_set = 1;
                                    player_value = (Club *)asking_price;
                                } else if ((s32)player_value >= (s32)player_worth) {
                                    player_value = player_worth;
                                    seller_flag_357_set = 1;
                                } else {
                                    seller_flag_357_set = 1;
                                }
                            }
                        }
                    }
                }
            } else {
                seller_flag_357_set = 0;
            }
            self->fee = (Club *)asking_price;
            if (club_2 != 0 && (s32)self->fee > random_below(0xf4240)) {
                england_nation = ENGLAND;
                *(s32 *)((u8 *)&frame__0 + 16) = 0;
                *(s32 *)((u8 *)&frame__0 + 20) = 0x40000000;
                nation_2 = club->nation->id;
                if (nation_2 == england_nation || nation_2 == SCOTLAND) {
                    *(s32 *)((u8 *)&frame__0 + 16) = 0;
                    *(s32 *)((u8 *)&frame__0 + 20) = 0x3fe80000;
                }
                wealth_rating_2 = ((T *)finance_manager->get_club_finances(club))->get_wealth_rating() + 2;
                switch ((s32)wealth_rating_2) {
                case 4:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 0.1;
                    break;
                case 3:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 0.4;
                    break;
                case 2:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 0.8;
                    break;
                case 1:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 1.5;
                    break;
                case 0:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 2.5;
                    break;
                default:
                    goto go_on_8;
                }
                *(double *)((u8 *)&frame__0 + 16) = number_12;
                go_on_8:;
                wealth_rating = ((T *)finance_manager->get_club_finances(club_2))->get_wealth_rating() + 2;
                switch ((s32)wealth_rating) {
                case 4:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 2.5;
                    break;
                case 3:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 1.5;
                    break;
                case 2:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 0.8;
                    break;
                case 1:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 0.4;
                    break;
                case 0:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 0.1;
                    break;
                default:
                    number_11 = *(double *)((u8 *)&frame__0 + 16);
                    break;
                }
                if (number_11 > 3.0) {
                    self->instalments = 24;
                    player_value = (Club *)(s32)((double)(s32)player_value * 1.6666666666666667);
                    self->fee = (Club *)(s32)((double)(s32)self->fee * 1.6666666666666667);
                    unused_value = (s32)((double)unused_value * 1.6666666666666667);
                } else if (number_11 > 2.4) {
                    self->instalments = 18;
                    player_value = (Club *)(s32)((double)(s32)player_value * 1.4285714285714286);
                    self->fee = (Club *)(s32)((double)(s32)self->fee * 1.4285714285714286);
                    unused_value = (s32)((double)unused_value * 1.4285714285714286);
                } else if (number_11 > 1.6) {
                    self->instalments = 12;
                    player_value = (Club *)(s32)((double)(s32)player_value * 1.25);
                    self->fee = (Club *)(s32)((double)(s32)self->fee * 1.25);
                    unused_value = (s32)((double)unused_value * 1.25);
                } else if (number_11 > 1.0) {
                    self->instalments = 6;
                    player_value = (Club *)(s32)((double)(s32)player_value * 1.1111111111111112);
                    self->fee = (Club *)(s32)((double)(s32)self->fee * 1.1111111111111112);
                    unused_value = (s32)((double)unused_value * 1.1111111111111112);
                }
            }
            club_3 = player_value;
            unused_value_3 = unused_value;
            if (unused_value > -1) {
                club_7 = self->fee;
                clause_added_copy = 0;
                club_3 = player_value;
                unused_value_3 = unused_value;
                if (unused_value < (s32)club_7) {
                    price_floor_copy = (Club *)asking_price_floor;
                    if ((s32)price_floor_copy > -1) {
                        if ((s32)price_floor_copy < (s32)club_7) {
                            club_7 = price_floor_copy;
                        }
                        self->fee = club_7;
                        self->instalments = 0;
                        clause_added_copy = 0;
                        club_3 = player_value;
                        unused_value_3 = unused_value;
                        if ((s32)club_7 > unused_value) {
                            self->fee = (Club *)unused_value;
                            clause_added_copy = 0;
                            club_3 = player_value;
                            unused_value_3 = unused_value;
                        }
                    } else {
                        unused_value_2 = (double)unused_value;
                        self->fee = (Club *)unused_value;
                        values[0] = (double)asking_price;
                        if (unused_value_2 * 1.4 >= values[0]) {
                            number_9 = unused_value_2 * 1.2;
                            if (number_9 >= values[0] || asking_price_gap == 0) {
                                if (unused_value >= 0x186a0) {
                                    clause_added_copy = 0;
                                    club_3 = player_value;
                                    unused_value_3 = unused_value;
                                    if (number_9 < values[0]) {
                                        clause_added_copy = 0;
                                        club_3 = player_value;
                                        unused_value_3 = unused_value;
                                        if (terms != 0) {
                                            clause_added_copy = 0;
                                            club_3 = player_value;
                                            unused_value_3 = unused_value;
                                            if (terms->job_kind == 11) {
                                                nation = person->nation;
                                                clause_added_copy = 0;
                                                club_3 = player_value;
                                                unused_value_3 = unused_value;
                                                if (nation != 0) {
                                                    reputation_3 = nation->reputation;
                                                    if (reputation_3 > 0x1388) {
                                                        clause_added = 0;
                                                        if ((u8)person->international_caps < 5) {
                                                            home_reputation = person->player->home_reputation;
                                                            reputation_4 = reputation_3;
                                                            if ((double)home_reputation * 0.7692307692307692 <= (double)reputation_4) {
                                                                national_job_nation_3 = (s32)person->national_job_nation;
                                                                clause_added = 0;
                                                                if (national_job_nation_3 != 0) {
                                                                    clause_added = 0;
                                                                    if (is_youth_national_team((Club *)national_job_nation_3) == 0) {
                                                                        goto go_on_9;
                                                                    }
                                                                } else {
                                                                    goto go_on_9;
                                                                }
                                                            }
                                                            clause_added = 0;
                                                            if (*(s8 *)&person->age < random_below(4) + 25) {
                                                                clause_added = 1;
                                                                if (person->international_caps == 0 && random_below(5) == 0) {
                                                                    uncapped_add_on_percent = random_below(6) + 5;
                                                                    self->clause_goal_fee = (s32)(((double)uncapped_add_on_percent * (double)(s32)self->fee) * 0.01);
                                                                    self->clause_goal_count = 1;
                                                                } else {
                                                                    capped_add_on_percent = random_below(11) + 5;
                                                                    self->clause_goal_fee = (s32)(((double)capped_add_on_percent * (double)(s32)self->fee) * 0.01);
                                                                    self->clause_goal_count = 10;
                                                                    clause_added = 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    go_on_9:;
                                                    if (self->clause_goal_fee < random_below((s32)self->fee / 8) && (s8)(terms->squad_status_flags & 30) == 10 && random_below(2) != 0) {
                                                        clause_added = 1;
                                                        self->clause_appearance_count = (random_below(5) + 1) * 10;
                                                        result_8 = random_below(11);
                                                        clause_appearance_count_12 = self->clause_appearance_count;
                                                        fee_percent = result_8 + 5;
                                                        clause_appearance_count_13 = clause_appearance_count_12;
                                                        self->appearance_fee = (s32)(((double)fee_percent * (double)(s32)self->fee) / (100.0 - (double)clause_appearance_count_13 * 0.6666666666666666));
                                                    }
                                                    club_3 = player_value;
                                                    unused_value_3 = unused_value;
                                                    if (self->appearance_fee + self->clause_goal_fee < random_below((s32)self->fee / 8)) {
                                                        if ((s8)(terms->squad_status_flags & 30) != 10) {
                                                            club_3 = player_value;
                                                            unused_value_3 = unused_value;
                                                            if (*(s8 *)&person->age >= -random_below(20) + 28) {
                                                                goto go_on_10;
                                                            }
                                                        }
                                                        clause_added = 1;
                                                        first_percentage_roll = (random_below(5) + 1) * 5;
                                                        second_percentage_roll = (s8)(random_below(5) + 1) * 5;
                                                        lower_percentage_roll = second_percentage_roll;
                                                        if (first_percentage_roll < (s8)second_percentage_roll) {
                                                            lower_percentage_roll = first_percentage_roll;
                                                        }
                                                        self->sell_on_percentage = lower_percentage_roll;
                                                        unused_value_3 = unused_value;
                                                        club_3 = player_value;
                                                    }
                                                    go_on_10:;
                                                    clause_added_copy = clause_added;
                                                    if (self->clause_goal_fee == 0) {
                                                        clause_added_copy = clause_added;
                                                        if (self->appearance_fee == 0) {
                                                            clause_added_copy = clause_added;
                                                            if (self->sell_on_percentage == 0) {
                                                                result_7 = random_below((s32)((double)terms->required_rating * 0.67));
                                                                limit = terms->upgrade_need;
                                                                result = result_7;
                                                                if (random_below(limit) > result) {
                                                                    clause_added = 1;
                                                                    self->clause_appearance_count = (random_below(5) + 1) * 10;
                                                                    random_appearance_percent = random_below(11) + 5;
                                                                    club_6 = self->fee;
                                                                    clause_appearance_count_3 = self->clause_appearance_count;
                                                                    self->appearance_fee = (s32)(((double)random_appearance_percent * (double)(s32)club_6) / (100.0 - (double)clause_appearance_count_3 * 0.6666666666666666));
                                                                }
                                                                club_3 = player_value;
                                                                clause_added_copy = clause_added;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    goto go_on_12;
                                }
                                clause_added_copy = 0;
                                club_3 = player_value;
                                unused_value_3 = unused_value;
                                goto go_on_12;
                            }
                        }
                        if (terms != 0 && terms->job_kind == 11) {
                            wanted_terms_bits = terms->squad_status_flags & 30;
                            if (wanted_terms_bits != 10 && (wanted_terms_bits != 8 || *(s8 *)&person->age >= 28) && asking_price_gap == 0) {
                                result_2 = 0;
                                return result_2;
                            }
                            clause_added = 1;
                            reputation_2 = person->nation->reputation;
                            if (reputation_2 > 0x1388 && person->international_caps == 0) {
                                home_reputation_2 = person->player->home_reputation;
                                *(s32 *)text = reputation_2;
                                if ((double)home_reputation_2 * 0.7692307692307692 <= (double)*(s32 *)text) {
                                    national_job_nation_2 = (s32)person->national_job_nation;
                                    if (national_job_nation_2 == 0 || is_youth_national_team((Club *)national_job_nation_2) == 0) {
                                        self->clause_appearance_count = (random_below(5) + 1) * 10;
                                        result_6 = random_below(11);
                                        clause_appearance_count_11 = self->clause_appearance_count;
                                        young_appearance_percent = result_6 + 10;
                                        clause_appearance_count_4 = clause_appearance_count_11;
                                        self->appearance_fee = (s32)(((double)young_appearance_percent * (double)(s32)self->fee) / (100.0 - (double)clause_appearance_count_4 * 0.6666666666666666));
                                        young_first_roll = random_below(6) * 5;
                                        young_second_roll = random_below(6) * 5;
                                        if ((double)asking_price_gap > values[0] * 0.75) {
                                            if (young_first_roll > young_second_roll) {
                                                young_second_roll = young_first_roll;
                                            }
                                            self->sell_on_percentage = young_second_roll;
                                            asking_price_5 = asking_price;
                                            if (asking_price <= 0x2710) {
                                                asking_price_5 = 0x2710;
                                            }
                                            young_gap_weighted_fee = self->appearance_fee * asking_price_gap;
                                            appearance_fee_4 = self->clause_appearance_count * 0x7530 + asking_price;
                                            if (appearance_fee_4 < young_gap_weighted_fee / asking_price_5) {
                                                self->appearance_fee = appearance_fee_4;
                                                unused_value_3 = unused_value;
                                                club_3 = player_value;
                                                clause_added_copy = clause_added;
                                                goto go_on_12;
                                            }
                                            asking_price_4 = asking_price;
                                            if (asking_price <= 0x2710) {
                                                asking_price_4 = 0x2710;
                                            }
                                            self->appearance_fee = young_gap_weighted_fee / asking_price_4;
                                            unused_value_3 = unused_value;
                                            club_3 = player_value;
                                            clause_added_copy = clause_added;
                                            goto go_on_12;
                                        }
                                        if (young_first_roll < young_second_roll) {
                                            young_second_roll = young_first_roll;
                                            self->sell_on_percentage = young_second_roll;
                                            unused_value_3 = unused_value;
                                            club_3 = player_value;
                                            clause_added_copy = clause_added;
                                            goto go_on_12;
                                        }
                                        self->sell_on_percentage = young_second_roll;
                                        unused_value_3 = unused_value;
                                        club_3 = player_value;
                                        clause_added_copy = clause_added;
                                        goto go_on_12;
                                    }
                                }
                                number_7 = (double)(s32)self->fee * 0.75;
                                number_8 = (double)asking_price_gap;
                                *(double *)text_2 = number_8;
                                *(double *)text = number_8 * 0.85;
                                if (number_7 <= *(double *)text) {
                                    number_7 = *(double *)text;
                                }
                                self->clause_goal_fee = (s32)number_7;
                                self->clause_goal_count = 10;
                                self->clause_appearance_count = (random_below(3) + 3) * 10;
                                result_5 = random_below(11);
                                clause_appearance_count_10 = self->clause_appearance_count;
                                middle_appearance_percent = result_5 + 5;
                                clause_appearance_count_5 = clause_appearance_count_10;
                                self->appearance_fee = (s32)(((double)middle_appearance_percent * (double)(s32)self->fee) / (100.0 - (double)clause_appearance_count_5 * 0.6666666666666666));
                                middle_first_roll = random_below(6) * 5;
                                middle_second_roll = random_below(6) * 5;
                                if (values[0] * 0.75 < *(double *)text_2) {
                                    if (middle_first_roll > middle_second_roll) {
                                        middle_second_roll = middle_first_roll;
                                    }
                                    self->sell_on_percentage = middle_second_roll;
                                    asking_price_3 = asking_price;
                                    if (asking_price <= 0x2710) {
                                        asking_price_3 = 0x2710;
                                    }
                                    middle_gap_weighted_fee = self->appearance_fee * asking_price_gap;
                                    appearance_fee_3 = self->clause_appearance_count * 0x7530 + asking_price;
                                    if (appearance_fee_3 < middle_gap_weighted_fee / asking_price_3) {
                                        self->appearance_fee = appearance_fee_3;
                                        unused_value_3 = unused_value;
                                        club_3 = player_value;
                                        clause_added_copy = clause_added;
                                    } else {
                                        asking_price_2 = asking_price;
                                        if (asking_price <= 0x2710) {
                                            asking_price_2 = 0x2710;
                                        }
                                        self->appearance_fee = middle_gap_weighted_fee / asking_price_2;
                                        unused_value_3 = unused_value;
                                        club_3 = player_value;
                                        clause_added_copy = clause_added;
                                    }
                                } else {
                                    if (middle_first_roll < middle_second_roll) {
                                        middle_second_roll = middle_first_roll;
                                    }
                                    self->sell_on_percentage = middle_second_roll;
                                    unused_value_3 = unused_value;
                                    club_3 = player_value;
                                    clause_added_copy = clause_added;
                                }
                            } else {
                                self->clause_appearance_count = (random_below(3) + 3) * 10;
                                result_4 = random_below(11);
                                clause_appearance_count_9 = self->clause_appearance_count;
                                late_appearance_percent = result_4 + 5;
                                clause_appearance_count_6 = clause_appearance_count_9;
                                self->appearance_fee = (s32)(((double)late_appearance_percent * (double)(s32)self->fee) / (100.0 - (double)clause_appearance_count_6 * 0.6666666666666666));
                                young_first_roll = (random_below(5) + 1) * 5;
                                young_second_roll = (random_below(5) + 1) * 5;
                                if ((double)asking_price_gap > values[0] * 0.75) {
                                    if (young_first_roll <= young_second_roll) {
                                        self->sell_on_percentage = young_second_roll;
                                        unused_value_3 = unused_value;
                                        club_3 = player_value;
                                        clause_added_copy = clause_added;
                                    } else {
                                        young_second_roll = young_first_roll;
                                        self->sell_on_percentage = young_second_roll;
                                        unused_value_3 = unused_value;
                                        club_3 = player_value;
                                        clause_added_copy = clause_added;
                                    }
                                } else if (young_first_roll < young_second_roll) {
                                    young_second_roll = young_first_roll;
                                    self->sell_on_percentage = young_second_roll;
                                    unused_value_3 = unused_value;
                                    club_3 = player_value;
                                    clause_added_copy = clause_added;
                                } else {
                                    self->sell_on_percentage = young_second_roll;
                                    unused_value_3 = unused_value;
                                    club_3 = player_value;
                                    clause_added_copy = clause_added;
                                }
                            }
                        } else {
                            result_2 = 0;
                            return result_2;
                        }
                    }
                }
            }
            go_on_12:;
            best_player_offer = all_transfers->find_best_player_offer(person, club);
            if (best_player_offer != 0 && best_player_offer->status == 2 && seller_flag_357_set == 0) {
                total_value = best_player_offer->get_total_value(0, 0, 0, 1);
            } else {
                total_value = -1;
            }
            club_5 = self->fee;
            club_9 = club_5;
            if ((s32)club_3 <= (s32)club_5 && (double)(s32)player_value >= (double)(s32)club_9 * 0.8) {
                if ((double)(s32)club_9 < (double)total_value * 1.2) {
                    if (out_message != 0) {
                        text_4 = (char *)*(s32 *)out_message;
                        if (text_4 != 0) {
                            delete_object((s32)text_4);
                        }
                        *(s32 *)out_message = 0;
                    }
                    result_2 = 0;
                    return result_2;
                }
            } else {
                *(double *)text_2 = (double)(s32)player_value;
                number = (double)(s32)club_9;
                if (number * 0.75 >= *(double *)text_2 && clause_added_copy == 0 && terms != 0 && terms->job_kind == 11) {
                    if (number * 0.4 <= *(double *)text_2) {
                        final_terms_bits = terms->squad_status_flags & 30;
                        if (!(final_terms_bits != 10 && (final_terms_bits != 8 || *(s8 *)&person->age >= 28))) {
                            reputation = person->nation->reputation;
                            if (reputation > 0x1388 && person->international_caps == 0) {
                                if ((double)person->player->home_reputation * 0.7692307692307692 <= (double)reputation) {
                                    national_job_nation = (s32)person->national_job_nation;
                                    if (national_job_nation == 0 || is_youth_national_team((Club *)national_job_nation) == 0) {
                                        self->clause_appearance_count = (random_below(5) + 1) * 10;
                                        number_6 = (double)(random_below(11) + 10) * (double)(s32)self->fee;
                                        clause_appearance_count_2 = (double)self->clause_appearance_count;
                                        goto go_on_13;
                                    }
                                }
                                self->clause_goal_fee = (s32)((double)(s32)self->fee * 0.75);
                                self->clause_goal_count = 10;
                                self->clause_appearance_count = (random_below(5) + 3) * 10;
                                number_6 = (double)(random_below(11) + 5) * (double)(s32)self->fee;
                                clause_appearance_count_2 = (double)self->clause_appearance_count;
                                go_on_13:;
                                self->appearance_fee = (s32)(number_6 / (100.0 - clause_appearance_count_2 * 0.6666666666666666));
                                final_first_roll = random_below(6) * 5;
                                result_3 = random_below(6);
                            } else {
                                self->clause_appearance_count = (random_below(3) + 3) * 10;
                                self->appearance_fee = (s32)(((double)(random_below(11) + 5) * (double)(s32)self->fee) / (100.0 - (double)self->clause_appearance_count * 0.6666666666666666));
                                final_first_roll = (random_below(5) + 1) * 5;
                                result_3 = random_below(5) + 1;
                            }
                            final_second_percentage = result_3 * 5;
                            final_lower_percentage = final_second_percentage;
                            if (final_first_roll < (s8)final_second_percentage) {
                                final_lower_percentage = final_first_roll;
                            }
                            self->sell_on_percentage = final_lower_percentage;
                            result_2 = 0;
                            return result_2;
                        }
                    }
                    if (out_message != 0) {
                        text_4 = (char *)*(s32 *)out_message;
                        if (text_4 != 0) {
                            delete_object((s32)text_4);
                        }
                        *(s32 *)out_message = 0;
                    }
                    result_2 = 0;
                    return result_2;
                }
                if ((s32)club_3 < (s32)club_5) {
                    if ((s32)club_5 < unused_value_3 && terms != 0) {
                        terms_amount_address = (s32)&terms->required_rating;
                        terms_amount = *(s32 *)terms_amount_address;
                        if (*(s32 *)terms_amount_address != 0 && clause_added_copy == 0 && terms->job_kind == 11) {
                            number_2 = (double)terms->upgrade_need / (double)terms_amount;
                            if (number_2 < 0.05) {
                                number_2 = 0.05000000074505806;
                            }
                            if (number_2 > 0.75) {
                                number_2 = 0.75;
                            }
                            if (random_below(2) != 0) {
                                clause_appearance_count_8 = (s8)(s32)((10.0 / number_2) * 0.10000000149011612) * 10;
                                if (clause_appearance_count_8 < 20) {
                                    clause_appearance_count_8 = 20;
                                } else if (clause_appearance_count_8 > 100) {
                                    clause_appearance_count_8 = 100;
                                }
                                self->clause_appearance_count = clause_appearance_count_8;
                                clause_appearance_count_7 = (s8)clause_appearance_count_8 / 10 * 10;
                                if (clause_appearance_count_7 < 10) {
                                    clause_appearance_count_7 = 10;
                                } else if (clause_appearance_count_7 > 50) {
                                    clause_appearance_count_7 = 50;
                                }
                                self->clause_appearance_count = clause_appearance_count_7;
                                appearance_fee_2 = (double)(unused_value_3 - (s32)self->fee) * number_2;
                                number_4 = (double)((s8)clause_appearance_count_7 * 0x7530);
                                if (appearance_fee_2 >= number_4) {
                                    appearance_fee_2 = number_4;
                                }
                                self->appearance_fee = (s32)appearance_fee_2;
                            } else {
                                club_3 = (Club *)((s32)club_3 + (s32)(((double)(unused_value_3 - (s32)self->fee) * number_2) * 0.5));
                            }
                            if ((s32)club_3 > asking_price) {
                                club_3 = (Club *)asking_price;
                            }
                        }
                    }
                    self->fee = club_3;
                } else {
                    *(double *)text_2 = (double)total_value * 1.2;
                    if (number < *(double *)text_2) {
                        club_4 = (Club *)(s32)*(double *)text_2;
                        self->fee = club_4;
                        if ((s32)club_4 > (s32)club_3) {
                            if (out_message != 0) {
                                text_4 = (char *)*(s32 *)out_message;
                                if (text_4 != 0) {
                                    delete_object((s32)text_4);
                                }
                                *(s32 *)out_message = 0;
                            }
                            result_2 = 0;
                            return result_2;
                        }
                    }
                }
            }
            if (((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0) < (s32)self->fee) {
                result_2 = 0;
                return result_2;
            }
            if (contract != 0 && ((T *)contract)->has_active_release_clause() != 0) {
                if ((double)(s32)self->fee * 1.05 > (double)(s32)contract->release_fee) {
                    self->appearance_fee = 0;
                    self->clause_goal_fee = 0;
                    self->sell_on_percentage = 0;
                    self->fee = contract->release_fee;
                }
            } else if (terms == 0 || terms->job_kind == 11) {
                self->add_offer_clauses(person, club_2, club);
            }
        }
        go_on_14:;
        if (unused_value != -1) {
            if (unused_value < 0x1388 && person->value > 0) {
                unused_value = 0x1388;
                if ((s32)self->fee > unused_value) {
                    if (out_message != 0) {
                        text_4 = (char *)*(s32 *)out_message;
                        if (text_4 != 0) {
                            delete_object((s32)text_4);
                        }
                        *(s32 *)out_message = 0;
                    }
                    result_2 = 0;
                    return result_2;
                }
            } else if (!(unused_value <= -1)) {
                if ((s32)self->fee > unused_value) {
                    if (out_message != 0) {
                        text_4 = (char *)*(s32 *)out_message;
                        if (text_4 != 0) {
                            delete_object((s32)text_4);
                        }
                        *(s32 *)out_message = 0;
                    }
                    result_2 = 0;
                    return result_2;
                }
            }
        }
        person_2 = game_date_second_word;
        *(s32 *)((u8 *)&frame__36 + 2) = *(s32 *)&game_date;
        *(s32 *)((u8 *)&frame__36 + 6) = (s32)person_2;
        if (out_message != 0 && *(s32 *)out_message != 0 && is_player_job(person->club_job) != 0 && contract != 0) {
            expiry_date = (Date *)&contract->expiry_date;
            ((Bits0_4 *)&self->completion_timing)->field = 3;
            ((ClubRecords2 *)((u8 *)&frame__36 + 2))->copy_date(expiry_date);
            refused = ((Person *)contract)->is_contract_protected(club, 0, 0);
            if (refused == 0) {
                self->fee = (Club *)all_transfers->get_compensation_amount(person, club, refused);
                ((Bits0_4 *)&self->completion_timing)->field = 5;
            }
        }
        own_club = (s32)club_unless_5(person);
        allowed = all_transfers->is_transfer_window_open(club, (Date *)((u8 *)&frame__36 + 2), person, own_club, 1, (u32)&frame.window_refusal_code);
        if (allowed == 0 && frame.window_refusal_code != 9) {
            if (out_message != 0) {
                text_3 = (char *)*(s32 *)out_message;
                if (text_3 != 0) {
                    delete_object((s32)text_3);
                }
                *(s32 *)out_message = 0;
            }
            result_2 = 0;
            return result_2;
        }
        if ((out_message == 0 || *(s32 *)out_message == 0) && is_player_job(person->club_job) != 0 && allowed != 0) {
            completion_timing_2 = self->completion_timing & 240;
            self->completion_timing = completion_timing_2;
        } else if (is_player_job(person->club_job) != 0) {
            completion_timing_3 = self->completion_timing;
            timing_bits = completion_timing_3 & 15;
            if (timing_bits == 0) {
                completion_timing_2 = completion_timing_3 & 241 | 1;
                self->completion_timing = completion_timing_2;
            } else if (timing_bits == 3) {
                completion_timing_2 = completion_timing_3 & 244 | 4;
                self->completion_timing = completion_timing_2;
            }
        }
        if (club_unless_5(person) == 0) {
            self->is_free_signing = 1;
        }
        if (self->is_free_signing != 0 && ((Bits0_4 *)&self->completion_timing)->field != 5) {
            self->fee = (Club *)all_transfers->get_compensation_amount(person, club, 1);
        }
        result_2 = 1;
        return result_2;
    }
    result_2 = 0;
    return result_2;
}

// fn_008e7810 plays
void TransferOffer::set_up_loan_offer(Person *person, Club *club)
{
    char unused[512];
    TransferOffer *self = this;
    Club *club_2;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 1157);
    } else {
        self->is_public = 0;
        self->linked_offers = 0;
        self->job = 11;
        self->exchange_list = 0;
        self->buying_club_id = (Club *)club->id;
        club_2 = (Club *)person->id;
        self->fee = 0;
        self->clause_appearance_count = 10;
        self->clause_goal_count = 10;
        self->appearance_fee = 0;
        self->slot_index = -1;
        self->news_serial = (Person *)-1;
        self->clause_goal_fee = 0;
        s8 timing_bits = self->completion_timing & 240;
        self->sell_on_percentage = 0;
        self->instalments = 0;
        self->status = 0;
        self->amended_by_manager = 0;
        self->refusal_count = 0;
        self->is_free_signing = 0;
        self->person_id = club_2;
        self->loan_flag = 1;
        self->completion_timing = timing_bits;
        return;
    }
}

// fn_008e78f0 exact
void TransferOffer::set_up_fee_offer(Person *person, Club *club, Club *fee)
{
    TransferOffer *self = this;
    char unused[256];
    char unused_2[256];
    s8 timing_value;
    s32 person_club;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 1201);
    } else {
        if (club_of(person) != 0 && *(s32 *)((person_club = (s32)club_of(person)) + 87) == (s32)club->division && random_below(20) == 0 && person->player->current_reputation > 0x1b58) {
            self->is_public = 1;
        } else {
            self->is_public = 0;
        }
        self->linked_offers = 0;
        self->exchange_list = 0;
        self->buying_club_id = (Club *)club->id;
        self->person_id = (Club *)person->id;
        self->clause_appearance_count = 10;
        self->clause_goal_count = 10;
        self->job = 11;
        self->slot_index = -1;
        self->news_serial = (Person *)-1;
        timing_value = self->completion_timing;
        self->fee = fee;
        self->loan_flag = 0;
        self->appearance_fee = 0;
        self->clause_goal_fee = 0;
        self->sell_on_percentage = 0;
        self->instalments = 0;
        self->status = 0;
        self->amended_by_manager = 0;
        self->refusal_count = 0;
        self->is_free_signing = 0;
        self->completion_timing = timing_value & 240;
        return;
    }
}

// fn_008e7a70 exact
s32 TransferOffer2::get_total_value(s32 base_only, s32 skip_exchange, s32 use_valuation, s32 add_percentage)
{
    Person *person;
    LinkedList *exchange;
    s32 total = this->fee;
    person = &persons[this->person_id];
    if (base_only == 0) {
        s32 first_extra = this->first_extra_fee;
        if (first_extra > 0) {
            total += first_extra;
        }
        s32 second_extra = this->second_extra_fee;
        if (second_extra > 0) {
            total += second_extra;
        }
        s8 percentage = this->percentage;
        if (percentage > 0 && add_percentage != 0) {
            total += person->value * percentage / 100;
        }
    }
    exchange = this->exchange_list;
    if (exchange != 0) {
        if (skip_exchange == 0) {
            exchange->current_node = exchange->head_node;
            s32 item = this->exchange_list->next_item();
            if (item != 0) {
                do {
                    if (use_valuation != 0) {
                        total += contract_manager_2->calculate_player_value(person, 0, 0, -1, 0);
                    } else {
                        total += persons[*(s32 *)item].value;
                    }
                    item = this->exchange_list->next_item();
                } while (item != 0);
            }
        }
    }
    return total;
}

// fn_008e7b50 plays alone
#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" double fabs(double);
#pragma optimize("p", on)
namespace here {
    s32 estimate_player_ability(s32, s32, s32, s32, s32);  // fn_006e86d0
}

s32 TransferOffer::get_perceived_value(s32 ignore_clauses, s32 skip_exchange, s32 use_valuation, s32 use_balance, s32 count_sell_on)
{
    Club *offer_value;
    Person *person;
    LinkedList *exchange_list;
    s8 instalments;
    Club *own_club;
    Club *club;
    s16 current_ability_estimate = 0;
    s16 potential_ability_estimate = 0;
    person = &persons[(s32)this->person_id];
    own_club = club_unless_5(person);
    s8 age = *(s8 *)&person->age;
    offer_value = this->fee;
    if (this->job == 11) {
        club = person->club;
        current_ability_estimate = 0;
        potential_ability_estimate = 0;
        if (club != 0) {
            s32 estimated_ability = here::estimate_player_ability((s32)club->manager, (s32)person, (s32)club, 2, person->player->current_reputation);
            current_ability_estimate = estimated_ability;
            potential_ability_estimate = here::estimate_player_ability((s32)person->club->manager, (s32)person, (s32)person->club, 1, estimated_ability * 50);
        }
    }
    double money_weight = 1.0;
    double clause_weight = 1.0;
    if (own_club != 0) {
        money_weight = 1.0;
        clause_weight = 1.0;
        if (use_balance != 0) {
            money_weight = 1.0;
            clause_weight = 1.0;
            if (this->instalments > 0) {
                u32 finance_state = ((T *)finance_manager->get_club_finances(own_club))->get_wealth_rating() + 2;
                money_weight = 1.0;
                clause_weight = 1.0;
                switch ((s32)finance_state) {
                case 0:
                    money_weight = 0.10000000149011612;
                    clause_weight = 0.5;
                    break;
                case 1:
                    money_weight = 0.30000001192092896;
                    clause_weight = 0.75;
                    break;
                case 2:
                    instalments = this->instalments;
                    if (instalments >= 7) {
                        if (instalments < 13) {
                            money_weight = 0.699999988079071;
                            clause_weight = 1.0;
                        } else {
                            money_weight = 0.4000000059604645;
                            clause_weight = 1.0;
                        }
                    } else {
                        money_weight = 0.8999999761581421;
                        clause_weight = 1.0;
                    }
                    break;
                case 3:
                    money_weight = 1.0;
                    clause_weight = 1.0;
                    if (this->instalments > 12) {
                        money_weight = 0.8999999761581421;
                        clause_weight = 1.0;
                    }
                    break;
                default:
                    break;
                }
            }
        }
    }
    if (ignore_clauses == 0 && person->player != 0) {
        s32 appearance_fee = this->appearance_fee;
        if (appearance_fee > 0) {
            offer_value = (Club *)((s32)offer_value + (s32)((1.0 - (double)this->clause_appearance_count * 0.005) * (double)appearance_fee * clause_weight));
        }
        s32 first_cap_fee = this->clause_goal_fee;
        if (first_cap_fee > 0 && person->international_caps == 0 && age < 28) {
            s32 reputation = person->nation->reputation;
            s32 potential_reputation = potential_ability_estimate * 65;
            if (potential_reputation > reputation) {
                double chance = (1.0 - fabs((double)(age - 24)) * 0.06666666666666667) * ((1.0 - (double)this->clause_goal_count * 0.005) * ((double)(potential_reputation - reputation) * 0.0013333333333333333 + 0.3));
                if (chance > 0.75) {
                    chance = 0.75;
                }
                offer_value = (Club *)((s32)offer_value + (s32)((double)first_cap_fee * chance * clause_weight));
            }
        }
        s8 sell_on_percentage = this->sell_on_percentage;
        if (sell_on_percentage > 0 && count_sell_on != 0 && (double)potential_ability_estimate * 0.8 > (double)current_ability_estimate) {
            offer_value = (Club *)((s32)offer_value + (s32)((double)(person->value * sell_on_percentage) * ((double)(potential_ability_estimate - current_ability_estimate) * 0.030303030303030304) * clause_weight * 0.01));
        }
    }
    exchange_list = this->exchange_list;
    if (exchange_list != 0 && skip_exchange == 0) {
        exchange_list->current_node = exchange_list->head_node;
        s32 item = this->exchange_list->next_item();
        if (item != 0) {
            do {
                if (use_valuation != 0) {
                    offer_value = (Club *)((s32)offer_value + contract_manager_2->calculate_player_value(&persons[*(s32 *)item], 0, 0, -1, 0));
                } else {
                    offer_value = (Club *)((s32)offer_value + persons[*(s32 *)item].value);
                }
                item = this->exchange_list->next_item();
            } while (item != 0);
        }
    }
    return (s32)((double)(s32)offer_value * money_weight);
}

// fn_008e7ef0 exact
u32 TransferOffer2::get_add_on_fees()
{
    s32 first_extra = this->first_extra_fee;
    s32 total = 0;
    if (first_extra > 0) {
        total = first_extra;
    }
    s32 second_extra = this->second_extra_fee;
    if (second_extra > 0) {
        return total + second_extra;
    }
    return total;
}

// fn_008e7f10 exact alone
#include "match.h"

struct T {
    u32 next_item();  // fn_0068d1b0
    u8 get_club_status(u32);  // fn_008e7f10
};

u8 T::get_club_status(u32 key)
{
    u32 self = (u32)this;
    if (key == *(u32 *)(self + 0xcu)) {
        if (*(u8 *)(self + 0x2cu) == 3) {
            *(u8 *)(self + 0x10u) = 4;
        }
        return *(u8 *)(self + 0x10u);
    }
    u32 list = *(u32 *)(self + 4u);
    if (list) {
        u32 head_node = *(u32 *)(list + 2u);
        *(u32 *)(list + 0xau) = head_node;
        do {
            list = *(u32 *)(self + 4u);
            u32 item = ((T *)list)->next_item();
            if (!item) {
                return 4;
            }
            if (*(u32 *)item == key) {
                return *(u8 *)(item + 4u);
            }
        } while (1);
    }
    return 4;
}

// fn_008e7f70 plays alone
#include "game.h"
struct T {
    s32 do_offer_terms_match(Money);  // fn_008e7f70
};
void before() {}

s32 T::do_offer_terms_match(Money other_offer)  // fn_008e7f70
{
    Block204 *self = (Block204 *)this;
    s32 result;
    s32 other_item;
    Block243 *other;
    s32 own_item;
    LinkedList *other_exchange_list;
    LinkedList *own_exchange_list;
    s8 own_instalments;
    s8 other_instalments;
    s8 own_percentage;
    s8 other_percentage;
    s8 second_extra_differs;
    s8 own_second_extra_detail;
    s8 other_second_extra_detail;
    s64 own_second_extra_converted;
    s8 first_extra_differs;
    s8 own_first_extra_detail;
    s8 other_first_extra_detail;
    s64 own_first_extra_converted;
    s8 fee_differs;
    s64 own_fee_converted;
    other = (Block243 *)*(s32 *)&other_offer;
    {
        Money other_fee(other->field_1b);
        *(s32 *)&other_offer = self->field_1b;
        own_fee_converted = ((Cash *)&other_offer)->get_converted_amount(4);
        if (((Cash *)&other_fee)->get_converted_amount(4) == own_fee_converted) {
            fee_differs = 0;
        } else {
            fee_differs = 1;
        }
    }
    if (fee_differs == 0) {
        Money other_first_extra(other->field_35);
        *(s32 *)&other_offer = self->field_35;
        own_first_extra_converted = ((Cash *)&other_offer)->get_converted_amount(4);
        if (((Cash *)&other_first_extra)->get_converted_amount(4) == own_first_extra_converted) {
            other_first_extra_detail = other->field_39;
            own_first_extra_detail = self->field_39;
            first_extra_differs = other_first_extra_detail != own_first_extra_detail;
        } else {
            first_extra_differs = 1;
        }
        if (first_extra_differs == 0 || other->field_35 <= 0 && self->field_35 <= 0) {
            Money other_second_extra(other->field_3a);
            *(s32 *)&other_offer = self->field_3a;
            own_second_extra_converted = ((Cash *)&other_offer)->get_converted_amount(4);
            if (((Cash *)&other_second_extra)->get_converted_amount(4) == own_second_extra_converted) {
                other_second_extra_detail = other->field_3e;
                own_second_extra_detail = self->field_3e;
                second_extra_differs = other_second_extra_detail != own_second_extra_detail;
            } else {
                second_extra_differs = 1;
            }
            if (second_extra_differs == 0 || other->field_3a <= 0 && self->field_3a <= 0) {
                other_percentage = other->field_3f;
                own_percentage = self->field_3f;
                if (other_percentage == own_percentage || other_percentage <= 0 && own_percentage <= 0) {
                    other_instalments = other->field_40;
                    own_instalments = self->field_40;
                    if ((other_instalments == own_instalments || other_instalments <= 0 && own_instalments <= 0) && (s8)((other->field_30 ^ self->field_30) & 15) == 0) {
                        other_exchange_list = other->field_4;
                        if (other_exchange_list == 0 && self->exchange_list == 0) {
                            result = 1;
                            return result;
                        }
                        if (other_exchange_list != 0) {
                            own_exchange_list = self->exchange_list;
                            if (own_exchange_list != 0 && other_exchange_list->item_count == own_exchange_list->item_count) {
                                other_exchange_list->current_node = other_exchange_list->head_node;
                                other_item = other->field_4->next_item();
                                if (other_item != 0) {
                                    do {
                                        self->exchange_list->current_node = self->exchange_list->head_node;
                                        own_item = self->exchange_list->next_item();
                                        if (own_item == 0) {
                                            result = 0;
                                            return result;
                                        }
                                        while (1) {
                                            if (*(s32 *)other_item != *(s32 *)own_item) {
                                                own_item = self->exchange_list->next_item();
                                                if (own_item == 0) {
                                                    result = 0;
                                                    return result;
                                                }
                                            } else {
                                                break;
                                            }
                                        }
                                        other_item = other->field_4->next_item();
                                    } while (other_item != 0);
                                }
                                result = 1;
                                return result;
                            }
                        }
                    }
                }
            }
        }
    }
    ;
    result = 0;
    return result;
}

// fn_008e81a0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 transfer_offer_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 all_transfers[];
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    s32 find_contract(s32);  // fn_004cf5a0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    void delete_all_items();  // fn_0068d040
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    u32 remove_exchange_person(Person *);  // fn_008e81a0
};

u32 T::remove_exchange_person(Person *person)
{
    TransferOffer *self = (TransferOffer *)((s32)this);
    u8 file_type[256];
    u8 file_name[256];
    s32 club;
    LinkedList *list = (LinkedList *)((s32)self->exchange_list);
    if (list == 0) {
        split_path((u32)transfer_offer_source, 0, 0, (u32)file_name, (u32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 1655);
        s32 result = show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return result;
    }
    *(s32 *)((s32)list + 10) = (s32)list->head_node;
    s32 item = ((T *)(s32)self->exchange_list)->next_item();
    if (item != 0) {
        do {
            if (*(s32 *)item == person->id) {
                ((T *)(s32)self->exchange_list)->remove_matching_item(item);
            }
            item = ((T *)(s32)self->exchange_list)->next_item();
        } while (item != 0);
    }
    s32 remaining = (s32)self->exchange_list;
    if (((LinkedList *)remaining)->item_count == 0) {
        if (remaining != 0) {
            ((T *)remaining)->delete_all_items();
            delete_object(remaining);
        }
        *(s32 *)((s32)self + 4) = 0;
    }
    StaffContracts *contract = (StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract((s32)person));
    *(s32 *)&found_contract = (s32)contract;
    if (contract != 0) {
        club = *(s32 *)&clubs + (s32)contract->club_index * 581;
    } else {
        club = 0;
    }
    *(s32 *)((s32)self + 27) += ((T *)*(s32 *)&contract_manager_2)->calculate_player_value((s32)person, club, 0, -1, 0);
    s32 person_id = person->id;
    PersonTransferState *flags = (PersonTransferState *)((s32)((TransferManager *)(*(s32 *)all_transfers))->person_flags);
    s32 flag_slot = (s32)flags + person_id * 8 + 2;
    *(s8 *)flag_slot -= 1;
    return flag_slot;
}

// fn_008e82f0 exact
u32 TransferOffer::find_match_knock(Person *target)
{
    TransferOffer *self = this;
    LinkedList *list;
    list = self->exchange_list;
    if (!list) {
        return 0;
    }
    list->current_node = list->head_node;
    u32 item = self->exchange_list->next_item();
    while (item) {
        u32 item_id = *(u32 *)item;
        if (item_id == (u32)target->id) {
            return item;
        }
        item = self->exchange_list->next_item();
    }
    return 0;
}

// fn_008e8330 exact
void TransferOffer::add_offer_clauses(Person *person, Club *unused_club, Club *buying_club)
{
    float fee_amount;
    s32 fee;
    s16 reputation;
    Player *player;
    Nation *nation;
    Finance3 *balance;
    Player *player_2;
    player_2 = person->player;
    if (player_2 != 0 && player_2->potential_ability - player_2->current_ability >= 25 && this->sell_on_percentage == 0 && this->clause_goal_fee == 0 && this->appearance_fee == 0) {
        balance = (Finance3 *)finance_manager->get_club_finances(buying_club);
        fee = (s32)this->fee;
        if (balance->get_transfer_funds(0, 0, 0, 1, 0) <= fee * 2) {
            reputation = buying_club->reputation;
            if (reputation < 15 && person->player->current_reputation / 500 - reputation > 2) {
                this->fee = (Club *)(s32)((float)fee * 0.8);
                this->sell_on_percentage = 20;
                return;
            }
            nation = person->nation;
            if (nation != 0 && nation->reputation > 0x1388 && (player = person->player) != 0 && player->current_reputation > 0x109a && person->international_caps == 0) {
                fee_amount = (float)fee;
                this->clause_goal_fee = (s32)(fee_amount * 0.3);
                this->clause_goal_count = 10;
            } else {
                if (person->player->current_reputation / 500 - reputation >= -3) {
                    return;
                }
                fee_amount = (float)fee;
                this->appearance_fee = (s32)(fee_amount * 0.3);
                this->clause_appearance_count = 20;
            }
            this->fee = (Club *)(s32)(fee_amount * 0.8);
        }
    }
}

// fn_008e84a0 plays
TransferRules *TransferRules::create_transfer_rules(u32 rule_type, s32 nation_index, s32 continent_index, u32 value, u32 value_2)
{
    TransferRules *self = this;
    Continent *continent_table;
    Continent *continent;
    Nation *nation;
    self->field_9 = rule_type;
    self->vtable = transfer_rules_text_1;
    if (nation_index > -1) {
        nation = &nations[nation_index];
        self->nation = nation;
        continent = nation->continent;
        self->transfer_windows = 0;
        self->field_15 = 0;
        self->continent = (s32)continent;
        self->area_kind = 1;
        self->field_13 = 50;
        self->field_14 = 30;
        return self;
    }
    self->nation = 0;
    if (continent_index > -1) {
        continent_table = continents;
        self->transfer_windows = 0;
        self->field_15 = 0;
        self->area_kind = 2;
        self->field_13 = 50;
        self->field_14 = 30;
        self->continent = (s32)&continent_table[continent_index];
        return self;
    }
    self->continent = 0;
    self->transfer_windows = 0;
    self->field_15 = 0;
    self->area_kind = 4;
    self->field_13 = 50;
    self->field_14 = 30;
    return self;
}

// fn_008e8540 exact
void TransferOffer::destroy_transfer_rules()
{
    u32 *self = (u32 *)this;
    LinkedList *pointer;
    *self = (u32)transfer_rules_text_1;
    pointer = (LinkedList *)self[1];
    if (pointer != 0) {
        free_memory((s32)pointer);
    }
}

// fn_008e8560 exact
u32 ItalyRules::can_register_signing(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s8 i;
    s8 non_eu_limit;
    s8 non_eu_count;
    s8 count;
    s8 eu_count;
    Person **squad_entry;
    s8 foreign_limit;
    s8 foreign_count;
    s8 count_2;
    s8 other_count;
    Person **squad_slot;
    foreign_count = 0;
    foreign_limit = this->field_13;
    non_eu_limit = this->field_14;
    other_count = 0;
    eu_count = 0;
    non_eu_count = 0;
    if (club->nation->id == TURKEY && (club->division == 0 || club->division->id != TURKISH_PREMIER_DIVISION)) {
        foreign_limit = 0;
    } else if (club->nation->id == SPAIN) {
        if (club->division != 0 && club->division->id == SPANISH_FIRST_DIVISION) {
            non_eu_limit = 4;
        } else {
            if (club->division != 0) {
                non_eu_limit = 3;
                if (club->division->id == SPANISH_SECOND_DIVISION) {
                    goto go_on;
                }
            }
            non_eu_limit = 0;
        }
    }
go_on:;
    if (person != 0 && is_foreign_player(person, club->nation, 1) != 0 && foreign_limit != -1) {
        count_2 = 0;
        squad_slot = club->squad;
        while (count_2 < 50) {
            if (*squad_slot != 0 && *(s32 *)*squad_slot < person_count && is_foreign_player(*squad_slot, club->nation, 1) != 0) {
                foreign_count++;
            } else {
                other_count++;
            }
            if (foreign_count == foreign_limit) {
                if (reason != 0) {
                    *(s16 *)reason = 20;
                    return 0;
                }
                return 0;
            }
            if (other_count > -foreign_limit + 50) {
                break;
            }
            count_2++;
            squad_slot++;
        }
        if (foreign_count == foreign_limit) {
            ;
            if (reason != 0) {
                *(s16 *)reason = 20;
                return 0;
            }
            return 0;
        }
    }
    ;
    if (this->nation != 0 && this->nation->continent != 0 && this->nation->continent->id == EUROPE && person != 0 && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, club->nation) == 0 && non_eu_limit != -1) {
        count = 0;
        squad_entry = club->squad;
        while (count < 50) {
            if (*squad_entry != 0 && *(s32 *)*squad_entry < person_count && is_foreign_player(*squad_entry, club->nation, 1) != 0 && is_eu_person(*squad_entry, 0) == 0) {
                non_eu_count++;
            } else {
                eu_count++;
            }
            if (non_eu_count == non_eu_limit) {
                if (reason != 0) {
                    *(s16 *)reason = 21;
                    return 0;
                }
                return 0;
            }
            if (eu_count > -non_eu_limit + 50) {
                break;
            }
            count++;
            squad_entry++;
        }
        if (non_eu_count == non_eu_limit) {
            ;
            if (reason != 0) {
                *(s16 *)reason = 21;
                return 0;
            }
            return 0;
        }
    }
    ;
    for (i = 0; i < this->window_count; i++) {
        if (is_date_in_window(date, (Block223 *)((s32)this->transfer_windows + i * 12)) != 0) {
            return 1;
        }
    }
    if (this->window_count == 0) {
        return 1;
        return 0;
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}

// fn_008e8800 plays
u32 ItalyRules::can_complete_offer(ContractOffer *offer, Club *club, Date *date, s32 reason)
{
    s8 i;
    s8 foreign_limit;
    s8 foreign_count;
    s32 incoming_foreign_count;
    s8 incoming_foreign_byte;
    s8 i_2;
    s8 other_count;
    s8 incoming;
    Person *member;
    Person **squad_slot;
    s32 item;
    LinkedList *club_list;
    s32 item_2;
    LinkedList *club_id_2;
    Nation *nation;
    Competition *division;
    foreign_count = 0;
    foreign_limit = this->field_13;
    nation = club->nation;
    incoming_foreign_count = 0;
    if (nation->id == TURKEY) {
        division = club->division;
        if (division == 0 || division->id != TURKISH_PREMIER_DIVISION) {
            foreign_limit = 0;
        }
    }
    if (club->id == (s32)offer->buying_club_id) {
        incoming = 0;
        if (is_foreign_player(&persons[(s32)offer->field_c], nation, 1) != 0) {
            incoming_foreign_count = 1;
            incoming = 1;
        }
        incoming_foreign_byte = incoming_foreign_count;
        foreign_count = incoming_foreign_count;
        club_id_2 = (LinkedList *)offer->club_id;
        if (club_id_2 != 0) {
            club_id_2->current_node = club_id_2->head_node;
            item_2 = ((LinkedList *)offer->club_id)->next_item();
            foreign_count = incoming_foreign_byte;
            if (item_2 != 0) {
                do {
                    if (is_foreign_player(&persons[*(s32 *)item_2], club->nation, 1) != 0) {
                        incoming = 0;
                        break;
                    }
                    item_2 = ((LinkedList *)offer->club_id)->next_item();
                } while (item_2 != 0);
            }
        }
    } else {
        incoming = 0;
        club_list = (LinkedList *)offer->club_id;
        if (club_list != 0) {
            club_list->current_node = club_list->head_node;
            item = ((LinkedList *)offer->club_id)->next_item();
            if (item != 0) {
                do {
                    if (is_foreign_player(&persons[*(s32 *)item], club->nation, 1) != 0) {
                        foreign_count++;
                    }
                    item = ((LinkedList *)offer->club_id)->next_item();
                } while (item != 0);
                if (foreign_count != 0) {
                    incoming = foreign_count;
                    if (is_foreign_player(&persons[(s32)offer->field_c], club->nation, 1) != 0) {
                        foreign_count--;
                        incoming = foreign_count;
                    }
                }
            }
        }
    }
    if (incoming > 0) {
        other_count = -incoming;
        i_2 = 0;
        squad_slot = club->squad;
        while (1) {
            member = *squad_slot;
            if (member != 0 && is_foreign_player(member, club->nation, 1) != 0) {
                foreign_count++;
            } else {
                other_count++;
            }
            if (foreign_count <= foreign_limit) {
                if (other_count <= -foreign_limit + 50) {
                    squad_slot++;
                    i_2++;
                    if (i_2 >= 50) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                if (reason != 0) {
                    *(s16 *)reason = 20;
                }
                return 0;
            }
        }
        if (!(foreign_count <= foreign_limit)) {
            ;
            if (reason != 0) {
                *(s16 *)reason = 20;
            }
            return 0;
        }
    }
    if (club->id == (s32)offer->buying_club_id) {
        for (i = 0; i < this->window_count; i++) {
            if (is_date_in_window(date, (Block223 *)((s32)this->transfer_windows + i * 12)) != 0) {
                return 1;
            }
        }
        if (this->window_count != 0) {
            if (reason != 0) {
                *(s16 *)reason = 9;
            }
            return 0;
        }
    }
    return 1;
}

// fn_008e8a60 exact
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};

s8 BrazilRules::get_signing_block_reason(Person *person, MatchFixture *offer)
{
    s32 favourite_staff;
    StaffContracts *contract;
    Person *favourite_staff_2;
    StaffContracts *contract_2;
    s8 *loan;
    Club *disliked_club;
    if (this->field_15 == 0 && ((T *)reserve_fixture_manager)->is_minor_competition((s32)offer->competition) == 0 && friendly_manager->is_any_friendly_competition(offer->competition) == 0 && contract_manager_2->find_contract(person) != 0 && ((Bits0_6 *)&((Person *)contract_manager_2->find_contract(person))->nation_contract_expires.leap)->field == 5) {
        return 3;
    }
    loan = (s8 *)contract_manager_2->find_second_contract(person);
    if (loan != 0 && is_national_team(offer->home_club) == 0) {
        Club *club = person->club;
        if ((s32)club == (s32)offer->home_club || (s32)club == (s32)offer->away_club) {
            if (loan[28] == 0) {
                disliked_club = (Club *)offer->competition;
                if ((s32)disliked_club != (s32)club->division && (s32)disliked_club != (s32)club->last_division && friendly_manager->is_any_friendly_competition((Competition *)disliked_club) == 0 && ((T *)reserve_fixture_manager)->is_minor_competition((s32)offer->competition) == 0) {
                    return 10;
                }
            }
            if (loan[29] == 0) {
                contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
                found_contract = (PersonContract *)contract_2;
                if (contract_2 != 0) {
                    favourite_staff_2 = (Person *)&clubs[(s32)contract_2->club_index];
                } else {
                    favourite_staff_2 = 0;
                }
                if ((Person *)offer->home_club != favourite_staff_2) {
                    contract = (StaffContracts *)contract_manager_2->find_contract(person);
                    found_contract = (PersonContract *)contract;
                    if (contract != 0) {
                        favourite_staff = (s32)&clubs[(s32)contract->club_index];
                    } else {
                        favourite_staff = 0;
                    }
                    if ((s32)offer->away_club != favourite_staff) {
                        return 0;
                    }
                }
                return 11;
            }
        }
    }
    return 0;
}

// fn_008e8bd0 exact
void EnglandRules::get_loan_period(Club *club, u32 other_club, u8 *start_month, u16 *start_year, u8 *end_month, u16 *end_year, u32 person)
{
    EnglandRules *unused_this = this;
    s32 iVar1 = ((DbFiles *)&game_date)->month_index();
    start_month[0] = (u8)(iVar1 + 1);
    start_year[0] = game_year;
    if ((s8)start_month[0] > 11) {
        start_month[0] = 0;
        start_year[0] = (u16)(start_year[0] + 1);
    }
    u32 uVar2 = contract_manager_2->get_days_of_contract_period(club);
    end_month[0] = (u8)uVar2;
    if ((s8)start_month[0] < (s8)(u8)uVar2) {
        end_year[0] = start_year[0];
    } else {
        end_year[0] = (u16)((u16)game_year + 1);
    }
}

// fn_008e8c40 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};
void before() {}

u32 ItalyRules::is_date_in_window(Date *date, Block223 *window)
{
    char text[8];
    s32 year_ptr = (s32)&date->year;
    if (window->field_4 > window->field_a) {
        s32 is_after_start_wrapped = (*(Words2 *)text = *(Words2 *)&((ArgentinaRules *)window)->get_date_in_year(*(s16 *)year_ptr), date_earlier((u32)text, (u32)&((T *)date)->add_days_to_date(1)));
        if (is_after_start_wrapped != 0) {
            return 1;
        }
        *(Words2 *)text = *(Words2 *)&((ArgentinaRules *)((s32)window + 6))->get_date_in_year(date->year);
        if (date_later((u32)text, (u32)&((T *)date)->subtract_days_from_date(1)) != 0) {
            return 1;
        }
    } else {
        s32 is_after_start = (*(Words2 *)text = *(Words2 *)&((ArgentinaRules *)window)->get_date_in_year(*(s16 *)year_ptr), date_earlier((u32)text, (u32)&((T *)date)->add_days_to_date(1)));
        if (is_after_start != 0) {
            *(Words2 *)text = *(Words2 *)&((ArgentinaRules *)((s32)window + 6))->get_date_in_year(date->year);
            if (date_later((u32)text, (u32)&((T *)date)->subtract_days_from_date(1)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
