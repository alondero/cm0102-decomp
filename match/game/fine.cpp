// fine.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005a4060 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
struct fn_00804f00 { u8 body[0x3c]; fn_00804f00(); };
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_player_search_results(s32 top, s32 bottom)
{
    Person **person;
    u8 row_data[3];
    SearchEng *search_engine;
    Competition *division;
    Club *club;
    Person *person_2;
    s32 has_more;
    char *search_text;
    char out[2000];
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 2;
    *(s8 *)((u8 *)&row_data + 2) = 2;
    search_text = (char *)screens.get_page_value(19);
    search_engine = (SearchEng *)screens.get_page_value(20);
    screens.get_page_value(25);
    screens.set_page_value(25, 0, 0);
    if (search_engine == 0) {
        { fn_00804f00 *created = new fn_00804f00(); search_engine = (SearchEng *)created; }
        screens.set_page_value(20, (s32)search_engine, 0);
        screens.set_page_value(21, 1, 0);
    }
    s32 start_index = screens.get_page_value(22);
    s32 label_id = ((T *)page_displays[current_page].display)->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, search_for_label);
    ((T *)&screens)->add_label(label_id, 0, 0, 2, 0, 12, 1, light_grey_colour, (u32)text_buffer);
    ((T *)page_displays[current_page].display)->draw_text_box(0x1380018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, pale_cyan_colour, (s32)search_text, 25, 9, 0, label_id);
    if (screens.get_page_value(21) != 0) {
        search_engine->find_matching_people(search_text, 0);
        screens.set_page_value(21, 0, 0);
    }
    s32 result_count = search_engine->result_count;
    if (result_count > 100) {
        add_page_buttons(780, top, start_index / 16 + 1, (result_count % 16 != 0) + result_count / 16, 2, 3, 4, 5);
        has_more = 1;
    } else {
        has_more = 0;
    }
    s32 text_top = top + 25;
    switch (strlen(search_text) + 1) {
    default:
        format_text(text_buffer, g_009ca1ac, search_text);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    case 1:
        format_text(text_buffer, g_009ca1a0);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    }
    s32 list_top = text_top + 40;
    u8 lines;
    lines = (bottom - list_top - 16) / here::fn_005e5cd0(3);
    s32 list = ((T *)page_displays[current_page].display)->draw_text(110, list_top, 780, bottom, 3, (u32)&row_data, lines, 0, 2, 0, -1);
    s32 row = 0;
    person = (Person **)((s32 *)search_engine->results + start_index);
    person_2 = *person;
    if (start_index < search_engine->result_count) {
        do {
            if (has_more != 0 && row >= 16) {
                break;
            }
            club = person_2->club;
            if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                {
                    format_person_name(person_2, out, 2000, 3);
                    print_to_text(text_buffer, text_format, out);
                }
                s16 yellow_colour_2 = yellow_colour;
                ((T *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 2007, (s32)person_2);
            } else {
                {
                    format_person_name(person_2, out, 2000, 3);
                    print_to_text(text_buffer, text_format, out);
                }
                s16 light_grey_colour_2 = light_grey_colour;
                ((T *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, light_grey_colour_2, (u32)text_buffer, 2007, (s32)person_2);
            }
            if (club != 0) {
                ((T *)&screens)->add_button(list, 1, row, 1, 0, 1, 2, yellow_colour, (s32)club->short_name, 2005, (s32)club);
                division = club->division;
                if (division != 0) {
                    if (((s32 *)competition_objects)[division->id] != 0) {
                        ((T *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, orange_colour, (s32)division->short_name, 2000, (s32)division);
                    } else {
                        s16 orange_colour_2 = orange_colour;
                        ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_2, (s32)division->short_name);
                    }
                } else {
                    format_text(text_buffer, unknown_division_text);
                    s16 orange_colour_3 = orange_colour;
                    ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_3, (u32)text_buffer);
                }
            } else {
                format_text(text_buffer, no_club_text);
                ((T *)&screens)->add_label(list, 1, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                format_text(text_buffer, g_009ca150);
                s16 orange_colour_4 = orange_colour;
                ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_4, (u32)text_buffer);
            }
            person++;
            row++;
            person_2 = *person;
        } while (row + start_index < search_engine->result_count);
    }
    s32 scroll_value = screens.get_page_value(23);
    if ((s16)list != -1) {
        ((Area *)(page_displays[current_page].display + (s16)list * 3057 + 4))->set_scroll_line(scroll_value);
    }
    screens.set_page_value(24, (s16)list, 0);
}

// fn_005a45c0 exact
inline s16 pick(s16 k)
{
    return k == 0 ? *(s16 *)&fallback_widget_id : k;
}

u32 handle_search_form_pick(s32 row)
{
    s32 other_row_result;
    s32 row_result;
    s32 search_engine_b;
    s32 scroll_offset_b;
    s32 search_engine;
    s32 scroll_offset;
    u32 tab_index = (s8)screens.get_page_value(0) - 1;
    switch ((s32)tab_index) {
    case 0:
        search_engine = screens.get_page_value(2);
        scroll_offset = screens.get_page_value(4);
        if ((s16)row != -1) {
            screens.set_page_value(5, screens.get_selected_row(screens.get_page_value(6)), 0);
        }
        if (pick(((ClubScreens *)page_displays[current_page].display)->get_row_value(row)) == 6) {
            screens.set_page_value(3, 1, 0);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
            return -11;
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 2) {
            scroll_offset -= 160;
            if (scroll_offset < 0) {
                scroll_offset += ((u32)(15 - scroll_offset) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 3) {
            scroll_offset -= 16;
            if (scroll_offset < 0) {
                scroll_offset += ((u32)(15 - scroll_offset) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 4) {
            scroll_offset += 16;
            s32 max = *(s32 *)(search_engine + 56) - 1;
            if (scroll_offset > max) {
                scroll_offset += -(s32)((u32)(scroll_offset - max + 15) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            scroll_offset += 160;
            s32 max = *(s32 *)(search_engine + 56) - 1;
            if (scroll_offset > max) {
                scroll_offset += -(s32)((u32)(scroll_offset - max + 15) >> 4) * 16;
            }
        } else {
            break;
        }
        screens.set_page_value(4, scroll_offset, 0);
        return -11;
    case 1:
        search_engine_b = screens.get_page_value(8);
        scroll_offset_b = screens.get_page_value(10);
        if ((s16)row != -1) {
            screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 7) {
            screens.set_page_value(9, 1, 0);
            screens.set_page_value(10, 0, 0);
            screens.set_page_value(11, 0, 0);
            return -11;
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 2) {
            scroll_offset_b -= 160;
            if (scroll_offset_b < 0) {
                scroll_offset_b += ((u32)(15 - scroll_offset_b) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 3) {
            scroll_offset_b -= 16;
            if (scroll_offset_b < 0) {
                scroll_offset_b += ((u32)(15 - scroll_offset_b) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 4) {
            scroll_offset_b += 16;
            s32 max = *(s32 *)(search_engine_b + 56) - 1;
            if (scroll_offset_b > max) {
                scroll_offset_b += -(s32)((u32)(scroll_offset_b - max + 15) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            scroll_offset_b += 160;
            s32 max = *(s32 *)(search_engine_b + 56) - 1;
            if (scroll_offset_b > max) {
                scroll_offset_b += -(s32)((u32)(scroll_offset_b - max + 15) >> 4) * 16;
            }
        } else {
            break;
        }
        screens.set_page_value(10, scroll_offset_b, 0);
        return -11;
    case 2:
        row_result = handle_search_form_row(row);
        if (row_result != 0) {
            return row_result;
        }
        break;
    case 3:
        other_row_result = handle_search_form_row_fine(row);
        if (other_row_result != 0) {
            return other_row_result;
        }
        break;
    }
    if (((ClubScreens *)&screens)->get_row_action(row) == 1) {
        s32 tab_value = ((ClubScreens *)&screens)->get_row_data(row);
        if (tab_value != screens.get_page_value(0)) {
            screens.set_page_value(0, ((ClubScreens *)&screens)->get_row_data(row), 0);
            return -11;
        }
    }
    s32 default_result = run_menubar_action(row);
    if (default_result == 0) {
        s32 fallback_result = follow_screen_link(row);
        return fallback_result;
    }
    return default_result;
}

// fn_005a4950 plays
u32 handle_search_form_row(s16 row)
{
    s32 search_engine = screens.get_page_value(14);
    s32 scroll_offset = screens.get_page_value(16);
    if (row != -1) {
        screens.set_page_value(17, screens.get_selected_row(screens.get_page_value(18)), 0);
    }
    s32 row_kind = row_first_or_usual((u32)&screens, row);
    if (row_kind == 8) {
        screens.set_page_value(15, 1, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        return -11;
    }
    s32 value = row_first_or_usual((u32)&screens, row);
    if (value == 2) {
        s32 new_offset = scroll_offset - 160;
        if (new_offset < 0) {
            new_offset += ((u32)(-new_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(16, new_offset, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, row);
    if (value_2 == 3) {
        s32 previous_offset = scroll_offset - 16;
        if (previous_offset < 0) {
            previous_offset += ((u32)(-previous_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(16, previous_offset, 0);
        return -11;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, row);
    if (value_4 == 4) {
        s32 next_offset = scroll_offset + 16;
        s32 last_offset = *(s32 *)(search_engine + 56) - 1;
        if (next_offset > last_offset) {
            next_offset -= ((u32)(next_offset - last_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(16, next_offset, 0);
        return -11;
    }
    s32 value_7 = row_first_or_usual((u32)&screens, row);
    if (value_7 == 5) {
        s32 page_offset = scroll_offset + 160;
        s32 value_9 = *(s32 *)(search_engine + 56) - 1;
        if (page_offset > value_9) {
            page_offset -= ((u32)(page_offset - value_9 + 15) >> 4) * 16;
        }
        screens.set_page_value(16, page_offset, 0);
        return -11;
    }
    return 0;
}

// fn_005a4c00 plays
u32 handle_search_form_row_fine(s16 row)
{
    s32 search_engine = screens.get_page_value(20);
    s32 scroll_offset = screens.get_page_value(22);
    if (row != -1) {
        screens.set_page_value(23, screens.get_selected_row(screens.get_page_value(24)), 0);
    }
    s32 row_kind = row_first_or_usual((u32)&screens, row);
    if (row_kind == 9) {
        screens.set_page_value(21, 1, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        return -11;
    }
    s32 value = row_first_or_usual((u32)&screens, row);
    if (value == 2) {
        s32 new_offset = scroll_offset - 160;
        if (new_offset < 0) {
            new_offset += ((u32)(-new_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(22, new_offset, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, row);
    if (value_2 == 3) {
        s32 scroll_up = scroll_offset - 16;
        if (scroll_up < 0) {
            scroll_up += ((u32)(-scroll_up + 15) >> 4) * 16;
        }
        screens.set_page_value(22, scroll_up, 0);
        return -11;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, row);
    if (value_4 == 4) {
        s32 scroll_down = scroll_offset + 16;
        s32 scroll_max = *(s32 *)(search_engine + 56) - 1;
        if (scroll_down > scroll_max) {
            scroll_down -= ((u32)(scroll_down - scroll_max + 15) >> 4) * 16;
        }
        screens.set_page_value(22, scroll_down, 0);
        return -11;
    }
    s32 value_7 = row_first_or_usual((u32)&screens, row);
    if (value_7 == 5) {
        s32 scroll_page_down = scroll_offset + 160;
        s32 value_9 = *(s32 *)(search_engine + 56) - 1;
        if (scroll_page_down > value_9) {
            scroll_page_down -= ((u32)(scroll_page_down - value_9 + 15) >> 4) * 16;
        }
        screens.set_page_value(22, scroll_page_down, 0);
        return -11;
    }
    return 0;
}

// fn_005a4eb0 exact
void clear_search_engines()
{
    SearchEng *page_value;
    SearchEng *page_value_2;
    SearchEng *page_value_3;
    SearchEng *page_value_4;
    if (screens.get_page_value(2) != 0) {
        page_value_4 = (SearchEng *)screens.get_page_value(2);
        if (page_value_4 != 0) {
            page_value_4->destroy_search_engine();
            delete_object((s32)page_value_4);
        }
        screens.set_page_value(2, 0, 0);
    }
    if (screens.get_page_value(8) != 0) {
        page_value_3 = (SearchEng *)screens.get_page_value(8);
        if (page_value_3 != 0) {
            page_value_3->destroy_search_engine();
            delete_object((s32)page_value_3);
        }
        screens.set_page_value(8, 0, 0);
    }
    if (screens.get_page_value(14) != 0) {
        page_value_2 = (SearchEng *)screens.get_page_value(14);
        if (page_value_2 != 0) {
            page_value_2->destroy_search_engine();
            delete_object((s32)page_value_2);
        }
        screens.set_page_value(14, 0, 0);
    }
    if (screens.get_page_value(20) != 0) {
        page_value = (SearchEng *)screens.get_page_value(20);
        if (page_value != 0) {
            page_value->destroy_search_engine();
            delete_object((s32)page_value);
        }
        screens.set_page_value(20, 0, 0);
    }
}

// fn_005a4fc0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 club_count[];  // g_00ae235c
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_005a4fc0(s32);
    s8 load_fines(s32);  // fn_005a5180
    s32 fn_0068d020();  // init_list
    void delete_all_items();  // fn_0068d040
};

u32 T::fn_005a4fc0(s32 path)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 result;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    if (path != 0) {
        if (((T *)self)->load_fines(path) != 0) {
            return self;
        }
        s32 value = *(s32 *)self;
        if (value != 0) {
            ((T *)value)->delete_all_items();
            delete_object(value);
        }
        s32 value_2 = *(s32 *)(self + 4);
        if (value_2 != 0) {
            ((T *)value_2)->delete_all_items();
            delete_object(value_2);
        }
        *(s32 *)self = (s32)(u32)new struct fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new struct fn_0068d020();
        result = allocate_zeroed(*(s32 *)club_count, 1);
    } else {
        *(s32 *)self = (s32)(u32)new struct fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new struct fn_0068d020();
        result = allocate_zeroed(*(s32 *)club_count, 1);
    }
    *(s32 *)(self + 8) = result;
    return self;
}

// fn_005a5120 exact
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *Fine::clear_fine_tables()
{
    u32 *self = (u32 *)this;
    CompScreens *screens_block = (CompScreens *)*self;
    if (screens_block) {
        screens_block->delete_all_items();
        delete_object((u32)screens_block);
        *self = 0;
    }
    screens_block = (CompScreens *)self[1];
    if (screens_block) {
        screens_block->delete_all_items();
        delete_object((u32)screens_block);
        self[1] = 0;
    }
    screens_block = (CompScreens *)self[2];
    if (screens_block) {
        screens_block = (CompScreens *)here::fn_009452ca((u32)screens_block);
        self[2] = 0;
    }
    return (char *)screens_block;
}

// fn_005a5180 plays alone
#include "game.h"
struct Held6 { u8 gap[0x6]; Date date; Held6() {} ~Held6() {} };
struct Held9 { u8 gap[0x9]; Date date; Held9() {} ~Held9() {} };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

s8 Fine::load_fines(char *path)
{
    s32 *self = (s32 *)this;
    char frame__0[8];
    ZipArchive *file;
    s32 count;
    s32 fine_total;
    char *text;
    LinkedList *linked_list;
    s32 read_count;
    char *zip_file;
    s32 frame__0_2;
    char *allocate_2;
    s32 index;
    s32 record_count;
    LinkedList *linked_list_2;
    Held6 fine_record;
    Held9 held9;
    if (path != 0) {
        file = (ZipArchive *)open_zip_entry(path, g_009ca1d4, 0, 22, 4);
        if (file != 0) {
            if (read_buffered((char *)&frame__0, 4, 1, file) == 1) {
                linked_list_2 = (LinkedList *)new fn_0068d020();
                *self = (s32)linked_list_2;
                record_count = *(s32 *)&frame__0;
                if (record_count != 0) {
                    index = 0;
                    if (record_count > 0) {
                        do {
                            if (read_buffered((char *)&fine_record, 14, 1, file) != 1) {
                                flush_buffered((u32)&file);
                                return 0;
                            }
                            ((LinkedList *)*self)->append_item((u32)&fine_record, 14);
                            index++;
                        } while (index < *(s32 *)&frame__0);
                    }
                }
                if (read_buffered((char *)&frame__0, 4, 1, file) == 1) {
                    allocate_2 = (char *)allocate(*(s32 *)&frame__0);
                    zip_file = (char *)file;
                    frame__0_2 = *(s32 *)&frame__0;
                    self[2] = (s32)allocate_2;
                    read_count = read_buffered(allocate_2, 1, frame__0_2, (ZipArchive *)zip_file);
                    if (read_count == *(s32 *)&frame__0) {
                        linked_list = (LinkedList *)new fn_0068d020();
                        text = (char *)file;
                        self[1] = (s32)linked_list;
                        if (read_buffered((char *)((u8 *)&frame__0 + 4), 4, 1, (ZipArchive *)text) == 1) {
                            fine_total = *(s32 *)((u8 *)&frame__0 + 4);
                            if (fine_total != 0) {
                                count = 0;
                                if (fine_total > 0) {
                                    do {
                                        if (read_buffered((char *)&held9, 17, 1, file) != 1) {
                                            flush_buffered((u32)&file);
                                            return 0;
                                        }
                                        ((LinkedList *)self[1])->append_item((u32)&held9, 17);
                                        count++;
                                    } while (count < *(s32 *)((u8 *)&frame__0 + 4));
                                }
                            }
                            flush_buffered((u32)&file);
                            return 1;
                        }
                    }
                    flush_buffered((u32)&file);
                    return 0;
                }
            }
            flush_buffered((u32)&file);
            return 0;
        }
    }
    return 0;
}

// fn_005a53c0 exact
void do_nothing()
{
}

// fn_005a53d0 exact
u8 Fine::save_fines(char *path)
{
    char unused[256];
    char unused_2[256];
    char *award;
    char *entry;
    if (path == 0) {
        REPORT_ERROR(fine_source, 265);
        return 0;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(path, g_009ca1d4, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fine_source, 273);
        return 0;
    }
    s32 record_count = this->field_0->item_count;
    if (write_buffered((char *)&record_count, 4, 1, file) != 1) {
        REPORT_ERROR(fine_source, 281);
        flush_buffered((u32)&file);
        return 0;
    }
    this->field_0->current_node = this->field_0->head_node;
    for (s32 index = 0; index < this->field_0->item_count; index++) {
        entry = (char *)this->field_0->next_item();
        if (entry == 0) {
            REPORT_ERROR(fine_source, 291);
            flush_buffered((u32)&file);
            return 0;
        }
        if (write_buffered(entry, 14, 1, file) != 1) {
            REPORT_ERROR(fine_source, 297);
            flush_buffered((u32)&file);
            return 0;
        }
    }
    if (write_buffered((char *)&club_count, 4, 1, file) != 1) {
        REPORT_ERROR(fine_source, 306);
        flush_buffered((u32)&file);
        return 0;
    }
    if (write_buffered(this->club_fine_levels, 1, club_count, file) != club_count) {
        REPORT_ERROR(fine_source, 314);
        flush_buffered((u32)&file);
        return 0;
    }
    record_count = this->fines->item_count;
    if (write_buffered((char *)&record_count, 4, 1, file) != 1) {
        REPORT_ERROR(fine_source, 323);
        flush_buffered((u32)&file);
        return 0;
    }
    this->fines->current_node = this->fines->head_node;
    for (s32 i = 0; i < this->fines->item_count; i++) {
        award = (char *)this->fines->next_item();
        if (award == 0) {
            REPORT_ERROR(fine_source, 333);
            flush_buffered((u32)&file);
            return 0;
        }
        if (write_buffered(award, 17, 1, file) != 1) {
            REPORT_ERROR(fine_source, 339);
            flush_buffered((u32)&file);
            return 0;
        }
    }
    flush_buffered((u32)&file);
    return 1;
}

// fn_005a5820 exact
struct T {
    s32 fn_00456740(s32, s32);
};

void FinlandAwards::expire_awards()
{
    s32 entry;
    Person *person;
    this->award_entries->current_node = this->award_entries->head_node;
    for (s32 index = 0; index < this->award_entries->item_count; index++) {
        entry = this->award_entries->next_item();
        if (entry == 0) {
            return;
        }
        if (((T *)&game_date)->fn_00456740(*(s32 *)(entry + 6), *(s32 *)(entry + 10)) != 0) {
            this->award_entries->remove_matching_item((char *)entry);
            break;
        }
    }
    this->awards->current_node = this->awards->head_node;
    for (s32 index_b = 0; index_b < this->awards->item_count; index_b++) {
        s32 entry_b = this->awards->next_item();
        if (entry_b == 0) {
            break;
        }
        if (((T *)&game_date)->fn_00456740(*(s32 *)(entry_b + 9), *(s32 *)(entry_b + 13)) != 0) {
            s32 player = (s32)&persons[*(s32 *)entry_b];
            person = &persons[*(s32 *)(entry_b + 4)];
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(player + 62), (Person *)*(s32 *)(player + 66)) > 30 && injury_manager->get_injury_state((Person *)player) != 2) {
                post_award_news(player, person, *(s8 *)(entry_b + 8));
            }
            this->awards->remove_matching_item((char *)entry);
            break;
        }
    }
}

// fn_005a5930 exact
void Fine::halve_club_fine(Club *club)
{
    if (club != 0) {
        *(s8 *)((s32)this->club_fine_levels + club->id) = (s32)((double)*(s8 *)((s32)this->club_fine_levels + club->id) * 0.5);
    }
}

// fn_005a5960 exact
Club *Fine::clear_fine_flag(Club *entry)
{
    Fine *self = this;
    char *base;
    if (entry != 0) {
        base = self->club_fine_levels;
        u32 index = entry->id;
        *(u8 *)((u32)base + index) = 0;
    }
    return entry;
}

// fn_005a5980 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    void post_penalty_news(s32, s32, s32, s32, s32);  // fn_005a74b0
};
struct Held6 { u8 gap[0x6]; Date date; Held6() {} ~Held6() {} };
struct Held9 { u8 gap[0x9]; Date date; Held9() {} ~Held9() {} };
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}
void before() {}

void FinlandAwards::process_contract_change(Person *person, s32 day, s32 kind)
{
    char frame__10[8];
    s32 value;
    Club *value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 change_result;
    Club *club;
    Person *contract;
    s32 result;
    StaffContracts *contract_2;
    s8 year_of_birth;
    Player *player;
    s8 value_7;
    s16 value_8;
    s16 value_9;
    s8 mood;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    Club *club_2;
    Person *person_2;
    Person **squad;
    s32 value_13;
    StaffContracts *contract_3;
    s8 loyalty;
    s16 current_reputation;
    Player *player_2;
    Person *chairman;
    s8 value_14;
    s8 mood_2;
    s32 value_15;
    s32 value_16;
    s16 value_17;
    s8 mood_3;
    s8 value_18;
    s16 value_19;
    Player *player_3;
    s32 value_20;
    s16 value_21;
    s32 value_22;
    ManagerManager *manager_manager_2;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    ManagerManager *manager_manager_3;
    s32 value_26;
    s16 value_27;
    s32 value_28;
    ManagerManager *manager_manager_4;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    NonPlayer *non_player;
    Person *chairman_2;
    s16 value_35;
    s32 value_36;
    s16 value_37;
    s32 value_38;
    ManagerManager *manager_manager_5;
    s32 value_39;
    s16 value_40;
    s32 value_41;
    ManagerManager *manager_manager_6;
    s32 value_42;
    s16 value_43;
    s32 value_44;
    NonPlayer *non_player_2;
    Person *chairman_3;
    LinkedList *pending_sackings;
    s8 value_45;
    Person *manager;
    Person *manager_2;
    s32 value_46;
    s32 club_id;
    s32 club_ptr;
    s32 value_47;
    s8 value_48;
    s32 value_49;
    s32 value_50;
    Club *result_2;
    StaffContracts *club_contract;
    s8 year_of_birth_2;
    Player *player_4;
    s32 value_51;
    s32 value_52;
    s32 result_3;
    NonPlayer *non_player_3;
    Person *assistant_manager;
    s8 flag_b;
    s32 value_53;
    char *person_contract_index_2;
    s32 value_54;
    char *person_contract_index_3;
    s32 value_55;
    u8 value_56;
    s32 result_4;
    s32 value_57;
    Player *player_5;
    s32 result_5;
    s32 result_6;
    s32 determination;
    s8 value_58;
    s32 temperament;
    s32 result_7;
    s32 aggression;
    Player *player_6;
    s32 temperament_2;
    s8 professionalism;
    Player *player_7;
    s32 professionalism_2;
    s8 person_age;
    s32 value_59;
    StaffContracts *other_contract;
    Person *other_person;
    Person **squad_2;
    ContractManager *contract_manager_2_2;
    Held6 held6;
    value_13 = 1;
    if (person != 0 && person->player != 0 && person->id < person_count) {
        contract = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract;
        if (contract != 0) {
            club = &clubs[(s32)contract->first_name];
            value_2 = club;
            if (club != 0) {
                club_ptr = (s32)club_of(person);
                club_id = *(s32 *)club_ptr;
                contract_manager_2_2 = contract_manager_2;
                value_4 = club_id;
                club_contract = (StaffContracts *)contract_manager_2_2->find_contract_with_club(person, club);
                if (club_contract != 0) {
                    if (((s8)kind == 0 || (s8)kind == 1) && awol_manager->is_person_awol(person, 0) != 0) {
                        *(s8 *)&kind = 5;
                    }
                    change_result = is_sanction_due(person, day, kind);
                    if (change_result != 0) {
                        squad_2 = club->squad;
                        value = 50;
                        do {
                            other_person = *squad_2;
                            if (other_person != 0 && other_person != person) {
                                other_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(other_person, club);
                                if (other_contract != 0 && (s8)(other_contract->get_concerns() & 2) != 0 && random_below(person->professionalism) != 0) {
                                    other_contract->clear_concern(2);
                                }
                            }
                            squad_2++;
                            value_59 = value -= 1;
                        } while (value_59 != 0);
                        person_age = person->professionalism;
                        value_58 = kind;
                        if (person_age <= 2 || value_58 != 2) {
                            if (person_age > 4 && value_58 == 1) {
                                goto go_on;
                            }
                            if (person_age <= 2 || value_58 != 3) {
                                if (random_below(person_age) != 0) {
                                    value_58 = kind;
                                } else {
                                    ((T *)this)->post_penalty_news((s32)person, kind, 0, day, 0);
                                    club_contract->add_complaint(512, 0);
                                    player_4 = person->player;
                                    if (player_4 != 0 && player_4->current_reputation > 0x1a5e && player_4->world_reputation > 3750 && player_4->current_ability > 120) {
                                        year_of_birth_2 = *(s8 *)&person->year_of_birth;
                                        if (year_of_birth_2 > 19 && year_of_birth_2 < 34) {
                                            if (person->ambition > 15 && person->professionalism < 6 && person->loyalty < 6 && person->temperament < 6 && (club_contract->get_concerns() != 0 || club_contract->field_45 != 0) && club_contract->mood < -25 && club_contract->wants_to_leave() != 0) {
                                                result = random_below(person->loyalty + 2);
                                                if (result == 0) {
                                                    dispute_manager->add_dispute(person, club, 4, result);
                                                }
                                            }
                                            goto go_on_10;
                                        }
                                    }
                                    if ((s8)(*(s8 *)&club_contract->field_45 & 32) != 0 && random_below(person->pressure) == 0 && person->loyalty < 5) {
                                        result_2 = (Club *)random_below((person->temperament + 5) * person->temperament);
                                        if (result_2 == 0) {
                                            awol_manager->send_person_awol(person, result_2, (s32)result_2);
                                        }
                                    }
                                    goto go_on_10;
                                }
                            }
                        }
                        if (value_58 != 1) {
                            if (value_58 == 2) {
                                temperament_2 = person->temperament;
                                value_51 = 0;
                                flag_b = 0;
                                if (temperament_2 < (s8)day + 8) {
                                    value_51 = 0;
                                    flag_b = 0;
                                    if (random_below(temperament_2) == 0) {
                                        flag_b = 4;
                                        person->temperament++;
                                        value_51 = 0;
                                    }
                                }
                                goto go_on_2;
                            }
                            if (value_58 == 3) {
                                player_6 = person->player;
                                flag_b = 0;
                                if (player_6 != 0) {
                                    aggression = player_6->aggression;
                                    flag_b = 0;
                                    if (aggression > -(s8)day + 14) {
                                        result_7 = random_below(aggression);
                                        flag_b = 0;
                                        if (result_7 > random_below(21)) {
                                            flag_b = 8;
                                            person->player->aggression--;
                                        }
                                    }
                                }
                                temperament = person->temperament;
                                value_51 = 0;
                                if (temperament < (s8)day + 10) {
                                    value_51 = 0;
                                    if (random_below(temperament) == 0) {
                                        person->temperament++;
                                        flag_b = flag_b | 4;
                                        value_51 = 0;
                                    }
                                }
                                goto go_on_2;
                            }
                            value_51 = 0;
                            flag_b = 0;
                            if (value_58 == 4) {
                                determination = person->determination;
                                value_57 = (s8)day + 14;
                                flag_b = 0;
                                if (determination < value_57) {
                                    result_6 = random_below(determination);
                                    flag_b = 0;
                                    if (result_6 < random_below(21)) {
                                        result_5 = random_below(person->professionalism);
                                        flag_b = 0;
                                        if (result_5 > random_below(10)) {
                                            flag_b = 16;
                                            person->determination++;
                                        }
                                    }
                                }
                                player_5 = person->player;
                                if (player_5 != 0 && player_5->work_rate < value_57 && person->player->work_rate < random_below(21)) {
                                    result_4 = random_below(person->professionalism);
                                    if (result_4 > random_below(10)) {
                                        person->player->work_rate++;
                                        flag_b = flag_b | 2;
                                    }
                                }
                                if (person->pressure > random_below(30)) {
                                    value_55 = person->id * 79;
                                    person_contract_index_3 = person_contract_index;
                                    value_54 = value_55 + (s32)person_contract_index_3 + 10;
                                    value_56 = *(u8 *)(value_55 + (s32)person_contract_index_3 + 10);
                                    if (value_56 > 12) {
                                        value_3 = value_56;
                                        *(s8 *)value_54 = (s32)((double)value_3 * 0.5);
                                        value_51 = 1;
                                        goto go_on_2;
                                    }
                                }
                                value_51 = 0;
                                if (person->pressure < random_below(10)) {
                                    person_contract_index_2 = person_contract_index;
                                    value_51 = 0;
                                    if (((PersonContractIndex *)person_contract_index_2)[person->id].field_a < 30) {
                                        value_53 = (s32)&((PersonContractIndex *)person_contract_index_2)[person->id].field_a;
                                        value_51 = 2;
                                        *(s8 *)value_53 += random_below(10) + 1;
                                    }
                                }
                            }
                            goto go_on_2;
                        }
                    go_on:;
                        professionalism_2 = person->professionalism;
                        flag_b = 0;
                        if (professionalism_2 < (s8)day + 8) {
                            flag_b = 0;
                            if (random_below(professionalism_2) != 0) {
                                flag_b = 1;
                                person->professionalism++;
                            }
                        }
                        player_7 = person->player;
                        value_51 = 0;
                        if (player_7 != 0) {
                            value_51 = 0;
                            if (club_contract->mood < -25) {
                                value_51 = 0;
                                if (player_7->work_rate < 10) {
                                    professionalism = person->professionalism;
                                    value_51 = 0;
                                    if (professionalism < 10) {
                                        value_51 = 0;
                                        if (player_7->current_reputation > club->reputation + 250) {
                                            if (random_below(professionalism) == 0) {
                                                value_51 = 0;
                                                if (flag_b == 0) {
                                                    goto go_on_2;
                                                }
                                            }
                                            person->player->work_rate++;
                                            club_contract->mood = 0;
                                            flag_b = flag_b | 2;
                                            value_51 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    go_on_2:;
                        ((T *)this)->post_penalty_news((s32)person, kind, 2, day, flag_b);
                        if ((s8)value_51 != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                            assistant_manager = club->assistant_manager;
                            if (assistant_manager != 0) {
                                non_player_3 = assistant_manager->non_player;
                                if (non_player_3 != 0) {
                                    result_3 = random_below(here::fn_00544410((s32)non_player_3, non_player_3->man_handling));
                                    if (result_3 > random_below(6) + 5) {
                                        Held9 held9;
                                        value_52 = person->id;
                                        *(s32 *)&held9 = club->assistant_manager->id;
                                        *(s32 *)((u8 *)&held9 + 4) = value_52;
                                        *(s8 *)((u8 *)&held9 + 8) = value_51;
                                        ((ClubRecords2 *)((u8 *)&held9 + 9))->copy_date(&((T *)&game_date)->add_days_to_date((s16)(random_below(5) + 2)));
                                        this->awards->append_item((u32)&held9, 17);
                                    }
                                }
                            }
                        }
                    } else {
                        chairman_2 = club->chairman;
                        if (chairman_2 != 0) {
                            non_player = chairman_2->non_player;
                            if (non_player != 0) {
                                value_34 = (u8)((non_player->patience >> 2) + 5);
                                goto go_on_3;
                            }
                        }
                        value_34 = 8;
                    go_on_3:;
                        value_49 = this->field_8;
                        value_50 = value_49 + club_id;
                        value_48 = *(s8 *)(value_49 + club_id);
                        if (value_48 < 100) {
                            *(s8 *)value_50 = value_48 + 1;
                        }
                        value_47 = this->field_8;
                        value_46 = value_47 + club_id;
                        if (*(s8 *)(value_47 + club_id) < 0) {
                            *(s8 *)value_46 = 0;
                        }
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && random_below(3) != 0) {
                            manager_2 = club->manager;
                            manager_2->loyalty -= random_below((s8)day + 1);
                            manager = club->manager;
                            if (manager->loyalty < 1) {
                                manager->loyalty = 1;
                            }
                        }
                        manager_manager_3 = manager_manager;
                        if (manager_manager_3 != 0) {
                            value_33 = club->id;
                            value_32 = value_33 * 73;
                            value_35 = *(s16 *)(value_32 + (s32)manager_manager_3->club_records + 6);
                            if (value_35 < 0x109a && (value_45 = *(s8 *)(this->field_8 + value_4), value_45 > (s8)value_34)) {
                                chairman_3 = club->chairman;
                                if (chairman_3 != 0) {
                                    non_player_2 = chairman_3->non_player;
                                    if (non_player_2 != 0) {
                                        if ((s8)kind == 0 && value_45 == (s8)value_34 + 1) {
                                            *(s32 *)((u8 *)&frame__10 + 2) = value_33;
                                            *(s8 *)&frame__10 = 1;
                                            *(s8 *)((u8 *)&frame__10 + 1) = 8;
                                            if (&frame__10 != 0) {
                                                pending_sackings = manager_manager_3->pending_sackings;
                                                if (pending_sackings != 0) {
                                                    pending_sackings->append_item((u32)&frame__10, 6);
                                                    manager_manager_3->club_records[*(s32 *)((u8 *)&frame__10 + 2)].field_2 = manager_manager_3->club_records[*(s32 *)((u8 *)&frame__10 + 2)].field_2 | 2;
                                                }
                                            }
                                            Message o_frame_3c(0x1784, 0);
                                            ((NewsObject *)&o_frame_3c)->set_value(0, 0);
                                            news_manager->send_to_club((char *)&o_frame_3c, club);
                                            return;
                                        }
                                        *(s16 *)(value_32 + (s32)manager_manager_3->club_records + 6) += -(non_player_2->discipline * 100);
                                        goto go_on_4;
                                    }
                                }
                                *(s16 *)(value_32 + (s32)manager_manager_3->club_records + 6) -= 500;
                            go_on_4:;
                                value_44 = (s32)&manager_manager_3->club_records[club->id].confidence_rating;
                                value_43 = *(s16 *)value_44;
                                if (value_43 < 1) {
                                    value_42 = 1;
                                } else if (value_43 > 0x2710) {
                                    value_42 = 0x2710;
                                } else {
                                    value_42 = value_43;
                                }
                                *(s16 *)value_44 = value_42;
                                manager_manager_6 = manager_manager;
                                manager_manager_6->club_records[club->id].field_a -= 250;
                                value_41 = (s32)&manager_manager_6->club_records[club->id].field_a;
                                value_40 = *(s16 *)value_41;
                                if (value_40 < 1) {
                                    value_39 = 1;
                                } else if (value_40 > 0x2710) {
                                    value_39 = 0x2710;
                                } else {
                                    value_39 = value_40;
                                }
                                *(s16 *)value_41 = value_39;
                                manager_manager_5 = manager_manager;
                                manager_manager_5->club_records[club->id].field_c -= 250;
                                value_38 = (s32)&manager_manager_5->club_records[club->id].field_c;
                                value_37 = *(s16 *)value_38;
                                if (value_37 < 1) {
                                    value_36 = 1;
                                } else if (value_37 > 0x2710) {
                                    value_36 = 0x2710;
                                } else {
                                    value_36 = value_37;
                                }
                                *(s16 *)value_38 = value_36;
                                Message message(0x1784, 0);
                                ((NewsObject *)&message)->set_value(0, 0);
                                news_manager->send_to_club((char *)&message, club);
                                return;
                            }
                            if (value_35 < 0x109a && *(s8 *)(this->field_8 + value_4) == (s8)value_34) {
                                *(s16 *)((s32)manager_manager_3->club_records + value_32 + 10) -= 100;
                                value_31 = (s32)&manager_manager_3->club_records[club->id].field_a;
                                value_30 = *(s16 *)value_31;
                                if (value_30 < 1) {
                                    value_29 = 1;
                                } else if (value_30 > 0x2710) {
                                    value_29 = 0x2710;
                                } else {
                                    value_29 = value_30;
                                }
                                *(s16 *)value_31 = value_29;
                                manager_manager_4 = manager_manager;
                                manager_manager_4->club_records[club->id].field_c -= 100;
                                value_28 = (s32)&manager_manager_4->club_records[club->id].field_c;
                                value_27 = *(s16 *)value_28;
                                if (value_27 < 1) {
                                    value_26 = 1;
                                } else if (value_27 > 0x2710) {
                                    value_26 = 0x2710;
                                } else {
                                    value_26 = value_27;
                                }
                                *(s16 *)value_28 = value_26;
                                Message message_2(0x1784, 0);
                                ((NewsObject *)&message_2)->set_value(0, 1);
                                news_manager->send_to_club((char *)&message_2, club);
                                goto go_on_5;
                            }
                        }
                        manager_manager_3->club_records[club->id].field_a -= 50;
                        value_25 = (s32)&manager_manager_3->club_records[club->id].field_a;
                        value_24 = *(s16 *)value_25;
                        if (value_24 < 1) {
                            value_23 = 1;
                        } else if (value_24 > 0x2710) {
                            value_23 = 0x2710;
                        } else {
                            value_23 = value_24;
                        }
                        *(s16 *)value_25 = value_23;
                        manager_manager_2 = manager_manager;
                        manager_manager_2->club_records[club->id].field_c -= 50;
                        value_22 = (s32)&manager_manager_2->club_records[club->id].field_c;
                        value_21 = *(s16 *)value_22;
                        if (value_21 < 1) {
                            value_20 = 1;
                        } else if (value_21 > 0x2710) {
                            value_20 = 0x2710;
                        } else {
                            value_20 = value_21;
                        }
                        *(s16 *)value_22 = value_20;
                    go_on_5:;
                        contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                        if (contract_2 != 0) {
                            if (contract_2->field_45 == 0) {
                                player_3 = person->player;
                                if (player_3 == 0 || player_3->current_reputation <= person->club->reputation) {
                                    ((T *)this)->post_penalty_news((s32)person, kind, 0, day, 0);
                                    contract_2->add_complaint(512, 0);
                                    if (random_below(person->loyalty) == 0) {
                                        value_19 = (s8)day * 0xfff1;
                                        value_18 = value_19;
                                        mood_3 = contract_2->mood;
                                        value_16 = mood_3 + (s8)value_19;
                                        if (value_16 > 100) {
                                            contract_2->mood = 100;
                                            goto go_on_9;
                                        }
                                    } else {
                                        value_17 = (s8)day * 0xfffb;
                                        value_18 = value_17;
                                        mood_3 = contract_2->mood;
                                        value_16 = mood_3 + (s8)value_17;
                                        if (value_16 > 100) {
                                            contract_2->mood = 100;
                                            goto go_on_9;
                                        }
                                    }
                                    if (value_16 < -100) {
                                        contract_2->mood = -100;
                                        goto go_on_9;
                                    }
                                    contract_2->mood = mood_3 + value_18;
                                    goto go_on_9;
                                }
                            }
                            value_14 = day * 236;
                            mood_2 = contract_2->mood;
                            value_15 = mood_2 + value_14;
                            if (value_15 > 100) {
                                contract_2->mood = 100;
                            } else if (value_15 < -100) {
                                contract_2->mood = -100;
                            } else {
                                contract_2->mood = mood_2 + value_14;
                            }
                            if (random_below(person->loyalty) == 0) {
                                contract_2->add_complaint(512, 0);
                                if (random_below(person->professionalism / 2) == 0) {
                                    add_disliked_club(person, club, 1);
                                }
                                if (random_below(person->professionalism / 2) == 0) {
                                    add_disliked_person(person, club->manager, 1);
                                }
                                chairman = club->chairman;
                                if (chairman != 0 && random_below(chairman->temperament) == 0) {
                                    add_disliked_person(club->chairman, person, 1);
                                }
                                if ((s8)day == 1 && (random_below(person->professionalism) != 0 || random_below(2) != 0)) {
                                    return;
                                }
                                squad = club->squad;
                                value_5 = 50;
                                do {
                                    person_2 = *squad;
                                    if (person_2 != 0) {
                                        player_2 = person_2->player;
                                        if (player_2 != 0 && person_2 != person) {
                                            loyalty = person_2->loyalty;
                                            current_reputation = person->player->current_reputation;
                                            if (player_2->current_reputation + 1250 < current_reputation) {
                                                if (loyalty > 5) {
                                                    loyalty -= 2;
                                                } else {
                                                    loyalty--;
                                                }
                                            }
                                            if (current_reputation > 3250 && current_reputation > value_2->reputation) {
                                                if (loyalty > 5) {
                                                    loyalty -= 2;
                                                } else if (loyalty != 0) {
                                                    loyalty--;
                                                }
                                            }
                                            if (is_favourite_person_of(person, person_2) != 0) {
                                                if (loyalty <= 15) {
                                                    if (loyalty > 5) {
                                                        loyalty -= 2;
                                                    } else if (loyalty != 0) {
                                                        loyalty--;
                                                    } else {
                                                        goto go_on_6;
                                                    }
                                                } else {
                                                    goto go_on_6;
                                                }
                                            }
                                            if (loyalty != 0 && random_below(loyalty) != 0) {
                                                goto go_on_7;
                                            }
                                        go_on_6:;
                                            club_2 = value_2;
                                            contract_3 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_2, club_2);
                                            if (contract_3 != 0) {
                                                contract_3->add_complaint(1024, 0);
                                            }
                                            if ((s8)value_13 != 0) {
                                                ((T *)this)->post_penalty_news((s32)person, kind, 1, day, 0);
                                                value_13 = 0;
                                            }
                                            if (random_below(person_2->professionalism) == 0) {
                                                add_disliked_person(person_2, club_2->manager, 1);
                                            }
                                        }
                                    }
                                go_on_7:;
                                    squad++;
                                    value_12 = value_5 -= 1;
                                } while (value_12 != 0);
                                club = value_2;
                            } else {
                                ((T *)this)->post_penalty_news((s32)person, kind, 0, day, 0);
                                contract_2->add_complaint(512, 0);
                                if (random_below(person->loyalty) == 0) {
                                    value_9 = (s8)day * 0xfff1;
                                    value_7 = value_9;
                                    mood = contract_2->mood;
                                    value_11 = mood + (s8)value_9;
                                    if (value_11 > 100) {
                                        contract_2->mood = 100;
                                        goto go_on_8;
                                    }
                                    if (value_11 < -100) {
                                        contract_2->mood = -100;
                                        goto go_on_8;
                                    }
                                } else {
                                    value_8 = (s8)day * 0xfffb;
                                    value_7 = value_8;
                                    mood = contract_2->mood;
                                    value_10 = mood + (s8)value_8;
                                    if (value_10 > 100) {
                                        contract_2->mood = 100;
                                        goto go_on_8;
                                    }
                                    if (value_10 < -100) {
                                        contract_2->mood = -100;
                                        goto go_on_8;
                                    }
                                }
                                contract_2->mood = mood + value_7;
                            }
                        go_on_8:;
                            if ((s8)(*(s8 *)&contract_2->field_45 & 32) != 0 && random_below(person->pressure) == 0 && person->loyalty < 10) {
                                awol_manager->send_person_awol(person, 0, 0);
                            }
                        go_on_9:;
                            player = person->player;
                            if (player != 0 && player->current_reputation > 0x1a5e && player->world_reputation > 3250 && player->current_ability > 120) {
                                year_of_birth = *(s8 *)&person->year_of_birth;
                                if (year_of_birth > 19 && year_of_birth < 34 && person->ambition > 10 && person->professionalism < 10 && person->loyalty < 10 && person->temperament < 10 && (contract_2->get_concerns() != 0 || contract_2->field_45 != 0) && contract_2->mood < -25 && contract_2->wants_to_leave() != 0 && ((s8)kind == 0 || random_below(person->loyalty) == 0)) {
                                    dispute_manager->add_dispute(person, club, 3, 1);
                                }
                            }
                        }
                    }
                go_on_10:;
                    ((ClubRecords2 *)((u8 *)&held6 + 6))->copy_date(&((T *)&game_date)->fn_0054c770(day));
                    value_6 = person->id;
                    *(s8 *)((u8 *)&held6 + 4) = kind;
                    *(s8 *)((u8 *)&held6 + 5) = change_result;
                    *(s32 *)&held6 = value_6;
                    this->award_entries->append_item((u32)&held6, 14);
                }
            }
        }
    }
}

// fn_005a69b0 plays alone
#include "game.h"
struct T {
    Date fn_0054cab0(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct Played { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

u8 FinlandAwards::is_sanction_due(Person *person, s8 severity, s8 kind)
{
    struct Frame {
        s32 values[20];
    } frame;
    s8 result;
    u8 value;
    s32 value_2;
    Player *player;
    s32 count;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    s32 club;
    s32 result_2;
    s16 game_year_2;
    s16 year;
    s32 count_2;
    u8 value_8;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 value_12;
    s32 value_13;
    s32 club_2;
    s32 result_3;
    s16 year_2;
    s32 count_3;
    s8 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s32 club_3;
    s32 result_4;
    s16 game_year_3;
    s16 year_3;
    Player *player_2;
    StaffContracts *contract;
    u32 value_20;
    s32 entry_count;
    s32 item;
    s32 value_21;
    {
        Played played;
        entry_count = 0;
        {
            List list;
            if (person->club != 0) {
                contract = contract_manager_2->find_contract(person);
                if (contract != 0) {
                    this->award_entries->current_node = this->award_entries->head_node;
                    if (this->award_entries->item_count > 0) {
                        while (1) {
                            item = this->award_entries->next_item();
                            if (item != 0) {
                                if (*(s32 *)item == person->id) {
                                    value_21 = *(s32 *)(item + 10);
                                    game_year_2 = game_year;
                                    Date date = *(Date *)(item + 6);
                                    if (date_later((u32)&date, (u32)&game_date) != 0) {
                                        if (*(s8 *)(item + 5) == 0 || random_below(person->professionalism) == 0) {
                                            result = 0;
                                            return result;
                                        }
                                    }
                                }
                                game_year_2 = game_year;
                                entry_count++;
                                if (entry_count >= this->award_entries->item_count) {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    game_year_2 = game_year;
                    value_20 = kind - 1;
                    switch ((s32)value_20) {
                    case 0:
                    case 4:
                        if (((Media *)(T *)*(s32 *)&media_manager)->find_person_media_topic(person) == 0) {
                            if (((Awol *)(T *)*(s32 *)&awol_manager)->is_person_awol(person, 0) != 0) {
                                return 1;
                            }
                            if (((Awol *)(T *)*(s32 *)&awol_manager)->is_person_unfit(person) != 0 && severity <= 3) {
                                result = 1;
                                return result;
                            }
                            if (((Awol *)(T *)*(s32 *)&awol_manager)->is_person_disciplined(person) != 0 && (severity == 1 || severity == 2)) {
                                result = 1;
                                return result;
                            }
                            player_2 = person->player;
                            if (player_2 != 0 && contract->mood < -25 && player_2->work_rate < 10 && person->professionalism < 10 && player_2->current_reputation > person->club->reputation + 250) {
                                result = 1;
                                return result;
                            }
                            game_year_3 = game_year;
                            year_3 = (&((T *)&game_date)->fn_0054cab0(8))->year;
                            ;
                            ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year_3, game_date.day, game_year_3, person->club->id, (u32)&list, -1, -1, -1);
                            if (*(s16 *)&list != 0) {
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                                result_4 = (s32)((LinkedList *)&list)->previous_item();
                                if (result_4 != 0) {
                                    do {
                                        if (*(s8 *)(result_4 + 67) > -1) {
                                            memcpy(frame.values, (s32 *)result_4, 79);
                                            match_stats->read_match_record_2((Club *)frame.values[2], (TacticsScreens2 *)&played);
                                            club_3 = person->club->id;
                                            if (*(s32 *)&played == club_3) {
                                                value_16 = (u32)&played.sides[0];
                                            } else if (*(s32 *)((u8 *)&played + 4) == club_3) {
                                                value_16 = (u32)&played.sides[1];
                                            } else {
                                                result = 0;
                                                return result;
                                            }
                                            value_19 = person->id;
                                            count_3 = 0;
                                            value_15 = value_16 + 159;
                                            while (count_3 < 20) {
                                                if (*(s32 *)(value_15 - 46) == value_19) {
                                                    value_14 = *(s8 *)(value_15 - 2);
                                                    value_18 = *(s8 *)value_15;
                                                    if (value_14 == 1) {
                                                        if (value_18 == 1 || value_18 == 2 || value_18 == 4 || value_18 == 5 || value_18 == 6 || value_18 == 8) {
                                                            if (severity == 1) {
                                                                result = 1;
                                                                return result;
                                                            }
                                                        }
                                                    } else if (value_18 != 11 && value_18 != 12) {
                                                        value_17 = *(s8 *)(value_15 + 1);
                                                        if (value_17 == 11 || value_17 == 12) {
                                                            result = 1;
                                                            return result;
                                                        }
                                                        if (value_14 == 2) {
                                                            if (severity <= value_14) {
                                                                result = 1;
                                                                return result;
                                                            }
                                                        } else if (*(s8 *)(value_15 - 1) == 1 && (u8)value_14 < 2 && severity <= 3) {
                                                            result = 1;
                                                            return result;
                                                        }
                                                    } else {
                                                        result = 1;
                                                        return result;
                                                    }
                                                }
                                                count_3++;
                                                value_15 += 73;
                                            }
                                            break;
                                        }
                                        result_4 = (s32)((LinkedList *)&list)->previous_item();
                                    } while (result_4 != 0);
                                }
                            }
                            if (severity != 1 || person->temperament + person->pressure <= random_below(50)) {
                                if (random_below(100) == 0) {
                                    result = 1;
                                    return result;
                                }
                                result = 0;
                                return result;
                            }
                        } else {
                            result = 1;
                            return result;
                        }
                        break;
                    case 1:
                        year_2 = (&((T *)&game_date)->fn_0054cab0(8))->year;
                        ;
                        ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year_2, game_date.day, game_year_2, person->club->id, (u32)&list, -1, -1, -1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                            result_3 = (s32)((LinkedList *)&list)->previous_item();
                            if (result_3 != 0) {
                                do {
                                    if (*(s8 *)(result_3 + 67) > -1) {
                                        memcpy(frame.values, (s32 *)result_3, 79);
                                        match_stats->read_match_record_2((Club *)frame.values[2], (TacticsScreens2 *)&played);
                                        club_2 = person->club->id;
                                        if (*(s32 *)&played == club_2) {
                                            value_10 = (u32)&played.sides[0];
                                        } else if (*(s32 *)((u8 *)&played + 4) == club_2) {
                                            value_10 = (u32)&played.sides[1];
                                        } else {
                                            result = 0;
                                            return result;
                                        }
                                        value_13 = person->id;
                                        count_2 = 0;
                                        value_9 = value_10 + 159;
                                        while (count_2 < 20) {
                                            if (*(s32 *)(value_9 - 46) == value_13) {
                                                value_12 = *(s8 *)value_9;
                                                if (value_12 != 11 && value_12 != 12) {
                                                    value_11 = *(s8 *)(value_9 + 1);
                                                    if (value_11 == 11 || value_11 == 12) {
                                                        result = 1;
                                                        return result;
                                                    }
                                                    value_8 = *(u8 *)(value_9 - 2);
                                                    if (value_8 == 2) {
                                                        if (severity == 1) {
                                                            result = 1;
                                                            return result;
                                                        }
                                                    } else if (*(s8 *)(value_9 - 1) == 1 && value_8 < 2 && severity <= 2) {
                                                        result = 1;
                                                        return result;
                                                    }
                                                } else {
                                                    result = 1;
                                                    return result;
                                                }
                                            }
                                            count_2++;
                                            value_9 += 73;
                                        }
                                        result = 0;
                                        return result;
                                    }
                                    result_3 = (s32)((LinkedList *)&list)->previous_item();
                                } while (result_3 != 0);
                            }
                        }
                        result = 0;
                        return result;
                    case 2:
                        year = (&((T *)&game_date)->fn_0054cab0(8))->year;
                        ;
                        ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year, game_date.day, game_year_2, person->club->id, (u32)&list, -1, -1, -1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                            result_2 = (s32)((LinkedList *)&list)->previous_item();
                            if (result_2 != 0) {
                                do {
                                    if (*(s8 *)(result_2 + 67) > -1) {
                                        memcpy(frame.values, (s32 *)result_2, 79);
                                        match_stats->read_match_record_2((Club *)frame.values[2], (TacticsScreens2 *)&played);
                                        club = person->club->id;
                                        if (*(s32 *)&played == club) {
                                            value_5 = (u32)&played.sides[0];
                                        } else if (*(s32 *)((u8 *)&played + 4) == club) {
                                            value_5 = (u32)&played.sides[1];
                                        } else {
                                            result = 0;
                                            return result;
                                        }
                                        value_7 = person->id;
                                        count = 0;
                                        value_4 = value_5 + 159;
                                        while (count < 20) {
                                            if (*(s32 *)(value_4 - 46) == value_7) {
                                                value_6 = *(s8 *)value_4;
                                                if (value_6 != 11 && value_6 != 12) {
                                                    value_3 = *(s8 *)(value_4 + 1);
                                                    if (value_3 == 11 || value_3 == 12) {
                                                        result = 1;
                                                        return result;
                                                    }
                                                } else {
                                                    result = 1;
                                                    return result;
                                                }
                                            }
                                            count++;
                                            value_4 += 73;
                                        }
                                        result = 0;
                                        return result;
                                    }
                                    result_2 = (s32)((LinkedList *)&list)->previous_item();
                                } while (result_2 != 0);
                            }
                        }
                        result = 0;
                        return result;
                    case 3:
                        player = person->player;
                        if (player != 0) {
                            value_2 = player->id * 39 + player_stats->season_records;
                            if (value_2 != 0) {
                                value = ((Bits0_4 *)(value_2 + 38))->field;
                                if (value == 0) {
                                    result = 0;
                                    return result;
                                }
                                if (value < 4) {
                                    result = 1;
                                    return result;
                                }
                                if (value == 4 && severity <= 2) {
                                    result = 1;
                                    return result;
                                }
                                if (value == 5 && severity <= 1) {
                                    result = 1;
                                    return result;
                                }
                            }
                        }
                        result = 0;
                        return result;
                    default:
                        result = 0;
                        return result;
                    }
                }
                ;
                result = 1;
                return result;
            }
        }
    }
    result = 1;
    return result;
}
