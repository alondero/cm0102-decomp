// dispute.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005694a0 exact
void Dispute::write_long(s32 value)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->dispute_flags + 4) > this->field_8) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 136);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s32 *)((s32)this->dispute_flags + (s32)this->disputes) = value;
    this->dispute_flags += 4;
}

// fn_00569540 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

struct T {
    void write_sized_block(s32, s16);  // fn_00569540
};

void T::write_sized_block(s32 value, s16 size)
{
    Packet *packet = (Packet *)this;
    packet->w134(size);
    packet->put((const void *)value, size);
}

// fn_00569610 exact
namespace here {
    u32 get_tick_count();  // fn_0090c510
}

void Display::animate_widgets()
{
    char out[260];
    Guio *widget;
    s32 fast_tick;
    char *arguments;
    s32 slow_tick;
    u32 now = here::get_tick_count();
    u32 slow_start = slow_blink_start_tick;
    if (now >= slow_start && now < slow_start + 1000) {
        slow_tick = 0;
    } else {
        slow_blink_start_tick = now;
        slow_tick = 1;
    }
    u32 fast_start = fast_blink_start_tick;
    if (now >= fast_start && now < fast_start + 100) {
        fast_tick = 0;
    } else {
        fast_blink_start_tick = now;
        fast_tick = 1;
    }
    if (slow_tick != 0 || fast_tick != 0) {
        s32 index = 0;
        if (this->widget_count > 0) {
            do {
                s32 text_slot = (s32)this + 0xba9de + index * 396;
                s32 widget_flags = *(s32 *)(text_slot - 116);
                widget = (Guio *)(text_slot - 128);
                if ((widget_flags & 2048) != 0 && slow_tick != 0) {
                    s8 text_char = *(s8 *)text_slot;
                    s32 count = 0;
                    count = 0;
                    while (text_char != 1) {
                        if (text_char == 0) {
                            break;
                        }
                        text_char = *(s8 *)(text_slot + count + 1);
                        count++;
                    }
                    if (*(s8 *)(text_slot + count) == 1) {
                        *(s8 *)(text_slot + count) = 0;
                        count++;
                    }
                    arguments = (char *)(text_slot + count);
                    print_to_text(out, money_format_5, arguments, 1, text_slot);
                    if (strcmp((char *)text_slot, arguments) != 0) {
                        widget->set_widget_text(out, 0);
                        draw_screen(widget->left, widget->top, widget->right, widget->bottom);
                    }
                }
                if ((widget_flags & 0x1000) != 0 && fast_tick != 0) {
                    s16 swapped_blink_value = widget->fill_colour;
                    widget->fill_colour = widget->text_colour;
                    widget->text_colour = swapped_blink_value;
                    if (*(s32 *)(page_displays[current_page].display + 0x12f545) != 0) {
                        draw_screen(widget->left, widget->top, widget->right, widget->bottom);
                    }
                }
                index++;
            } while (index < this->widget_count);
        }
    }
}

// fn_005697e0 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

Dispute *Dispute::construct_dispute_list(char *save_name)
{
    s32 *self = (s32 *)this;
    char frame[12];
    LinkedList *linked_list;
    CompScreens *old_screens;
    char *text;
    self[1] = 0;
    *self = 0;
    if (save_name != 0) {
        if (((Dispute *)self)->load_dispute_file(save_name) != 0) {
            return (Dispute *)self;
        }
        text = (char *)self[1];
        if (text != 0) {
            free_memory((s32)text);
            self[1] = 0;
        }
        old_screens = (CompScreens *)*self;
        if (old_screens != 0) {
            old_screens->delete_all_items();
            delete_object((s32)old_screens);
            *self = 0;
        }
        self[1] = allocate_zeroed(person_count, 1);
        linked_list = (LinkedList *)new ListObject();
    } else {
        self[1] = allocate_zeroed(person_count, 1);
        linked_list = (LinkedList *)new ListObject();
    }
L11_l:;
    ;
    *self = (s32)linked_list;
    linked_list = 0;
    return (Dispute *)self;
}

// fn_005698d0 exact
void Dispute::free_dispute_data()
{
    u32 *self = (u32 *)this;
    CompScreens *pointer;
    pointer = (CompScreens *)self[1];
    if (pointer) {
        free_memory((s32)pointer);
        self[1] = 0;
    }
    pointer = (CompScreens *)self[0];
    if (pointer) {
        pointer->delete_all_items();
        delete_object((s32)pointer);
        self[0] = 0;
    }
}

// fn_00569910 plays alone
#include "game.h"
struct Held8t11 {
    u8 gap[0x8];
    Date date;
    u8 rest[0x1];
    Held8t11() {}
    ~Held8t11() {}
};
extern "C" s32 abs(s32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

u8 Dispute::load_dispute_file(char *save_name)
{
    s32 *self = (s32 *)this;
    char frame__0[8];
    ZipArchive *result;
    s32 index;
    LinkedList *linked_list;
    s32 read_count;
    char *allocate_2;
    s32 frame__0_2;
    Held8t11 dispute_record;
    if (abs(save_version) >= 0x3e046 && save_name != 0) {
        result = (ZipArchive *)open_zip_entry(save_name, load_dispute_file_text_1, 0, 22, 4);
        if (result != 0) {
            if (read_buffered((char *)&frame__0, 4, 1, result) == 1) {
                frame__0_2 = *(s32 *)&frame__0;
                if (frame__0_2 == 0) {
                    close_buffered_file((u32)&result);
                    return 0;
                }
                allocate_2 = (char *)allocate(frame__0_2);
                self[1] = (s32)allocate_2;
                if (allocate_2 != 0) {
                    read_count = read_buffered(allocate_2, 1, *(s32 *)&frame__0, result);
                    if (read_count == *(s32 *)&frame__0 && read_buffered((char *)((u8 *)&frame__0 + 4), 4, 1, result) == 1) {
                        linked_list = (LinkedList *)new ListObject();
                        *self = (s32)linked_list;
                        for (index = 0; index < *(s32 *)((u8 *)&frame__0 + 4); index++) {
                            if (read_buffered((char *)&dispute_record, 17, 1, result) != 1) {
                                close_buffered_file((u32)&result);
                                return 0;
                            }
                            ((LinkedList *)*self)->append_item((u32)&dispute_record, 17);
                        }
                        close_buffered_file((u32)&result);
                        return 1;
                    }
                }
                close_buffered_file((u32)&result);
                return 0;
            }
            close_buffered_file((u32)&result);
            return 0;
        }
    }
    return 0;
}

// fn_00569ae0 exact
u8 Dispute::save_dispute_file(char *save_name)
{
    char unused[256];
    char unused_2[256];
    char *item;
    if (save_name == 0) {
        REPORT_ERROR(dispute_source, 233);
        return 0;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_name, load_dispute_file_text_1, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(dispute_source, 241);
        return 0;
    }
    if (write_buffered((char *)&person_count, 4, 1, file) != 1) {
        REPORT_ERROR(dispute_source, 248);
        close_buffered_file((u32)&file);
        return 0;
    }
    if (write_buffered(this->dispute_flags, 1, person_count, file) != person_count) {
        REPORT_ERROR(dispute_source, 255);
        close_buffered_file((u32)&file);
        return 0;
    }
    s32 entry_count = this->disputes->item_count;
    if (write_buffered((char *)&entry_count, 4, 1, file) != 1) {
        REPORT_ERROR(dispute_source, 264);
        close_buffered_file((u32)&file);
        return 0;
    }
    this->disputes->current_node = this->disputes->head_node;
    for (s32 index = 0; index < this->disputes->item_count; index++) {
        item = (char *)this->disputes->next_item();
        if (item == 0) {
            REPORT_ERROR(dispute_source, 273);
            close_buffered_file((u32)&file);
            return 0;
        }
        if (write_buffered(item, 17, 1, file) != 1) {
            REPORT_ERROR(dispute_source, 279);
            close_buffered_file((u32)&file);
            return 0;
        }
    }
    close_buffered_file((u32)&file);
    return 1;
}

// fn_00569e30 exact
u8 Dispute::is_in_dispute(Person *person, s32 ignore_club)
{
    Dispute *self = this;
    if (person == 0) {
        return 0;
    }
    s32 person_id = person->id;
    if (person_id >= person_count) {
        return 0;
    }
    s8 flag = *(s8 *)((s32)self->dispute_flags + person_id);
    if (flag != 0 && fifa_transfer_rules_mode == 0) {
        self->remove_dispute(person);
        return 0;
    }
    if (ignore_club == 0) {
        if (flag != 0) {
            if (club_of(person) == 0) {
                self->remove_dispute(person);
                return 0;
            }
        }
        s8 result = *(s8 *)(person->id + (s32)self->dispute_flags);
        return result;
    }
    return flag;
}

// fn_00569ed0 exact
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
};

void Dispute::resolve_due_disputes()
{
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *manager;
    LinkedList *linked_list;
    linked_list = this->disputes;
    if (linked_list != 0) {
        linked_list->current_node = linked_list->head_node;
        for (s32 i = 0; i < this->disputes->item_count; i++) {
            s32 entry = this->disputes->next_item();
            if (entry == 0) {
                break;
            }
            if (((T *)(entry + 8))->is_date_before(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                s32 person_index = *(s32 *)entry;
                if (person_index > -1 && person_index < person_count - 1) {
                    person_2 = persons;
                    person = &person_2[person_index];
                    club = person->club;
                    person_3 = person;
                    if (club != 0 && club->id == *(s32 *)(entry + 4)) {
                        if (*(s8 *)(entry + 16) != 0) {
                            post_dispute_news(person_3, club, 1, 0, 0);
                        } else {
                            all_transfers->add_listed_player(person_3, 0, -1);
                            manager = club->manager;
                            if (manager != 0) {
                                if (is_favourite_person_of(person_3, manager) != 0) {
                                    remove_favourite_person(person_3, club->manager);
                                }
                                if (does_club_favour_person(person_3, club) != 0) {
                                    remove_club_favourite_person(club, person_3);
                                }
                                add_disliked_person(person_3, club->manager, 1);
                            }
                            add_club_disliked_person(club, person_3, 1);
                            post_dispute_news(person_3, club, 2, 0, 0);
                        }
                    }
                    *(s8 *)((s32)this->dispute_flags + *(s32 *)entry) = 0;
                    this->disputes->remove_matching_item((char *)entry);
                }
            }
        }
    }
}

// fn_0056a030 exact
u32 Dispute::get_dispute_club(Person *person)
{
    s32 *entry;
    LinkedList *linked_list;
    LinkedList *linked_list_2;
    char *dispute_flags;
    if (person != 0) {
        dispute_flags = this->dispute_flags;
        if (dispute_flags != 0) {
            if (*(s8 *)(person->id + (s32)dispute_flags) != 0) {
                linked_list_2 = this->disputes;
                if (linked_list_2 != 0) {
                    s32 index = 0;
                    linked_list_2->current_node = linked_list_2->head_node;
                    linked_list = this->disputes;
                    if (linked_list->item_count > 0) {
                        while (1) {
                            entry = (s32 *)linked_list->next_item();
                            if (entry != 0) {
                                if (*entry != person->id) {
                                    linked_list = this->disputes;
                                    index++;
                                    if (index >= linked_list->item_count) {
                                        break;
                                    }
                                } else {
                                    return entry[1];
                                }
                            } else {
                                return -1;
                            }
                        }
                    }
                }
            }
        }
    }
    return -1;
}

// fn_0056a090 exact
void Dispute::remove_dispute(Person *person)
{
    if (person != 0 && this->dispute_flags != 0 && *(s8 *)((s32)this->dispute_flags + person->id) != 0) {
        *(s8 *)((s32)this->dispute_flags + person->id) = 0;
        if (this->disputes != 0) {
            this->disputes->current_node = this->disputes->head_node;
            for (s32 index = 0; index < this->disputes->item_count; index++) {
                s32 entry = this->disputes->next_item();
                if (entry == 0) {
                    break;
                }
                if (*(s32 *)entry == person->id) {
                    this->disputes->remove_matching_item((char *)entry);
                    break;
                }
            }
        }
    }
}

// fn_0056a100 exact alone
#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };

void Dispute::add_dispute(Person *person, Club *club, s32 cause, s32 kind)
{
    s32 *self = (s32 *)this;
    s32 saved_self;
    s32 result;
    s32 offset;
    Person *teammate;
    Player *player;
    Player *player_2;
    Player *player_3;
    saved_self = (s32)self;
    Held8t11 dispute_record;
    if (person != 0 && person->player != 0 && person->id < person_count && *(s8 *)(person->id + self[1]) == 0 && awol_manager->is_person_awol(person, 0) == 0 && *(s8 *)(self[1] + person->id) == 0 && fifa_transfer_rules_mode != 0) {
        *(s8 *)(self[1] + person->id) = 1;
        player_3 = person->player;
        player_3->current_reputation = (s32)((1.0 - (float)random_below(21) * 0.01) * (double)player_3->current_reputation);
        player_2 = person->player;
        player_2->home_reputation = (s32)((1.0 - (float)random_below(21) * 0.01) * (double)player_2->home_reputation);
        player = person->player;
        player->world_reputation = (s32)((1.0 - (float)random_below(21) * 0.01) * (double)player->world_reputation);
        if (person->club != 0) {
            add_disliked_person(person, person->club->manager, 1);
            if (is_managed_by_human(person->club, 1, 1, 0, 0) == 0) {
                add_disliked_person(person->club->manager, person, 1);
            }
            if ((s8)kind == 0) {
                offset = 0;
                do {
                    teammate = (Person *)*(s32 *)((s32)person->club + offset + 215);
                    if (teammate != 0 && teammate != person && random_below(teammate->loyalty) > 5 && random_below(teammate->professionalism) == 0) {
                        add_disliked_person(teammate, person, 1);
                    }
                    offset += 4;
                } while (offset < 200);
                self = (s32 *)saved_self;
            }
            add_disliked_person(person->club->chairman, person, 1);
        }
        *(s32 *)&dispute_record = person->id;
        *(s32 *)((u8 *)&dispute_record + 4) = club->id;
        ((ClubRecords2 *)((u8 *)&dispute_record + 8))->copy_date(&game_date);
        ((ClubRecords2 *)((u8 *)&dispute_record + 8))->copy_date(&((T *)((u8 *)&dispute_record + 8))->add_days_to_date(random_below(20) + 2));
        if ((s8)kind != 0) {
            result = random_below(10);
            *(s8 *)((u8 *)&dispute_record + 16) = 0;
            if (result == 0) {
                goto go_on;
            }
        }
        *(s8 *)((u8 *)&dispute_record + 16) = kind;
    go_on:;
        ((LinkedList *)*self)->append_item((u32)&dispute_record, 17);
        if (club == 0) {
            club = person->club;
        }
        ((Dispute *)self)->post_dispute_news(person, club, 0, cause, kind);
    }
}
