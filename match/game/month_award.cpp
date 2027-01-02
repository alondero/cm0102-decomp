// month_award.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00766f20 exact
MonthAward *MonthAward::delete_month_award(u32 flags)
{
    MonthAward *self = this;
    self->destroy_month_award();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00766f40 exact
void MonthAward::destroy_month_award()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)destroy_month_award_text_1;
    ((AwardManager2 *)dst)->reset_vtable();
}

// fn_00766f50 exact
u32 MonthAward::load_winners(char *file)
{
    if (read_buffered((char *)((s32)this + 29), 11, 12, (ZipArchive *)file) != 12) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(month_award_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 110, load_winners_text_1);
            }
        }
    } else {
        if (read_buffered((char *)&this->winner_count, 1, 1, (ZipArchive *)file) != 1) {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(month_award_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 117, load_winners_text_2);
            }
        } else {
            return 1;
        }
    }
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
    return 0;
}

// fn_00767070 exact
void MonthAward::save_winners(char *file)
{
    char unused[256];
    char unused_2[256];
    if (write_buffered((char *)((s32)this + 29), 11, 12, (BufferedFile *)file) != 12) {
        REPORT_ERROR(month_award_source, 135);
        return;
    }
    if (write_buffered((char *)&this->winner_count, 1, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(month_award_source, 142);
        return;
    }
}

// fn_00767150 exact
void MonthAward::pick_month_winner(Nation *ratings, s32 age_limit)
{
    s32 division_id;
    if (this->division != 0) {
        division_id = this->division->id;
    } else {
        division_id = -1;
    }
    PlayerRatingTally *best_entry = ((MonthRatings *)ratings)->find_best_rated(division_id, age_limit);
    if (best_entry != 0) {
        if (persons[best_entry->person_id].club != 0) {
            record_winner(best_entry->person_id, persons[best_entry->person_id].club->id, ratings->name[8], *(s16 *)&ratings->name[9]);
            return;
        }
        record_winner(best_entry->person_id, -1, ratings->name[8], *(s16 *)&ratings->name[9]);
    }
}

// fn_007671c0 exact
void MonthAward::record_winner(s32 person_id, s32 club_id, s8 month, s16 year)
{
    Club *only_award_name;
    Club *award_name;
    Club *club_table_2;
    Club *club;
    s8 i = 0;
    while (i < 12) {
        s32 row = i * 11 + (s32)this;
        if (*(s8 *)(row + 37) == (s8)month && *(s16 *)(row + 38) == (s16)year) {
            s32 winner_slot = (s32)this + i * 11 + 29;
            *(s32 *)winner_slot = person_id;
            s32 club_slot = (s32)this + i * 11 + 33;
            *(s32 *)club_slot = club_id;
            if (person_id > -1) {
                if (club_id > -1) {
                    club = &clubs[club_id];
                } else {
                    club = 0;
                }
                raise_person_reputation(&persons[person_id], club, this->field_15, this->field_17, this->field_19);
            }
            add_award_news(i);
            s32 winner_club_id = *(s32 *)club_slot;
            if (winner_club_id != -1) {
                award_name = this->competition;
                club_table_2 = clubs;
                staff_records->record_loan_transfer(&persons[*(s32 *)winner_slot], &club_table_2[winner_club_id], award_name, month, year);
                return;
            }
            only_award_name = this->competition;
            staff_records->record_loan_transfer(&persons[*(s32 *)winner_slot], 0, only_award_name, month, year);
            return;
        }
        i++;
    }
}

// fn_007672e0 exact
struct T {
    void start_new_year(s16);  // fn_007672e0
};

void T::start_new_year(s16 year)
{
    if (((MonthAward *)this)->winner_count > 0 && year != ((MonthAward *)this)->field_26) {
        for (s32 i = 0; i < ((MonthAward *)this)->winner_count; i++) {
            *(s16 *)((s32)this + i * 11 + 38) += 1;
            *(s32 *)((s32)this + i * 11 + 29) = -1;
            *(s32 *)((s32)this + i * 11 + 33) = -1;
        }
    }
}

// fn_00767330 exact
Club *MonthAward::add_award_news(s8 month_index_2)
{
    char interested_clubs[120];
    Club *result;
    Club **entry;
    s8 club_total;
    Competition *division;
    TransferManager *transfers;
    Person *winner;
    Player *player;
    Message news(27, 0);
    s32 row = month_index_2 * 11 + (s32)this;
    winner = &persons[*(s32 *)(row + 29)];
    ((NewsObject *)&news)->set_value(0, this->field_d);
    ((NewsObject *)&news)->set_value(1, this->field_11);
    ((NewsObject *)&news)->set_value(2, *(s32 *)(row + 29));
    ((NewsObject *)&news)->set_value(3, winner->first_name->id);
    ((NewsObject *)&news)->set_value(4, winner->second_name->id);
    ((NewsObject *)&news)->set_value(5, winner->common_name->id);
    s32 key_base = month_index_2 + (s32)this + 3;
    s32 key_slot = (month_index_2 + 3) * 10 + key_base;
    ((NewsObject *)&news)->set_value(6, *(s32 *)key_slot);
    ((NewsObject *)&news)->set_value(7, *(s8 *)(row + 37));
    ((NewsObject *)&news)->set_value(8, *(u16 *)(row + 38));
    ((NewsObject *)&news)->set_value(9, 0x420e9);
    ((NewsObject *)&news)->set_value(10, random_below(3));
    ((NewsObject *)&news)->set_value(11, winner->player == 0);
    player = winner->player;
    if (player != 0) {
        ((NewsObject *)&news)->set_value(12, get_player_position_mask(player));
        ((NewsObject *)&news)->set_value(13, get_player_strength_flags(winner, &clubs[*(s32 *)key_slot]));
    }
    ((NewsObject *)&news)->set_value(14, winner->club_job == 12);
    transfers = all_transfers;
    if (transfers != 0 && winner->player != 0) {
        club_total = transfers->collect_clubs_for_person(winner, 72, (u32)interested_clubs, 30);
    } else {
        club_total = 0;
    }
    division = this->division;
    if (division != 0) {
        result = (Club *)news_manager->send_to_division((char *)&news, division);
    } else {
        result = this->competition;
        if (result != 0) {
            result = news_manager->send_to_nation((char *)&news, (Nation *)result->division);
        }
    }
    if (club_total > 0) {
        entry = (Club **)interested_clubs;
        s32 clubs_left = club_total;
        do {
            result = *entry;
            if (result->division != this->division) {
                result = news_manager->send_to_club((char *)&news, result);
            }
            entry++;
            clubs_left--;
        } while (clubs_left != 0);
    }
    return result;
}

// fn_00767580 plays
#pragma pack(1)
namespace here {
    s32 get_month_name(s32);  // fn_0054d3b0
}

char *MonthAward::format_award_news(NewsObject *news, CompText *comp_text, s32 full)
{
    struct Frame {
        char out_text[200];
        char arguments[200];
        char text[200];
    } frame;
    char *nickname;
    Club *surname;
    Club *forename;
    Club *only_award;
    Club *award;
    Club *winner_club;
    Club *club_table_2;
    s8 article;
    Club *club;
    s32 person_id = news->get_value(2);
    forename = (Club *)news->get_value(3);
    surname = (Club *)news->get_value(4);
    nickname = (char *)news->get_value(5);
    s32 club_id = news->get_value(6);
    s8 month = news->get_value(7);
    s32 award_mark = news->get_value(9);
    s8 variant = news->get_value(10);
    s32 is_manager = news->get_value(11);
    s32 position_bits = news->get_value(12);
    s32 role_bits = news->get_value(13);
    s32 is_player_manager = news->get_value(14);
    if (is_manager == 0 && award_mark == 0x420e9) {
        {
            article = format_position_noun(position_bits, frame.out_text, 200, 1);
        }
    }
    format_name_by_indexes(forename, surname, nickname, frame.text, 200, 1, person_id);
    format_name_by_indexes(forename, surname, nickname, frame.arguments, 200, 5, person_id);
    if (full != 0) {
        if (club_id != -1) {
            if (is_manager == 0 && variant != 0 && award_mark == 0x420e9) {
                if (variant == 1) {
                    {
                        s8 role_text = format_player_description(person_id, position_bits, role_bits, frame.out_text, 200, article, 1);
                        if (is_player_manager != 0) {
                            format_text(frame.out_text, month_award_format_award_news_text_1);
                        }
                        club = &clubs[club_id];
                        s8 name_gender = this->competition->name_gender;
                        s8 short_name_gender = club->short_name_gender;
                        s32 name = (s32)this->competition->name;
                        format_text(text_buffer, month_award_format_award_news_text_2, short_name_gender, short_name_gender, role_text, role_text, 100, 100, name_gender, name_gender, club->short_name, frame.out_text, frame.text, here::get_month_name(month), name);
                    }
                } else {
                    {
                        s8 other_role_text = format_player_description(person_id, position_bits, role_bits, frame.out_text, 200, article, 1);
                        if (is_player_manager != 0) {
                            format_text(frame.out_text, month_award_format_award_news_text_1);
                        }
                        club_table_2 = clubs;
                        s32 club_offset = club_id * 581;
                        s8 gender = ((Club *)(club_offset + (s32)club_table_2))->short_name_gender;
                        s32 club_name = (s32)&club_table_2->short_name[club_offset];
                        s8 name_gender_2 = this->competition->name_gender;
                        s32 name_2 = (s32)this->competition->name;
                        format_text(text_buffer, month_award_format_award_news_text_3, 100, 100, name_gender_2, name_gender_2, gender, gender, other_role_text, other_role_text, here::get_month_name(month), name_2, club_name, frame.out_text, frame.text);
                    }
                }
            } else {
                award = this->competition;
                s8 name_gender_3 = award->name_gender;
                winner_club = &clubs[club_id];
                s8 short_name_gender_2 = winner_club->short_name_gender;
                format_text(text_buffer, month_award_format_award_news_text_4, short_name_gender_2, short_name_gender_2, 100, name_gender_3, name_gender_3, 100, 100, winner_club->short_name, frame.text, award->name, here::get_month_name(month));
            }
        } else {
            only_award = this->competition;
            s8 name_gender_4 = only_award->name_gender;
            format_text(text_buffer, month_award_format_award_news_text_5, 100, name_gender_4, name_gender_4, 100, 100, frame.text, only_award->name, here::get_month_name(month));
        }
    } else {
        u32 headline_choice = person_id / (variant + 1) % 6;
        switch ((s32)headline_choice) {
        case 0:
            format_text(text_buffer, month_award_format_award_news_text_6, frame.arguments);
            break;
        case 1:
            format_text(text_buffer, month_award_format_award_news_text_7, this->competition->short_name_gender, this->competition->short_name_gender, frame.arguments, this->competition->short_name);
            break;
        case 2:
            format_text(text_buffer, month_award_format_award_news_text_8, frame.arguments);
            break;
        case 3:
            format_text(text_buffer, month_award_format_award_news_text_9, frame.arguments);
            break;
        case 4:
            format_text(text_buffer, month_award_format_award_news_text_10, 100, 100, frame.arguments, here::get_month_name(month));
            break;
        default:
            format_text(text_buffer, month_award_format_award_news_text_11, this->competition->short_name_gender, this->competition->short_name_gender, this->competition->short_name);
            break;
        }
    }
    comp_text->set_text(text_buffer);
    if (club_id != -1) {
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    }
    s32 person_offset = person_id * 110;
    if (matches_person_identity((Person *)(person_offset + (s32)persons), forename, surname, nickname, 0) != 0) {
        comp_text->add_replacement(frame.text, 2007, person_offset + (s32)persons);
        comp_text->add_replacement(frame.arguments, 2007, person_offset + (s32)persons);
    }
    comp_text->add_replacement(this->competition->name, 2004, (s32)this->competition);
    return comp_text->add_replacement(this->competition->short_name, 2004, (s32)this->competition);
}
