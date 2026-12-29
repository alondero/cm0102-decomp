#include "game.h"
extern "C" u8 g_00ae23bc[];

void Media::format_departure_comment_news(s32 news, s32 full, CompText *comp_text)
{
    s8 value;
    char nationality_text[500];
    char third_name_text[400];
    char second_name_text[400];
    char third_short_text[400];
    char second_short_text[400];
    char first_name_text[400];
    char first_short_text[400];
    s32 third_offset;
    s32 third_index;
    char *third_nickname;
    Club *third_surname;
    Club *third_forename;
    s32 second_offset;
    s32 second_index;
    char *second_nickname;
    Club *second_surname;
    Club *second_forename;
    s32 comment_variant;
    s32 news_kind;
    s32 person_offset;
    Club *other_club;
    s32 other_club_index;
    Club *club_table_2;
    Club *club;
    s32 club_index;
    s32 is_home_nation;
    u32 value_2;
    s32 outlet_type;
    s32 outlet_id;
    Person *human;
    Club *human_club;
    s32 first_index;
    char *first_nickname;
    Club *first_surname;
    Club *first_forename;
    first_index = ((NewsObject *)news)->get_value(0);
    first_forename = (Club *)((NewsObject *)news)->get_value(1);
    first_surname = (Club *)((NewsObject *)news)->get_value(2);
    first_nickname = (char *)((NewsObject *)news)->get_value(3);
    second_index = ((NewsObject *)news)->get_value(4);
    second_forename = (Club *)((NewsObject *)news)->get_value(5);
    second_surname = (Club *)((NewsObject *)news)->get_value(6);
    second_nickname = (char *)((NewsObject *)news)->get_value(7);
    third_index = ((NewsObject *)news)->get_value(8);
    third_forename = (Club *)((NewsObject *)news)->get_value(9);
    third_surname = (Club *)((NewsObject *)news)->get_value(10);
    third_nickname = (char *)((NewsObject *)news)->get_value(11);
    club_index = ((NewsObject *)news)->get_value(12);
    other_club_index = ((NewsObject *)news)->get_value(13);
    comment_variant = ((NewsObject *)news)->get_value(14);
    outlet_type = ((NewsObject *)news)->get_value(15);
    outlet_id = ((NewsObject *)news)->get_value(16);
    news_kind = ((NewsObject *)news)->get_value(17);
    club_table_2 = clubs;
    club = &club_table_2[club_index];
    other_club = &club_table_2[other_club_index];
    format_name_by_indexes(second_forename, second_surname, second_nickname, second_name_text, 400, 1, second_index);
    format_name_by_indexes(second_forename, second_surname, second_nickname, second_short_text, 400, 5, second_index);
    format_name_by_indexes(first_forename, first_surname, first_nickname, first_name_text, 400, 1, first_index);
    format_name_by_indexes(first_forename, first_surname, first_nickname, first_short_text, 400, 5, first_index);
    format_name_by_indexes(third_forename, third_surname, third_nickname, third_name_text, 400, 1, third_index);
    format_name_by_indexes(third_forename, third_surname, third_nickname, third_short_text, 400, 5, third_index);
    is_home_nation = 0;
    human = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (human != 0) {
        human_club = human->club;
        if (human_club != 0) {
            is_home_nation = 0;
            if (human_club->nation == club->nation) {
            } else {
                goto L6_l;
            }
        } else {
            is_home_nation = 0;
            if (club->nation != human->nation) {
                goto L6_l;
            }
        }
        is_home_nation = 1;
    }
L6_l:;
    ;
    if (club_index != -1 && outlet_type != -1 && outlet_id != -1 && club->nation != 0 && is_home_nation != 0) {
        {
            char outlet_name[500];
            ((RbArgentina2 *)pundit_manager)->get_pundit_name(outlet_type, outlet_id, outlet_name, (u32)&value);
        }
    } else {
        value_2 = outlet_type - 1;
        switch ((s32)value_2) {
        case 0:
            if (is_home_nation != 0) {
                {
                    char out[500];
                    format_text(out, g_00a242cc);
                }
                break;
            }
            get_nation_adjective(club->nation, nationality_text, 120, 22);
            {
                char out_2[500];
                format_text(out_2, g_00a24294, 100, nationality_text);
                break;
                case 1:
                    if (is_home_nation != 0) {
                        format_text(out_2, g_00a24284);
                        break;
                    }
                get_nation_adjective(club->nation, nationality_text, 120, 23);
                format_text(out_2, g_00a24250, 100, nationality_text);
                break;
                case 2:
                    if (is_home_nation != 0) {
                        format_text(out_2, g_00a24238);
                    } else {
                        get_nation_adjective(club->nation, nationality_text, 120, 24);
                        format_text(out_2, g_00a24208, 100, nationality_text);
                        break;
                    }
                break;
                case 3:
                    if (is_home_nation != 0) {
                        format_text(out_2, g_00a241f4);
                        break;
                    }
                get_nation_adjective(club->nation, nationality_text, 120, 24);
                format_text(out_2, g_00a241bc, 100, nationality_text);
                break;
                case 4:
                    if (is_home_nation != 0) {
                        format_text(out_2, g_00a241b0);
                        value = get_current_language() == 8;
                        goto L48_l;
                    }
                get_nation_adjective(club->nation, nationality_text, 120, 25);
                format_text(out_2, g_00a24184, 100, nationality_text);
                value = get_current_language() == 8;
                goto L48_l;
                case 5:
                    if (is_home_nation != 0) {
                        format_text(out_2, g_00a24174);
                        break;
                    }
                get_nation_adjective(club->nation, nationality_text, 120, 26);
                format_text(out_2, g_00a24144, 100, nationality_text);
            }
            break;
        default:
            if (is_home_nation != 0) {
                {
                    char out_3[500];
                    format_text(out_3, g_00a2413c);
                }
            } else {
                get_nation_adjective(club->nation, nationality_text, 120, 26);
                {
                    char out_4[500];
                    format_text(out_4, g_00a24110, 100, nationality_text);
                }
                break;
            }
            break;
        }
        value = 0;
    }
L48_l:;
    ;
    {
        char headline[5000];
        if (full != 0) {
            switch (news_kind) {
            default:
                {
                    print_to_text(headline, g_00a5a304);
                }
                break;
            case 2:
                switch (comment_variant) {
                default:
                    {
                        format_text(headline, g_00a5a1ec, club->name_gender, club->name_gender, 100, 100, other_club->short_name_gender, other_club->short_name_gender, club->name, second_name_text, third_name_text, other_club->short_name);
                        break;
                        case 2:
                            format_text(headline, g_00a5a080, other_club->name_gender, other_club->name_gender, club->short_name_gender, club->short_name_gender, 100, other_club->name, club->short_name, third_name_text, second_name_text, first_short_text);
                        break;
                        case 1:
                            format_text(headline, g_00a59f70, other_club->name_gender, other_club->name_gender, club->short_name_gender, club->short_name_gender, 100, first_name_text, third_name_text, other_club->name, club->short_name);
                        goto L61_l;
                        case 0:
                            format_text(headline, g_00a59e14, club->name_gender, club->name_gender, 100, other_club->short_name_gender, other_club->short_name_gender, club->name, third_name_text, other_club->short_name);
                    }
                    goto L61_l;
                }
                break;
            }
        L61_l:;
            ;
            {
                comp_text->set_text(headline);
            }
            comp_text->add_replacement(club->short_name, 2005, (s32)club);
            comp_text->add_replacement(club->name, 2005, (s32)club);
            comp_text->add_replacement(other_club->short_name, 2005, (s32)other_club);
            comp_text->add_replacement(other_club->name, 2005, (s32)other_club);
            person_offset = second_index * 110;
            if (matches_person_identity((Person *)(person_offset + *(s32 *)g_00ae23bc), second_forename, second_surname, second_nickname, 0) != 0) {
                comp_text->add_replacement(second_name_text, 2007, person_offset + *(s32 *)g_00ae23bc);
                comp_text->add_replacement(second_short_text, 2007, person_offset + *(s32 *)g_00ae23bc);
                return;
            }
        } else {
            format_name_by_indexes(second_forename, second_surname, second_nickname, second_name_text, 400, 5, second_index);
            switch (news_kind) {
            default:
                {
                    print_to_text(headline, g_00a593a4);
                }
                break;
            case 2:
                if (comment_variant >= 0 && comment_variant <= 1) {
                    {
                        format_text(headline, g_00a59dd4, third_short_text);
                    }
                } else {
                    {
                        format_text(headline, g_00a59d70, second_short_text, third_short_text);
                    }
                }
                break;
            }
            {
                comp_text->set_text(headline);
            }
            second_offset = second_index * 110;
            if (matches_person_identity((Person *)(second_offset + *(s32 *)g_00ae23bc), second_forename, second_surname, second_nickname, 0) != 0) {
                comp_text->add_replacement(second_short_text, 2007, second_offset + *(s32 *)g_00ae23bc);
            }
            third_offset = third_index * 110;
            if (matches_person_identity((Person *)(third_offset + *(s32 *)g_00ae23bc), third_forename, third_surname, third_nickname, 0) != 0) {
                comp_text->add_replacement(third_short_text, 2007, third_offset + *(s32 *)g_00ae23bc);
            }
        }
    }
}
