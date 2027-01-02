// team_award.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008af290 plays
#pragma pack(1)
void __stdcall close_network_socket(s32);  // fn_00944c3a
s16 __stdcall convert_to_network_order(s32);  // fn_00944c64
s32 __stdcall listen_on_socket(s32, s32);  // fn_00944c70
s32 __stdcall bind_socket_address(s32, s32, s32);  // fn_00944c76
s32 __stdcall control_socket_mode(s32, s32, s32);  // fn_00944c7c
s32 __stdcall connect_network_socket(s32, s32, s32);  // fn_00944c82
s32 __stdcall set_socket_option(s32, s32, s32, s32, s32);  // fn_00944c88
s32 __stdcall open_network_socket(s32, s32, s32);  // fn_00944c8e

u32 Tcpip::test_loopback_connection()
{
    struct Frame {
        u8 unused[4];
        s32 option_value;
        s32 linger_option;
        s32 part_c;
        s32 value_3;
        s32 second_octet;
        s32 value_5;
        s32 fourth_octet;
        char text[16];
    } frame;
    frame.option_value = 1;
    if (this->is_listening != 0) {
        s32 listener = open_network_socket(2, 1, 0);
        if (listener != -1) {
            if (set_socket_option(listener, 0xffff, 4, (u32)&frame.option_value, 4) == -1) {
                close_network_socket(listener);
                return 0;
            }
            frame.part_c = 1;
            if (control_socket_mode(listener, -0x7ffb9982, (u32)&frame.part_c) == -1) {
                close_network_socket(listener);
                return 0;
            }
            *(s16 *)&frame.linger_option = 0;
            *(s16 *)((u8 *)&frame.linger_option + 2) = 0;
            if (set_socket_option(listener, 0xffff, 128, (u32)&frame.linger_option, 4) == -1) {
                close_network_socket(listener);
                return 0;
            }
            set_socket_option(listener, 0xffff, 8, (u32)&frame.option_value, 4);
            set_socket_option(listener, 0xffff, 1, (u32)&frame.option_value, 4);
            frame.option_value = 0x3a98;
            set_socket_option(listener, 0xffff, 0x1001, (u32)&frame.option_value, 4);
            set_socket_option(listener, 0xffff, 0x1002, (u32)&frame.option_value, 4);
            parse_formatted_string(loopback_address_text, ip_address_format, &frame.value_3, &frame.second_octet, &frame.value_5, &frame.fourth_octet);
            frame.text[4] = *(s8 *)&frame.value_3;
            frame.text[5] = *(s8 *)&frame.second_octet;
            frame.text[6] = *(s8 *)&frame.value_5;
            frame.text[7] = *(s8 *)&frame.fourth_octet;
            *(s16 *)frame.text = 2;
            *(s16 *)&frame.text[2] = convert_to_network_order(0x1a0b);
            if (bind_socket_address(listener, (u32)frame.text, 16) == -1) {
                close_network_socket(listener);
                return 0;
            }
            if (listen_on_socket(listener, this->max_connections) == -1) {
                close_network_socket(listener);
                return 0;
            }
            s32 client = open_network_socket(2, 1, 0);
            if (client == -1) {
                close_network_socket(listener);
                return 0;
            }
            if (set_socket_option(client, 0xffff, 4, (u32)&frame.option_value, 4) != -1) {
                parse_formatted_string(loopback_address_text, ip_address_format, &frame.fourth_octet, &frame.value_5, &frame.second_octet, &frame.value_3);
                frame.text[4] = *(s8 *)&frame.fourth_octet;
                frame.text[5] = *(s8 *)&frame.value_5;
                frame.text[6] = *(s8 *)&frame.second_octet;
                frame.text[7] = *(s8 *)&frame.value_3;
                *(s16 *)frame.text = 2;
                *(s16 *)&frame.text[2] = convert_to_network_order(0x1a0b);
                if (connect_network_socket(client, (u32)frame.text, 16) != -1) {
                    close_network_socket(listener);
                    close_network_socket(client);
                    return 1;
                }
            }
            close_network_socket(listener);
            close_network_socket(client);
        }
    }
    return 0;
}

// fn_008af520 plays
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

TeamAward *TeamAward::construct_team_selection_award(s32 first_value, s32 second_value, s32 name_index, s32 value_a, s32 value_b, s32 competition_id, s8 extra_flag, s8 formation, char *file, s32 value)
{
    TeamAward *self = this;
    u8 frame[4];
    self->construct_team_award(first_value, second_value, name_index, value_a, value_b, competition_id, file, value);
    ((Date *)((s32)self + 29))->init_default_date_2();
    s32 base = (s32)self + 78;
    ((Date *)(base + 500))->init_default_date_2();
    ((Date *)(base + 508))->init_default_date_2();
    self->field_25 = extra_flag;
    self->substitute_count = 3;
    self->field_25c = formation;
    self->field_0 = construct_team_award_2_text_1;
    self->field_4 = 0;
    self->member_list_first_offset = (Club *)-1;
    self->member_list_last_offset = (Club *)-1;
    s32 entry = (s32)self + 82;
    for (s32 left = 20; left != 0; left--) {
        *(s32 *)(entry - 4) = -1;
        *(s32 *)entry = -1;
        *(s32 *)(entry + 4) = -1;
        *(s32 *)(entry + 8) = -1;
        *(s32 *)(entry + 12) = -1;
        *(s32 *)(entry + 17) = 0;
        entry += 25;
    }
    self->member_count = 0;
    self->set_formation_positions();
    if (file != 0) {
        self->load_from_file(file);
    }
    return self;
}

// fn_008af630 exact
TeamAward *TeamAward::delete_team_award(u32 flags)
{
    TeamAward *self = this;
    self->destroy_team_award();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008af650 exact
void TeamAward::destroy_team_award()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)construct_team_award_2_text_1;
    ((AwardManager2 *)dst)->reset_vtable();
}

// fn_008af660 exact
u32 TeamAward::load_from_file(char *file)
{
    if (read_buffered((char *)((s32)this + 29), 8, 1, (ZipArchive *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(team_award_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 105, team_award_load_from_file_text_1);
            }
        }
    } else {
        if (read_buffered((char *)&this->position_masks[20], 517, 1, (ZipArchive *)file) != 1) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(team_award_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 112, team_award_load_from_file_text_2);
                }
            }
        } else {
            if (read_buffered((char *)&this->substitute_count, 1, 1, (ZipArchive *)file) != 1) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(team_award_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 119, team_award_load_from_file_text_3);
                    }
                }
            } else {
                if (read_buffered((char *)&this->member_list_first_offset, 4, 1, (ZipArchive *)file) != 1) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(team_award_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 126, team_award_load_from_file_text_4);
                        }
                    }
                } else {
                    if (read_buffered((char *)&this->member_list_last_offset, 4, 1, (ZipArchive *)file) != 1) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_5[256];
                                split_path(team_award_source, 0, 0, file_name_5, file_type_5);
                                print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 133, team_award_load_from_file_text_5);
                            }
                        }
                    } else {
                        return 1;
                    }
                }
            }
        }
    }
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
    return 0;
}

// fn_008af870 exact
void TeamAward::save_to_file(char *file)
{
    char unused[256];
    char unused_2[256];
    if (write_buffered((char *)((s32)this + 29), 8, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(team_award_source, 150);
        return;
    }
    if (write_buffered((char *)&this->position_masks[20], 517, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(team_award_source, 157);
        return;
    }
    if (write_buffered((char *)&this->substitute_count, 1, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(team_award_source, 164);
        return;
    }
    if (write_buffered((char *)&this->member_list_first_offset, 4, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(team_award_source, 171);
        return;
    }
    if (write_buffered((char *)&this->member_list_last_offset, 4, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(team_award_source, 178);
        return;
    }
}

// fn_008afa40 plays alone
#include "game.h"
extern "C" s32 abs(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
struct T {
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
};

u32 TeamAward::add_team_award_player(Person *person, Club *club, float rating, s16 positions)
{
    s8 team_size;
    s8 member_total;
    s32 id;
    PersonName *common_name;
    PersonName *common_name_2;
    AwardTeamPlayer *record;
    s8 k;
    s8 j;
    PersonName *second_name;
    PersonName *first_name;
    s8 shirt;
    s32 old_entry;
    s8 m;
    PersonName *second_name_2;
    PersonName *first_name_2;
    s16 other_positions;
    s32 person_index;
    s16 position_mask;
    s32 value_4;
    s32 rating_row_address;
    s32 slot_offset;
    s8 i;
    shirt = 0;
    team_size = this->substitute_count + 11;
    if (person != 0 && person->player != 0 && club != 0) {
        for (i = 0; i < team_size; i++) {
            if (*(s32 *)(i * 25 + (s32)this + 78) == person->id) {
                slot_offset = i * 5;
                rating_row_address = (s32)this + slot_offset * 4;
                if (rating > *(float *)(slot_offset + rating_row_address + 99)) {
                    *(float *)(slot_offset + rating_row_address + 99) = rating;
                }
                value_4 = 0;
                return (u8)(this->member_count == team_size);
            }
        }
        if (positions == 0) {
            positions = get_player_position_mask(person->player);
        }
        if ((s8)(positions & 2) != 0) {
            positions = positions | 4;
        }
        if ((s8)(positions & 8) != 0) {
            positions = positions | 16;
        }
        if ((s8)(positions & 32) != 0) {
            positions = positions | 16;
        }
        if ((s8)(positions & 64) != 0) {
            if ((s8)(positions & 128) != 0) {
                positions = positions | 512;
            }
            if ((s8)(positions & 64) != 0 && (s16)(positions & 2048) != 0) {
                positions = positions | 512;
            }
        }
        if (squad_numbers->has_numbered_squad(club, 0) != 0) {
            shirt = abs(((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club));
        }
        for (j = 0; j < team_size; j++) {
            if (*(s32 *)(j * 25 + (s32)this + 78) == -1 && (s16)(this->position_masks[j] & positions) == this->position_masks[j]) {
                record = (AwardTeamPlayer *)(j * 25 + (s32)this);
                record->person_id = person->id;
                record->rating = rating;
                record->club_id = club->id;
                record->shirt_number = shirt;
                first_name_2 = person->first_name;
                if (first_name_2 != 0) {
                    record->first_name_id = first_name_2->id;
                    id = -1;
                } else {
                    id = -1;
                    record->first_name_id = -1;
                }
                second_name_2 = person->second_name;
                if (second_name_2 != 0) {
                    record->second_name_id = second_name_2->id;
                } else {
                    record->second_name_id = id;
                }
                common_name_2 = person->common_name;
                if (common_name_2 != 0) {
                    id = common_name_2->id;
                }
                record->field_5a = id;
                member_total = this->member_count += 1;
                return member_total == team_size;
            }
        }
        position_mask = positions;
        for (k = 0; k < team_size; k++) {
            person_index = *(s32 *)(k * 25 + (s32)this + 78);
            if (person_index != -1 && (s16)(this->position_masks[k] & position_mask) == this->position_masks[k]) {
                other_positions = get_player_position_mask(persons[person_index].player);
                if ((s8)(other_positions & 2) != 0) {
                    other_positions = other_positions | 4;
                }
                if ((s8)(other_positions & 8) != 0) {
                    other_positions = other_positions | 16;
                }
                if ((s8)(other_positions & 32) != 0) {
                    other_positions = other_positions | 16;
                }
                if ((s8)(other_positions & 64) != 0) {
                    if ((s8)(other_positions & 128) != 0) {
                        other_positions = other_positions | 512;
                    }
                    if ((s8)(other_positions & 64) != 0 && (s16)(other_positions & 2048) != 0) {
                        other_positions = other_positions | 512;
                    }
                }
                m = 0;
                do {
                    if (*(s32 *)(m * 25 + (s32)this + 78) == -1 && (s16)(this->position_masks[m] & other_positions) == this->position_masks[m]) {
                        record = (AwardTeamPlayer *)(k * 25 + (s32)this);
                        old_entry = (s32)&record->person_id;
                        memcpy((s32 *)(m * 25 + (s32)this + 78), (s32 *)old_entry, 25);
                        *(s32 *)old_entry = person->id;
                        record->rating = rating;
                        record->club_id = club->id;
                        record->shirt_number = shirt;
                        first_name = person->first_name;
                        if (first_name != 0) {
                            record->first_name_id = first_name->id;
                            id = -1;
                        } else {
                            id = -1;
                            record->first_name_id = -1;
                        }
                        second_name = person->second_name;
                        if (second_name != 0) {
                            record->second_name_id = second_name->id;
                        } else {
                            record->second_name_id = id;
                        }
                        common_name = person->common_name;
                        if (common_name != 0) {
                            id = common_name->id;
                        }
                        record->field_5a = id;
                        member_total = this->member_count += 1;
                        return member_total == team_size;
                    }
                    m++;
                } while (m < team_size);
                position_mask = positions;
            }
        }
        value_4 = 0;
        return (u8)(this->member_count == team_size);
    }
    value_4 = 0;
    return (u8)(this->member_count == team_size);
}

// fn_008afd90 exact
u32 TeamAward::clear_entries()
{
    TeamAward *self = this;
    u32 address = (u32)self + 0x52u;
    for (u32 i = 0; i < 20u; ++i) {
        *(u32 *)(address - 4u) = 0xffffffffu;
        *(u32 *)address = 0xffffffffu;
        *(u32 *)(address + 4u) = 0xffffffffu;
        *(u32 *)(address + 8u) = 0xffffffffu;
        *(u32 *)(address + 12u) = 0xffffffffu;
        *(u32 *)(address + 17u) = 0;
        address += 25u;
    }
    self->member_count = 0;
    return address;
}

// fn_008afdc0 exact
void TeamAward::set_formation_positions()
{
    void *self = (void *)this;
    u8 *object;
    object = (u8 *)self;
    u8 mode = object[0x25c];
    if (mode == 0) {
        *(u16 *)(object + 44) = 0x204;
        *(u16 *)(object + 46) = 0x204;
        *(u16 *)(object + 38) = 1;
        *(u16 *)(object + 40) = 0x804;
        *(u16 *)(object + 42) = 0x84;
        *(u16 *)(object + 48) = 0x210;
        *(u16 *)(object + 50) = 0x810;
        *(u16 *)(object + 52) = 0x210;
        *(u16 *)(object + 54) = 0x240;
        *(u16 *)(object + 56) = 0x240;
        *(u16 *)(object + 58) = 0x90;
    } else {
        if (mode == 2) {
            *(u16 *)(object + 48) = 2;
            *(u16 *)(object + 44) = 0x204;
            *(u16 *)(object + 46) = 0x204;
            *(u16 *)(object + 38) = 1;
            *(u16 *)(object + 40) = 0x808;
            *(u16 *)(object + 42) = 0x88;
            *(u16 *)(object + 50) = 0x210;
            *(u16 *)(object + 52) = 0x210;
            *(u16 *)(object + 54) = 0x240;
            *(u16 *)(object + 56) = 0x240;
            *(u16 *)(object + 58) = 0x210;
        } else {
            *(u16 *)(object + 38) = 1;
            *(u16 *)(object + 40) = 0x804;
            *(u16 *)(object + 42) = 0x84;
            if (mode == 1) {
                *(u16 *)(object + 48) = 0x90;
                *(u16 *)(object + 44) = 0x204;
                *(u16 *)(object + 46) = 0x204;
                *(u16 *)(object + 50) = 0x210;
                *(u16 *)(object + 52) = 0x810;
                *(u16 *)(object + 54) = 0xc0;
            } else {
                *(u16 *)(object + 44) = 2;
                *(u16 *)(object + 46) = 0x204;
                *(u16 *)(object + 48) = 0x208;
                *(u16 *)(object + 50) = 0x90;
                *(u16 *)(object + 52) = 0x810;
                *(u16 *)(object + 54) = 0x220;
            }
            *(u16 *)(object + 56) = 0x240;
            *(u16 *)(object + 58) = 0x840;
        }
    }
    *(u16 *)(object + 60) = 1;
    *(u16 *)(object + 62) = 0x40;
    *(u16 *)(object + 64) = 4;
    *(u16 *)(object + 66) = 0x10;
    *(u16 *)(object + 68) = 0x40;
    *(u16 *)(object + 70) = 4;
    *(u16 *)(object + 72) = 0x10;
    *(u16 *)(object + 74) = 0x40;
    *(u16 *)(object + 76) = 4;
}

// fn_008aff00 exact alone
#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    void copy_three_dates(u16 *, u16 *, u16 *);  // fn_008aff00
};

void T::copy_three_dates(u16 *first, u16 *second, u16 *third)
{
    u8 *self = (u8 *)this;
    u32 output[2];
    ((T *)(u32 *)(self + 0x242))->copy_date(output, first);
    ((T *)(u32 *)(self + 0x24a))->copy_date(output, second);
    ((T *)(u32 *)(self + 0x1d))->copy_date(output, third);
}

// fn_008aff50 exact
struct T {
    s32 copy_date(s32, s32);  // fn_00417c10
};

s32 TeamAward::set_award_period(s32 date)
{
    char text[16];
    ((T *)&this->position_masks[270])->copy_date((u32)&text[8], ((Date *)text)->init_year_day(-1, date - this->field_25));
    return ((T *)((s32)this + 586))->copy_date((u32)text, ((Date *)&text[8])->init_year_day(-1, date));
}

// fn_008affb0 exact
u32 TeamAward::give_team_award()
{
    Club *club;
    Person *person;
    award_manager->get_team_award((char *)&this->position_masks[20], (u32)&this->member_list_first_offset, (u32)&this->member_list_last_offset);
    s32 entry = (s32)&this->position_masks[28];
    for (s32 left = 11; left != 0; left--) {
        s32 person_id = *(s32 *)(entry - 16);
        if (person_id >= 0) {
            person = &persons[person_id];
            s32 club_index = *(s32 *)entry;
            if (club_index > 0) {
                club = &clubs[club_index];
            } else {
                club = 0;
            }
            if (person != 0) {
                raise_person_reputation(person, club, this->field_15, this->field_17, this->field_19);
            }
            staff_records->record_manager_signing(person, club, this->field_5, this->field_244, this->field_25);
        }
        entry += 25;
    }
    send_team_award_news();
    s32 slot = (s32)&this->position_masks[22];
    for (s32 j = 20; j != 0; j--) {
        *(s32 *)(slot - 4) = -1;
        *(s32 *)slot = -1;
        *(s32 *)(slot + 4) = -1;
        *(s32 *)(slot + 8) = -1;
        *(s32 *)(slot + 12) = -1;
        *(s32 *)(slot + 17) = 0;
        slot += 25;
    }
    this->member_count = 0;
    return slot;
}

// fn_008b00a0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

char *TeamAward::list_team_award_members()
{
    void *self = (void *)this;
    TeamAward *base;
    base = (TeamAward *)self;
    LinkedList *esi_val = (LinkedList *)award_manager->find_team_award(base->member_list_first_offset, base->member_list_last_offset);
    if ((s32)base->member_count >= (s32)base->substitute_count + 0x0b) {
        if (esi_val == 0) {
            esi_val = (LinkedList *)new ListObject();
        }
        esi_val->append_item((s32)base + 78, (s16)0x205);
    }
    return (char *)esi_val;
}

// fn_008b0140 plays
struct T {

};
void before() {}

void TeamAward::send_team_award_news()
{
    s32 member_ids;
    s32 *fields;
    s8 *member;
    s32 i = 0;
    Message message(27, 0);
    s8 next = 0;
    if (this->substitute_count + 11 > 0) {
        do {
            s32 offset = i * 5;
            s8 count = 0;
            s32 club_row_address = (s32)this + offset * 4;
            s32 first_club = *(s32 *)(offset + club_row_address + 94);
            if (first_club > -1 && is_managed_by_human(&clubs[first_club], 0, 1, 0, 0) != 0) {
                s32 club_id = *(s32 *)(offset + club_row_address + 94);
                if (i < this->substitute_count + 11) {
                    s8 idx = next;
                    do {
                        s32 club_slot = i * 25 + (s32)this + 94;
                        if (*(s32 *)club_slot == club_id) {
                            if (count < 3) {
                                *(s8 *)((u32)&member_ids + count) = idx;
                            }
                            count++;
                            *(s32 *)club_slot = -1;
                        }
                        idx++;
                        i = idx;
                    } while (i < this->substitute_count + 11);
                }
                ((NewsObject *)&message)->set_value(0, this->field_d);
                ((NewsObject *)&message)->set_value(1, this->field_11);
                ((NewsObject *)&message)->set_value(2, (u16)this->field_244);
                ((NewsObject *)&message)->set_value(3, this->field_24c);
                s32 left = count;
                ((NewsObject *)&message)->set_value(4, left);
                ((NewsObject *)&message)->set_value(5, club_id);
                if (count <= 3) {
                    s8 value_slot = 6;
                    if (count > 0) {
                        member = (s8 *)&member_ids;
                        do {
                            s32 member_offset = *member * 5;
                            s32 member_row_address = (s32)this + member_offset * 4;
                            fields = (s32 *)(member_offset + member_row_address + 78);
                            ((NewsObject *)&message)->set_value(value_slot, *(s32 *)(member_offset + member_row_address + 78));
                            ((NewsObject *)&message)->set_value((s8)(value_slot + 1), fields[1]);
                            ((NewsObject *)&message)->set_value((s8)(value_slot + 2), fields[2]);
                            s8 next_value_slot = value_slot + 4;
                            ((NewsObject *)&message)->set_value((s8)(value_slot + 3), fields[3]);
                            member++;
                            left--;
                            value_slot = next_value_slot;
                        } while (left != 0);
                    }
                }
                news_manager->send_to_club((char *)&message, &clubs[club_id]);
            }
            next++;
            i = next;
        } while (i < this->substitute_count + 11);
    }
}
