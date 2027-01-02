// hall_of_fame.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005eef80 plays
#pragma pack(1)
namespace here {
    s32 split_pixel_colour(s32, s32, s32, s32, s32);  // fn_005e49f0
}

u32 Widget::convert_widget_colours(u32 from_565, u32 which)
{
    struct Frame {
        u8 unused[4];
        s32 red;
        s32 values[8];
    } frame;
    s32 pixel_colour = from_565;
    if (pixel_colour != 0) {
        frame.values[4] = 0xf800;
        frame.values[5] = 2016;
    } else {
        frame.values[4] = 0x7c00;
        frame.values[5] = 992;
    }
    s32 colour_selection = which;
    frame.values[6] = 31;
    s16 first_colour_flag = colour_selection & 1;
    if (first_colour_flag != 0) {
        pixel_colour = here::split_pixel_colour(this->fill_colour, (u32)&frame.red, (u32)&which, (u32)&from_565, (u32)frame.values);
    }
    s16 second_colour_flag = colour_selection & 2;
    if (second_colour_flag != 0) {
        pixel_colour = here::split_pixel_colour(this->highlight_fill_colour, (u32)&frame.red, (u32)&which, (u32)&from_565, (u32)frame.values);
    }
    s16 third_colour_flag = colour_selection & 4;
    if (third_colour_flag != 0) {
        pixel_colour = here::split_pixel_colour(this->text_colour, (u32)&frame.red, (u32)&which, (u32)&from_565, (u32)frame.values);
    }
    if (first_colour_flag != 0) {
        pixel_colour = make_pixel_colour(frame.red, (s32)which, (s32)from_565, 0);
        this->fill_colour = pixel_colour;
    }
    if (second_colour_flag != 0) {
        pixel_colour = make_pixel_colour(frame.red, (s32)which, (s32)from_565, 0);
        this->highlight_fill_colour = pixel_colour;
    }
    if (third_colour_flag != 0) {
        s32 pixel_colour_2 = make_pixel_colour(frame.red, (s32)which, (s32)from_565, 0);
        this->text_colour = pixel_colour_2;
        return pixel_colour_2;
    }
    return pixel_colour;
}

// fn_005ef0b0 exact
struct EntryObject { u8 body[0x78]; EntryObject(); ~EntryObject() {} };  // fn_005ef120_005a53c0
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct HallOfFameObject { EntryObject m_0[2800]; HallOfFameObject(); };  // fn_005ef0b0
#pragma pack(pop)

HallOfFameObject::HallOfFameObject()
{
    HallOfFame *self = (HallOfFame *)this;
    u8 frame[4];
    memset((s32 *)self, 0, 0x52080);
    if (self->load_hall_of_fame() == 0) {
        self->save_hall_of_fame();
    }
}

// fn_005ef120 exact
HallOfFame *HallOfFame::construct_entry()
{
    HallOfFame *self = this;
    ((Date *)((u32)self + 0x70u))->init_default_date_2();
    return self;
}

// fn_005ef130 exact
u32 HallOfFame::get_entry(s8 category, s8 rank, HallOfFame *out)
{
    char file_type[256];
    char file_name[256];
    if (category >= 0 && category <= 27 && rank >= 0 && rank <= 99) {
        out->copy_entry((s32)this + rank * 120 + category * 0x2ee0);
        return 1;
    }
    split_path(hall_of_fame_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 231);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005ef200 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

HallOfFame *HallOfFame::copy_entry(s32 source)
{
    char text[8];
    for (s32 i = 0; i < 50; i++) ((s8 *)this)[i] = ((s8 *)source)[i];
    for (s32 j = 0; j < 50u; j++) ((s8 *)this)[j + 50] = ((s8 *)source)[j + 50];
    this->field_64 = *(s32 *)(source + 100);
    this->field_68 = *(s32 *)(source + 104);
    this->field_6c = *(s32 *)(source + 108);
    ((T *)((s32)this + 112))->copy_date((u32)text, source + 112);
    return this;
}

// fn_005ef270 exact
u32 HallOfFame::add_overall_entry(Person *person, s32 score)
{
    char file_type[256];
    char file_name[256];
    if (person == 0) {
        split_path(hall_of_fame_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 255);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (person->id < person_count - 16) {
        return 0;
    }
    return add_category_entry(0, person, score);
}

// fn_005ef330 exact
void before() {}

s32 HallOfFame::add_nation_entry(Person *person, s32 nation, s32 score)
{
    char unused[256];
    char unused_2[256];
    s8 category;
    if (person == 0 || nation < 0 || nation > nation_count - 1) {
        REPORT_ERROR(hall_of_fame_source, 283);
    } else {
        if (person->id >= person_count - 16) {
            if (nation == ARGENTINA) {
                category = 1;
            } else {
                if (nation == AUSTRALIA) {
                    category = 2;
                } else {
                    if (nation == BELGIUM) {
                        category = 3;
                    } else {
                        if (nation == BRAZIL) {
                            category = 4;
                        } else {
                            if (nation == CROATIA) {
                                category = 5;
                            } else {
                                if (nation == DENMARK) {
                                    category = 6;
                                } else {
                                    if (nation == ENGLAND) {
                                        category = 7;
                                    } else {
                                        if (nation == FINLAND) {
                                            category = 8;
                                        } else {
                                            if (nation == FRANCE) {
                                                category = 9;
                                            } else {
                                                if (nation == GERMANY) {
                                                    category = 10;
                                                } else {
                                                    if (nation == GREECE) {
                                                        category = 11;
                                                    } else {
                                                        if (nation == HOLLAND) {
                                                            category = 12;
                                                        } else {
                                                            if (nation == REPUBLIC_OF_IRELAND) {
                                                                category = 13;
                                                            } else {
                                                                if (nation == ITALY) {
                                                                    category = 14;
                                                                } else {
                                                                    if (nation == JAPAN) {
                                                                        category = 15;
                                                                    } else {
                                                                        if (nation == NORTHERN_IRELAND) {
                                                                            category = 16;
                                                                        } else {
                                                                            if (nation == NORWAY) {
                                                                                category = 17;
                                                                            } else {
                                                                                if (nation == POLAND) {
                                                                                    category = 18;
                                                                                } else {
                                                                                    if (nation == PORTUGAL) {
                                                                                        category = 19;
                                                                                    } else {
                                                                                        if (nation == RUSSIA) {
                                                                                            category = 20;
                                                                                        } else {
                                                                                            if (nation == SCOTLAND) {
                                                                                                category = 21;
                                                                                            } else {
                                                                                                if (nation == SPAIN) {
                                                                                                    category = 22;
                                                                                                } else {
                                                                                                    if (nation == SWEDEN) {
                                                                                                        category = 23;
                                                                                                    } else {
                                                                                                        if (nation == TURKEY) {
                                                                                                            category = 24;
                                                                                                        } else {
                                                                                                            if (nation == UNITED_STATES) {
                                                                                                                category = 25;
                                                                                                            } else {
                                                                                                                if (nation == WALES) {
                                                                                                                    category = 26;
                                                                                                                } else {
                                                                                                                    category = nation == SOUTH_KOREA ? 27 : -1;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            return add_category_entry(category, person, score);
        }
    }
    return 0;
}

// fn_005ef5e0 plays
struct T {
    u32 add_category_entry(s8, Person *, u32);  // fn_005ef5e0
};
struct Held70 {
    s8 name[50];
    s8 other[50];
    s32 time;
    u32 stamp;
    s32 key;
    Date date;
    Held70() {}
    ~Held70() {}
};
struct Half { s8 text[50]; };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

u32 T::add_category_entry(s8 category, Person *person, u32 score)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        char text_cc[200];
        char out_name[200];
        u8 unused_2[524];
    } frame;
    s32 result;
    s8 national_team_first_char;
    Club *club;
    Held70 category_record;
    if (category < 0 || category > 27 || person == 0) {
        REPORT_ERROR(hall_of_fame_source, 315);
    } else {
        s32 table = (s32)this + category * 0x2ee0;
        s32 last_entry = table + 0x2e68;
        if (score > 0 && score > *(u32 *)(last_entry + 104)) {
            format_person_name(person, frame.out, 200, 1);
            copy_text_padded((char *)&category_record, frame.out, 50);
            club = person->club;
            *(s8 *)((u8 *)&category_record + 49) = 0;
            if (club != 0) {
                format_team_name(club, 0, frame.out_name, 200, 1, 1);
            } else {
                *(s8 *)(u8 (*)[200])(s32)frame.out_name = 0;
            }
            Club *club_2 = (Club *)person->national_job_nation;
            if (club_2 != 0) {
                format_team_name(club_2, 0, frame.text_cc, 200, 1, 1);
                national_team_first_char = *(s8 *)(u8 (*)[200])(s32)frame.text_cc;
            } else {
                national_team_first_char = 0;
                *(s8 *)(u8 (*)[200])(s32)frame.text_cc = 0;
            }
            if (*(s8 *)(u8 (*)[200])(s32)frame.out_name != 0) {
                if (national_team_first_char != 0) {
                    print_to_text(frame.out, slash_pair_format, frame.out_name, frame.text_cc);
                } else {
                    strcpy(frame.out, frame.out_name);
                }
            } else if (national_team_first_char != 0) {
                strcpy(frame.out, frame.text_cc);
            } else {
                format_text(frame.out, category_entry_text_1);
            }
            copy_text_padded((char *)(u32)category_record.other, frame.out, 50);
            category_record.other[49] = 0;
            category_record.time = get_current_time_seconds(0);
            category_record.key = random_seed;
            category_record.stamp = score;
            ((ClubRecords2 *)((u8 *)&category_record + 112))->copy_date(&game_date);
            s32 count = 0;
            s32 record_cursor = table + 108;
            while (strcmp((char *)(record_cursor - 108), (char *)&category_record) != 0 || *(s32 *)record_cursor != category_record.key || *(s16 *)((u8 *)&category_record + 114) != *(s16 *)(record_cursor + 6) || *(s16 *)((u8 *)&category_record + 112) != *(s16 *)(record_cursor + 4)) {
                count++;
                record_cursor += 120;
                if (count >= 99) {
                    *(Half *)last_entry = *(Half *)category_record.name;
                    *(Half *)(last_entry + 50) = *(Half *)category_record.other;
                    *(s32 *)(last_entry + 100) = category_record.time;
                    *(u32 *)(last_entry + 104) = category_record.stamp;
                    *(s32 *)(last_entry + 108) = category_record.key;
                    ((ClubRecords2 *)(last_entry + 112))->copy_date((Date *)((u8 *)&category_record + 112));
                    here::sort_array(table, 100, 120, (u32)compare_fame_entries);
                    result = 1;
                    return result;
                }
            }
        }
    }
    result = 0;
    return result;
}

// fn_005ef970 plays
extern "C" s32 memcmp(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 HallOfFame::merge_entry(s8 category, s32 entry)
{
    char unused[512];
    if (category < 0 || category > 27 || entry == 0) {
        REPORT_ERROR(hall_of_fame_source, 399);
    } else {
        s32 category_list = category * 0x2ee0 + (s32)this;
        s32 count = 0;
        s32 entry_cursor = category_list;
        while (1) {
            if (memcmp((s32 *)entry_cursor, (s32 *)entry, 120) != 0) {
                count++;
                entry_cursor += 120;
                if (count >= 99) {
                    HallOfFame *last_record = (HallOfFame *)(category_list + 0x2e68);
                    u32 entry_score = *(u32 *)(entry + 104);
                    if (entry_score > 0 && entry_score > (u32)last_record->field_68) {
                        last_record->copy_entry(entry);
                        here::sort_array(category_list, 100, 120, (u32)compare_fame_entries);
                        return 1;
                    }
                    break;
                }
            } else {
                break;
            }
        }
    }
    return 0;
}

// fn_005efaa0 exact
extern "C" s32 *memset(s32 *, s32, u32);

u32 HallOfFame::load_hall_of_fame()
{
    u8 text[5];
    s32 expected_sum;
    char unused[256];
    char unused_2[256];
    char *file;
    file = open_file(load_hall_of_fame_text_1, binary_read_mode);
    if (file == 0) {
        return 0;
    }
    if (read_file((u32)text, 5, 1, file) != 1) {
        REPORT_ERROR(hall_of_fame_source, 448);
        close_file((s32)file);
        return 0;
    }
    if (*(s32 *)text != 0x3abfb2) {
        REPORT_ERROR(hall_of_fame_source, 456);
        close_file((s32)file);
        return 0;
    }
    if (*(s8 *)&text[4] != 1) {
        REPORT_ERROR(hall_of_fame_source, 464);
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this, 0x52080, 1, file) != 1) {
        REPORT_ERROR(hall_of_fame_source, 472);
        memset((s32 *)this, 0, 0x52080);
        close_file((s32)file);
        return 0;
    }
    if (read_file((u32)&expected_sum, 4, 1, file) != 1) {
        REPORT_ERROR(hall_of_fame_source, 481);
        memset((s32 *)this, 0, 0x52080);
        close_file((s32)file);
        return 0;
    }
    if (decrypt_and_check_sum(this, 0x52080, expected_sum) == 0) {
        REPORT_ERROR(hall_of_fame_source, 490);
        memset((s32 *)this, 0, 0x52080);
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    return 1;
}

// fn_005efd00 exact
extern "C" void __stdcall construct_object_array(s32, s32, s32, s32, s32);  // fn_009463af
void do_nothing();  // fn_005a53c0
namespace here {
    void construct_entry();  // fn_005ef120
}

void init_static_entries()
{
    construct_object_array((u32)hall_of_fame_entries, 120, 2800, (u32)here::construct_entry, (u32)do_nothing);
    at_exit((u32)destroy_static_entries);
}

// fn_005efd30 exact
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void do_nothing();  // fn_005a53c0

void destroy_static_entries()
{
    destroy_object_array((u32)hall_of_fame_entries, 120, 2800, (u32)do_nothing);
}

// fn_005efd50 plays
#pragma pack(1)

u32 HallOfFame::import_hall_of_fame(char *path, s32 check_only)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[8];
        s32 expected_sum;
        u8 unused_3[512];
    } frame;
    char *file;
    s32 *hall_of_fame_entries_2;
    if (path == 0) {
        if (check_only == 0) {
            REPORT_ERROR(hall_of_fame_source, 527);
            return 0;
        }
        return 0;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        if (check_only == 0) {
            REPORT_ERROR(hall_of_fame_source, 536);
            return 0;
        }
        return 0;
    }
    if (read_file((u32)frame.text, 5, 1, file) != 1) {
        if (check_only == 0) {
            REPORT_ERROR(hall_of_fame_source, 544);
            close_file((s32)file);
            return 0;
        }
    } else {
        if (*(s32 *)frame.text != 0x3abfb2) {
            if (check_only == 0) {
                REPORT_ERROR(hall_of_fame_source, 553);
                close_file((s32)file);
                return 0;
            }
        } else {
            if (frame.text[4] != 1) {
                if (check_only == 0) {
                    REPORT_ERROR(hall_of_fame_source, 562);
                    close_file((s32)file);
                    return 0;
                }
            } else {
                if (read_file((u32)hall_of_fame_entries, 0x52080, 1, file) != 1) {
                    if (check_only == 0) {
                        REPORT_ERROR(hall_of_fame_source, 571);
                        close_file((s32)file);
                        return 0;
                    }
                } else {
                    if (read_file((u32)&frame.expected_sum, 4, 1, file) != 1) {
                        if (check_only == 0) {
                            REPORT_ERROR(hall_of_fame_source, 580);
                            close_file((s32)file);
                            return 0;
                        }
                    } else {
                        if (decrypt_and_check_sum((HallOfFame *)hall_of_fame_entries, 0x52080, frame.expected_sum) == 0) {
                            if (check_only == 0) {
                                REPORT_ERROR(hall_of_fame_source, 589);
                                close_file((s32)file);
                                return 0;
                            }
                        } else {
                            if (check_only == 0) {
                                hall_of_fame_entries_2 = (s32 *)hall_of_fame_entries;
                                for (s8 i = 0; i < 28; i++) {
                                    s32 count = 100;
                                    do {
                                        if (hall_of_fame_entries_2[25] > 0) {
                                            this->merge_entry(i, (s32)hall_of_fame_entries_2);
                                        }
                                        hall_of_fame_entries_2 += 30;
                                        count--;
                                    } while (count != 0);
                                }
                            }
                            close_file((s32)file);
                            return 1;
                        }
                    }
                }
            }
        }
    }
    close_file((s32)file);
    return 0;
}

// fn_005f00c0 plays
#pragma pack(1)

u32 HallOfFame::save_hall_of_fame()
{
    struct Frame {
        s32 expected_sum;
        char text[8];
        u8 unused[260];
        char out[500];
        char out_2[100];
    } frame;
    char *file;
    file = open_file(load_hall_of_fame_text_1, binary_write_mode);
    if (file == 0) {
        format_text(frame.out_2, save_hall_of_fame_text_1);
        {
            format_text(frame.out, save_hall_of_fame_text_2);
            show_message(frame.out_2, frame.out, 0);
        }
        return 0;
    }
    *(s32 *)frame.text = 0x3abfb2;
    frame.text[4] = 1;
    if (write_file((u32)frame.text, 5, 1, file) != 1) {
        {
            char unused_2[500];
            REPORT_ERROR(hall_of_fame_source, 660);
            close_file((s32)file);
            return 0;
        }
    }
    if (this != 0) {
        frame.expected_sum = 0;
        s32 count = 0;
        s32 count_2 = (s32)this;
        do {
            u8 plain_byte = *(u8 *)count_2;
            frame.expected_sum += plain_byte;
            *(s8 *)count_2 = *(s8 *)((u32)cipher_key_table + (u32)count++ % 480 * 4) ^ plain_byte;
            count_2++;
        } while (count < 0x52080);
        u32 count_3 = 0;
        do {
            s32 first_byte_address = ((s32 *)cipher_key_table)[count_3 % 480] % 0x52080 + (s32)this;
            count_3++;
            s32 key_index = ((s32 *)cipher_key_table)[count_3 % 480] % 0x52080;
            s8 swapped_byte = *(s8 *)first_byte_address;
            *(s8 *)first_byte_address = *(s8 *)(key_index + (s32)this);
            *(s8 *)(key_index + (s32)this) = swapped_byte;
        } while ((s32)count_3 < 0x52080);
        if (write_file((s32)this, 0x52080, 1, file) != 1) {
            {
                char unused_3[500];
                REPORT_ERROR(hall_of_fame_source, 676);
                close_file((s32)file);
                return 0;
            }
        }
        if (write_file((u32)&frame.expected_sum, 4, 1, file) != 1) {
            {
                char unused_4[500];
                REPORT_ERROR(hall_of_fame_source, 684);
                close_file((s32)file);
                return 0;
            }
        }
        if (decrypt_and_check_sum(this, 0x52080, frame.expected_sum) == 0) {
            {
                char unused_5[500];
                REPORT_ERROR(hall_of_fame_source, 692);
                close_file((s32)file);
                return 0;
            }
        }
        close_file((s32)file);
        return 1;
    }
    {
        char unused_6[500];
        REPORT_ERROR(hall_of_fame_source, 885);
        REPORT_ERROR(hall_of_fame_source, 668);
        close_file((s32)file);
        return 0;
    }
}

// fn_005f0430 plays
#pragma pack(1)
namespace here {
    void get_fame_category_name(s32, s32, s32, s32);  // fn_005f07c0
}
void before() {}

u32 HallOfFame::export_hall_of_fame(char *path)
{
    struct Frame {
        s32 entry_time;
        u8 unused[8];
        char text_c[200];
        u8 unused_2[524];
    } frame;
    s32 result;
    char *file;
    Date date;
    file = open_file(path, write_file_mode);
    if (file == 0) {
        REPORT_ERROR(hall_of_fame_source, 724);
        result = 0;
    } else {
        format_text(frame.text_c, hall_of_fame_title);
        print_to_file((s32)file, export_hall_of_fame_text_1, frame.text_c);
        s32 score_address = (s32)&this->field_68;
        for (s8 category = 0; category < 28; category++) {
            here::get_fame_category_name(category, (u32)frame.text_c, 200, 0);
            print_to_file((s32)file, export_hall_of_fame_text_1, frame.text_c);
            s32 count = 1;
            s32 count_2 = 100;
            do {
                if (*(u32 *)score_address > 0) {
                    frame.entry_time = *(s32 *)(score_address - 4);
                    s32 local_time = convert_to_local_time((u32)&frame.entry_time);
                    date.set_day_month_year(*(s16 *)(local_time + 12), *(s8 *)(local_time + 16), (s16)(*(s16 *)(local_time + 20) + 1900), -1);
                    date.format_short_weekday_date(frame.text_c, 200, 255);
                    s32 entry_score = *(s32 *)score_address;
                    print_to_file((s32)file, export_hall_of_fame_text_2, format_ordinal(count, -1), score_address - 104, score_address - 54, frame.text_c, entry_score);
                }
                score_address += 120;
                count++;
                count_2--;
            } while (count_2 != 0);
            print_to_file((s32)file, line_break);
        }
        close_file((s32)file);
        result = 1;
    }
    return result;
}

// fn_005f0620 exact
s32 compare_fame_entries(u32 left, u32 right)
{
    if (!left) {
        return 1;
    }
    if (!right) {
        return -1;
    }
    u32 b = *(u32 *)(right + 0x68);
    u32 a = *(u32 *)(left + 0x68);
    if (a < b) {
        return 1;
    }
    if (a > b) {
        return -1;
    }
    s32 y = *(s32 *)(right + 0x64);
    s32 x = *(s32 *)(left + 0x64);
    if (y < x) {
        return 1;
    }
    return x < y ? -1 : 0;
}

// fn_005f0680 plays
u32 decrypt_and_check_sum(HallOfFame *value, s32 size, s32 expected_sum)
{
    char unused[512];
    s32 sum;
    if (value == 0 || size < 0) {
        REPORT_ERROR(hall_of_fame_source, 927);
        return 0;
    }
    s32 count = size - 1;
    if (count >= 0) {
        u32 count_2 = size;
        do {
            s32 swap_address = ((s32 *)cipher_key_table)[(u32)count % 480] % size + (s32)value;
            s32 swap_index = ((s32 *)cipher_key_table)[count_2 % 480] % size;
            s8 swap_byte = *(s8 *)swap_address;
            *(s8 *)swap_address = *(s8 *)(swap_index + (s32)value);
            *(s8 *)(swap_index + (s32)value) = swap_byte;
            count--;
            count_2--;
        } while (count >= 0);
    }
    s32 count_3 = 0;
    if (size > 0) {
        sum = 0;
        do {
            u8 plain_byte = *(s8 *)(count_3 + (s32)value) ^ *(s8 *)((u32)cipher_key_table + (u32)count_3 % 480 * 4);
            *(s8 *)(count_3 + (s32)value) = plain_byte;
            sum += plain_byte;
            count_3++;
        } while (count_3 < size);
    } else {
        sum = 0;
    }
    return sum == expected_sum;
}

// fn_005f07c0 exact
u32 get_fame_category_name(s8 category, char *out, s32 size, s32 short_name)
{
    if (category >= 0 && category <= 27 && out != 0 && size >= 50) {
        switch (category) {
        case 0:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_1);
                return 1;
            }
            format_text(out, get_fame_category_name_text_2);
            return 1;
        case 1:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_3, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_4);
            return 1;
        case 2:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_5, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_6);
            return 1;
        case 3:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_7, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_8);
            return 1;
        case 4:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_9, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_10);
            return 1;
        case 5:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_11, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_12);
            return 1;
        case 6:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_13, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_14);
            return 1;
        case 7:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_15, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_16);
            return 1;
        case 8:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_17, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_18);
            return 1;
        case 9:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_19, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_20);
            return 1;
        case 10:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_21, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_22);
            return 1;
        case 11:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_23, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_24);
            return 1;
        case 12:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_25, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_26);
            return 1;
        case 13:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_27, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_28);
            return 1;
        case 14:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_29, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_30);
            return 1;
        case 15:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_31, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_32);
            return 1;
        case 16:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_33, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_34);
            return 1;
        case 17:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_35, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_36);
            return 1;
        case 18:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_37, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_38);
            return 1;
        case 19:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_39, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_40);
            return 1;
        case 20:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_41, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_42);
            return 1;
        case 21:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_43, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_44);
            return 1;
        case 22:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_45, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_46);
            return 1;
        case 23:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_47, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_48);
            return 1;
        case 24:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_49, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_50);
            return 1;
        case 25:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_51, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_52);
            return 1;
        case 26:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_53, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_54);
            return 1;
        case 27:
            if (short_name != 0) {
                format_text(out, get_fame_category_name_text_55, empty_text);
                return 1;
            }
            format_text(out, get_fame_category_name_text_56);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(hall_of_fame_source, 1174);
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(hall_of_fame_source, 998);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
