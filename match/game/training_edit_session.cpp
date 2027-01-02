// training_edit_session.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008b0370 plays
char *TrainingEditSession::write_team_award_news(NewsObject *news, CompText *comp_text, s32 is_body)
{
    u8 whole_frame[720];
    char *text;
    Club *clubs_2;
    char *text_cursor;
    char *name_table;
    Club *news_club;
    Club *news_club_2;
    u16 first_year = news->get_value(2);
    u16 last_year = news->get_value(3);
    s8 player_count_2 = news->get_value(4);
    s32 club_id = news->get_value(5);
    if (player_count_2 <= 3) {
        s8 value_index = 6;
        if (player_count_2 > 0) {
            s32 count = player_count_2;
            s32 list_offset = 0;
            text_cursor = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[120];
            do {
                Club *news_club_3 = (Club *)news->get_value(value_index);
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[32] + list_offset) = (s32)news_club_3;
                news_club_2 = (Club *)news->get_value((s8)(value_index + 1));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[56] + list_offset) = (s32)news_club_2;
                news_club = (Club *)news->get_value((s8)(value_index + 2));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[44] + list_offset) = (s32)news_club;
                s8 next_value_index = value_index + 4;
                name_table = (char *)news->get_value((s8)(value_index + 3));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[20] + list_offset) = (s32)name_table;
                format_name_by_indexes(news_club_2, news_club, name_table, text_cursor, 200, 1, (s32)news_club_3);
                list_offset += 4;
                text_cursor += 200;
                count--;
                value_index = next_value_index;
            } while (count != 0);
        }
    }
    if (is_body != 0) {
        if (first_year != last_year) {
            print_to_text((char *)whole_frame, season_years_format, first_year, last_year % 100);
        } else {
            print_to_text((char *)whole_frame, number_format, first_year);
        }
        if (player_count_2 == 1) {
            format_text(text_buffer, team_award_news_text_1, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[120], this->field_5 + 4, whole_frame);
        } else if (player_count_2 == 2) {
            format_text(text_buffer, team_award_news_text_2, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[120], (u32)*(u8 (*)[200])(s32)&whole_frame[320], this->field_5 + 4, whole_frame);
        } else if (player_count_2 == 3) {
            format_text(text_buffer, team_award_news_text_3, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[120], (u32)*(u8 (*)[200])(s32)&whole_frame[320], (u32)*(u8 (*)[200])(s32)&whole_frame[520], this->field_5 + 4, whole_frame);
        } else {
            write_number_word(player_count_2, (char *)(u32)*(u8 (*)[52])(s32)&whole_frame[68], 50, 1);
            s8 initial_letter = fold_character(*(s32 *)*(u8 (*)[52])(s32)&whole_frame[68]);
            clubs_2 = clubs;
            s32 club_id_scaled = club_id * 144;
            *(s8 *)*(u8 (*)[52])(s32)&whole_frame[68] = initial_letter;
            format_text(text_buffer, team_award_news_text_4, *(s8 *)((s32)clubs_2 + club_id * 5 + club_id_scaled * 4 + 82), *(s8 *)((s32)clubs_2 + club_id * 5 + club_id_scaled * 4 + 82), *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[52])(s32)&whole_frame[68], (s32)clubs_2 + club_id * 5 + club_id_scaled * 4 + 56, this->field_5 + 4, whole_frame);
        }
        comp_text->set_text(text_buffer);
        if (player_count_2 <= 3) {
            if (player_count_2 > 0) {
                s32 entry_offset = 0;
                s32 count_2 = player_count_2;
                text = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[120];
                do {
                    s32 person_offset = *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[32] + entry_offset) * 110;
                    if (matches_person_identity((Person *)(person_offset + (s32)persons), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[56] + entry_offset), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[44] + entry_offset), (char *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[20] + entry_offset), 0) != 0) {
                        comp_text->add_replacement(text, 2007, person_offset + (s32)persons);
                    }
                    entry_offset += 4;
                    text += 200;
                    count_2--;
                } while (count_2 != 0);
            }
        } else {
            comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        }
    } else {
        format_text(text_buffer, team_award_news_text_5, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), this->field_5 + 4);
        comp_text->set_text(text_buffer);
    }
    return comp_text->add_replacement((char *)(this->field_5 + 4), 2004, this->field_5);
}

// fn_008b0730 exact
struct T {
    void set_slot_position(s8, s16, u32);  // fn_005b2ba0
};
static __forceinline void cm_row(u32 target, u32 index, u32 flags)
{
    ((T *)target)->set_slot_position(index, flags, 0u);
}

void TrainingEditSession::get_formation_positions(u32 target)
{
    TrainingEditSession *self = this;
    u8 mode = self->field_25c;
    if (mode == 0) {
        cm_row(target, 0u, 1u);
        cm_row(target, 1u, 0x804u);
        cm_row(target, 2u, 0x84u);
        cm_row(target, 3u, 0x104u);
        cm_row(target, 4u, 0x404u);
        cm_row(target, 5u, 0x110u);
        cm_row(target, 6u, 0x810u);
        cm_row(target, 7u, 0x410u);
        cm_row(target, 8u, 0x140u);
        cm_row(target, 9u, 0x440u);
        cm_row(target, 10u, 0x90u);
        return;
    }
    if (mode == 2) {
        cm_row(target, 0u, 1u);
        cm_row(target, 1u, 0x808u);
        cm_row(target, 2u, 0x88u);
        cm_row(target, 3u, 0x104u);
        cm_row(target, 4u, 0x404u);
        cm_row(target, 5u, 0x202u);
        cm_row(target, 6u, 0x410u);
        cm_row(target, 7u, 0x210u);
        cm_row(target, 8u, 0x140u);
        cm_row(target, 9u, 0x440u);
        cm_row(target, 10u, 0x110u);
        return;
    }
    if (mode == 1) {
        cm_row(target, 0u, 1u);
        cm_row(target, 1u, 0x804u);
        cm_row(target, 2u, 0x84u);
        cm_row(target, 3u, 0x104u);
        cm_row(target, 4u, 0x404u);
        cm_row(target, 5u, 0x110u);
        cm_row(target, 6u, 0x210u);
        cm_row(target, 7u, 0x410u);
        cm_row(target, 8u, 0x140u);
        cm_row(target, 9u, 0x240u);
        cm_row(target, 10u, 0x440u);
        return;
    }
    cm_row(target, 0u, 1u);
    cm_row(target, 1u, 0x804u);
    cm_row(target, 2u, 0x84u);
    cm_row(target, 3u, 0x202u);
    cm_row(target, 4u, 0x204u);
    cm_row(target, 5u, 0x208u);
    cm_row(target, 6u, 0x90u);
    cm_row(target, 7u, 0x810u);
    cm_row(target, 8u, 0x220u);
    cm_row(target, 9u, 0x140u);
    cm_row(target, 10u, 0x440u);
}

// fn_008b0a00 exact alone
#include "match.h"
#include "classes.h"

#pragma pack(push, 1)
struct TrainingScheduleObject {  // fn_008b4e10
    u8 body[0x9b];
    TrainingScheduleObject();
    ~TrainingScheduleObject() {}
};
struct SchedulesBase {  // fn_008b0b20
    u8 body[0xfa];
    TrainingScheduleObject items[11];
    ~SchedulesBase() {}
};
struct Club { u8 body[0xcf]; s32 id; };
struct fn_008b3410_owner;
struct TrainingScreenSessionObject : SchedulesBase {  // fn_008b0a00
    u8 m_7a3[0x36];
    u8 m_7d9;
    s32 values[10];
    s32 m_802;
    Club *m_806;
    List m_80a;
    TrainingScreenSessionObject(Club *a1);
};
#pragma pack(pop)
struct fn_008b3410_owner {
    void list_squad_schedules(Club *a, TrainingScreenSessionObject *b);  // fn_008b3410
    TrainingScheduleObject *get_manager_schedule(s32 a, s8 b);  // fn_008b3930
    void copy_coach_assignments(s32 a, u8 *b);  // fn_008b35a0
};
extern "C" u8 training_manager[];  // g_00de1f44

TrainingScreenSessionObject::TrainingScreenSessionObject(Club *club)
{
    m_806 = club;
    (*(fn_008b3410_owner **)training_manager)->list_squad_schedules(club, this);
    for (s8 i = 0; i < 10; i++) {
        items[i] = *(*(fn_008b3410_owner **)training_manager)->get_manager_schedule(m_806->id, i);
        values[i] = 0;
    }
    (*(fn_008b3410_owner **)training_manager)->copy_coach_assignments(m_806->id, m_7a3);
    m_802 = 0;
    m_7d9 = 0;
}

// fn_008b0b20 exact
extern "C" u32 __stdcall destroy_object_array(u32, u32, u32, u32);  // fn_009462bb
void do_nothing();  // fn_005a53c0

u32 TrainingEditSession::destroy_schedules()
{
    TrainingEditSession *self = this;
    return destroy_object_array((u32)self + 0xfau, 0x9b, 0xb, (u32)do_nothing);
}

// fn_008b0b40 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 TrainingEditSession::commit_training()
{
    Person *person;
    s8 i = 0;
    s32 schedule = (s32)this + 250;
    do {
        memcpy((s32 *)training_manager->get_manager_schedule(this->club->manager, i), (s32 *)schedule, 155);
        i++;
        schedule += 155;
    } while (i < 10);
    s32 entry = (s32)this;
    for (s32 left = 50; left != 0; left--) {
        person = (Person *)*(s32 *)entry;
        if (person != 0) {
            training_manager->set_person_schedule(person, *(s8 *)(entry + 4));
        }
        entry += 5;
    }
    training_manager->set_manager_coaches(this->club->manager, (s32)this + 1955);
    return 1;
}

// fn_008b0bf0 exact
u32 TrainingEditSession::set_priority(s8 priority)
{
    char file_type[256];
    char file_name[256];
    if (priority >= 0 && priority <= 9) {
        this->current_schedule = priority;
        return 1;
    }
    split_path(training_edit_session_set_priority_text_1, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 103);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_008b0c90 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void TrainingEditSession::set_current_schedule(Club *schedule)
{
    memcpy((s32 *)(this->current_schedule * 155 + (s32)this + 250), (s32 *)schedule, 155);
    this->field_7da[this->current_schedule] = 1;
    this->has_unsaved_changes = 1;
}

// fn_008b0ce0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void TrainingEditSession::set_coach_assignments(CoachAssignment *assignments)
{
    memcpy((s32 *)((s32)this + 1955), (s32 *)assignments, 54);
    this->has_unsaved_changes = 1;
}

// fn_008b0d10 exact
u8 TrainingEditSession::count_players_on_schedule(s8 schedule)
{
    if (schedule == -1) {
        return ((TrainingManager *)(this->current_schedule * 155 + (s32)this + 250))->list_players_on_schedule(0, this, 0);
    }
    return ((TrainingManager *)(schedule * 155 + (s32)this + 250))->list_players_on_schedule(0, this, 0);
}

// fn_008b0d60 plays
void TrainingEditSession::list_current_schedule_players(s32 out_list, s32 compare)
{
    s8 count;
    LinkedList *list;
    if (out_list != 0) {
        list = (LinkedList *)((s32)this + 2058);
        *(s32 *)out_list = (s32)list;
        count = ((TrainingManager *)(this->current_schedule * 155 + (s32)this + 250))->list_players_on_schedule(list, this, compare);
    } else {
        count = ((TrainingManager *)(this->current_schedule * 155 + (s32)this + 250))->list_players_on_schedule(0, this, 0);
    }
    this->field_818 = count;
}

// fn_008b0dc0 exact
void TrainingEditSession::set_player_schedule(Person *person, s8 schedule)
{
    s8 i = 0;
    while (1) {
        if (*(s32 *)(i * 5 + (s32)this) != (s32)person) {
            i++;
            if (i >= 50) {
                break;
            }
        } else {
            *(s8 *)(i * 5 + (s32)this + 4) = schedule;
            this->has_unsaved_changes = 1;
            return;
        }
    }
}

// fn_008b0e00 exact
struct T {
    void remember_recent_file(s32, s32, u8);  // fn_005fcb60
};

u32 TrainingEditSession::load_current_schedule(char *path)
{
    s32 loaded = ((TrainingSchedule *)(this->current_schedule * 155 + (s32)this + 250))->load_schedule_file(path);
    if (loaded == 0) {
        return loaded;
    }
    this->field_7da[this->current_schedule] = 1;
    this->has_unsaved_changes = 1;
    ((T *)human_managers)->remember_recent_file((s32)path, 0, 3);
    return 1;
}
