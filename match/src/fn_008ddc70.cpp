#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_club_approach_news(s32 news, s32 full_text, CompText *comp_text)
{
    s32 person_id;
    s32 club_id;
    char *value;
    Club *value_2;
    Club *value_3;
    s32 other_club_id;
    Club *club;
    s8 accepted;
    s8 offer_type;
    s8 has_reply;
    s8 flags;
    person_id = ((NewsObject *)news)->get_value(2);
    value_3 = (Club *)((NewsObject *)news)->get_value(3);
    value_2 = (Club *)((NewsObject *)news)->get_value(4);
    value = (char *)((NewsObject *)news)->get_value(5);
    if (full_text != 0) {
        club_id = ((NewsObject *)news)->get_value(0);
        other_club_id = ((NewsObject *)news)->get_value(1);
        offer_type = ((NewsObject *)news)->get_value(6);
        has_reply = ((NewsObject *)news)->get_value(7);
        accepted = ((NewsObject *)news)->get_value(8);
        flags = ((NewsObject *)news)->get_value(10);
        {
            char person_name[300];
            format_name_by_indexes(value_3, value_2, value, person_name, 300, 1, person_id);
            if (offer_type == 17) {
                if (flags == 0) {
                    format_text(text_buffer, g_00a994a4, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[club_id].short_name, person_name, clubs[other_club_id].short_name);
                } else {
                    if ((s8)(flags & 5) != 0) {
                        format_text(text_buffer, g_00a993b8, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[club_id].short_name, person_name, clubs[other_club_id].short_name);
                    } else {
                        if ((s8)(flags & 35) != 0) {
                            format_text(text_buffer, g_00a992ec, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[club_id].short_name, person_name, clubs[other_club_id].short_name);
                        }
                    }
                }
            } else {
                if (flags == 0) {
                    format_text(text_buffer, g_00a9924c, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                } else {
                    if (flags == 3) {
                        format_text(text_buffer, g_00a9917c, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                    } else {
                        if (flags == 4) {
                            format_text(text_buffer, g_00a990a4, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                        } else {
                            if (flags == 34) {
                                format_text(text_buffer, g_00a98fd8, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                            }
                        }
                    }
                }
            }
            comp_text->set_text(text_buffer);
            if (has_reply != 0) {
                if (offer_type == 17) {
                    if (accepted != 0) {
                        format_text(text_buffer, g_00a98f98, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name);
                        goto L36_l;
                    }
                    club = &clubs[other_club_id];
                } else {
                    if (accepted != 0) {
                        format_text(text_buffer, g_00a98f98, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                        goto L36_l;
                    }
                    club = &clubs[club_id];
                }
                format_text(text_buffer, g_00a96bb4, club->short_name_gender, club->short_name_gender, club->short_name);
            L36_l:;
                ;
                comp_text->append_text(text_buffer);
            }
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[other_club_id].short_name, 2005, (s32)&clubs[other_club_id]);
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
            format_text(text_buffer, g_00a98f64, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
