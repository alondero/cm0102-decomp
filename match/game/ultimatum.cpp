// ultimatum.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00905f00 plays
struct T {
    u32 send_europe_qualifiers_news();  // fn_00905f00
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

u32 T::send_europe_qualifiers_news()
{
    Club *local_96c__0[600];
    Club *send_result;
    Nation *nation_3;
    Club *listed_club;
    Club **v6;
    Club *clubs_2;
    Continent *continent_2;
    Nation *nation_2;
    clubs_2 = clubs;
    s32 clubs_left = club_count - nation_count * 2;
    s16 count_2 = 0;
    nation_3 = 0;
    s8 count_3 = 0;
    s8 index = 0;
    s8 count_4 = 0;
    count_2 = 0;
    if (clubs_left > 0) {
        s32 europe = EUROPE;
        do {
            nation_2 = clubs_2->nation;
            if (nation_2 != 0 && clubs_2->euro_flag != -1 && nation_2->league_selected != 0) {
                continent_2 = nation_2->continent;
                if (continent_2 != 0 && continent_2->id == europe) {
                    local_96c__0[count_2++] = clubs_2;
                }
            }
            clubs_2++;
            clubs_left--;
        } while (clubs_left != 0);
    }
    s32 count = count_2;
    here::sort_array((u32)local_96c__0, count, 4, (u32)compare_qualifier_clubs);
    Message o_frame(47, 0);
    send_result = (Club *)((NewsObject *)&o_frame)->set_value(30, (u16)game_year);
    if (count > 0) {
        v6 = local_96c__0;
        do {
            listed_club = *v6;
            if (listed_club->nation != nation_3) {
                if (nation_3 != 0) {
                    ((NewsObject *)&o_frame)->set_value(index, -1);
                    ((NewsObject *)&o_frame)->set_value((s8)(count_4 + 10), -1);
                    ((NewsObject *)&o_frame)->set_value((s8)(count_3 + 20), -1);
                    news_manager->send_to_nation_clubs((char *)&o_frame, nation_3);
                    index = 0;
                    count_4 = 0;
                    count_3 = 0;
                }
                nation_3 = listed_club->nation;
                ((NewsObject *)&o_frame)->set_value(31, nation_3->id);
            }
            s32 euro_flag_2 = listed_club->euro_flag;
            if (euro_flag_2 == EUROPEAN_CHAMPIONS_CUP) {
                ((NewsObject *)&o_frame)->set_value(index++, listed_club->id);
            } else if (euro_flag_2 == UEFA_CUP) {
                ((NewsObject *)&o_frame)->set_value((s8)(count_4 + 10), listed_club->id);
                count_4++;
            } else if (euro_flag_2 == INTER_TOTO_CUP) {
                ((NewsObject *)&o_frame)->set_value((s8)(count_3 + 20), listed_club->id);
                count_3++;
            }
            v6++;
            count--;
        } while (count != 0);
        send_result = (Club *)count;
        if (nation_3 != 0) {
            ((NewsObject *)&o_frame)->set_value(index, -1);
            ((NewsObject *)&o_frame)->set_value((s8)(count_4 + 10), -1);
            ((NewsObject *)&o_frame)->set_value((s8)(count_3 + 20), -1);
            send_result = news_manager->send_to_nation_clubs((char *)&o_frame, nation_3);
        }
    }
    return (u32)send_result;
}

// fn_00906130 plays
void UefaSeeding::compose_europe_qualifiers_news(NewsObject *news, u32 full_text, CompText *comp_text)
{
    s32 competition_ids[3];
    s8 *slot;
    CompText *body;
    Club *club;
    s32 *competition_id;
    if (full_text == 0) {
        u16 year = news->get_value(30);
        format_text(text_buffer, compose_europe_qualifiers_news_text_1, year, (year + 1) % 100);
        ((CompText *)*(s32 *)(&full_text + 1))->set_text(text_buffer);
        return;
    }
    s32 uefa_cup_id = UEFA_CUP;
    s32 intertoto_id = INTER_TOTO_CUP;
    competition_ids[0] = EUROPEAN_CHAMPIONS_CUP;
    competition_ids[1] = uefa_cup_id;
    competition_ids[2] = intertoto_id;
    *(s8 *)&full_text = 0;
    *(s8 *)((u8 *)&full_text + 1) = 10;
    *(s8 *)((u8 *)&full_text + 2) = 20;
    format_text(text_buffer, compose_europe_qualifiers_news_text_2);
    body = (CompText *)*(s32 *)(&full_text + 1);
    body->set_text(text_buffer);
    slot = (s8 *)&full_text;
    competition_id = competition_ids;
    for (s32 i = 3; i != 0; i--) {
        s8 index = *slot;
        if (news->get_value(index) != -1) {
            s32 offset = *competition_id * 107;
            format_text(text_buffer, compose_europe_qualifiers_news_text_3, ((Competition *)(offset + (s32)competitions))->short_name_gender, ((Competition *)(offset + (s32)competitions))->short_name_gender, &competitions->short_name[offset]);
            body->append_text(text_buffer);
            body->add_replacement(&competitions->short_name[offset], 2000, offset + (s32)competitions);
            s32 end_index = index + 10;
            if (index < end_index) {
                *(s8 *)(&full_text + 1) = index + 1;
                do {
                    if (news->get_value(index) == -1) {
                        break;
                    }
                    if (news->get_value(*(s32 *)(&full_text + 1)) == -1) {
                        s32 club_index = news->get_value(index);
                        s32 short_name = (s32)clubs[club_index].short_name;
                        s32 club_index_2 = news->get_value(index);
                        s8 short_name_gender = clubs[club_index_2].short_name_gender;
                        s32 club_index_3 = news->get_value(index);
                        format_text(text_buffer, compose_europe_qualifiers_news_text_4, clubs[club_index_3].short_name_gender, short_name_gender, short_name);
                    } else {
                        s32 club_index_4 = news->get_value(index);
                        s32 short_name_2 = (s32)clubs[club_index_4].short_name;
                        s32 club_index_5 = news->get_value(index);
                        s8 short_name_gender_2 = clubs[club_index_5].short_name_gender;
                        s32 club_index_6 = news->get_value(index);
                        format_text(text_buffer, compose_europe_qualifiers_news_text_5, clubs[club_index_6].short_name_gender, short_name_gender_2, short_name_2);
                    }
                    body->append_text(text_buffer);
                    s32 club_index_7 = news->get_value(index);
                    club = &clubs[club_index_7];
                    s32 club_index_8 = news->get_value(index);
                    body->add_replacement(clubs[club_index_8].short_name, 2005, (s32)club);
                    index++;
                    *(s8 *)(&full_text + 1) += 1;
                } while (index < end_index);
            }
        }
        competition_id++;
        slot++;
    }
}

// fn_00906410 exact
s32 compare_qualifier_clubs(s32 first, s32 second)
{
    if (*(s32 *)(*(s32 *)first + 83) != *(s32 *)(*(s32 *)second + 83)) {
        return *(s32 *)*(s32 *)(*(s32 *)first + 83) - *(s32 *)*(s32 *)(*(s32 *)second + 83);
    }
    if (*(s32 *)(*(s32 *)first + 475) != *(s32 *)(*(s32 *)second + 475)) {
        return competitions[*(s32 *)(*(s32 *)second + 475)].reputation - competitions[*(s32 *)(*(s32 *)first + 475)].reputation;
    }
    if (*(s8 *)(*(s32 *)first + 479) != *(s8 *)(*(s32 *)second + 479)) {
        return *(s8 *)(*(s32 *)first + 479) - *(s8 *)(*(s32 *)second + 479);
    }
    return compare_records_by_name(first, second);
}

// fn_009064a0 exact
void show_ultimatum_confirm(Person *person, s32 news_id)
{
    Message message(0, 0);
    if (person != 0 && person->club != 0) {
        s32 found = news_manager->find_news(person, news_id, (NewsObject2 *)&message);
        if (found == 0) {
            REPORT_ERROR(ultimatum_source, 69);
            return;
        }
        if (screens.open_page((u32)draw_ultimatum_screen, (char *)(u32)click_ultimatum_screen, 1, (char *)(u32)do_nothing_at_all, 0) != 0) {
            screens.set_page_value(0, person->id, 0);
            screens.set_page_value(1, ((NewsObject *)&message)->get_value(1), 0);
            screens.set_page_value(2, person->club->id, 0);
            screens.set_page_value(3, news_id, 0);
        }
    }
}

// fn_00906610 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};

void draw_ultimatum_screen()
{
    s16 row_data;
    s32 title_background_colour;
    s32 title_text_colour;
    char out[100];
    Club *club_base;
    Person *person;
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    s32 person_id = screens.get_page_value(0);
    person = &persons[person_id];
    s8 kind = screens.get_page_value(1);
    s32 club_id = screens.get_page_value(2);
    club_base = clubs;
    set_club_background(&clubs[club_id], 0, 0);
    draw_menubar(4, 0);
    get_club_colours(&club_base[club_id], 1, (u32)&title_background_colour, (u32)&title_text_colour);
    format_person_name(person, out, 2000, 1);
    screens.draw_title_bar(title_text_colour, title_background_colour, out);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    switch (kind) {
    default:
        format_text(text_buffer, ultimatum_screen_text_1, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 3:
        format_text(text_buffer, ultimatum_screen_text_2, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 2:
        format_text(text_buffer, ultimatum_screen_text_3, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 1:
        format_text(text_buffer, ultimatum_screen_text_4, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s16 panel = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
