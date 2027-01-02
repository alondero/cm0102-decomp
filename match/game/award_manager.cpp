// award_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00413fe0 exact
struct YearRatingsObject { u8 body[0xe]; YearRatingsObject(u16, s32); };  // fn_00931360
inline s16 day_of(const Date *d) { return d->day; }
inline s16 year_day(const Date &d) { return d.day; }

u32 AwardManager::load_awards(char *save_file)
{
    s32 result;
    char *file_stream_2;
    if (save_file == 0) {
        REPORT_ERROR(award_manager_source, 541);
        return 0;
    } else {
        file_stream_2 = open_zip_entry(save_file, load_awards_text_1, 0, 22, 4);
        s32 file_stream = (s32)file_stream_2;
        if (file_stream_2 == 0) {
            REPORT_ERROR(award_manager_source, 549);
            return 0;
        } else {
            create_nation_awards(file_stream_2);
            this->recent_ratings = (s32)new YearRatingsObject(day_of(&Date(20, 5, 2001, -1)), file_stream);
            this->year_ratings = (YearRatings *)new YearRatingsObject(364, file_stream);
            close_buffered_file((u32)&file_stream);
            return 1;
        }
    }
    return result;
}

// fn_004141a0 exact
void AwardManager::save_awards(char *save_file)
{
    YearRatings *year_ratings;
    char *result;
    YearRatings *recent_ratings;
    NationAwards *nation_award;
    if (save_file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(award_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 582);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    result = open_zip_entry(save_file, load_awards_text_1, 1, 22, 4);
    s32 save_file_handle = (s32)result;
    if (result == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(award_manager_source, result, result, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 590);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    for (s32 i = 0; i < 30; i++) {
        nation_award = (NationAwards *)((s32 *)this->nation_awards)[i];
        if (nation_award != 0) {
            nation_award->save_to_file(result);
            result = (char *)save_file_handle;
        }
    }
    recent_ratings = (YearRatings *)this->recent_ratings;
    if (recent_ratings != 0) {
        recent_ratings->save_ratings(result);
        result = (char *)save_file_handle;
    }
    year_ratings = this->year_ratings;
    if (year_ratings != 0) {
        year_ratings->save_ratings(result);
    }
    close_buffered_file((u32)&save_file_handle);
}

// fn_004142c0 exact
struct T {
    u32 append_file_record(u32, u32, u32);  // fn_0058e340
};

u32 AwardManager::get_year_award(char *first, u32 second, u32 third)
{
    AwardManager *self = this;
    FileLlist *receiver;
    receiver = (FileLlist *)self->field_0;
    return ((T *)receiver)->append_file_record(second, third, (u32)first);
}

// fn_004142e0 exact
char *AwardManager::find_year_award(Club *club, Club *club_2)
{
    u32 *self = (u32 *)this;
    FileLlist *receiver;
    receiver = (FileLlist *)*self;
    return receiver->read_file_records(club, club_2);
}

// fn_00414300 exact
struct T {
    u32 append_file_record(u32, u32, u32);  // fn_0058e340
};

u32 AwardManager::get_team_award(char *first, u32 second, u32 third)
{
    AwardManager *self = this;
    FileLlist *receiver;
    receiver = (FileLlist *)self->team_award_list;
    return ((T *)receiver)->append_file_record(second, third, (u32)first);
}

// fn_00414320 exact
char *AwardManager::find_team_award(Club *club, Club *club_2)
{
    u32 *self = (u32 *)this;
    FileLlist *receiver;
    receiver = (FileLlist *)self[1];
    return receiver->read_file_records(club, club_2);
}

// fn_00414340 exact
TransferRules *AwardManager::get_nation_awards(Nation *nation)
{
    char file_type[256];
    char file_name[256];
    TransferRules *awards;
    if (nation == 0) {
        split_path(award_manager_source, (char *)nation, (char *)nation, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 691);
        show_message(error_title, message_text, (s32)nation);
        left_button_down = (s32)nation;
        return 0;
    }
    for (s8 index = 0; index < 30; index++) {
        awards = (TransferRules *)((s32 *)this->nation_awards)[index];
        if (awards != 0 && awards->area_kind == 1 && awards->continent == (s32)nation) {
            return awards;
        }
    }
    return 0;
}

// fn_004143f0 exact
SLOT(3, Vc_0, s32, (s32, s32, s32));

u32 AwardManager::describe_award_item(Club *nation_slot, Club *award_slot, NewsObject2 *news, CompText *comp_text, s32 extra)
{
    return ((Vc_0 *)((s32 *)((TransferRules *)((s32 *)this->nation_awards)[(s32)nation_slot])->transfer_windows)[(s32)award_slot])->call((s32)news, (s32)comp_text, extra);
}

// fn_00414420 exact
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Words2 {
    u32 at[2];
};

void AwardManager::describe_shortlist_news(NewsObject2 *news, CompText *comp_text, s32 is_voting)
{
    Person *early_1;
    char arguments[300];
    s32 news_date;
    s32 news_year;
    s32 club_index;
    s32 *pointer;
    s16 manager_vote_index;
    s32 vote_table;
    s32 shortlist;
    s32 award_entry;
    s32 award_index;
    s32 nation_index;
    Person *person;
    s32 value_9;
    s32 award_holder;
    Held10 person_ref;
    nation_index = ((NewsObject *)news)->get_value(0);
    award_index = ((NewsObject *)news)->get_value(1);
    news_date = ((NewsObject *)news)->get_value(2);
    news_year = ((NewsObject *)news)->get_value(3);
    value_9 = ((NewsObject *)news)->get_value(4);
    award_entry = ((s32 *)((TransferRules *)((s32 *)this->nation_awards)[nation_index])->transfer_windows)[award_index];
    award_holder = award_entry + 5;
    if (is_voting == 0) {
        format_text(text_buffer, shortlist_news_text_1, *(s8 *)(*(s32 *)award_holder + 82), *(s8 *)(*(s32 *)award_holder + 82), *(s32 *)award_holder + 56);
    } else {
        format_text(text_buffer, shortlist_news_text_2, *(s8 *)(*(s32 *)award_holder + 55), *(s8 *)(*(s32 *)award_holder + 55), *(s32 *)award_holder + 4);
    }
    comp_text->set_text(text_buffer);
    if (value_9 == 0) {
        shortlist = *(s32 *)(award_entry + 31);
        if (shortlist != 0) {
            *(Words2 *)&news_date = *(Words2 *)(u32)&Date(news_date, news_year);
            if (*(s16 *)((u8 *)&news_date + 2) == *(s16 *)(shortlist + 58) && (s16)news_date == *(s16 *)(shortlist + 56)) {
                early_1 = (Person *)page_managers[current_page].manager;
                manager_vote_index = ((AwardVoteShortlist *)shortlist)->get_manager_vote_index(early_1);
                if (manager_vote_index >= 0) {
                    vote_table = *(s32 *)shortlist;
                    pointer = (s32 *)(manager_vote_index * 14 + vote_table);
                    club_index = pointer[1];
                    fill_person_record(&persons[*pointer], (s32 *)&person_ref);
                    person = (Person *)page_managers[current_page].manager;
                    news_manager->set_news_value(person, news->news_id, 4, 1, 0);
                    news_manager->set_news_value(person, news->news_id, 5, club_index, 0);
                    news_manager->set_news_value(person, news->news_id, 6, *(s32 *)((u8 *)&person_ref + 12), 0);
                    news_manager->set_news_value(person, news->news_id, 7, *(s32 *)&person_ref, 0);
                    news_manager->set_news_value(person, news->news_id, 8, *(s32 *)((u8 *)&person_ref + 4), 0);
                    news_manager->set_news_value(person, news->news_id, 9, *(s32 *)((u8 *)&person_ref + 8), 0);
                    goto go_on;
                }
            }
            comp_text->add_replacement((char *)(*(s32 *)(award_entry + 5) + 56), 2004, *(s32 *)(award_entry + 5));
            comp_text->add_replacement((char *)(*(s32 *)(award_entry + 5) + 4), 2004, *(s32 *)(award_entry + 5));
            return;
        }
        comp_text->add_replacement((char *)(*(s32 *)(award_entry + 5) + 56), 2004, *(s32 *)(award_entry + 5));
        comp_text->add_replacement((char *)(*(s32 *)(award_entry + 5) + 4), 2004, *(s32 *)(award_entry + 5));
        return;
    }
    club_index = ((NewsObject *)news)->get_value(5);
    *(s32 *)((u8 *)&person_ref + 12) = ((NewsObject *)news)->get_value(6);
    *(s32 *)&person_ref = ((NewsObject *)news)->get_value(7);
    *(s32 *)((u8 *)&person_ref + 4) = ((NewsObject *)news)->get_value(8);
    *(s32 *)((u8 *)&person_ref + 8) = ((NewsObject *)news)->get_value(9);
go_on:;
    if (is_voting != 0) {
        format_name_by_indexes((Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), arguments, 300, 1, *(s32 *)((u8 *)&person_ref + 12));
        if (club_index != -1) {
            format_text(text_buffer, shortlist_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, arguments);
        } else {
            format_text(text_buffer, shortlist_news_text_4, arguments);
        }
        comp_text->append_text(text_buffer);
        if (matches_person_identity(&persons[*(s32 *)((u8 *)&person_ref + 12)], (Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), 0) != 0) {
            comp_text->add_replacement(arguments, 2007, (s32)&persons[*(s32 *)((u8 *)&person_ref + 12)]);
        }
        if (club_index != -1) {
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        }
    }
}

// fn_004147f0 exact
s16 AwardManager::add_shortlist(AwardVoteShortlist *shortlist)
{
    char file_type[256];
    char file_name[256];
    s32 list;
    s16 capacity = this->field_1a;
    if (this->shortlist_count >= capacity) {
        s32 old_list = this->shortlists;
        s16 new_capacity = capacity + 5;
        this->field_1a = new_capacity;
        if (old_list == 0) {
            list = allocate(new_capacity * 4);
        } else {
            list = resize_memory_block(old_list, new_capacity * 4);
        }
        this->shortlists = list;
        if (list == 0) {
            split_path(award_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 922);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return -1;
        }
    }
    ((s32 *)this->shortlists)[this->shortlist_count] = (s32)shortlist;
    this->shortlist_count++;
    return this->shortlist_count - 1;
}

// fn_004148e0 exact
void AwardManager::set_manager_vote(ManagerPerson *manager, Person *nominee, Person *context, s32 vote_value)
{
    char file_type[256];
    char file_name[256];
    Preferences *preferences_2;
    s32 manager_slot = manager->person_id - person_count + 16;
    if (manager_slot >= 0 && manager_slot <= 16) {
        preferences_2 = (Preferences *)((s32)this + manager_slot * 12);
        preferences_2->favourite_staff[0] = nominee;
        preferences_2->favourite_staff[1] = context;
        *(s32 *)((s32)this + manager_slot * 12 + 36) = vote_value;
        return;
    }
    split_path(award_manager_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 956);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}

// fn_004149a0 exact
u32 AwardManager::find_manager_vote(Person *manager, Person *nominee)
{
    char file_type[256];
    char file_name[256];
    if (manager != 0) {
        s32 manager_slot = manager->id - person_count + 16;
        if (manager_slot >= 0 && manager_slot <= 16) {
            return *(s32 *)((s32)this + manager_slot * 12 + 28) != (s32)nominee ? 0 : (s32)this + manager_slot * 12 + 28;
        }
        split_path(award_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 993);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_00414a60 exact
u32 AwardManager::find_award_by_name(s32 key)
{
    AwardManager *self = this;
    s32 i = 0;
    while (i < 0x1e) {
        u32 row = ((u32 *)self->nation_awards)[i];
        if (row != 0) {
            s32 n = (s32)(s16)*(u16 *)(row + 8);
            s32 j = 0;
            if (n > 0) {
                u32 list = *(u32 *)(row + 4);
                do {
                    u32 q = ((u32 *)list)[(u32)j];
                    if (*(u32 *)(q + 5) == key) {
                        TransferRules *row2 = (TransferRules *)((u32 *)self->nation_awards)[i];
                        u32 list2 = row2->transfer_windows;
                        return ((u32 *)list2)[(u32)j];
                    }
                    j++;
                } while (j < n);
            }
        }
        i++;
    }
    return 0;
}

// fn_00414ac0 exact
u32 AwardManager::find_award_by_competition(Competition *key)
{
    AwardManager *self = this;
    s32 i = 0;
    while (i < 0x1e) {
        u32 row = ((u32 *)self->nation_awards)[i];
        if (row != 0) {
            s32 n = (s32)(s16)*(u16 *)(row + 8);
            s32 j = 0;
            if (n > 0) {
                u32 list = *(u32 *)(row + 4);
                do {
                    u32 q = ((u32 *)list)[(u32)j];
                    if (*(u32 *)(q + 9) == (u32)key) {
                        TransferRules *row2 = (TransferRules *)((u32 *)self->nation_awards)[i];
                        u32 list2 = row2->transfer_windows;
                        return ((u32 *)list2)[(u32)j];
                    }
                    j++;
                } while (j < n);
            }
        }
        i++;
    }
    return 0;
}
