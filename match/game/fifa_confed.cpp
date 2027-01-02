// fifa_confed.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00589300 exact
void post_manager_praise_news(Person *person, Club *club)
{
    s32 vq;
    Person *manager;
    Stadium *stadium;
    if (person != 0 && person->player != 0 && person->nation != 0 && club != 0 && club->nation != 0) {
        stadium = club->stadium;
        if (stadium != 0 && stadium->city != 0 && club->manager != 0) {
            Message message(3038, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, club->id);
            if (person->player->current_reputation > 0x1c52) {
                vq = 2;
            } else {
                vq = 1;
            }
            ((NewsObject *)&message)->set_value(5, vq);
            manager = club->manager;
            ((NewsObject *)&message)->set_value(6, manager->id);
            ((NewsObject *)&message)->set_value(7, manager->first_name->id);
            ((NewsObject *)&message)->set_value(8, manager->second_name->id);
            ((NewsObject *)&message)->set_value(9, manager->common_name->id);
            news_manager->send_to_club((char *)&message, club);
        }
    }
}

// fn_00589480 plays
void write_manager_praise_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out[52];
    char text[400];
    s32 person_offset;
    char *common_index;
    Club *second_club;
    Club *first_club;
    char *common_index_2;
    Club *second_index;
    Club *first_index;
    char *other_common_name;
    Club *other_second_name;
    Club *other_first_name;
    {
        char out_2[5000];
        char arguments[400];
        if (full != 0) {
            s32 person_index = news->get_value(0);
            first_index = (Club *)news->get_value(1);
            second_index = (Club *)news->get_value(2);
            common_index_2 = (char *)news->get_value(3);
            news->get_value(4);
            s32 praise_variant = news->get_value(5);
            s32 other_person_index = news->get_value(6);
            other_first_name = (Club *)news->get_value(7);
            other_second_name = (Club *)news->get_value(8);
            other_common_name = (char *)news->get_value(9);
            {
                format_name_by_indexes(first_index, second_index, common_index_2, arguments, 400, 1, person_index);
                format_name_by_indexes(other_first_name, other_second_name, other_common_name, text, 400, 1, other_person_index);
                if (praise_variant == 1) {
                    format_text(out, manager_praise_news_text_1, empty_text);
                } else {
                    format_text(out, manager_praise_news_text_2, empty_text);
                }
                {
                    format_text(out_2, manager_praise_news_text_3, 100, 0, 0, 100, arguments, out, text);
                }
            }
            {
                comp_text->set_text(out_2);
            }
            person_offset = person_index * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index, second_index, common_index_2, 0) != 0) {
            } else {
                return;
            }
        } else {
            s32 person_index_2 = news->get_value(0);
            first_club = (Club *)news->get_value(1);
            second_club = (Club *)news->get_value(2);
            common_index = (char *)news->get_value(3);
            {
                format_name_by_indexes(first_club, second_club, common_index, arguments, 400, 5, person_index_2);
                {
                    format_text(out_2, manager_praise_news_text_4, arguments);
                }
            }
            {
                comp_text->set_text(out_2);
            }
            person_offset = person_index_2 * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_club, second_club, common_index, 0) == 0) {
                return;
            }
        }
        {
            comp_text->add_replacement(arguments, 2010, person_offset + (s32)persons);
        }
    }
}

// fn_005896d0 exact
void post_manager_bid_comment_news(Person *person, Club *club, Club *other_club, s32 amount)
{
    s32 vq;
    Person *manager;
    Stadium *stadium;
    if (person != 0 && person->player != 0 && person->nation != 0 && club != 0 && club->nation != 0) {
        stadium = club->stadium;
        if (stadium != 0 && stadium->city != 0 && club->manager != 0 && other_club != 0) {
            Message message(3041, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, club->id);
            if (person->player->current_reputation > 0x1c52) {
                vq = 2;
            } else {
                vq = 1;
            }
            ((NewsObject *)&message)->set_value(5, vq);
            manager = club->manager;
            ((NewsObject *)&message)->set_value(6, manager->id);
            ((NewsObject *)&message)->set_value(7, manager->first_name->id);
            ((NewsObject *)&message)->set_value(8, manager->second_name->id);
            ((NewsObject *)&message)->set_value(9, manager->common_name->id);
            ((NewsObject *)&message)->set_value(10, other_club->id);
            ((NewsObject *)&message)->set_value(11, amount);
            news_manager->send_to_club((char *)&message, club);
        }
    }
}

// fn_00589880 exact
struct R110 { u8 b[110]; };

void write_manager_bid_comment_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out[52];
    char out_2[100];
    char text[400];
    char *name_table;
    Club *second_index;
    Club *first_index;
    Club *club;
    Club *clubs_2;
    Club *club_2;
    char *name;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    char *subject_common_name;
    Club *subject_second_name;
    Club *subject_first_name;
    if (full != 0) {
        s32 person_index = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 club_index = news->get_value(4);
        s32 bid_kind = news->get_value(5);
        s32 subject_person_index = news->get_value(6);
        subject_first_name = (Club *)news->get_value(7);
        subject_second_name = (Club *)news->get_value(8);
        subject_common_name = (char *)news->get_value(9);
        s32 other_club_index = news->get_value(10);
        s32 early_1 = news->get_value(11);
        clubs_2 = clubs;
        club_2 = &clubs_2[club_index];
        club = &clubs_2[other_club_index];
        print_to_text(out_2, number_format, early_1);
        {
            char bid_text[400];
            format_name_by_indexes(first_index_2, second_index_2, common_index, bid_text, 400, 1, person_index);
            format_name_by_indexes(subject_first_name, subject_second_name, subject_common_name, text, 400, 1, subject_person_index);
            if (bid_kind == 1) {
                format_text(out, manager_bid_comment_news_text_1, empty_text);
            } else {
                format_text(out, manager_bid_comment_news_text_2, empty_text);
            }
            name = club_2->name;
            {
                char out_3[5000];
                format_text(out_3, manager_bid_comment_news_text_3, club_2->name_gender, club_2->name_gender, club_2->short_name_gender, club_2->short_name_gender, club->short_name_gender, club->short_name_gender, out, name, bid_text, club_2->short_name, out_2, club->short_name);
                comp_text->set_text(out_3);
            }
            s32 person_index_3 = person_index;
            if (matches_person_identity((Person *)&((R110 *)persons)[person_index_3], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(bid_text, 2010, (s32)&((R110 *)persons)[person_index_3]);
            }
        }
        comp_text->add_replacement(club_2->short_name, 2005, (s32)club_2);
        comp_text->add_replacement(name, 2005, (s32)club_2);
        comp_text->add_replacement(club->name, 2005, (s32)club);
        return;
    }
    s32 person_index_2 = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_table = (char *)news->get_value(3);
    {
        char arguments[400];
        format_name_by_indexes(first_index, second_index, name_table, arguments, 400, 5, person_index_2);
        {
            char out_4[5000];
            format_text(out_4, manager_bid_comment_news_text_4, arguments);
            comp_text->set_text(out_4);
        }
        s32 person_offset = person_index_2 * 110;
        if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index, second_index, name_table, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, person_offset + (s32)persons);
        }
    }
}

// fn_00589bc0 exact
void post_manager_backing_news(Person *person, Club *club)
{
    s32 variant;
    Person *manager;
    Stadium *stadium;
    if (person != 0 && person->player != 0 && person->nation != 0 && club != 0 && club->nation != 0) {
        stadium = club->stadium;
        if (stadium != 0 && stadium->city != 0 && club->manager != 0) {
            Message message(3042, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, club->id);
            if (person->player->current_reputation > 0x1c52) {
                variant = 2;
            } else {
                variant = 1;
            }
            ((NewsObject *)&message)->set_value(5, variant);
            manager = club->manager;
            ((NewsObject *)&message)->set_value(6, manager->id);
            ((NewsObject *)&message)->set_value(7, manager->first_name->id);
            ((NewsObject *)&message)->set_value(8, manager->second_name->id);
            ((NewsObject *)&message)->set_value(9, manager->common_name->id);
            if (club->reputation > 0x186a) {
                variant = random_below(2);
            } else {
                variant = 0;
            }
            ((NewsObject *)&message)->set_value(10, variant);
            news_manager->send_to_club((char *)&message, club);
        }
    }
}

// fn_00589d60 exact
void write_manager_backing_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out[52];
    char text[400];
    char *name_table;
    Club *second_index;
    Club *first_index;
    Club *club;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    char *subject_common_name;
    Club *subject_second_name;
    Club *subject_first_name;
    {
        char out_2[5000];
        if (full != 0) {
            s32 person_index = news->get_value(0);
            first_index_2 = (Club *)news->get_value(1);
            second_index_2 = (Club *)news->get_value(2);
            common_index = (char *)news->get_value(3);
            s32 club_index = news->get_value(4);
            s32 backing_kind = news->get_value(5);
            s32 subject_person_index = news->get_value(6);
            subject_first_name = (Club *)news->get_value(7);
            subject_second_name = (Club *)news->get_value(8);
            subject_common_name = (char *)news->get_value(9);
            s32 has_backing = news->get_value(10);
            club = &clubs[club_index];
            {
                char backing_text[400];
                format_name_by_indexes(first_index_2, second_index_2, common_index, backing_text, 400, 1, person_index);
                format_name_by_indexes(subject_first_name, subject_second_name, subject_common_name, text, 400, 1, subject_person_index);
                if (backing_kind == 1) {
                    format_text(out, manager_backing_news_text_1, empty_text);
                } else {
                    format_text(out, manager_backing_news_text_2, empty_text);
                }
                if (has_backing != 0) {
                    {
                        format_text(out_2, manager_backing_news_text_3, club->name_gender, club->name_gender, club->name, backing_text, out, text);
                    }
                } else {
                    {
                        format_text(out_2, manager_backing_news_text_4, club->name_gender, club->name_gender, club->short_name_gender, club->short_name_gender, club->name, backing_text, out, club->short_name);
                    }
                }
                {
                    comp_text->set_text(out_2);
                }
                if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                    comp_text->add_replacement(backing_text, 2010, (s32)&persons[person_index]);
                }
            }
            comp_text->add_replacement(club->short_name, 2005, (s32)club);
            comp_text->add_replacement(club->name, 2005, (s32)club);
            return;
        }
        s32 person_index_2 = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        name_table = (char *)news->get_value(3);
        {
            char arguments[400];
            format_name_by_indexes(first_index, second_index, name_table, arguments, 400, 5, person_index_2);
            {
                format_text(out_2, manager_backing_news_text_5, arguments);
                comp_text->set_text(out_2);
            }
            if (matches_person_identity(&persons[person_index_2], first_index, second_index, name_table, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index_2]);
            }
        }
    }
}

// fn_0058a070 exact
void post_manager_club_comment_news(Person *person, Club *club, Club *other_club)
{
    s32 vq;
    Person *manager;
    Stadium *stadium;
    if (person != 0 && person->player != 0 && person->nation != 0 && club != 0 && club->nation != 0) {
        stadium = club->stadium;
        if (stadium != 0 && stadium->city != 0 && club->manager != 0 && other_club != 0) {
            Message message(3043, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, club->id);
            if (person->player->current_reputation > 0x1c52) {
                vq = 2;
            } else {
                vq = 1;
            }
            ((NewsObject *)&message)->set_value(5, vq);
            manager = club->manager;
            ((NewsObject *)&message)->set_value(6, manager->id);
            ((NewsObject *)&message)->set_value(7, manager->first_name->id);
            ((NewsObject *)&message)->set_value(8, manager->second_name->id);
            ((NewsObject *)&message)->set_value(9, manager->common_name->id);
            ((NewsObject *)&message)->set_value(10, other_club->id);
            news_manager->send_to_club((char *)&message, club);
        }
    }
}

// fn_0058a210 exact
void before() {}

void write_manager_club_comment_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out[52];
    char text[400];
    Club *club;
    char *name;
    char *name_index;
    Club *second_club;
    Club *first_club;
    char *common_index;
    Club *second_index;
    Club *first_index;
    char *subject_common_name;
    Club *subject_second_name;
    Club *subject_first_name;
    if (full != 0) {
        s32 person_index = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 club_index = news->get_value(4);
        s32 comment_kind = news->get_value(5);
        s32 subject_person_index = news->get_value(6);
        subject_first_name = (Club *)news->get_value(7);
        subject_second_name = (Club *)news->get_value(8);
        subject_common_name = (char *)news->get_value(9);
        s32 award_index = news->get_value(10);
        club = &clubs[club_index];
        s32 award_row = (s32)&((Row101 *)all_awards)[award_index];
        {
            char text_2[400];
            format_name_by_indexes(first_index, second_index, common_index, text_2, 400, 1, person_index);
            format_name_by_indexes(subject_first_name, subject_second_name, subject_common_name, text, 400, 1, subject_person_index);
            if (comment_kind == 1) {
                format_text(out, manager_backing_news_text_1, empty_text);
            } else {
                format_text(out, manager_backing_news_text_2, empty_text);
            }
            name = club->name;
            {
                char out_2[5000];
                format_text(out_2, manager_club_comment_news_text_1, club->name_gender, club->name_gender, 0, 0, *(s8 *)(award_row + 55), *(s8 *)(award_row + 55), name, text_2, out, text, award_row + 4);
                comp_text->set_text(out_2);
            }
            if (matches_person_identity(&persons[person_index], first_index, second_index, common_index, 0) != 0) {
                comp_text->add_replacement(text_2, 2010, (s32)&persons[person_index]);
            }
        }
        comp_text->add_replacement(name, 2005, (s32)club);
    } else {
        s32 person_index_2 = news->get_value(0);
        first_club = (Club *)news->get_value(1);
        second_club = (Club *)news->get_value(2);
        name_index = (char *)news->get_value(3);
        {
            char arguments[400];
            format_name_by_indexes(first_club, second_club, name_index, arguments, 400, 5, person_index_2);
            {
                char out_3[5000];
                format_text(out_3, manager_club_comment_news_text_2, arguments);
                comp_text->set_text(out_3);
            }
            if (matches_person_identity(&persons[person_index_2], first_club, second_club, name_index, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index_2]);
            }
        }
    }
}

// fn_0058a4d0 exact
void post_association_ruling_news(Club *club, s8 is_major, s32 amount)
{
    Person *manager;
    if (club != 0 && club->nation != 0 && club->manager != 0) {
        Message news(0x178c, 0);
        ((NewsObject *)&news)->set_value(0, club->id);
        manager = club->manager;
        if (manager != 0) {
            ((NewsObject *)&news)->set_value(1, manager->id);
            ((NewsObject *)&news)->set_value(2, manager->first_name->id);
            ((NewsObject *)&news)->set_value(3, manager->second_name->id);
            ((NewsObject *)&news)->set_value(4, manager->common_name->id);
        } else {
            ((NewsObject *)&news)->set_value(1, -1);
            ((NewsObject *)&news)->set_value(2, -1);
            ((NewsObject *)&news)->set_value(3, -1);
            ((NewsObject *)&news)->set_value(4, -1);
        }
        ((NewsObject *)&news)->set_value(5, club->nation->id);
        ((NewsObject *)&news)->set_value(6, is_major);
        ((NewsObject *)&news)->set_value(7, amount);
        if (is_major != 0 && club->reputation > 0x128e) {
            news_manager->send_to_nation((char *)&news, club->nation);
            return;
        }
        news_manager->send_to_club((char *)&news, club);
    }
}

// fn_0058a660 exact
char *write_association_ruling_news(NewsObject *a1, s32 a2, CompText *a3)
{
    char person_name[400];
    char nation_adjective[500];
    char amount_text[500];
    char *replacement_result;
    Club *club;
    char *name_2;
    Nation *nation;
    Nation *nations_2;
    char *short_name_2;
    char *common_name_ref;
    Club *second_name_ref;
    Club *first_name_ref;
    s32 club_index = a1->get_value(0);
    s32 person_index = a1->get_value(1);
    first_name_ref = (Club *)a1->get_value(2);
    second_name_ref = (Club *)a1->get_value(3);
    common_name_ref = (char *)a1->get_value(4);
    s32 nation_index = a1->get_value(5);
    s32 ruling_variant = a1->get_value(6);
    s32 v15 = a1->get_value(7);
    nations_2 = nations;
    nation = &nations_2[nation_index];
    club = &clubs[club_index];
    Money o_frame(v15);
    get_nation_adjective(nation, nation_adjective, 120, 9);
    format_money_amount(amount_text, 500, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
    {
        char news_text[5000];
        if (a2 != 0) {
            format_name_by_indexes(first_name_ref, second_name_ref, common_name_ref, person_name, 400, 1, person_index);
            short_name_2 = club->short_name;
            name_2 = club->name;
            if (ruling_variant == 0) {
                {
                    format_text(news_text, association_ruling_news_text_1, nation->name_gender, nation->name_gender, club->name_gender, club->name_gender, (s32)club->short_name_gender, (s32)club->short_name_gender, nation_adjective, name_2, amount_text, short_name_2);
                }
            } else {
                {
                    format_text(news_text, association_ruling_news_text_2, club->name_gender, club->name_gender, nation->name_gender, nation->name_gender, (s32)club->short_name_gender, (s32)club->short_name_gender, name_2, amount_text, nation_adjective, short_name_2);
                }
            }
            {
                a3->set_text(news_text);
            }
            a3->add_replacement(short_name_2, 2005, (s32)club);
            replacement_result = a3->add_replacement(name_2, 2005, (s32)club);
        } else {
            {
                format_text(news_text, association_ruling_news_text_3, nation->name_gender, nation->name_gender, club->short_name_gender, club->short_name_gender, nation->nationality, club->short_name);
                a3->set_text(news_text);
            }
            replacement_result = a3->add_replacement(club->name, 2005, (s32)club);
        }
    }
    return replacement_result;
}

// fn_0058a890 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

u32 post_transfer_system_news(u32 argument)
{
    Message o_scratch(0xfc1, 0);
    ((NewsObject *)&o_scratch)->set_value(0, (u32)(s32)(s8)argument);
    u32 result = news_manager->send_to_all((char *)&o_scratch);
    return result;
}

// fn_0058a900 exact
void write_transfer_system_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out[5000];
    s32 wording_flag = news->get_value(0);
    if (full != 0) {
        if (wording_flag != 0) {
            format_text(out, transfer_system_news_text_1);
        } else {
            format_text(out, transfer_system_news_text_2);
        }
        comp_text->set_text(out);
    } else {
        if (wording_flag != 0) {
            format_text(out, transfer_system_news_text_3);
        } else {
            format_text(out, transfer_system_news_text_4);
        }
        comp_text->set_text(out);
    }
}

// fn_0058a980 exact
struct cm_seh {
    void *prev;
    u32 handler;
    u32 state;
};
struct T {

};

void post_compensation_news(u32 *club, u32 *person, u32 amount)
{
    u32 *items;
    u32 *p;
    Message o_buffer(0x0fc2u, 0u);
    items = person;
    u32 message_value = *items;
    ((NewsObject *)&o_buffer)->set_value(0, message_value);
    p = *(u32 **)(items + 1);
    message_value = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_buffer)->set_value(1, message_value);
    p = *(u32 **)(items + 2);
    message_value = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_buffer)->set_value(2, message_value);
    p = *(u32 **)(items + 3);
    message_value = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_buffer)->set_value(3, message_value);
    ((NewsObject *)&o_buffer)->set_value(4, amount);
    message_value = *club;
    ((NewsObject *)&o_buffer)->set_value(5, message_value);
    news_manager->send_to_club((char *)&o_buffer, (Club *)club);
}

// fn_0058aa60 exact
void write_compensation_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char amount_text[100];
    char *common_index;
    Club *second_club;
    Club *first_club;
    s32 player_index = news->get_value(0);
    first_club = (Club *)news->get_value(1);
    second_club = (Club *)news->get_value(2);
    common_index = (char *)news->get_value(3);
    s32 v7 = news->get_value(4);
    s32 club_index = news->get_value(5);
    if (full != 0) {
        Money o_frame(v7);
        format_money_amount(amount_text, 100, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        {
            char player_name[100];
            format_name_by_indexes(first_club, second_club, common_index, player_name, 400, 1, player_index);
            {
                char message_text_2[5000];
                format_text(message_text_2, compensation_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, amount_text, player_name);
                comp_text->set_text(message_text_2);
            }
            if (matches_person_identity(&persons[player_index], first_club, second_club, common_index, 0) != 0) {
                comp_text->add_replacement(player_name, 2007, (s32)&persons[player_index]);
            }
        }
        if (club_index > -1) {
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        }
    } else {
        {
            char short_player_name[100];
            format_name_by_indexes(first_club, second_club, common_index, short_player_name, 400, 5, player_index);
            {
                char short_news_text[5000];
                format_text(short_news_text, compensation_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name, short_player_name);
                comp_text->set_text(short_news_text);
            }
            if (matches_person_identity(&persons[player_index], first_club, second_club, common_index, 0) != 0) {
                comp_text->add_replacement(short_player_name, 2007, (s32)&persons[player_index]);
            }
        }
    }
}

// fn_0058acd0 exact
u32 open_board_request_page_fifa_confed(u32 argument)
{
    u32 result = screens.open_page((u32)draw_association_meeting_screen, (char *)(u32)handle_association_meeting_screen, 1, (char *)(u32)do_nothing_at_all, 0);
    if (result) {
        u32 argument_value = *(u32 *)argument;
        screens.set_page_value(0, argument_value, 0);
        screens.set_page_value(1, 0, 0);
        result = screens.set_page_value(2, 0, 0);
    }
    return result;
}

// fn_0058ad30 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void format_association_meeting_option(s32, s32, s32);  // fn_006a9e20
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_association_meeting_screen()
{
    struct Frame {
        u8 row[7];
        u8 unused[1];
        s16 option_table_columns;
        u8 part_a[6];
        u8 row_data[7];
        u8 unused_2[1];
        s32 colour;
        u8 unused_3[8];
        s32 title_second_colour;
        char out[500];
        u8 unused_4[12];
    } frame;
    Display *display;
    Person *manager;
    Club *club;
    Club *club_2;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 20;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 10;
    *(s8 *)&frame.row_data[4] = 2;
    *(s8 *)&frame.row_data[5] = 4;
    *(s8 *)&frame.row_data[6] = 3;
    *(s8 *)frame.part_a = 3;
    *(s8 *)&frame.part_a[1] = 1;
    *(s8 *)&frame.option_table_columns = 2;
    *(s8 *)((u8 *)&frame.option_table_columns + 1) = 17;
    Text text(0);
    *(s32 *)frame.row = 0;
    s32 page_value = screens.get_page_value(0);
    s32 club_base = (s32)clubs + page_value;
    club = (Club *)(page_value * 580 + club_base);
    manager = club->manager;
    club_2 = club;
    if (manager == 0) {
        return;
    }
    s8 choice = screens.get_page_value(1);
    screens.get_page_value(2);
    set_club_background(club_2, 0, 0);
    get_club_colours(club_2, 1, (u32)&frame.title_second_colour, (u32)&frame.colour);
    format_person_name(manager, frame.out, 500, 1);
    screens.draw_title_bar(frame.colour, frame.title_second_colour, frame.out);
    format_text(text_buffer, association_meeting_screen_text_1);
    screens.draw_heading(text_buffer, 1);
    *(s8 *)&frame.part_a[2] = 405 / here::get_font_height(3);
    s32 columns = *(s32 *)&frame.part_a[2];
    s32 result = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 7, (u32)frame.row_data, columns, 0, 2, 0, -1);
    format_text(text_buffer, association_meeting_screen_text_2);
    ((CompText *)&text)->set_text(text_buffer);
    s16 light_grey_colour_2 = light_grey_colour;
    *(s32 *)frame.row = 0;
    ((CompText *)&text)->draw_wrapped_text(result, 110, 780, (u32)frame.row, 3, light_grey_colour_2, 0, 0);
    display = (Display *)page_displays[current_page].display;
    *(s32 *)frame.row += 2;
    s16 table = display->create_area(110, 140, 780, 545, 2, (char *)&frame.option_table_columns, columns, 0, 1, 0, -1);
    s8 option = 1;
    *(s8 *)&frame.part_a[2] = 1;
    do {
        ((T *)manager_manager)->format_association_meeting_option(*(s8 *)&frame.part_a[2], (u32)text_buffer, 2000);
        s16 grey_colour_2 = grey_colour;
        if (choice == option) {
            grey_colour_2 = yellow_colour;
        }
        s16 button_index = ((SearchEditSession *)&screens)->add_button(table, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour_2, text_buffer, 100, option);
        if (option == 1) {
            screens.set_page_value(2, button_index, 0);
        }
        option++;
        *(s32 *)frame.row += 1;
        *(s8 *)&frame.part_a[2] = option;
    } while (option <= 2);
    draw_menubar(4, 0);
    s16 table_2 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)frame.part_a, 1, 0, 1, frame.colour, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
    format_text(text_buffer, confirm_label);
    ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
}

// fn_0058b0f0 exact
s32 handle_association_meeting_screen(s32 button)
{
    Club *early_1;
    Club *clubs_2;
    s32 page_value = screens.get_page_value(0);
    clubs_2 = clubs;
    early_1 = &clubs_2[page_value];
    s32 choice = screens.get_page_value(1);
    screens.get_page_value(2);
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)button);
    if (row_kind == 100) {
        s32 row_value = row_second((u32)&screens, (s16)button);
        s16 page_value_2 = screens.get_page_value(2);
        switch (row_value) {
        case 2:
            screens.send_control_state(page_value_2, grey_colour);
            screens.send_control_state((s16)(page_value_2 + 1), yellow_colour);
            break;
        case 1:
            screens.send_control_state(page_value_2, yellow_colour);
            screens.send_control_state((s16)(page_value_2 + 1), grey_colour);
            break;
        }
        screens.set_page_value(1, row_value, 0);
        screens.send_refresh_packet(0, 0);
        return 0;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)button);
    if (row == 5) {
        if (choice != 0) {
            manager_manager->answer_association_request(early_1, choice);
        }
        return -9;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)button);
    if (row_2 == 4) {
        return -9;
    }
    s32 result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}

// fn_0058b310 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ConfederationsCupObject : LeagueObject {  // fn_0058b310_0058b4a0
    ConfederationsCupObject(s16, s32);
    virtual ~ConfederationsCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fifa_confed();  // fn_0058bff0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_fifa_confed();  // fn_0058c4b0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0058c070
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0058b560
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0058be70
    virtual void write_outcome_news();  // fn_0058ba10
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0058ca40
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0058cba0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0058bdb0
    virtual void get_match_points();  // fn_0068aad0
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

ConfederationsCupObject::ConfederationsCupObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)competition;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    while (1) {
        s16 year_value = self->year;
        if (year_value % 2 != 0 && year_value != 2001) {
            break;
        }
        self->year = year_value + 1;
    }
    self->rule_book_index = 0;
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->is_stage_created = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        CompStats *new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = new_stats;
        if (new_stats == 0) {
            REPORT_ERROR(fifa_confed_source, 83);
        } else {
            ((FifaConfed *)self)->set_up_rules();
        }
    }
}

// fn_0058b480 exact
FifaConfed *FifaConfed::delete_this(u32 flags)
{
    FifaConfed *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0058b4a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0058b4a0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fifa_confed();  // fn_0058bff0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_fifa_confed();  // fn_0058c4b0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0058c070
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0058b560
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0058be70
    virtual void write_outcome_news();  // fn_0058ba10
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0058ca40
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0058cba0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0058bdb0
    virtual void get_match_points();  // fn_0068aad0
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

// fn_0058b560 exact
ScheduledRound2 *FifaConfed::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = stage + 1001;
        ScheduledRound2 *group_rounds = (ScheduledRound2 *)allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(fifa_confed_source, 149);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 29, 6, 0, 5, 2, this->year, 1);
        set_round_draw((s32)group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 1, 7, 0, 1, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 4, 7, 0, 4, 2, this->year, 1);
        set_round_draw((s32)group_rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage == 0) {
                set_round_draw((s32)group_rounds, 0, 0, 5, 1, 3, 64);
                set_round_draw((s32)group_rounds, 0, 1, 5, 2, 3, 4);
                set_round_draw((s32)group_rounds, 1, 0, 2, 1, 3, 64);
                set_round_draw((s32)group_rounds, 1, 1, 2, 2, 3, 4);
                set_round_draw((s32)group_rounds, 2, 0, 4, 1, 3, 4);
                set_round_draw((s32)group_rounds, 2, 1, 4, 2, 3, 64);
                return group_rounds;
            }
        } else {
            set_round_draw((s32)group_rounds, 0, 0, 6, 1, 3, 4);
            set_round_draw((s32)group_rounds, 0, 1, 6, 2, 3, 64);
            set_round_draw((s32)group_rounds, 1, 0, 1, 1, 3, 4);
            set_round_draw((s32)group_rounds, 1, 1, 1, 2, 3, 64);
            set_round_draw((s32)group_rounds, 2, 0, 3, 1, 3, 4);
            set_round_draw((s32)group_rounds, 2, 1, 3, 2, 3, 64);
        }
        return group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 0;
        ScheduledRound2 *final_rounds = (ScheduledRound2 *)allocate(312);
        if (final_rounds == 0) {
            REPORT_ERROR(fifa_confed_source, 199);
            return 0;
        }
        set_round_day((s32)final_rounds, 0, 5, 7, 0, 5, this->year);
        set_round_dates_with_time((s32)final_rounds, 0, 6, 7, 0, 6, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 0, 0, 6, 1, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 1, 6, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 2, -1, -1, -1, 0);
        final_rounds->round_name_id = 130;
        final_rounds->fixture_round_number = 0;
        final_rounds->draw_rule_flags = 0;
        final_rounds->first_match_rule_flags = 899;
        final_rounds->fixture_priority = 10;
        final_rounds->team_count = 4;
        final_rounds->tie_count = 2;
        final_rounds->new_entrant_count = 4;
        final_rounds->match_rule_flags = 0;
        final_rounds->first_new_entrant = 0;
        final_rounds->max_replays = 0;
        final_rounds->legs_per_tie = 1;
        final_rounds->replay_delay_days = 0;
        final_rounds->match_prize_money = 0;
        final_rounds->winner_prize_money = 0;
        final_rounds->loser_prize_money = 0;
        set_round_day((s32)final_rounds, 1, 7, 7, 0, 0, this->year);
        set_round_dates_with_time((s32)final_rounds, 1, 9, 7, 0, 2, 1, this->year, 4);
        *(s16 *)((s32)final_rounds + 111) = 150;
        *(s16 *)((s32)final_rounds + 113) = 1;
        *(s16 *)((s32)final_rounds + 115) = 0;
        *(s16 *)((s32)final_rounds + 117) = 131;
        *(s8 *)((s32)final_rounds + 127) = 10;
        *(s16 *)((s32)final_rounds + 128) = 2;
        *(s16 *)((s32)final_rounds + 130) = 1;
        *(s16 *)((s32)final_rounds + 132) = 0;
        *(s16 *)((s32)final_rounds + 119) = 0;
        *(s16 *)((s32)final_rounds + 134) = 0;
        *(s8 *)((s32)final_rounds + 136) = 0;
        *(s8 *)((s32)final_rounds + 137) = 1;
        *(s8 *)((s32)final_rounds + 138) = 0;
        *(s32 *)((s32)final_rounds + 196) = 0;
        *(s32 *)((s32)final_rounds + 200) = 0;
        *(s32 *)((s32)final_rounds + 204) = 0;
        set_round_day((s32)final_rounds, 2, 7, 7, 0, 0, this->year);
        set_round_dates_with_time((s32)final_rounds, 2, 8, 7, 0, 1, 1, this->year, 64);
        *(s16 *)((s32)final_rounds + 215) = 140;
        *(s16 *)((s32)final_rounds + 217) = 2;
        *(s16 *)((s32)final_rounds + 219) = 0;
        *(s16 *)((s32)final_rounds + 221) = 131;
        *(s8 *)((s32)final_rounds + 231) = 10;
        *(s16 *)((s32)final_rounds + 232) = 2;
        *(s16 *)((s32)final_rounds + 234) = 1;
        *(s16 *)((s32)final_rounds + 236) = 0;
        *(s16 *)((s32)final_rounds + 223) = 0;
        *(s16 *)((s32)final_rounds + 238) = 0;
        *(s8 *)((s32)final_rounds + 240) = 0;
        *(s8 *)((s32)final_rounds + 241) = 1;
        *(s8 *)((s32)final_rounds + 242) = 0;
        *(s32 *)((s32)final_rounds + 300) = 0;
        *(s32 *)((s32)final_rounds + 304) = 0;
        *(s32 *)((s32)final_rounds + 308) = 0;
        return final_rounds;
    }
    return 0;
}

// fn_0058ba10 exact
void before() {}

void FifaConfed::write_outcome_news(Club *club_index, s32 round, s8 stage, s32 place, Fixture *match, s32 extra, s32 other, s32 value, s32 is_board, CompText *text_out)
{
    if (stage < 1) {
        if ((s8)round == 6) {
            if (is_board != 0) {
                format_qualification_news((s32)club_index, place, this->competition, 6, is_board, text_out);
            } else {
                format_text(text_buffer, fifa_confed_write_outcome_news_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else if ((s8)round == -2) {
            format_qualification_news((s32)club_index, place, this->competition, -2, is_board, text_out);
        }
    } else {
        if (stage == 1) {
            if (is_board != 0) {
                format_cup_result_news(club_index, match, value, round, extra, text_out);
                return;
            }
            if ((s8)round == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
            } else {
                if ((s8)round == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                } else {
                    if ((s8)round == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                    } else {
                        if ((s8)round == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                        } else {
                            if ((s8)round != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}

// fn_0058bcb0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::init_group_clubs_fifa_confed()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(fifa_confed_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 448);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    here::sort_array((s32)this->entry_list, (s32)this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + index * 8), 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_0058bdb0 exact alone
#include "match.h"

struct T {
    s16 *set_date(s16, s8, u16, u32);  // fn_00549f70
    u32 set_up_rules();  // fn_0058bdb0
};
struct V3c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual u32 call(u32, u8 *, u8 *, u32);
};

u32 T::set_up_rules()  // fn_0058bdb0
{
    u8 *object = (u8 *)this;
    u8 *self;
    u16 buffer[4];
    u32 (__fastcall *slot)(u8 *, u32, u8 *, u8 *, u32);
    self = object;
    self[0xc2] = 3;
    self[0x43] = 2;
    self[0x4a] = 3;
    self[0xc7] = 2;
    self[0xbe] = 2;
    u32 vtable = *(u32 *)self;
    *(u16 *)(self + 0x3c) = 1;
    self[0xc3] = 1;
    self[0xc4] = 0x0a;
    self[0xc5] = 4;
    self[0xc6] = 1;
    self[0xbf] = 0;
    self[0xc0] = 0;
    self[0xc1] = 0;
    self[0x49] = 7;
    *(u16 *)(self + 0xd9) = 0x28;
    slot = *(u32 (__fastcall **)(u8 *, u32, u8 *, u8 *, u32))(vtable + 0x3c);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    *(u32 *)(self + 0xba) = result;
    u16 word40 = *(u16 *)(self + 0x40);
    ((T *)(s16 *)buffer)->set_date(0x14, 1, word40, 5);
    u16 first_word = buffer[0];
    *(u16 *)(self + 0xb8) = 0;
    *(u16 *)(self + 0xb6) = first_word;
    return 1;
}

// fn_0058be70 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 FifaConfed::award_club_outcome(Club *club, s8 stage, s8 event, s32 param_a, Fixture *match_info, Row1573_418 *param_b)
{
    if (event < 1) {
        if (stage == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 150, 25);
            return 0;
        }
        if (stage == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (event == 1) {
            if (stage == 0) {
                staff_records->add_club_achievement(club, this->competition, match_info->stage_name_id, ((Cup *)*(s32 *)(this->stages + 4))->round_table[match_info->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match_info->round_index, 2));
                return 0;
            }
            if (stage == -1) {
                staff_records->record_monthly_award(club, this->competition, match_info->stage_name_id, match_info->round_name_id, here::interpolate_percentage(50, 100, match_info->round_index, 5));
                return 0;
            }
            if (stage != 4) {
                if (stage == 1) {
                    staff_records->record_cup_win(club, (MatchFixture *)match_info, param_b);
                    *(s8 *)param_a = 4;
                    return 0;
                }
                if (stage == 2) {
                    staff_records->record_cup_runner_up(club, (MatchFixture *)match_info, param_b);
                    return 0;
                }
                if (stage == 3) {
                    staff_records->record_cup_third_place(club, (MatchFixture *)match_info, param_b);
                }
            }
        }
    }
    return 0;
}

// fn_0058bff0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

s32 League::start_new_season_fifa_confed()
{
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
    s32 index = 0;
    if ((s32)this->current_stage >= 0) {
        do {
            League *group = (League *)((s32 *)this->child_stages)[index];
            if (group != 0) {
                ((V0_0 *)group)->call(1);
            }
            index++;
        } while (index <= (s32)this->current_stage);
    }
    this->year += 2;
    this->current_stage = (Club *)-1;
    this->is_stage_created = 0;
    return ((V8c_1 *)this)->call();
}

// fn_0058c070 exact
void FifaConfed::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(fifa_confed_source, 657);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 1:
        create_semi_finals();
        break;
    }
}

// fn_0058c100 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 League::create_second_group()
{
    League *self = this;
    u8 frame[4];
    s32 round_count_out;
    s32 start_round;
    s32 result;
    s32 *count;
    s32 clubs_list = allocate(16);
    if (clubs_list == 0) {
        REPORT_ERROR(fifa_confed_source, 691);
        result = 0;
        return result;
    }
    s32 entry_offset = 0;
    count = (s32 *)clubs_list;
    do {
        entry_offset += 8;
        *count = *(s32 *)(entry_offset + (s32)self->entry_list - 4);
        count++;
    } while (entry_offset < 32);
    s32 draw_buffer = ((V3c_0 *)self)->call(0, (u32)&round_count_out, (u32)&start_round, 0);
    *(s32 *)self->child_stages = (s32)new LeagueStageObject((s32)self, 4, clubs_list, 1, (s32)self->competition, draw_buffer, round_count_out, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, 0, start_round, self->importance_rating, 2, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(clubs_list);
    free_memory(draw_buffer);
    s32 first_child_stage = (s32)self->child_stages;
    if (*(s32 *)first_child_stage == 0) {
        REPORT_ERROR(fifa_confed_source, 714);
        result = 0;
        return result;
    }
    self->current_stage = 0;
    ((League *)*(s32 *)first_child_stage)->send_group_draw_news();
    result = 1;
    return result;
    return result;
}

// fn_0058c2d0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 FifaConfed::create_semi_finals()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 result;
    s32 result_2;
    s32 *clubs_list;
    clubs_list = (s32 *)allocate(16);
    if (clubs_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(fifa_confed_source, (char *)clubs_list, (char *)clubs_list, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 744);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *clubs_list = *(s32 *)(this->table + 59);
    clubs_list[1] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    clubs_list[2] = *(s32 *)this->table;
    clubs_list[3] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
    s32 semi_teams = ((V3c_0 *)this)->call(1, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)(this->stages + 4) = (s32)new CupStageObject((s32)this, 4, (s32)clubs_list, *(s32 *)&frame__0, (s32)this->competition, semi_teams, this->year, 1, 2, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory(semi_teams);
    free_memory((s32)clubs_list);
    cup = (Cup *)*(s32 *)(this->stages + 4);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(fifa_confed_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 768);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s32 result_3 = cup->advance_to_round(0);
    this->current_stage = 1;
    return result_3;
}

// fn_0058c4b0 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_fifa_confed(s32 date, NewsObject2 *allow_setup)
{
    s32 date_value;
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    *(Words2 *)&date_value = *(Words2 *)date;
    s16 year = date_2.year;
    s32 draw_day_word = *(s32 *)&date_2;
    if (date_earlier((u32)&date_value, (u32)&date_2) != 0) {
        return (s8)0;
    }
    *(Words2 *)&date_value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&date_value + 2) == year && (s16)date_value == (s16)draw_day_word && this->is_stage_created == 0 && allow_setup == 0) {
        select_entrants();
        ((V5c_0 *)this)->call();
        if (init_group_clubs_fifa_confed() == 0) {
            REPORT_ERROR(fifa_confed_source, 811);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(fifa_confed_source, 818);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(fifa_confed_source, 825);
            return (s8)0;
        }
        create_second_group();
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, allow_setup);
}

// fn_0058c6b0 exact
u32 League::select_entrants()
{
    s32 result;
    s32 second_host_index;
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    this->entrant_count = (char *)8;
    allocate_2 = (char *)allocate(32);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fifa_confed_source, 863);
        return 0;
    }
    if (host_countries->get_host_nations((MatchFixture *)this->competition->id, this->year, (u32)&result, (u32)&second_host_index, 1) == 0) {
        REPORT_ERROR(fifa_confed_source, 870);
        result = random_below(nation_count);
    }
    this->entry_list->first_entrant = get_national_team(&nations[result]);
    this->entry_list->second_entrant = get_latest_placed_club(this->competition, 0);
    if (this->entry_list->second_entrant == 0) {
        REPORT_ERROR(fifa_confed_source, 881);
        s32 random_club_index = random_below(club_count - nation_count * 2);
        this->entry_list->second_entrant = &clubs[random_club_index];
    }
    if (this->entry_list->first_entrant == this->entry_list->second_entrant) {
        this->entry_list->second_entrant = get_latest_placed_club(this->competition, 1);
        if (this->entry_list->second_entrant == 0) {
            REPORT_ERROR(fifa_confed_source, 892);
            s32 random_club_index_2 = random_below(club_count - nation_count * 2);
            this->entry_list->second_entrant = &clubs[random_club_index_2];
        }
    }
    this->entry_list->third_entrant = pick_entrant_nation(EUROPEAN_FOOTBALL_CHAMPIONSHIP, (char *)this->entry_list, 2);
    *(s32 *)((char *)this->entry_list + 12) = (s32)pick_entrant_nation(-1, (char *)this->entry_list, 3);
    *(s32 *)((char *)this->entry_list + 16) = (s32)pick_entrant_nation(COPA_AMERICA, (char *)this->entry_list, 4);
    *(s32 *)((char *)this->entry_list + 20) = (s32)pick_entrant_nation(AFRICAN_CUP_OF_NATIONS, (char *)this->entry_list, 5);
    *(s32 *)((char *)this->entry_list + 24) = (s32)pick_entrant_nation(OCEANIA_NATIONS_CUP, (char *)this->entry_list, 6);
    *(s32 *)((char *)this->entry_list + 28) = (s32)pick_entrant_nation(ASIAN_CUP, (char *)this->entry_list, 7);
    return 1;
}

// fn_0058ca40 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void FifaConfed::rank_entrants()
{
    char unused[512];
    if (this->statistics == 0) {
        REPORT_ERROR(fifa_confed_source, 924);
        return;
    }
    here::sort_array((s32)this->entrants, *(s32 *)&this->field_f2, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)this->entrants, 1);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 4), 2);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 8), 3);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 12), 4);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 16), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 20), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 24), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 28), 5);
    shuffle_pointers(this->entrants, this->field_f2);
}

// fn_0058cba0 exact
void FifaConfed::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage_index < 1) {
        switch (second_value) {
        case 1:
            second_value = 1;
            break;
        case 2:
            second_value = 3;
            break;
        case 3:
            second_value = 5;
            break;
        case 4:
            second_value = 7;
            break;
        }
        switch (third_value) {
        case 1:
            third_value = 2;
            break;
        case 2:
            third_value = 3;
            break;
        case 3:
            third_value = 5;
            break;
        case 4:
            third_value = 7;
            break;
        }
        switch (first_value) {
        case 1:
            first_value = 1;
            break;
        case 2:
            first_value = 3;
            break;
        case 3:
            first_value = 5;
            break;
        case 4:
            first_value = 7;
            break;
        }
    }
    record[116] = second_value;
    record[115] = first_value;
    record[117] = third_value;
}

// fn_0058ccb0 plays
Club *League::pick_entrant_nation(s32 competition, char *chosen, s16 chosen_count)
{
    s32 values[8];
    Club *latest_placed_club;
    Club *national_team;
    Club *national_team_2;
    s32 italy_id = ITALY;
    values[0] = BRAZIL;
    values[2] = SPAIN;
    values[5] = AUSTRALIA;
    values[6] = FRANCE;
    s32 nation_id = GERMANY;
    values[1] = italy_id;
    s32 nation_id_2 = ARGENTINA;
    values[7] = nation_id;
    values[3] = nation_id_2;
    s32 nation_id_3 = UNITED_STATES;
    values[4] = nation_id_3;
    if (competition == -1) {
        s32 nation_id_4 = CANADA;
        s16 year = this->year;
        values[0] = nation_id_3;
        values[2] = MEXICO;
        s32 nation_id_5 = JAMAICA;
        values[1] = nation_id_4;
        values[3] = nation_id_5;
        if (year < 2002) {
            national_team_2 = get_national_team(&nations[nation_id_4]);
            s16 count = 0;
            if (chosen_count > 0) {
                while (1) {
                    if (((s32 *)chosen)[count] != (s32)national_team_2) {
                        count++;
                        if (count >= chosen_count) {
                            return national_team_2;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                return national_team_2;
            }
        }
        while (1) {
            s32 result = random_below(4);
            national_team = get_national_team(&nations[values[result]]);
            s16 count_2 = 0;
            if (chosen_count > 0) {
                while (((s32 *)chosen)[count_2] != (s32)national_team) {
                    count_2++;
                    if (count_2 >= chosen_count) {
                        return national_team;
                    }
                }
            } else {
                return national_team;
            }
        }
        return national_team;
    }
    s32 competition_offset = competition * 107;
    latest_placed_club = get_latest_placed_club((Competition *)(competition_offset + (s32)competitions), 0);
    for (s16 i = 0; i < chosen_count; i++) {
        if (((s32 *)chosen)[i] == (s32)latest_placed_club) {
            latest_placed_club = get_latest_placed_club((Competition *)(competition_offset + (s32)competitions), 1);
            break;
        }
    }
    for (s16 j = 0; j < chosen_count; j++) {
        if (((s32 *)chosen)[j] == (s32)latest_placed_club) {
            latest_placed_club = get_latest_placed_club((Competition *)(competition_offset + (s32)competitions), 2);
            break;
        }
    }
    s8 count_3 = 0;
    while (count_3 < 8) {
        if (latest_placed_club != 0) {
            break;
        }
        latest_placed_club = get_national_team(&nations[values[count_3]]);
        for (s16 k = 0; k < chosen_count; k++) {
            if (((s32 *)chosen)[k] == (s32)latest_placed_club) {
                latest_placed_club = 0;
                break;
            }
        }
        count_3++;
    }
    return latest_placed_club;
}
