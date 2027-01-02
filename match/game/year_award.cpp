// year_award.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0092fe80 exact alone
#include "game.h"
#include "classes.h"

void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct AwardShortlistObject { u8 body[0x40]; AwardShortlistObject(u32, s32); };  // fn_00417440
struct T {
    u32 load_from_disk(s32, s32);  // fn_0092fff0
};

struct TeamAwardObject { virtual ~TeamAwardObject(); TeamAwardObject(u32, u32, s32, u16, u16, s32, u32, u32); };  // fn_00412e40_00412ef0
#pragma pack(push, 1)
struct YearlyAwardObject : TeamAwardObject {  // fn_0092fe80_0092ff80
    YearlyAwardObject(u32, u32, u32, u32, u32, u32, s16, u32, u32, u32, u32);
    virtual ~YearlyAwardObject();
    virtual void save_to_disk();  // fn_009301f0
    virtual void do_nothing();  // fn_005a53c0
    virtual void format_award_news();  // fn_00930880
};
#pragma pack(pop)

YearlyAwardObject::YearlyAwardObject(u32 first_value, u32 second_value, u32 name_index, u32 value_a, u32 value_b, u32 competition_id, s16 year_span, u32 database, u32 award_kind, u32 load_file, u32 value)
    : TeamAwardObject(first_value, second_value, (s32)name_index, (u16)value_a, (u16)value_b, (s32)competition_id, load_file, value)
{
    u32 *self = (u32 *)this;
    u32 saved_arg8 = database;
    *(u32 *)((u8 *)self + 0x1f) = 0u;
    *((u8 *)self + 0x1d) = *(u8 *)&year_span;
    *((u8 *)self + 0x1e) = *(u8 *)&award_kind;
    *(u32 *)((u8 *)self + 0x23) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x27) = 0xffffffffu;
    *((u8 *)self + 4) = 1u;
    if (load_file != 0u && ((T *)self)->load_from_disk((s32)saved_arg8, (s32)load_file) != 0u) {
        return;
    }
    if (database != 0u) {
        *(u32 *)((u8 *)self + 0x1f) = (u32)new AwardShortlistObject(saved_arg8, 0);
    }
}

// fn_0092ff60 exact
YearAward *YearAward::delete_year_award(u32 flags)
{
    YearAward *self = this;
    self->destroy_year_award();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0092ff80 plays
struct VtableObject { virtual ~VtableObject(); };  // fn_00412ef0
#pragma pack(push, 1)
struct YearAwardBase : VtableObject {  // fn_0092ff80
    virtual ~YearAwardBase();
    virtual void save_to_disk();  // fn_009301f0
    virtual void do_nothing();  // fn_005a53c0
    virtual void format_award_news();  // fn_00930880
};
#pragma pack(pop)
void before() {}

YearAwardBase::~YearAwardBase()
{
    YearAward *self = (YearAward *)this;
    u8 frame[4];
    FileLlist *shortlist;
    shortlist = (FileLlist *)self->shortlist;
    if (shortlist != 0) {
        shortlist->destroy_file_list();
        delete_object((s32)shortlist);
    }
}

// fn_0092fff0 plays alone
#include "game.h"
struct AwardShortlistObject { u8 body[0x40]; AwardShortlistObject(s32, s32); };  // fn_00417440
void before() {}

u32 YearAward::load_from_disk(s32 database, char *file)
{
    u8 whole_frame[1040];
    u8 frame[4];
    s32 result;
    AwardVoteShortlist *shortlist;
    if (read_buffered((char *)&this->first_winner_record_offset, 4, 1, (ZipArchive *)file) != 1) {
        split_path(year_award_source, 0, 0, (char *)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260]);
        print_to_text(message_text, error_format_2, version_text(), (u32)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), (u32)*(u8 (*)[256])(s32)&whole_frame[260], 112, year_award_load_from_disk_text_1);
    } else if (read_buffered((char *)&this->last_winner_record_offset, 4, 1, (ZipArchive *)file) != 1) {
        split_path(year_award_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260], (char *)((u8 *)(u8 (*)[260])(s32)whole_frame + 4));
        print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[260], (u32)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), 119, year_award_load_from_disk_text_2);
    } else {
        if (database != 0) {
            shortlist = (AwardVoteShortlist *)new AwardShortlistObject(database, (s32)file);
            this->shortlist = (s32)shortlist;
            if (shortlist == 0) {
                split_path(year_award_source, (char *)shortlist, (char *)shortlist, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[772], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[516]);
                print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[772], (u32)*(u8 (*)[256])(s32)&whole_frame[516], 129, year_award_load_from_disk_text_3);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                result = 0;
                return result;
            }
        }
        result = 1;
        return result;
    }
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
    result = 0;
    return result;
}

// fn_009301f0 exact
void YearAward::save_to_disk(char *file)
{
    char unused[256];
    char unused_2[256];
    AwardShortlist *shortlist;
    if (write_buffered((char *)&this->first_winner_record_offset, 4, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(year_award_source, 148);
        return;
    }
    if (write_buffered((char *)&this->last_winner_record_offset, 4, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(year_award_source, 155);
        return;
    }
    shortlist = (AwardShortlist *)this->shortlist;
    if (shortlist != 0) {
        shortlist->save_shortlist(file);
    }
}

// fn_009302f0 exact
void YearAward::give_award(AwardWinners *out, s32 send_news)
{
    Club *third_club;
    Person *third;
    Club *second_club;
    Person *second;
    Club *winner_club;
    Person *winner;
    award_manager->get_year_award((char *)out, (u32)&this->first_winner_record_offset, (u32)&this->last_winner_record_offset);
    if (send_news != 0) {
        send_award_news(out);
    }
    s32 winner_index = out->winner_id;
    if (winner_index > -1) {
        winner = &persons[winner_index];
        s32 winner_club_index = out->winner_club_id;
        if (winner_club_index > -1) {
            winner_club = &clubs[winner_club_index];
        } else {
            winner_club = 0;
        }
        if (winner != 0) {
            raise_person_reputation(winner, winner_club, this->reputation_level, this->world_reputation_level, this->is_for_player);
        }
        staff_records->record_transfer(winner, winner_club, this->competition, (s16)out->year, this->year_offset, 1);
    }
    s32 second_index = out->runner_up_id;
    if (second_index > -1) {
        second = &persons[second_index];
        s32 second_club_index = out->runner_up_club_id;
        if (second_club_index > -1) {
            second_club = &clubs[second_club_index];
        } else {
            second_club = 0;
        }
        if (second != 0) {
            raise_person_reputation(second, second_club, (s32)((double)this->reputation_level * 0.75), (s32)((double)this->world_reputation_level * 0.75), this->is_for_player);
        }
        staff_records->record_transfer(second, second_club, this->competition, (s16)out->year, this->year_offset, 2);
    }
    s32 third_index = out->third_id;
    if (third_index > -1) {
        third = &persons[third_index];
        s32 third_club_index = out->third_club_id;
        if (third_club_index > -1) {
            third_club = &clubs[third_club_index];
        } else {
            third_club = 0;
        }
        if (third != 0) {
            raise_person_reputation(third, third_club, (s32)((double)this->reputation_level * 0.5), (s32)((double)this->world_reputation_level * 0.5), this->is_for_player);
        }
        staff_records->record_transfer(third, third_club, this->competition, (s16)out->year, this->year_offset, 3);
    }
}

// fn_009304d0 exact
void YearAward::register_last_winners()
{
    YearAward *self = this;
    Club *high;
    Club *low;
    AwardManager *target;
    high = self->last_winner_record_offset;
    low = self->first_winner_record_offset;
    target = award_manager;
    target->find_year_award(low, high);
}

// fn_009304f0 exact
void YearAward::send_award_news(AwardWinners *award_winners)
{
    char out_clubs[120];
    s32 continent_left;
    s8 club_total;
    Club **continent_clubs;
    Club *award_host;
    Nation *club_nation;
    s32 continent;
    Club *award_comp;
    s32 nation_left;
    Club **nation_clubs;
    Club *host;
    s32 nation;
    s32 left;
    Club *club;
    Club **clubs_2;
    Competition *comp;
    TransferManager *manager;
    Person *winner;
    Player *player;
    Message message(27, 0);
    ((NewsObject *)&message)->set_value(0, this->field_d);
    ((NewsObject *)&message)->set_value(1, this->field_11);
    ((NewsObject *)&message)->set_value(2, award_winners->year);
    ((NewsObject *)&message)->set_value(3, (s32)award_winners->winner_first_name_id);
    ((NewsObject *)&message)->set_value(4, (s32)award_winners->winner_second_name_id);
    ((NewsObject *)&message)->set_value(5, award_winners->winner_common_name_id);
    ((NewsObject *)&message)->set_value(6, award_winners->winner_id);
    ((NewsObject *)&message)->set_value(7, award_winners->winner_club_id);
    ((NewsObject *)&message)->set_value(8, (s32)award_winners->runner_up_first_name_id);
    ((NewsObject *)&message)->set_value(9, (s32)award_winners->runner_up_second_name_id);
    ((NewsObject *)&message)->set_value(10, award_winners->runner_up_common_name_id);
    ((NewsObject *)&message)->set_value(11, award_winners->runner_up_id);
    ((NewsObject *)&message)->set_value(12, award_winners->runner_up_club_id);
    ((NewsObject *)&message)->set_value(13, 0x420e9);
    ((NewsObject *)&message)->set_value(14, (s32)award_winners->third_first_name_id);
    ((NewsObject *)&message)->set_value(15, (s32)award_winners->third_second_name_id);
    ((NewsObject *)&message)->set_value(16, award_winners->third_common_name_id);
    ((NewsObject *)&message)->set_value(17, award_winners->third_id);
    ((NewsObject *)&message)->set_value(18, award_winners->third_club_id);
    ((NewsObject *)&message)->set_value(19, random_below(3));
    ((NewsObject *)&message)->set_value(20, (s32)persons[award_winners->winner_id].non_player);
    player = persons[award_winners->winner_id].player;
    if (player != 0) {
        ((NewsObject *)&message)->set_value(21, get_player_position_mask(player));
        ((NewsObject *)&message)->set_value(22, get_player_strength_flags(&persons[award_winners->winner_id], &clubs[award_winners->winner_club_id]));
    }
    manager = all_transfers;
    if (manager != 0 && (winner = &persons[award_winners->winner_id])->player != 0) {
        club_total = manager->collect_clubs_for_person(winner, 218, (u32)out_clubs, 30);
    } else {
        club_total = 0;
    }
    comp = this->required_division;
    if (comp != 0) {
        news_manager->send_to_division((char *)&message, comp);
        if (club_total > 0) {
            clubs_2 = (Club **)out_clubs;
            left = club_total;
            do {
                club = *clubs_2;
                if (club->division != this->required_division) {
                    news_manager->send_to_club((char *)&message, club);
                }
                clubs_2++;
                left--;
            } while (left != 0);
        }
    } else {
        award_comp = this->competition;
        if (award_comp != 0) {
            nation = (s32)award_comp->division;
            if (nation != 0) {
                news_manager->send_to_nation((char *)&message, (Nation *)nation);
                if (club_total > 0) {
                    nation_clubs = (Club **)out_clubs;
                    nation_left = club_total;
                    do {
                        host = this->competition;
                        if (host == 0 || (s32)(*nation_clubs)->nation != (s32)host->division) {
                            news_manager->send_to_club((char *)&message, *nation_clubs);
                        }
                        nation_clubs++;
                        nation_left--;
                    } while (nation_left != 0);
                }
                return;
            }
            if (this->competition != 0) {
                continent = (s32)award_comp->nation;
                if (continent != 0) {
                    news_manager->send_to_continent((char *)&message, (Continent *)continent);
                    if (club_total > 0) {
                        continent_clubs = (Club **)out_clubs;
                        continent_left = club_total;
                        do {
                            award_host = this->competition;
                            if (!(award_host != 0 && (club_nation = (*continent_clubs)->nation) != 0 && (s32)club_nation->continent == (s32)award_host->nation)) {
                                news_manager->send_to_club((char *)&message, *continent_clubs);
                            }
                            continent_clubs++;
                            continent_left--;
                        } while (continent_left != 0);
                    }
                    return;
                }
            }
        }
        news_manager->send_to_all((char *)&message);
    }
}

// fn_00930880 exact
extern "C" s32 *memset(s32 *, s32, u32);
struct OwnPerson { u8 p0[56]; u8 name[26]; s8 sex; };
#pragma pack(push, 1)
struct Named { u8 p0[56]; s8 name[26]; s8 gender; };
#pragma pack(pop)
namespace here {
    s8 format_player_description(s32, s32, s32, s32, s32, u8, s32);  // fn_005465a0
}

void YearAward::format_award_news(NewsObject *message, CompText *comp_text, s32 is_body)
{
    char out[20];
    char text[200];
    char award_text[200];
    char out_text[200];
    char name[200] = { empty_text[0] };
    char arguments[200];
    char *third_common_id;
    Club *third_second_id;
    Club *third_first_id;
    char *runner_common_id;
    Club *runner_second_id;
    Club *runner_first_id;
    char *common_id;
    Club *second_id;
    s8 arguments_2;
    s8 position_text;
    Club *comp;
    s8 position_gender;
    s8 first_position;
    s8 second_position;
    u16 year = message->get_value(2);
    s32 first_id = message->get_value(3);
    second_id = (Club *)message->get_value(4);
    common_id = (char *)message->get_value(5);
    s32 winner_index = message->get_value(6);
    s32 winner_club = message->get_value(7);
    runner_first_id = (Club *)message->get_value(8);
    runner_second_id = (Club *)message->get_value(9);
    runner_common_id = (char *)message->get_value(10);
    s32 runner_index = message->get_value(11);
    s32 runner_club = message->get_value(12);
    s32 has_no_third = message->get_value(13) != 0x420e9;
    third_first_id = (Club *)message->get_value(14);
    third_second_id = (Club *)message->get_value(15);
    third_common_id = (char *)message->get_value(16);
    s32 third_index = message->get_value(17);
    s32 third_club = message->get_value(18);
    s8 variant = message->get_value(19);
    s32 gender_2 = message->get_value(20);
    s32 position_mask = message->get_value(21);
    s32 side_mask = message->get_value(22);
    if (gender_2 == 0 && !has_no_third) {
        position_text = format_position_noun(position_mask, out_text, 200, 1);
    }
    format_name_by_indexes((Club *)first_id, second_id, common_id, award_text, 200, 1, winner_index);
    format_name_by_indexes((Club *)first_id, second_id, common_id, arguments, 200, 5, winner_index);
    format_name_by_indexes(runner_first_id, runner_second_id, runner_common_id, text, 200, 1, runner_index);
    if (!has_no_third && third_index > -1) {
        format_name_by_indexes(third_first_id, third_second_id, third_common_id, name, 200, 1, third_index);
    }
    if (this->year_offset != 0) {
        print_to_text(out, season_years_format, year - this->year_offset, year % 100);
    } else {
        print_to_text(out, number_format, year);
    }
    if (is_body != 0) {
        if (!has_no_third && first_id % 10 != 0 && gender_2 == 0 && (comp = this->competition)->id != FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR) {
            if (third_index > -1) {
                switch (variant) {
                default:
                    if (winner_club > -1) {
                        format_text(text_buffer, year_award_format_award_news_text_1, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, position_text, position_text, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, out_text, award_text, comp->name, text, name);
                        break;
                    }
                    format_text(text_buffer, year_award_format_award_news_text_2, comp->name_gender, comp->name_gender, award_text, comp->name, text, name);
                    break;
                case 1:
                    if (winner_club > -1) {
                        format_text(text_buffer, year_award_format_award_news_text_3, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, position_text, position_text, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, out_text, award_text, comp->name, arguments, text, name);
                        break;
                    }
                    second_position = here::format_player_description(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                    format_text(text_buffer, year_award_format_award_news_text_4, this->competition->name_gender, this->competition->name_gender, second_position, second_position, award_text, this->competition->name, out_text, text, name);
                    break;
                case 0:
                    if (winner_club > -1) {
                        format_text(text_buffer, year_award_format_award_news_text_5, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, award_text, comp->name, out, text, name);
                        break;
                    }
                    first_position = here::format_player_description(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                    format_text(text_buffer, year_award_format_award_news_text_6, first_position, first_position, this->competition->name_gender, this->competition->name_gender, out_text, award_text, this->competition->name, out, text, name);
                    break;
                }
            } else {
                switch (variant) {
                default:
                    if (winner_club > -1) {
                        s8 club_position_gender = here::format_player_description(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                        format_text(text_buffer, year_award_format_award_news_text_7, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, club_position_gender, club_position_gender, this->competition->name_gender, this->competition->name_gender, clubs[winner_club].short_name, out_text, award_text, this->competition->name, text);
                        break;
                    }
                    format_text(text_buffer, year_award_format_award_news_text_8, comp->name_gender, comp->name_gender, award_text, comp->name, text);
                    break;
                case 1:
                    if (winner_club > -1) {
                        format_text(text_buffer, year_award_format_award_news_text_9, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, position_text, position_text, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, out_text, award_text, comp->name, arguments, text);
                        break;
                    }
                    position_gender = here::format_player_description(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                    format_text(text_buffer, year_award_format_award_news_text_10, this->competition->name_gender, this->competition->name_gender, position_gender, position_gender, award_text, this->competition->name, out_text, text);
                    break;
                case 0:
                    if (winner_club > -1) {
                        format_text(text_buffer, year_award_format_award_news_text_11, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, award_text, comp->name, out, text);
                        break;
                    }
                    arguments_2 = here::format_player_description(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                    format_text(text_buffer, year_award_format_award_news_text_12, arguments_2, arguments_2, this->competition->name_gender, this->competition->name_gender, out_text, award_text, this->competition->name, out, text);
                    break;
                }
            }
        } else {
            format_text(text_buffer, year_award_format_award_news_text_13, this->competition->name_gender, this->competition->name_gender, award_text, this->competition->name, out, text);
        }
    } else {
        if (this->competition->id != FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR) {
            switch ((runner_index / (variant < 1 ? 1 : variant) + winner_index) % 6) {
            case 0:
                format_text(text_buffer, year_award_format_award_news_text_14, arguments);
                break;
            case 1:
                { Club *w = this->competition; s8 c = w->short_name_gender; format_text(text_buffer, year_award_format_award_news_text_15, c, c, arguments, (s32)w->short_name); }
                break;
            case 2:
                format_text(text_buffer, year_award_format_award_news_text_16, arguments);
                break;
            case 3:
                format_text(text_buffer, year_award_format_award_news_text_17, arguments);
                break;
            case 4:
                format_text(text_buffer, year_award_format_award_news_text_18, arguments, out);
                break;
            default:
                format_text(text_buffer, year_award_format_award_news_text_19, this->competition->short_name_gender, this->competition->short_name_gender, this->competition->short_name);
                break;
            }
        } else {
            format_text(text_buffer, year_award_format_award_news_text_19, this->competition->short_name_gender, this->competition->short_name_gender, this->competition->short_name);
        }
    }
    comp_text->set_text(text_buffer);
    if (winner_club > -1) {
        comp_text->add_replacement(clubs[winner_club].short_name, 2005, (s32)&clubs[winner_club]);
    }
    if (runner_club > -1) {
        comp_text->add_replacement(clubs[runner_club].short_name, 2005, (s32)&clubs[runner_club]);
    }
    if (!has_no_third && third_club > -1) {
        comp_text->add_replacement(clubs[third_club].short_name, 2005, (s32)&clubs[third_club]);
    }
    s32 offset = winner_index * 110;
    if (matches_person_identity((Person *)(offset + (s32)persons), (Club *)first_id, second_id, common_id, 0) != 0) {
        comp_text->add_replacement(award_text, 2007, offset + (s32)persons);
        comp_text->add_replacement(arguments, 2007, offset + (s32)persons);
    }
    s32 runner_offset = runner_index * 110;
    if (matches_person_identity((Person *)(runner_offset + (s32)persons), runner_first_id, runner_second_id, runner_common_id, 0) != 0) {
        comp_text->add_replacement(text, 2007, runner_offset + (s32)persons);
    }
    if (!has_no_third && third_index > -1) {
        s32 third_offset = third_index * 110;
        if (matches_person_identity((Person *)(third_offset + (s32)persons), third_first_id, third_second_id, third_common_id, (CompStats *)has_no_third) != 0) {
            comp_text->add_replacement(name, 2007, third_offset + (s32)persons);
        }
    }
    comp_text->add_replacement(this->competition->name, 2004, (s32)this->competition);
    comp_text->add_replacement(this->competition->short_name, 2004, (s32)this->competition);
}
