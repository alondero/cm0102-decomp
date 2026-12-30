// ultimatum.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00905f00 plays
struct T {
    u32 send_europe_qualifiers_news();  // fn_00905f00
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

u32 T::send_europe_qualifiers_news()
{
    Club *local_96c__0[600];
    Club *v1;
    Nation *v4;
    Club *v5;
    Club **v6;
    Club *v12;
    Continent *v14;
    Nation *v15;
    v12 = clubs;
    s32 v11 = club_count - nation_count * 2;
    s16 v3 = 0;
    v4 = 0;
    s8 v7 = 0;
    s8 v9 = 0;
    s8 v8 = 0;
    v3 = 0;
    if (v11 > 0) {
        s32 v13 = EUROPE;
        do {
            v15 = v12->nation;
            if (v15 != 0 && v12->euro_flag != -1 && v15->league_selected != 0) {
                v14 = v15->continent;
                if (v14 != 0 && v14->id == v13) {
                    local_96c__0[v3++] = v12;
                }
            }
            v12++;
            v11--;
        } while (v11 != 0);
    }
    s32 v2 = v3;
    here::fn_00945333((u32)local_96c__0, v2, 4, (u32)compare_qualifier_clubs);
    Message o_frame(47, 0);
    v1 = (Club *)((NewsObject *)&o_frame)->set_value(30, (u16)game_year);
    if (v2 > 0) {
        v6 = local_96c__0;
        do {
            v5 = *v6;
            if (v5->nation != v4) {
                if (v4 != 0) {
                    ((NewsObject *)&o_frame)->set_value(v9, -1);
                    ((NewsObject *)&o_frame)->set_value((s8)(v8 + 10), -1);
                    ((NewsObject *)&o_frame)->set_value((s8)(v7 + 20), -1);
                    ((NewsObject *)(T *)news_manager)->send_to_nation_clubs((char *)&o_frame, v4);
                    v9 = 0;
                    v8 = 0;
                    v7 = 0;
                }
                v4 = v5->nation;
                ((NewsObject *)&o_frame)->set_value(31, v4->id);
            }
            s32 v10 = v5->euro_flag;
            if (v10 == EUROPEAN_CHAMPIONS_CUP) {
                ((NewsObject *)&o_frame)->set_value(v9++, v5->id);
            } else if (v10 == UEFA_CUP) {
                ((NewsObject *)&o_frame)->set_value((s8)(v8 + 10), v5->id);
                v8++;
            } else if (v10 == INTER_TOTO_CUP) {
                ((NewsObject *)&o_frame)->set_value((s8)(v7 + 20), v5->id);
                v7++;
            }
            v6++;
            v2--;
        } while (v2 != 0);
        v1 = (Club *)v2;
        if (v4 != 0) {
            ((NewsObject *)&o_frame)->set_value(v9, -1);
            ((NewsObject *)&o_frame)->set_value((s8)(v8 + 10), -1);
            ((NewsObject *)&o_frame)->set_value((s8)(v7 + 20), -1);
            v1 = ((NewsObject *)(T *)news_manager)->send_to_nation_clubs((char *)&o_frame, v4);
        }
    }
    return (u32)v1;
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
        format_text(text_buffer, g_00aa1b50, year, (year + 1) % 100);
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
    format_text(text_buffer, g_00aa1b04);
    body = (CompText *)*(s32 *)(&full_text + 1);
    body->set_text(text_buffer);
    slot = (s8 *)&full_text;
    competition_id = competition_ids;
    for (s32 i = 3; i != 0; i--) {
        s8 index = *slot;
        if (news->get_value(index) != -1) {
            s32 offset = *competition_id * 107;
            format_text(text_buffer, g_00aa1ae4, *(s8 *)(offset + (s32)competitions + 82), *(s8 *)(offset + (s32)competitions + 82), &competitions->short_name[offset]);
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
                        s32 value_2 = news->get_value(index);
                        s8 short_name_gender = clubs[value_2].short_name_gender;
                        s32 value_3 = news->get_value(index);
                        format_text(text_buffer, g_00aa1acc, clubs[value_3].short_name_gender, short_name_gender, short_name);
                    } else {
                        s32 value_4 = news->get_value(index);
                        s32 short_name_2 = (s32)clubs[value_4].short_name;
                        s32 value_5 = news->get_value(index);
                        s8 short_name_gender_2 = clubs[value_5].short_name_gender;
                        s32 value_6 = news->get_value(index);
                        format_text(text_buffer, g_00aa1ab4, clubs[value_6].short_name_gender, short_name_gender_2, short_name_2);
                    }
                    body->append_text(text_buffer);
                    s32 value_7 = news->get_value(index);
                    club = &clubs[value_7];
                    s32 value_8 = news->get_value(index);
                    body->add_replacement(clubs[value_8].short_name, 2005, (s32)club);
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
        if (screens.open_page((u32)draw_ultimatum_screen, (char *)(u32)click_ultimatum_screen, 1, (char *)(u32)do_nothing_finland_awards, 0) != 0) {
            screens.set_page_value(0, person->id, 0);
            screens.set_page_value(1, ((NewsObject *)&message)->get_value(1), 0);
            screens.set_page_value(2, person->club->id, 0);
            screens.set_page_value(3, news_id, 0);
        }
    }
}

// fn_00906610 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};

void draw_ultimatum_screen()
{
    s16 row_data;
    s32 value;
    s32 value_2;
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
    get_club_colours(&club_base[club_id], 1, (u32)&value, (u32)&value_2);
    format_person_name(person, out, 2000, 1);
    screens.draw_title_bar(value_2, value, out);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    switch (kind) {
    default:
        format_text(text_buffer, g_00aa1e94, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 3:
        format_text(text_buffer, g_00aa1da0, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 2:
        format_text(text_buffer, g_00aa1ca8, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 1:
        format_text(text_buffer, g_00aa1bbc, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s16 panel = ((Display *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
