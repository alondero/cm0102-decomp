// notes.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007948e0 exact
void AsiaClubChamp::write_deadline_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    s8 stage = news_item->get_value(1);
    s32 nation_index = news_item->get_value(5);
    if (part == 0) {
        compose_deadline_news(news_item, part, comp_text);
        return;
    }
    if (stage == 0) {
        {
            char out[100];
            get_nation_adjective(&nations[nation_index], out, 100, 2);
            format_text(text_buffer, deadline_news_text_1, 100, 100, out);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(out, 2005, (s32)get_national_team(&nations[nation_index]));
        }
        return;
    }
    if (stage == 1) {
        {
            char out_2[100];
            get_nation_adjective(&nations[nation_index], out_2, 100, 2);
            format_text(text_buffer, deadline_news_text_2, 100, 100, out_2);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(out_2, 2005, (s32)get_national_team(&nations[nation_index]));
        }
        return;
    }
    if (stage == 2) {
        {
            char out_3[100];
            get_nation_adjective(&nations[nation_index], out_3, 100, 14);
            format_text(text_buffer, deadline_news_text_3, 100, 100, out_3);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(out_3, 2005, (s32)get_national_team(&nations[nation_index]));
        }
        return;
    }
    compose_deadline_news(news_item, part, comp_text);
}

// fn_00794ad0 exact
extern "C" s32 abs(s32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

Notes *Notes::set_up_notes(char *save_file)
{
    u8 frame[4];
    LinkedList *list;
    Notes *slot;
    slot = this;
    for (s32 i = 16; i != 0; i--) {
        s32 j = 2;
        do {
            list = (LinkedList *)new ListObject();
            slot->notes = list;
            slot = (Notes *)&slot->field_4;
            j--;
        } while (j != 0);
    }
    if (save_file != 0 && abs(save_version) > 0x3e032) {
        load_notes(save_file);
    }
    return this;
}

// fn_00794ba0 exact
namespace here {
    void fn_00944c94(s32) throw();
}
struct T {
    void delete_all_items();  // fn_0068d040
};
inline void destroy(T *list)
{
    if (list != 0) {
        list->delete_all_items();
        delete_object((s32)list);
    }
}

void Notes::destroy_lists()
{
    for (s32 i = 0; i < 16; i++) {
        for (s32 j = 0; j < 2; j++) {
            destroy(((T *(*)[2])(s32)this)[i][j]);
        }
    }
}

// fn_00794be0 exact
#pragma pack(push, 1)
struct RecA { u8 a[259]; Date d1; Date d2; u8 b; };
struct RecB { u8 a[259]; Date d; u8 b; };
#pragma pack(pop)

u8 Notes::load_notes(char *save_file)
{
    s32 *self = (s32 *)this;
    RecA frame__0;
    RecB frame__114;
    char *result;
    s32 out;
    if (save_file == 0) return 0;
    result = open_zip_entry(save_file, load_notes_text_1, 0, 22, 4);
    if (result == 0) return 0;
    {
        {
            for (s32 manager_index = 0; manager_index < 16; manager_index++, self += 2) {
                if (read_buffered((char *)&out, 4, 1, (ZipArchive *)result) != 1) {
                    REPORT_ERROR(notes_source, 115);
                    close_buffered_file((u32)&result);
                    return 0;
                }
                for (s32 i = 0; i < out; i++) {
                    if (read_buffered((char *)(u32)frame__0.a, 276, 1, (ZipArchive *)result) != 1) {
                        REPORT_ERROR(notes_source, 125);
                        close_buffered_file((u32)&result);
                        return 0;
                    }
                    ((LinkedList *)*self)->append_item((u32)frame__0.a, 276);
                }
                if (read_buffered((char *)&out, 4, 1, (ZipArchive *)result) != 1) {
                    REPORT_ERROR(notes_source, 136);
                    close_buffered_file((u32)&result);
                    return 0;
                }
                for (s32 j = 0; j < out; j++) {
                    if (read_buffered((char *)(u32)frame__114.a, 268, 1, (ZipArchive *)result) != 1) {
                        REPORT_ERROR(notes_source, 145);
                        close_buffered_file((u32)&result);
                        return 0;
                    }
                    ((LinkedList *)self[1])->append_item((u32)frame__114.a, 268);
                }
            }
            close_buffered_file((u32)&result);
            return 1;
        }
    }
    return 0;
}

// fn_00794f00 exact
u8 Notes::save_notes(char *save_file)
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    char *reminder;
    char *note;
    if (save_file == 0) {
        REPORT_ERROR(notes_source, 178);
        return 0;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_file, load_notes_text_1, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(notes_source, 186);
        return 0;
    }
    s32 manager_index = 0;
    while (manager_index < 16) {
        s32 entry_count = ((LinkedList *)*self)->item_count;
        if (write_buffered((char *)&entry_count, 4, 1, file) != 1) {
            REPORT_ERROR(notes_source, 196);
            close_buffered_file((u32)&file);
            return 0;
        }
        ((LinkedList *)*self)->current_node = ((LinkedList *)*self)->head_node;
        for (s32 i = 0; i < ((LinkedList *)*self)->item_count; i++) {
            note = (char *)((LinkedList *)*self)->next_item();
            if (note == 0) {
                REPORT_ERROR(notes_source, 206);
                close_buffered_file((u32)&file);
                return 0;
            }
            if (write_buffered(note, 276, 1, file) != 1) {
                REPORT_ERROR(notes_source, 212);
                close_buffered_file((u32)&file);
                return 0;
            }
        }
        entry_count = ((LinkedList *)self[1])->item_count;
        if (write_buffered((char *)&entry_count, 4, 1, file) != 1) {
            REPORT_ERROR(notes_source, 221);
            close_buffered_file((u32)&file);
            return 0;
        }
        ((LinkedList *)self[1])->current_node = ((LinkedList *)self[1])->head_node;
        for (s32 j = 0; j < ((LinkedList *)self[1])->item_count; j++) {
            reminder = (char *)((LinkedList *)self[1])->next_item();
            if (reminder == 0) {
                REPORT_ERROR(notes_source, 231);
                close_buffered_file((u32)&file);
                return 0;
            }
            if (write_buffered(reminder, 268, 1, file) != 1) {
                REPORT_ERROR(notes_source, 237);
                close_buffered_file((u32)&file);
                return 0;
            }
        }
        manager_index++;
        self += 2;
    }
    close_buffered_file((u32)&file);
    return 1;
}

// fn_00795360 exact
struct T {
    s32 is_same_date(s32, s32);  // fn_004a7f20
};

void Notes::check_due_reminders()
{
    s32 list;
    for (s32 manager_index = 0; manager_index < 16; manager_index++) {
        list = (s32)this[manager_index].notes;
        s32 i = 0;
        *(s32 *)(list + 10) = *(s32 *)(list + 2);
        if (this[manager_index].notes->item_count > 0) {
            do {
                s32 note = this[manager_index].notes->next_item();
                if (((T *)(note + 267))->is_same_date(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                    send_reminder_news(manager_index, (s32 *)note);
                }
                i++;
                list = this[manager_index].notes->item_count;
            } while (i < list);
        }
    }
    list;
}

// fn_007953d0 plays
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
};
#pragma pack(push, 1)
struct Note {
    s32 staff;
    s8 text[255];
    Date made;
    Date reminder;
    s8 reason;
};
#pragma pack(pop)
void before() {}
/* A manager's note on a player, as the list of notes keeps it. */

void Notes::add_staff_note(Person *manager, Person *person, char *note_text, s8 reminder_period, s8 reason_2)
{
    Note note;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0 && manager_slot < 16) {
        note.staff = person->id;
        copy_text_padded((char *)(u32)note.text, note_text, 255);
        note.text[254] = 0;
        ((ClubRecords2 *)(T *)&note.made)->copy_date(&game_date);
        note.reason = reason_2;
        switch (reminder_period) {
        default:
            ((ClubRecords2 *)(T *)&note.reminder)->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
            break;
        case 2:
            ((ClubRecords2 *)(T *)&note.reminder)->copy_date(&((T *)&game_date)->add_weeks_to_date(4));
            break;
        case 1:
            ((ClubRecords2 *)(T *)&note.reminder)->copy_date(&((T *)&game_date)->add_weeks_to_date(1));
            break;
        }
        this[manager_slot].notes->append_item((u32)&note, sizeof note);
    }
}

// fn_00795550 plays
struct T {

};
#pragma pack(push, 1)
struct Note {
    s32 staff;
    s8 text[255];
    Date made;
    Date reminder;
    s8 reason;
};
#pragma pack(pop)
void before() {}
/* A manager's note on a player, as the list of notes keeps it. */

void Notes::add_dated_staff_note(Person *manager, Person *person, char *note_text, Date *reminder_date, Date *made_date, s8 reason_2)
{
    Note note;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0 && manager_slot < 16) {
        note.staff = person->id;
        copy_text_padded((char *)(u32)note.text, note_text, 255);
        note.text[254] = 0;
        ((ClubRecords2 *)(T *)&note.made)->copy_date(made_date);
        note.reason = reason_2;
        ((ClubRecords2 *)(T *)&note.reminder)->copy_date(reminder_date);
        this[manager_slot].notes->append_item((u32)&note, sizeof note);
    }
}

// fn_00795660 exact
void Notes::remove_staff_note(Person *manager, Person *person)
{
    LinkedList *list;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0 && manager_slot < 16) {
        s32 i = 0;
        this[manager_slot].notes->current_node = this[manager_slot].notes->head_node;
        list = this[manager_slot].notes;
        if (list->item_count > 0) {
            while (1) {
                s32 note = list->next_item();
                if (note != 0) {
                    if (*(s32 *)note != person->id) {
                        list = this[manager_slot].notes;
                        i++;
                        if (i >= list->item_count) {
                            return;
                        }
                    } else {
                        this[manager_slot].notes->remove_matching_item((char *)note);
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}

// fn_007956d0 exact
void Notes::replace_staff_note(Person *first, Person *second, char *third, u32 fourth, u32 fifth)
{
    Notes *self = this;
    char *a;
    self->remove_staff_note(first, second);
    u32 c = fifth;
    u32 b = fourth;
    a = third;
    self->add_staff_note(first, second, a, b, c);
}

// fn_00795710 exact
void Notes::replace_dated_staff_note(Person *first, Person *second, char *third, Date *fourth, Date *fifth, u32 sixth)
{
    Notes *self = this;
    self->remove_staff_note(first, second);
    self->add_dated_staff_note(first, second, third, fourth, fifth, (u8)sixth);
}

// fn_00795750 exact
u32 Notes::find_staff_note(Person *manager, Person *person)
{
    s32 result;
    LinkedList *list;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0) {
        if (manager_slot < 16) {
            s32 i = 0;
            this[manager_slot].notes->current_node = this[manager_slot].notes->head_node;
            list = this[manager_slot].notes;
            if (list->item_count > 0) {
                while (1) {
                    s32 note = list->next_item();
                    if (note != 0) {
                        if (*(s32 *)note != person->id) {
                            list = this[manager_slot].notes;
                            i++;
                            if (i >= list->item_count) {
                                break;
                            }
                        } else {
                            return note;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                }
                result = 0;
            } else {
                result = 0;
            }
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    return result;
}

// fn_007957b0 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

char *Notes::format_staff_note(Person *manager, Person *person, char *out_text)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        char text_c[8];
        char arguments[200];
        char text_dc[200];
        char arguments_2[100];
    } frame;
    s32 note;
    Date *reminder_date;
    s32 day;
    s8 reason;
    s32 manager_slot;
    s32 manager_id;
    s32 person_count_2;
    s32 i;
    if (out_text != 0) {
        person_count_2 = person_count;
        manager_id = manager->id;
        manager_slot = person_count_2 - manager_id - 1;
        if (manager_slot >= 0 && manager_slot < 16) {
            i = 0;
            this[manager_slot].notes->current_node = this[manager_slot].notes->head_node;
            if (this[manager_slot].notes->item_count > 0) {
                while (1) {
                    note = this[person_count_2 - manager_id - 1].notes->next_item();
                    if (note != 0) {
                        if (*(s32 *)note != person->id) {
                            i++;
                            if (i >= this[manager_slot].notes->item_count) {
                                break;
                            }
                        } else {
                            if (note == 0) {
                                *out_text = 0;
                                return 0;
                            }
                            reason = *(s8 *)(note + 275);
                            if (reason == 0) {
                                frame.arguments[0] = reason;
                            } else {
                                this->format_reminder_reason((char *)frame.arguments, 100, reason, 2);
                            }
                            *(Words2 *)(s32)frame.text = *(Words2 *)((Date *)frame.text_c)->set_date(23, 7, 1971, -1);
                            day = *(s32 *)frame.text;
                            reminder_date = (Date *)(note + 267);
                            if (*(s16 *)&frame.text[2] == reminder_date->year && (s16)day == (*reminder_date).day) {
                                frame.text_dc[0] = 0;
                            } else {
                                reminder_date->format_numeric_date(frame.arguments_2, 100, 255);
                                format_text(frame.text_dc, staff_note_text_1, frame.arguments_2);
                                if (frame.text_dc[0] != 0) {
                                    if (frame.arguments[0] == 0) {
                                        print_to_text(out_text, two_text_format_3, note + 4, frame.text_dc);
                                        return out_text;
                                    }
                                    print_to_text(out_text, staff_note_text_2, frame.arguments, note + 4, frame.text_dc);
                                    return out_text;
                                }
                            }
                            if (frame.arguments[0] == 0) {
                                copy_text_padded(out_text, (char *)(note + 4), 255);
                                out_text[254] = 0;
                                return out_text;
                            }
                            print_to_text(out_text, staff_note_text_3, frame.arguments, note + 4);
                            return out_text;
                        }
                    } else {
                        *out_text = 0;
                        return 0;
                    }
                }
                *out_text = 0;
                return 0;
            }
            *out_text = 0;
            return 0;
        }
    }
    return 0;
}

// fn_007959e0 exact
u32 Notes::get_draft_text(Person *entry)
{
    Notes *self = this;
    u32 count = person_count;
    u32 index = entry->id;
    u32 result = count - index - 1u;
    if ((s32)result < 0 || (s32)result >= 16) {
        return 0;
    }
    return (u32)self + result * 255u + 0x80u;
}

// fn_00795a10 exact
char *Notes::set_draft_text(Person *manager, char *text)
{
    char *result;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0) {
        if (manager_slot < 16) {
            result = copy_text_padded((char *)(manager_slot * 255 + (s32)this + 128), text, 255);
            *(s8 *)(manager_slot * 255 + (s32)this + 382) = 0;
            return result;
        }
    }
    return (char *)manager_slot;
}

// fn_00795a60 exact
u32 Notes::clear_draft_text(Person *entry)
{
    Notes *self = (Notes *)((u32)this);
    u32 count = person_count;
    u32 index = entry->id;
    u32 result = count - index - 1u;
    if ((s32)result >= 0 && (s32)result < 16) {
        *(u8 *)((s32)self + result * 255u + 0x80u) = 0;
    }
    return result;
}

// fn_00795a90 exact
char *Notes::format_reminder_period(char *out_text, s32 out_size, s8 period)
{
    if (out_text == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(notes_source, out_text, out_text, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 731);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (out_size < 50) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(notes_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 737);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    switch (period) {
    case 2:
        format_text(out_text, reminder_period_text_1);
        break;
    case 1:
        format_text(out_text, reminder_period_text_2);
        break;
    case 0:
        format_text(out_text, reminder_period_text_3);
        break;
    }
    return out_text;
}

// fn_00795b90 exact
char *Notes::format_reminder_reason(char *out_text, s32 out_size, s8 reason, s8 style)
{
    char unused[256];
    char unused_2[256];
    if (out_text == 0) {
        REPORT_ERROR(notes_source, 770);
        return 0;
    }
    if (out_size < 50) {
        REPORT_ERROR(notes_source, 776);
        return 0;
    }
    if (style == 2) {
        u32 reason_case = reason - 1;
        switch ((s32)reason_case) {
        case 3:
            format_text(out_text, reminder_reason_text_1);
            return out_text;
        case 0:
            format_text(out_text, reminder_reason_text_2);
            return out_text;
        case 1:
            format_text(out_text, reminder_reason_text_3);
            return out_text;
        case 2:
            format_text(out_text, reminder_reason_text_4);
            return out_text;
        default:
            format_text(out_text, reminder_reason_text_5, empty_text);
            return out_text;
        }
    } else {
        if (style == 0) {
            u32 plain_style_reason_case = reason - 1;
            switch ((s32)plain_style_reason_case) {
            case 3:
                format_text(out_text, reminder_reason_text_6);
                return out_text;
            case 0:
                format_text(out_text, reminder_reason_text_7);
                return out_text;
            case 1:
                format_text(out_text, reminder_reason_text_8);
                return out_text;
            case 2:
                format_text(out_text, reminder_reason_text_9);
                return out_text;
            default:
                format_text(out_text, reminder_reason_text_10);
                return out_text;
            }
        } else {
            u32 styled_reason_case = reason - 1;
            switch ((s32)styled_reason_case) {
            case 3:
                format_text(out_text, reminder_reason_text_11, empty_text);
                return out_text;
            case 0:
                format_text(out_text, reminder_reason_text_12, empty_text);
                return out_text;
            case 1:
                format_text(out_text, reminder_reason_text_13, empty_text);
                return out_text;
            case 2:
                format_text(out_text, reminder_reason_text_14, empty_text);
                return out_text;
            default:
                format_text(out_text, reminder_reason_text_15, empty_text);
                return out_text;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_00795e20 exact
struct cm_seh_00795e20 {
    void *prev;
    u32 handler;
    u32 state;
};

void Notes::send_reminder_news(s32 manager_slot, s32 *note)
{
    Notes *unused_this = this;
    Person *table;
    Person *target_row;
    Person *row;
    PersonName *pointer;
    Message o_local(0x1393, 0);
    if (manager_slot < 0 || manager_slot >= 0x10 || note == 0) {
        return;
    }
    s32 index = *note;
    if (index < 0) {
        return;
    }
    s32 limit = person_count;
    if ((s32)index > (s32)((u32)limit - 1u)) {
        return;
    }
    table = persons;
    target_row = &table[(u32)limit - (u32)manager_slot - 1u];
    ((NewsObject *)&o_local)->set_value(0, (u32)index);
    ((NewsObject *)&o_local)->set_value(1, (u32)(s32)*(s8 *)((u8 *)note + 0x113));
    index = *note;
    table = persons;
    row = &table[(u32)index];
    pointer = row->first_name;
    Club *reminder_club = (Club *)pointer->id;
    ((NewsObject *)&o_local)->set_value(2, (s32)reminder_club);
    pointer = row->second_name;
    reminder_club = (Club *)pointer->id;
    ((NewsObject *)&o_local)->set_value(3, (s32)reminder_club);
    pointer = row->common_name;
    reminder_club = (Club *)pointer->id;
    ((NewsObject *)&o_local)->set_value(4, (s32)reminder_club);
    news_manager->deliver_news((char *)&o_local, target_row, 0);
}

// fn_00795f50 exact
void Notes::write_reminder_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    char arguments[500];
    Person *person;
    char *common_name_id;
    Club *second_name_id;
    Club *first_name_id;
    s32 person_index = news_item->get_value(0);
    s8 reason = news_item->get_value(1);
    first_name_id = (Club *)news_item->get_value(2);
    second_name_id = (Club *)news_item->get_value(3);
    common_name_id = (char *)news_item->get_value(4);
    if (person_index < 0 || person_index > person_count - 1) {
        person_index = 0;
    }
    person = &persons[person_index];
    format_name_by_indexes(first_name_id, second_name_id, common_name_id, arguments, 300, 1, person_index);
    if (part == 0) {
        format_reminder_reason(text_buffer, 1000, reason, 0);
        comp_text->set_text(text_buffer);
        return;
    }
    u32 reason_case = reason - 1;
    switch ((s32)reason_case) {
    case 3:
        format_text(text_buffer, reminder_news_text_1, 100, arguments);
        break;
    case 0:
        format_text(text_buffer, reminder_news_text_2, 100, arguments);
        break;
    case 1:
        format_text(text_buffer, reminder_news_text_3, arguments);
        break;
    case 2:
        format_text(text_buffer, reminder_news_text_4, 100, arguments);
        break;
    default:
        format_text(text_buffer, reminder_news_text_5, arguments);
        break;
    }
    comp_text->set_text(text_buffer);
    if (matches_person_identity(person, first_name_id, second_name_id, common_name_id, 0) != 0) {
        comp_text->add_replacement(arguments, 2011, (s32)person);
    }
}

// fn_00796100 exact
u8 Notes::is_reminder_reason_allowed(ManagerPerson *manager, Person *person, s8 reason)
{
    Club *club;
    Club *club_2;
    Club *club_3;
    s8 result;
    switch (reason) {
    case 1:
        if (person->player == 0) {
            return 0;
        }
        result = *(s8 *)&person->age < 24;
        return result;
    case 2:
        if (person->player == 0) {
            return 0;
        }
        club_3 = person->club;
        if (club_3 != 0 && manager->club == club_3) {
            return 0;
        }
        break;
    case 3:
        club_2 = person->club;
        if (club_2 == 0 || manager->club != club_2) {
            return 0;
        }
        break;
    case 4:
        if (person->player == 0) {
            return 0;
        }
        club = person->club;
        if (club == 0 || manager->club != club) {
            return 0;
        }
        break;
    case 0:
        return 1;
    default:
        break;
    }
    return 1;
}

// fn_007961b0 plays
void open_staff_note_page(Person *person)
{
    s8 reminder_period;
    s32 note;
    s32 draft;
    s32 has_note;
    s8 reason;
    Person *manager;
    s32 days;
    if (screens.open_page((u32)draw_staff_note_page, (char *)(u32)on_staff_note_click, 1, (char *)(u32)do_nothing_at_all, 0) != 0) {
        manager = (Person *)page_managers[current_page].manager;
        note = staff_note_manager->find_staff_note(manager, person);
        if (note == 0) {
            has_note = 0;
            staff_note_manager->clear_draft_text(manager);
            reminder_period = 0;
            reason = 0;
        } else {
            has_note = 1;
            staff_note_manager->set_draft_text(manager, (char *)(note + 4));
            days = ((DbFiles *)(note + 267))->get_days_since((Club *)*(s32 *)(note + 259), (Person *)*(s32 *)(note + 263));
            if (days == 7 || days == 28) {
                reminder_period = -1;
            } else {
                reminder_period = 0;
            }
            reason = *(s8 *)(note + 275);
        }
        draft = staff_note_manager->get_draft_text(manager);
        screens.set_page_value(0, person->id, 0);
        screens.set_page_value(1, (u32)&game_date, 0);
        screens.set_page_value(2, reminder_period, 0);
        screens.set_page_value(3, reason, 0);
        screens.set_page_value(4, (s8)has_note, 0);
        screens.set_page_value(5, draft, 0);
        if (note != 0) {
            screens.set_page_value(6, note + 267, 0);
            screens.set_page_value(7, note + 259, 0);
        } else {
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(7, 0, 0);
        }
        screens.set_page_value(8, reminder_period, 0);
    }
}

// fn_00796340 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_staff_note_page()
{
    struct Frame {
        u8 unused[4];
        char row[15];
        u8 unused_2[1];
        s16 period_columns;
        s16 cancel_button_columns;
        u8 note_columns[3];
        u8 unused_3[1];
        u8 delete_button_columns[3];
        u8 unused_4[1];
        u8 heading_columns[7];
        u8 unused_5[1];
        s32 background_colour;
        u8 unused_6[8];
        s32 text_colour;
        u8 unused_7[16];
        char out[500];
        u8 unused_8[12];
    } frame;
    Person *person;
    Date *reminder_date;
    char *note_text;
    Club *club;
    Text intro_text(0);
    s32 page_slot = current_page * 3;
    *(s32 *)frame.row = 0;
    s32 page_offset = page_slot * 256;
    *(s8 *)frame.heading_columns = 2;
    *(s8 *)&frame.heading_columns[1] = 20;
    ManagerPerson *manager = (ManagerPerson *)*(s32 *)((u32)page_managers + page_offset);
    *(s8 *)&frame.heading_columns[2] = 2;
    *(s8 *)&frame.heading_columns[3] = 10;
    *(s8 *)&frame.heading_columns[4] = 2;
    *(s8 *)&frame.heading_columns[5] = 4;
    *(s8 *)&frame.heading_columns[6] = 3;
    *(s8 *)frame.delete_button_columns = 1;
    *(s8 *)&frame.delete_button_columns[1] = 4;
    *(s8 *)&frame.delete_button_columns[2] = 1;
    *(s8 *)&frame.period_columns = 2;
    *(s8 *)((u8 *)&frame.period_columns + 1) = 17;
    *(s8 *)&frame.cancel_button_columns = 3;
    *(s8 *)((u8 *)&frame.cancel_button_columns + 1) = 1;
    *(s8 *)frame.note_columns = 2;
    *(s8 *)&frame.note_columns[1] = 5;
    *(s8 *)&frame.note_columns[2] = 36;
    s32 person_index = screens.get_page_value(0);
    person = &persons[person_index];
    frame.row[7] = screens.get_page_value(2);
    s32 selected_reason = screens.get_page_value(3);
    frame.row[6] = screens.get_page_value(4);
    note_text = (char *)screens.get_page_value(5);
    reminder_date = (Date *)screens.get_page_value(6);
    screens.get_page_value(7);
    s8 page_value_2 = screens.get_page_value(8);
    club = person->club;
    if (club == 0) {
        club = &clubs[BRIGHTON_AND_HOVE_ALBION];
    }
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&frame.text_colour, (u32)&frame.background_colour);
    format_person_name(person, frame.out, 500, 1);
    screens.draw_title_bar(frame.background_colour, frame.text_colour, frame.out);
    if (frame.row[6] != 0) {
        format_text(text_buffer, staff_note_page_text_1);
    } else {
        format_text(text_buffer, staff_note_page_text_2);
    }
    screens.draw_heading(text_buffer, 1);
    frame.row[8] = 405 / here::get_font_height(3);
    s32 lines_per_page = *(s32 *)&frame.row[8];
    s32 wide_area = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 7, (u32)frame.heading_columns, lines_per_page, 0, 2, 0, -1);
    format_text(text_buffer, staff_note_page_text_3, 100, frame.out);
    ((CompText *)&intro_text)->set_text(text_buffer);
    ((CompText *)&intro_text)->add_replacement(frame.out, 2007, (s32)person);
    s16 light_grey_colour_2 = light_grey_colour;
    *(s32 *)frame.row = 0;
    ((CompText *)&intro_text)->draw_wrapped_text(wide_area, 110, 780, (u32)frame.row, 3, light_grey_colour_2, 0, 0);
    s32 display_offset_step = current_page * 3;
    *(s32 *)frame.row += 2;
    s16 note_area = ((Display *)*(s32 *)((u32)page_displays + display_offset_step * 256))->create_area(110, 140, 780, 545, 3, (char *)frame.note_columns, lines_per_page, 0, 1, 0, -1);
    format_text(text_buffer, staff_note_page_text_4);
    ((SearchEditSession *)&screens)->add_label(note_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
    ((Display *)page_displays[current_page].display)->draw_text_box(0x80018, 0, 0, 0, 0, 2, *(s32 *)frame.row, 1, 0, 0, 1, 3, pale_cyan_colour, note_text, 254, 8, 0, note_area);
    *(s32 *)frame.row += 2;
    format_text(text_buffer, staff_note_page_text_5);
    ((SearchEditSession *)&screens)->add_button(wide_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    *(s32 *)frame.row += 2;
    s16 options_area = ((Display *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 2, (char *)&frame.period_columns, lines_per_page, 0, 1, 0, -1);
    s8 period_index = 0;
    frame.row[8] = 0;
    s32 period_button_value = 0;
    do {
        staff_note_manager->format_reminder_period(text_buffer, 2000, frame.row[8]);
        if (frame.row[7] != period_index) {
            ((SearchEditSession *)&screens)->add_button(options_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 7, period_button_value);
        } else {
            ((SearchEditSession *)&screens)->add_button(options_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 7, period_button_value);
        }
        period_index++;
        period_button_value++;
        *(s32 *)frame.row += 1;
        frame.row[8] = period_index;
    } while (period_index < 3);
    if (reminder_date != 0 && frame.row[6] != 0 && (u16)reminder_date->year > 1980) {
        reminder_date->format_long_weekday_date(text_buffer, 1000, 255);
        if (frame.row[7] == -1 && page_value_2 != 0) {
            ((SearchEditSession *)&screens)->add_button(options_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 7, -1);
        } else {
            ((SearchEditSession *)&screens)->add_button(options_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 7, -1);
        }
    }
    *(s32 *)frame.row += 2;
    format_text(text_buffer, staff_note_page_text_6);
    ((SearchEditSession *)&screens)->add_button(wide_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    s32 next_row = *(s32 *)frame.row + 2;
    s8 reason_index = 0;
    frame.row[8] = 0;
    *(s32 *)frame.row = next_row;
    s32 reason_button_value = 0;
    do {
        s32 listed_reason = *(s32 *)&frame.row[8];
        staff_note_manager->format_reminder_reason(text_buffer, 2000, listed_reason, 2);
        if (staff_note_manager->is_reminder_reason_allowed(manager, person, listed_reason) == 0) {
            ((SearchEditSession *)&screens)->add_button(options_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 0, 0);
        } else if (selected_reason != reason_button_value) {
            ((SearchEditSession *)&screens)->add_button(options_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 3, reason_button_value);
        } else {
            ((SearchEditSession *)&screens)->add_button(options_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 3, reason_button_value);
        }
        reason_index++;
        reason_button_value++;
        *(s32 *)frame.row += 1;
        frame.row[8] = reason_index;
    } while (reason_index < 5);
    draw_menubar(4, 0);
    s32 button_background = frame.background_colour;
    if (frame.row[6] != 0) {
        s16 delete_button_area = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (char *)frame.delete_button_columns, 1, 0, 1, button_background, -1);
        format_text(text_buffer, delete_button_text);
        ((SearchEditSession *)&screens)->add_button(delete_button_area, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
        format_text(text_buffer, cancel_label);
        ((SearchEditSession *)&screens)->add_button(delete_button_area, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
        format_text(text_buffer, confirm_label);
        ((SearchEditSession *)&screens)->add_button(delete_button_area, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
    } else {
        s16 table_2 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&frame.cancel_button_columns, 1, 0, 1, button_background, -1);
        format_text(text_buffer, cancel_label);
        ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
        format_text(text_buffer, confirm_label);
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
    }
}
