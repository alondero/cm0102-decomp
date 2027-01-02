// fine.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005a4060 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s16, u16, s32, s32);  // fn_00803fd0
    void add_label(s32, s32, s32, s32, u16, s32, s16, u16, s32);  // fn_00804100
};
struct SearchEngineObject { u8 body[0x3c]; SearchEngineObject(); };  // fn_00804f00
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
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
        { SearchEngineObject *created = new SearchEngineObject(); search_engine = (SearchEng *)created; }
        screens.set_page_value(20, (s32)search_engine, 0);
        screens.set_page_value(21, 1, 0);
    }
    s32 start_index = screens.get_page_value(22);
    s32 label_id = ((T *)page_displays[current_page].display)->create_area(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, search_for_label);
    ((SearchEditSession *)&screens)->add_label(label_id, 0, 0, 2, 0, 12, 1, light_grey_colour, text_buffer);
    ((Display *)page_displays[current_page].display)->draw_text_box(0x1380018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, pale_cyan_colour, search_text, 25, 9, 0, label_id);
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
        format_text(text_buffer, player_search_results_text_1, search_text);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    case 1:
        format_text(text_buffer, player_search_results_text_2);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    }
    s32 list_top = text_top + 40;
    u8 lines;
    lines = (bottom - list_top - 16) / here::get_font_height(3);
    s32 list = ((T *)page_displays[current_page].display)->create_area(110, list_top, 780, bottom, 3, (u32)&row_data, lines, 0, 2, 0, -1);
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
                ((SearchEditSession *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, yellow_colour_2, text_buffer, 2007, (s32)person_2);
            } else {
                {
                    format_person_name(person_2, out, 2000, 3);
                    print_to_text(text_buffer, text_format, out);
                }
                s16 light_grey_colour_2 = light_grey_colour;
                ((SearchEditSession *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, light_grey_colour_2, text_buffer, 2007, (s32)person_2);
            }
            if (club != 0) {
                ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 1, 2, yellow_colour, club->short_name, 2005, (s32)club);
                division = club->division;
                if (division != 0) {
                    if (((s32 *)competition_objects)[division->id] != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, orange_colour, division->short_name, 2000, (s32)division);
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
                ((SearchEditSession *)&screens)->add_label(list, 1, row, 1, 0, 1, 2, yellow_colour, text_buffer);
                format_text(text_buffer, non_player_search_results_text_3);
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
            screens.set_page_value(5, screens.get_list_first_line(screens.get_page_value(6)), 0);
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
            screens.set_page_value(11, screens.get_list_first_line(screens.get_page_value(12)), 0);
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
        screens.set_page_value(17, screens.get_list_first_line(screens.get_page_value(18)), 0);
    }
    s32 row_kind = row_first_or_usual((u32)&screens, row);
    if (row_kind == 8) {
        screens.set_page_value(15, 1, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        return -11;
    }
    s32 command_row = row_first_or_usual((u32)&screens, row);
    if (command_row == 2) {
        s32 new_offset = scroll_offset - 160;
        if (new_offset < 0) {
            new_offset += ((u32)(-new_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(16, new_offset, 0);
        return -11;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, row);
    if (row_2 == 3) {
        s32 previous_offset = scroll_offset - 16;
        if (previous_offset < 0) {
            previous_offset += ((u32)(-previous_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(16, previous_offset, 0);
        return -11;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, row);
    if (row_3 == 4) {
        s32 next_offset = scroll_offset + 16;
        s32 last_offset = *(s32 *)(search_engine + 56) - 1;
        if (next_offset > last_offset) {
            next_offset -= ((u32)(next_offset - last_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(16, next_offset, 0);
        return -11;
    }
    s32 row_4 = row_first_or_usual((u32)&screens, row);
    if (row_4 == 5) {
        s32 page_offset = scroll_offset + 160;
        s32 last_index = *(s32 *)(search_engine + 56) - 1;
        if (page_offset > last_index) {
            page_offset -= ((u32)(page_offset - last_index + 15) >> 4) * 16;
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
        screens.set_page_value(23, screens.get_list_first_line(screens.get_page_value(24)), 0);
    }
    s32 row_kind = row_first_or_usual((u32)&screens, row);
    if (row_kind == 9) {
        screens.set_page_value(21, 1, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        return -11;
    }
    s32 command_row = row_first_or_usual((u32)&screens, row);
    if (command_row == 2) {
        s32 new_offset = scroll_offset - 160;
        if (new_offset < 0) {
            new_offset += ((u32)(-new_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(22, new_offset, 0);
        return -11;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, row);
    if (row_2 == 3) {
        s32 scroll_up = scroll_offset - 16;
        if (scroll_up < 0) {
            scroll_up += ((u32)(-scroll_up + 15) >> 4) * 16;
        }
        screens.set_page_value(22, scroll_up, 0);
        return -11;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, row);
    if (row_3 == 4) {
        s32 scroll_down = scroll_offset + 16;
        s32 scroll_max = *(s32 *)(search_engine + 56) - 1;
        if (scroll_down > scroll_max) {
            scroll_down -= ((u32)(scroll_down - scroll_max + 15) >> 4) * 16;
        }
        screens.set_page_value(22, scroll_down, 0);
        return -11;
    }
    s32 row_4 = row_first_or_usual((u32)&screens, row);
    if (row_4 == 5) {
        s32 scroll_page_down = scroll_offset + 160;
        s32 last_index = *(s32 *)(search_engine + 56) - 1;
        if (scroll_page_down > last_index) {
            scroll_page_down -= ((u32)(scroll_page_down - last_index + 15) >> 4) * 16;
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

extern "C" u8 club_count[];
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {
    u32 construct_fine_manager(s32);  // fn_005a4fc0
    s8 load_fines(s32);  // fn_005a5180
    s32 ListObject();  // fn_0068d020
    void delete_all_items();  // fn_0068d040
};

u32 T::construct_fine_manager(s32 path)  // fn_005a4fc0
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
        *(s32 *)self = (s32)(u32)new struct ListObject();
        *(s32 *)(self + 4) = (s32)(u32)new struct ListObject();
        result = allocate_zeroed(*(s32 *)club_count, 1);
    } else {
        *(s32 *)self = (s32)(u32)new struct ListObject();
        *(s32 *)(self + 4) = (s32)(u32)new struct ListObject();
        result = allocate_zeroed(*(s32 *)club_count, 1);
    }
    *(s32 *)(self + 8) = result;
    return self;
}

// fn_005a5120 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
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
        screens_block = (CompScreens *)here::free_memory((u32)screens_block);
        self[2] = 0;
    }
    return (char *)screens_block;
}

// fn_005a5180 plays alone
#include "game.h"
struct Held6 { u8 gap[0x6]; Date date; Held6() {} ~Held6() {} };
struct Held9 { u8 gap[0x9]; Date date; Held9() {} ~Held9() {} };
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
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
        file = (ZipArchive *)open_zip_entry(path, load_fines_text_1, 0, 22, 4);
        if (file != 0) {
            if (read_buffered((char *)&frame__0, 4, 1, file) == 1) {
                linked_list_2 = (LinkedList *)new ListObject();
                *self = (s32)linked_list_2;
                record_count = *(s32 *)&frame__0;
                if (record_count != 0) {
                    index = 0;
                    if (record_count > 0) {
                        do {
                            if (read_buffered((char *)&fine_record, 14, 1, file) != 1) {
                                close_buffered_file((u32)&file);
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
                        linked_list = (LinkedList *)new ListObject();
                        text = (char *)file;
                        self[1] = (s32)linked_list;
                        if (read_buffered((char *)((u8 *)&frame__0 + 4), 4, 1, (ZipArchive *)text) == 1) {
                            fine_total = *(s32 *)((u8 *)&frame__0 + 4);
                            if (fine_total != 0) {
                                count = 0;
                                if (fine_total > 0) {
                                    do {
                                        if (read_buffered((char *)&held9, 17, 1, file) != 1) {
                                            close_buffered_file((u32)&file);
                                            return 0;
                                        }
                                        ((LinkedList *)self[1])->append_item((u32)&held9, 17);
                                        count++;
                                    } while (count < *(s32 *)((u8 *)&frame__0 + 4));
                                }
                            }
                            close_buffered_file((u32)&file);
                            return 1;
                        }
                    }
                    close_buffered_file((u32)&file);
                    return 0;
                }
            }
            close_buffered_file((u32)&file);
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
    BufferedFile *file = (BufferedFile *)open_zip_entry(path, load_fines_text_1, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fine_source, 273);
        return 0;
    }
    s32 record_count = this->player_fine_list->item_count;
    if (write_buffered((char *)&record_count, 4, 1, file) != 1) {
        REPORT_ERROR(fine_source, 281);
        close_buffered_file((u32)&file);
        return 0;
    }
    this->player_fine_list->current_node = this->player_fine_list->head_node;
    for (s32 index = 0; index < this->player_fine_list->item_count; index++) {
        entry = (char *)this->player_fine_list->next_item();
        if (entry == 0) {
            REPORT_ERROR(fine_source, 291);
            close_buffered_file((u32)&file);
            return 0;
        }
        if (write_buffered(entry, 14, 1, file) != 1) {
            REPORT_ERROR(fine_source, 297);
            close_buffered_file((u32)&file);
            return 0;
        }
    }
    if (write_buffered((char *)&club_count, 4, 1, file) != 1) {
        REPORT_ERROR(fine_source, 306);
        close_buffered_file((u32)&file);
        return 0;
    }
    if (write_buffered(this->club_fine_levels, 1, club_count, file) != club_count) {
        REPORT_ERROR(fine_source, 314);
        close_buffered_file((u32)&file);
        return 0;
    }
    record_count = this->fines->item_count;
    if (write_buffered((char *)&record_count, 4, 1, file) != 1) {
        REPORT_ERROR(fine_source, 323);
        close_buffered_file((u32)&file);
        return 0;
    }
    this->fines->current_node = this->fines->head_node;
    for (s32 i = 0; i < this->fines->item_count; i++) {
        award = (char *)this->fines->next_item();
        if (award == 0) {
            REPORT_ERROR(fine_source, 333);
            close_buffered_file((u32)&file);
            return 0;
        }
        if (write_buffered(award, 17, 1, file) != 1) {
            REPORT_ERROR(fine_source, 339);
            close_buffered_file((u32)&file);
            return 0;
        }
    }
    close_buffered_file((u32)&file);
    return 1;
}

// fn_005a5820 exact
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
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
        if (((T *)&game_date)->is_date_after(*(s32 *)(entry + 6), *(s32 *)(entry + 10)) != 0) {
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
        if (((T *)&game_date)->is_date_after(*(s32 *)(entry_b + 9), *(s32 *)(entry_b + 13)) != 0) {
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
    Date add_weeks_to_date(s32);  // fn_0054c770
};
struct Held6 { u8 gap[0x6]; Date date; Held6() {} ~Held6() {} };
struct Held9 { u8 gap[0x9]; Date date; Held9() {} ~Held9() {} };
#pragma optimize("p", on)
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}
void before() {}

void FinlandAwards::process_contract_change(Person *person, s32 day, s32 kind)
{
    char sacking_request[8];
    s32 teammate_slots_left;
    Club *employer_club;
    s32 old_field_a_wide;
    s32 person_club_id_copy;
    s32 squad_slots_left;
    s32 incident_person_id;
    s8 change_result;
    Club *club;
    StaffContracts *person_contract;
    s32 dispute_roll;
    StaffContracts *punished_contract;
    s8 age_years;
    Player *player;
    s8 mood_delta;
    s16 slight_mood_drop_wide;
    s16 dropped_mood_wide;
    s8 mood;
    s32 candidate_mood;
    s32 candidate_mood_2;
    s32 squad_slots_remaining;
    Club *mate_club;
    Person *squad_mate;
    Person **squad;
    s32 squad_news_pending;
    StaffContracts *mate_contract;
    s8 loyalty;
    s16 current_reputation;
    Player *mate_player;
    Person *chairman;
    s8 mood_delta_4;
    s8 mood_2;
    s32 candidate_mood_3;
    s32 candidate_mood_4;
    s16 small_mood_drop_wide;
    s8 mood_3;
    s8 mood_delta_6;
    s16 big_mood_drop_wide;
    Player *rated_player;
    s32 clamped_minor_rating_c;
    s16 minor_rating_c;
    s32 minor_rating_c_address;
    ManagerManager *manager_manager_2;
    s32 clamped_minor_rating_a;
    s16 minor_rating_a;
    s32 minor_rating_a_address;
    ManagerManager *manager_manager_3;
    s32 clamped_limit_rating_c;
    s16 limit_rating_c;
    s32 limit_rating_c_address;
    ManagerManager *manager_manager_4;
    s32 clamped_limit_rating_a;
    s16 limit_rating_a;
    s32 limit_rating_a_address;
    s32 board_record_offset;
    s32 club_number;
    s32 board_patience_limit;
    NonPlayer *patience_attributes;
    Person *patience_chairman;
    s16 board_confidence;
    s32 clamped_sacking_rating_c;
    s16 sacking_rating_c;
    s32 sacking_rating_c_address;
    ManagerManager *manager_manager_5;
    s32 clamped_sacking_rating_a;
    s16 sacking_rating_a;
    s32 sacking_rating_a_address;
    ManagerManager *manager_manager_6;
    s32 clamped_confidence;
    s16 confidence_value;
    s32 confidence_address;
    NonPlayer *discipline_attributes;
    Person *penalty_chairman;
    LinkedList *pending_sackings;
    s8 current_warnings;
    Person *reloaded_manager;
    Person *warned_manager;
    s32 checked_warning_address;
    s32 person_club_id;
    s32 person_club;
    s32 warnings_base_reread;
    s8 warning_count;
    s32 warnings_base;
    s32 warning_count_address;
    Club *awol_roll;
    StaffContracts *club_contract;
    s8 unhappy_age_years;
    Player *player_4;
    s32 field_a_change;
    s32 person_id;
    s32 handling_roll;
    NonPlayer *non_player_3;
    Person *assistant_manager;
    s8 changed_attributes;
    s32 raised_field_address;
    char *raising_index_table;
    s32 halved_field_address;
    char *halving_index_table;
    s32 index_row_offset;
    u8 old_field_a;
    s32 work_rate_roll;
    s32 attribute_ceiling;
    Player *player_5;
    s32 determination_gain_roll;
    s32 determination_roll;
    s32 determination;
    s8 misconduct_kind;
    s32 temperament;
    s32 aggression_roll;
    s32 aggression;
    Player *player_6;
    s32 temperament_2;
    s8 professionalism;
    Player *player_7;
    s32 professionalism_2;
    s8 professionalism_level;
    s32 teammate_slots_remaining;
    StaffContracts *teammate_contract;
    Person *teammate;
    Person **squad_2;
    ContractManager *contract_manager_2_2;
    Held6 incident_entry;
    squad_news_pending = 1;
    if (person != 0 && person->player != 0 && person->id < person_count) {
        person_contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)person_contract;
        if (person_contract != 0) {
            club = &clubs[(s32)person_contract->club_index];
            employer_club = club;
            if (club != 0) {
                person_club = (s32)club_of(person);
                person_club_id = *(s32 *)person_club;
                contract_manager_2_2 = contract_manager_2;
                person_club_id_copy = person_club_id;
                club_contract = (StaffContracts *)contract_manager_2_2->find_contract_with_club(person, club);
                if (club_contract != 0) {
                    if (((s8)kind == 0 || (s8)kind == 1) && awol_manager->is_person_awol(person, 0) != 0) {
                        *(s8 *)&kind = 5;
                    }
                    change_result = is_sanction_due(person, day, kind);
                    if (change_result != 0) {
                        squad_2 = club->squad;
                        teammate_slots_left = 50;
                        do {
                            teammate = *squad_2;
                            if (teammate != 0 && teammate != person) {
                                teammate_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(teammate, club);
                                if (teammate_contract != 0 && (s8)(teammate_contract->get_concerns() & 2) != 0 && random_below(person->professionalism) != 0) {
                                    teammate_contract->clear_concern(2);
                                }
                            }
                            squad_2++;
                            teammate_slots_remaining = teammate_slots_left -= 1;
                        } while (teammate_slots_remaining != 0);
                        professionalism_level = person->professionalism;
                        misconduct_kind = kind;
                        if (professionalism_level <= 2 || misconduct_kind != 2) {
                            if (professionalism_level > 4 && misconduct_kind == 1) {
                                goto go_on;
                            }
                            if (professionalism_level <= 2 || misconduct_kind != 3) {
                                if (random_below(professionalism_level) != 0) {
                                    misconduct_kind = kind;
                                } else {
                                    this->post_penalty_news(person, kind, 0, day, 0);
                                    club_contract->add_complaint(512, 0);
                                    player_4 = person->player;
                                    if (player_4 != 0 && player_4->current_reputation > 0x1a5e && player_4->world_reputation > 3750 && player_4->current_ability > 120) {
                                        unhappy_age_years = *(s8 *)&person->age;
                                        if (unhappy_age_years > 19 && unhappy_age_years < 34) {
                                            if (person->ambition > 15 && person->professionalism < 6 && person->loyalty < 6 && person->temperament < 6 && (club_contract->get_concerns() != 0 || club_contract->complaint_flags != 0) && club_contract->mood < -25 && club_contract->wants_to_leave() != 0) {
                                                dispute_roll = random_below(person->loyalty + 2);
                                                if (dispute_roll == 0) {
                                                    dispute_manager->add_dispute(person, club, 4, dispute_roll);
                                                }
                                            }
                                            goto go_on_10;
                                        }
                                    }
                                    if ((s8)(*(s8 *)&club_contract->complaint_flags & 32) != 0 && random_below(person->pressure) == 0 && person->loyalty < 5) {
                                        awol_roll = (Club *)random_below((person->temperament + 5) * person->temperament);
                                        if (awol_roll == 0) {
                                            awol_manager->send_person_awol(person, awol_roll, (s32)awol_roll);
                                        }
                                    }
                                    goto go_on_10;
                                }
                            }
                        }
                        if (misconduct_kind != 1) {
                            if (misconduct_kind == 2) {
                                temperament_2 = person->temperament;
                                field_a_change = 0;
                                changed_attributes = 0;
                                if (temperament_2 < (s8)day + 8) {
                                    field_a_change = 0;
                                    changed_attributes = 0;
                                    if (random_below(temperament_2) == 0) {
                                        changed_attributes = 4;
                                        person->temperament++;
                                        field_a_change = 0;
                                    }
                                }
                                goto go_on_2;
                            }
                            if (misconduct_kind == 3) {
                                player_6 = person->player;
                                changed_attributes = 0;
                                if (player_6 != 0) {
                                    aggression = player_6->aggression;
                                    changed_attributes = 0;
                                    if (aggression > -(s8)day + 14) {
                                        aggression_roll = random_below(aggression);
                                        changed_attributes = 0;
                                        if (aggression_roll > random_below(21)) {
                                            changed_attributes = 8;
                                            person->player->aggression--;
                                        }
                                    }
                                }
                                temperament = person->temperament;
                                field_a_change = 0;
                                if (temperament < (s8)day + 10) {
                                    field_a_change = 0;
                                    if (random_below(temperament) == 0) {
                                        person->temperament++;
                                        changed_attributes = changed_attributes | 4;
                                        field_a_change = 0;
                                    }
                                }
                                goto go_on_2;
                            }
                            field_a_change = 0;
                            changed_attributes = 0;
                            if (misconduct_kind == 4) {
                                determination = person->determination;
                                attribute_ceiling = (s8)day + 14;
                                changed_attributes = 0;
                                if (determination < attribute_ceiling) {
                                    determination_roll = random_below(determination);
                                    changed_attributes = 0;
                                    if (determination_roll < random_below(21)) {
                                        determination_gain_roll = random_below(person->professionalism);
                                        changed_attributes = 0;
                                        if (determination_gain_roll > random_below(10)) {
                                            changed_attributes = 16;
                                            person->determination++;
                                        }
                                    }
                                }
                                player_5 = person->player;
                                if (player_5 != 0 && player_5->work_rate < attribute_ceiling && person->player->work_rate < random_below(21)) {
                                    work_rate_roll = random_below(person->professionalism);
                                    if (work_rate_roll > random_below(10)) {
                                        person->player->work_rate++;
                                        changed_attributes = changed_attributes | 2;
                                    }
                                }
                                if (person->pressure > random_below(30)) {
                                    index_row_offset = person->id * 79;
                                    halving_index_table = person_contract_index;
                                    halved_field_address = index_row_offset + (s32)halving_index_table + 10;
                                    old_field_a = *(u8 *)(index_row_offset + (s32)halving_index_table + 10);
                                    if (old_field_a > 12) {
                                        old_field_a_wide = old_field_a;
                                        *(s8 *)halved_field_address = (s32)((double)old_field_a_wide * 0.5);
                                        field_a_change = 1;
                                        goto go_on_2;
                                    }
                                }
                                field_a_change = 0;
                                if (person->pressure < random_below(10)) {
                                    raising_index_table = person_contract_index;
                                    field_a_change = 0;
                                    if (((PersonContractIndex *)raising_index_table)[person->id].unsettled_level < 30) {
                                        raised_field_address = (s32)&((PersonContractIndex *)raising_index_table)[person->id].unsettled_level;
                                        field_a_change = 2;
                                        *(s8 *)raised_field_address += random_below(10) + 1;
                                    }
                                }
                            }
                            goto go_on_2;
                        }
                        go_on:;
                        professionalism_2 = person->professionalism;
                        changed_attributes = 0;
                        if (professionalism_2 < (s8)day + 8) {
                            changed_attributes = 0;
                            if (random_below(professionalism_2) != 0) {
                                changed_attributes = 1;
                                person->professionalism++;
                            }
                        }
                        player_7 = person->player;
                        field_a_change = 0;
                        if (player_7 != 0) {
                            field_a_change = 0;
                            if (club_contract->mood < -25) {
                                field_a_change = 0;
                                if (player_7->work_rate < 10) {
                                    professionalism = person->professionalism;
                                    field_a_change = 0;
                                    if (professionalism < 10) {
                                        field_a_change = 0;
                                        if (player_7->current_reputation > club->reputation + 250) {
                                            if (random_below(professionalism) == 0) {
                                                field_a_change = 0;
                                                if (changed_attributes == 0) {
                                                    goto go_on_2;
                                                }
                                            }
                                            person->player->work_rate++;
                                            club_contract->mood = 0;
                                            changed_attributes = changed_attributes | 2;
                                            field_a_change = 0;
                                        }
                                    }
                                }
                            }
                        }
                        go_on_2:;
                        this->post_penalty_news(person, kind, 2, day, changed_attributes);
                        if ((s8)field_a_change != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                            assistant_manager = club->assistant_manager;
                            if (assistant_manager != 0) {
                                non_player_3 = assistant_manager->non_player;
                                if (non_player_3 != 0) {
                                    handling_roll = random_below(here::scale_staff_attribute((s32)non_player_3, non_player_3->man_handling));
                                    if (handling_roll > random_below(6) + 5) {
                                        Held9 held9;
                                        person_id = person->id;
                                        *(s32 *)&held9 = club->assistant_manager->id;
                                        *(s32 *)((u8 *)&held9 + 4) = person_id;
                                        *(s8 *)((u8 *)&held9 + 8) = field_a_change;
                                        ((ClubRecords2 *)((u8 *)&held9 + 9))->copy_date(&((T *)&game_date)->add_days_to_date((s16)(random_below(5) + 2)));
                                        this->awards->append_item((u32)&held9, 17);
                                    }
                                }
                            }
                        }
                    } else {
                        patience_chairman = club->chairman;
                        if (patience_chairman != 0) {
                            patience_attributes = patience_chairman->non_player;
                            if (patience_attributes != 0) {
                                board_patience_limit = (u8)((patience_attributes->patience >> 2) + 5);
                            } else {
                                board_patience_limit = 8;
                            }
                        } else {
                            board_patience_limit = 8;
                        }
                        warnings_base = this->field_8;
                        warning_count_address = warnings_base + person_club_id;
                        warning_count = *(s8 *)(warnings_base + person_club_id);
                        if (warning_count < 100) {
                            *(s8 *)warning_count_address = warning_count + 1;
                        }
                        warnings_base_reread = this->field_8;
                        checked_warning_address = warnings_base_reread + person_club_id;
                        if (*(s8 *)(warnings_base_reread + person_club_id) < 0) {
                            *(s8 *)checked_warning_address = 0;
                        }
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && random_below(3) != 0) {
                            warned_manager = club->manager;
                            warned_manager->loyalty -= random_below((s8)day + 1);
                            reloaded_manager = club->manager;
                            if (reloaded_manager->loyalty < 1) {
                                reloaded_manager->loyalty = 1;
                            }
                        }
                        manager_manager_3 = manager_manager;
                        if (manager_manager_3 != 0) {
                            club_number = club->id;
                            board_record_offset = club_number * 73;
                            board_confidence = *(s16 *)(board_record_offset + (s32)manager_manager_3->club_records + 6);
                            if (board_confidence < 0x109a && (current_warnings = *(s8 *)(this->field_8 + person_club_id_copy), current_warnings > (s8)board_patience_limit)) {
                                penalty_chairman = club->chairman;
                                if (penalty_chairman != 0) {
                                    discipline_attributes = penalty_chairman->non_player;
                                    if (discipline_attributes != 0) {
                                        if ((s8)kind == 0 && current_warnings == (s8)board_patience_limit + 1) {
                                            *(s32 *)((u8 *)&sacking_request + 2) = club_number;
                                            *(s8 *)&sacking_request = 1;
                                            *(s8 *)((u8 *)&sacking_request + 1) = 8;
                                            if (&sacking_request != 0) {
                                                pending_sackings = manager_manager_3->pending_sackings;
                                                if (pending_sackings != 0) {
                                                    pending_sackings->append_item((u32)&sacking_request, 6);
                                                    manager_manager_3->club_records[*(s32 *)((u8 *)&sacking_request + 2)].status_flags = manager_manager_3->club_records[*(s32 *)((u8 *)&sacking_request + 2)].status_flags | 2;
                                                }
                                            }
                                            Message o_frame_3c(0x1784, 0);
                                            ((NewsObject *)&o_frame_3c)->set_value(0, 0);
                                            news_manager->send_to_club((char *)&o_frame_3c, club);
                                            return;
                                        }
                                        *(s16 *)(board_record_offset + (s32)manager_manager_3->club_records + 6) += -(discipline_attributes->discipline * 100);
                                    } else {
                                        *(s16 *)(board_record_offset + (s32)manager_manager_3->club_records + 6) -= 500;
                                    }
                                } else {
                                    *(s16 *)(board_record_offset + (s32)manager_manager_3->club_records + 6) -= 500;
                                }
                                confidence_address = (s32)&manager_manager_3->club_records[club->id].confidence_rating;
                                confidence_value = *(s16 *)confidence_address;
                                if (confidence_value < 1) {
                                    clamped_confidence = 1;
                                } else if (confidence_value > 0x2710) {
                                    clamped_confidence = 0x2710;
                                } else {
                                    clamped_confidence = confidence_value;
                                }
                                *(s16 *)confidence_address = clamped_confidence;
                                manager_manager_6 = manager_manager;
                                manager_manager_6->club_records[club->id].medium_term_confidence -= 250;
                                sacking_rating_a_address = (s32)&manager_manager_6->club_records[club->id].medium_term_confidence;
                                sacking_rating_a = *(s16 *)sacking_rating_a_address;
                                if (sacking_rating_a < 1) {
                                    clamped_sacking_rating_a = 1;
                                } else if (sacking_rating_a > 0x2710) {
                                    clamped_sacking_rating_a = 0x2710;
                                } else {
                                    clamped_sacking_rating_a = sacking_rating_a;
                                }
                                *(s16 *)sacking_rating_a_address = clamped_sacking_rating_a;
                                manager_manager_5 = manager_manager;
                                manager_manager_5->club_records[club->id].long_term_confidence -= 250;
                                sacking_rating_c_address = (s32)&manager_manager_5->club_records[club->id].long_term_confidence;
                                sacking_rating_c = *(s16 *)sacking_rating_c_address;
                                if (sacking_rating_c < 1) {
                                    clamped_sacking_rating_c = 1;
                                } else if (sacking_rating_c > 0x2710) {
                                    clamped_sacking_rating_c = 0x2710;
                                } else {
                                    clamped_sacking_rating_c = sacking_rating_c;
                                }
                                *(s16 *)sacking_rating_c_address = clamped_sacking_rating_c;
                                Message message(0x1784, 0);
                                ((NewsObject *)&message)->set_value(0, 0);
                                news_manager->send_to_club((char *)&message, club);
                                return;
                            }
                            if (board_confidence < 0x109a && *(s8 *)(this->field_8 + person_club_id_copy) == (s8)board_patience_limit) {
                                ((ClubBoardStanding *)((s32)manager_manager_3->club_records + board_record_offset))->medium_term_confidence -= 100;
                                limit_rating_a_address = (s32)&manager_manager_3->club_records[club->id].medium_term_confidence;
                                limit_rating_a = *(s16 *)limit_rating_a_address;
                                if (limit_rating_a < 1) {
                                    clamped_limit_rating_a = 1;
                                } else if (limit_rating_a > 0x2710) {
                                    clamped_limit_rating_a = 0x2710;
                                } else {
                                    clamped_limit_rating_a = limit_rating_a;
                                }
                                *(s16 *)limit_rating_a_address = clamped_limit_rating_a;
                                manager_manager_4 = manager_manager;
                                manager_manager_4->club_records[club->id].long_term_confidence -= 100;
                                limit_rating_c_address = (s32)&manager_manager_4->club_records[club->id].long_term_confidence;
                                limit_rating_c = *(s16 *)limit_rating_c_address;
                                if (limit_rating_c < 1) {
                                    clamped_limit_rating_c = 1;
                                } else if (limit_rating_c > 0x2710) {
                                    clamped_limit_rating_c = 0x2710;
                                } else {
                                    clamped_limit_rating_c = limit_rating_c;
                                }
                                *(s16 *)limit_rating_c_address = clamped_limit_rating_c;
                                Message message_2(0x1784, 0);
                                ((NewsObject *)&message_2)->set_value(0, 1);
                                news_manager->send_to_club((char *)&message_2, club);
                                goto go_on_5;
                            }
                        }
                        manager_manager_3->club_records[club->id].medium_term_confidence -= 50;
                        minor_rating_a_address = (s32)&manager_manager_3->club_records[club->id].medium_term_confidence;
                        minor_rating_a = *(s16 *)minor_rating_a_address;
                        if (minor_rating_a < 1) {
                            clamped_minor_rating_a = 1;
                        } else if (minor_rating_a > 0x2710) {
                            clamped_minor_rating_a = 0x2710;
                        } else {
                            clamped_minor_rating_a = minor_rating_a;
                        }
                        *(s16 *)minor_rating_a_address = clamped_minor_rating_a;
                        manager_manager_2 = manager_manager;
                        manager_manager_2->club_records[club->id].long_term_confidence -= 50;
                        minor_rating_c_address = (s32)&manager_manager_2->club_records[club->id].long_term_confidence;
                        minor_rating_c = *(s16 *)minor_rating_c_address;
                        if (minor_rating_c < 1) {
                            clamped_minor_rating_c = 1;
                        } else if (minor_rating_c > 0x2710) {
                            clamped_minor_rating_c = 0x2710;
                        } else {
                            clamped_minor_rating_c = minor_rating_c;
                        }
                        *(s16 *)minor_rating_c_address = clamped_minor_rating_c;
                        go_on_5:;
                        punished_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                        if (punished_contract != 0) {
                            if (punished_contract->complaint_flags == 0) {
                                rated_player = person->player;
                                if (rated_player == 0 || rated_player->current_reputation <= person->club->reputation) {
                                    this->post_penalty_news(person, kind, 0, day, 0);
                                    punished_contract->add_complaint(512, 0);
                                    if (random_below(person->loyalty) == 0) {
                                        big_mood_drop_wide = (s8)day * 0xfff1;
                                        mood_delta_6 = big_mood_drop_wide;
                                        mood_3 = punished_contract->mood;
                                        candidate_mood_4 = mood_3 + (s8)big_mood_drop_wide;
                                        if (candidate_mood_4 > 100) {
                                            punished_contract->mood = 100;
                                            goto go_on_9;
                                        }
                                    } else {
                                        small_mood_drop_wide = (s8)day * 0xfffb;
                                        mood_delta_6 = small_mood_drop_wide;
                                        mood_3 = punished_contract->mood;
                                        candidate_mood_4 = mood_3 + (s8)small_mood_drop_wide;
                                        if (candidate_mood_4 > 100) {
                                            punished_contract->mood = 100;
                                            goto go_on_9;
                                        }
                                    }
                                    if (candidate_mood_4 < -100) {
                                        punished_contract->mood = -100;
                                        goto go_on_9;
                                    }
                                    punished_contract->mood = mood_3 + mood_delta_6;
                                    goto go_on_9;
                                }
                            }
                            mood_delta_4 = day * 236;
                            mood_2 = punished_contract->mood;
                            candidate_mood_3 = mood_2 + mood_delta_4;
                            if (candidate_mood_3 > 100) {
                                punished_contract->mood = 100;
                            } else if (candidate_mood_3 < -100) {
                                punished_contract->mood = -100;
                            } else {
                                punished_contract->mood = mood_2 + mood_delta_4;
                            }
                            if (random_below(person->loyalty) == 0) {
                                punished_contract->add_complaint(512, 0);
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
                                squad_slots_left = 50;
                                do {
                                    squad_mate = *squad;
                                    if (squad_mate != 0) {
                                        mate_player = squad_mate->player;
                                        if (mate_player != 0 && squad_mate != person) {
                                            loyalty = squad_mate->loyalty;
                                            current_reputation = person->player->current_reputation;
                                            if (mate_player->current_reputation + 1250 < current_reputation) {
                                                if (loyalty > 5) {
                                                    loyalty -= 2;
                                                } else {
                                                    loyalty--;
                                                }
                                            }
                                            if (current_reputation > 3250 && current_reputation > employer_club->reputation) {
                                                if (loyalty > 5) {
                                                    loyalty -= 2;
                                                } else if (loyalty != 0) {
                                                    loyalty--;
                                                }
                                            }
                                            if (is_favourite_person_of(person, squad_mate) != 0) {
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
                                            mate_club = employer_club;
                                            mate_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(squad_mate, mate_club);
                                            if (mate_contract != 0) {
                                                mate_contract->add_complaint(1024, 0);
                                            }
                                            if ((s8)squad_news_pending != 0) {
                                                this->post_penalty_news(person, kind, 1, day, 0);
                                                squad_news_pending = 0;
                                            }
                                            if (random_below(squad_mate->professionalism) == 0) {
                                                add_disliked_person(squad_mate, mate_club->manager, 1);
                                            }
                                        }
                                    }
                                    go_on_7:;
                                    squad++;
                                    squad_slots_remaining = squad_slots_left -= 1;
                                } while (squad_slots_remaining != 0);
                                club = employer_club;
                            } else {
                                this->post_penalty_news(person, kind, 0, day, 0);
                                punished_contract->add_complaint(512, 0);
                                if (random_below(person->loyalty) == 0) {
                                    dropped_mood_wide = (s8)day * 0xfff1;
                                    mood_delta = dropped_mood_wide;
                                    mood = punished_contract->mood;
                                    candidate_mood_2 = mood + (s8)dropped_mood_wide;
                                    if (candidate_mood_2 > 100) {
                                        punished_contract->mood = 100;
                                    } else if (candidate_mood_2 < -100) {
                                        punished_contract->mood = -100;
                                    } else {
                                        punished_contract->mood = mood + mood_delta;
                                    }
                                } else {
                                    slight_mood_drop_wide = (s8)day * 0xfffb;
                                    mood_delta = slight_mood_drop_wide;
                                    mood = punished_contract->mood;
                                    candidate_mood = mood + (s8)slight_mood_drop_wide;
                                    if (candidate_mood > 100) {
                                        punished_contract->mood = 100;
                                    } else if (candidate_mood < -100) {
                                        punished_contract->mood = -100;
                                    } else {
                                        punished_contract->mood = mood + mood_delta;
                                    }
                                }
                            }
                            if ((s8)(*(s8 *)&punished_contract->complaint_flags & 32) != 0 && random_below(person->pressure) == 0 && person->loyalty < 10) {
                                awol_manager->send_person_awol(person, 0, 0);
                            }
                            go_on_9:;
                            player = person->player;
                            if (player != 0 && player->current_reputation > 0x1a5e && player->world_reputation > 3250 && player->current_ability > 120) {
                                age_years = *(s8 *)&person->age;
                                if (age_years > 19 && age_years < 34 && person->ambition > 10 && person->professionalism < 10 && person->loyalty < 10 && person->temperament < 10 && (punished_contract->get_concerns() != 0 || punished_contract->complaint_flags != 0) && punished_contract->mood < -25 && punished_contract->wants_to_leave() != 0 && ((s8)kind == 0 || random_below(person->loyalty) == 0)) {
                                    dispute_manager->add_dispute(person, club, 3, 1);
                                }
                            }
                        }
                    }
                    go_on_10:;
                    ((ClubRecords2 *)((u8 *)&incident_entry + 6))->copy_date(&((T *)&game_date)->add_weeks_to_date(day));
                    incident_person_id = person->id;
                    *(s8 *)((u8 *)&incident_entry + 4) = kind;
                    *(s8 *)((u8 *)&incident_entry + 5) = change_result;
                    *(s32 *)&incident_entry = incident_person_id;
                    this->award_entries->append_item((u32)&incident_entry, 14);
                }
            }
        }
    }
}

// fn_005a69b0 plays alone
#include "game.h"
struct T {
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
};
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct Played { u8 head[287]; RowsObject sides[2]; u8 tail[17]; };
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
    Player *player;
    s32 third_case_side;
    s16 current_year;
    s16 third_week_ago_year;
    s32 second_case_side;
    s16 second_week_ago_year;
    s32 first_case_side;
    Player *player_2;
    StaffContracts *contract;
    {
        Played played;
        s32 entry_count = 0;
        {
            List list;
            if (person->club != 0) {
                contract = contract_manager_2->find_contract(person);
                if (contract != 0) {
                    this->award_entries->current_node = this->award_entries->head_node;
                    if (this->award_entries->item_count > 0) {
                        while (1) {
                            s32 item = this->award_entries->next_item();
                            if (item != 0) {
                                if (*(s32 *)item == person->id) {
                                    s32 value_21 = *(s32 *)(item + 10);
                                    current_year = game_year;
                                    Date date = *(Date *)(item + 6);
                                    if (date_later((u32)&date, (u32)&game_date) != 0) {
                                        if (*(s8 *)(item + 5) == 0 || random_below(person->professionalism) == 0) {
                                            result = 0;
                                            return result;
                                        }
                                    }
                                }
                                current_year = game_year;
                                entry_count++;
                                if (entry_count >= this->award_entries->item_count) {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    current_year = game_year;
                    u32 kind_index = kind - 1;
                    switch ((s32)kind_index) {
                    case 0:
                    case 4:
                        if (media_manager->find_person_media_topic(person) == 0) {
                            if (awol_manager->is_person_awol(person, 0) != 0) {
                                return 1;
                            }
                            if (awol_manager->is_person_unfit(person) != 0 && severity <= 3) {
                                result = 1;
                                return result;
                            }
                            if (awol_manager->is_person_disciplined(person) != 0 && (severity == 1 || severity == 2)) {
                                result = 1;
                                return result;
                            }
                            player_2 = person->player;
                            if (player_2 != 0 && contract->mood < -25 && player_2->work_rate < 10 && person->professionalism < 10 && player_2->current_reputation > person->club->reputation + 250) {
                                result = 1;
                                return result;
                            }
                            s16 today_year = game_year;
                            s16 week_ago_year = (&((T *)&game_date)->subtract_weeks_from_date(8))->year;
                            ;
                            fixture_manager->collect_club_fixtures(((T *)&game_date)->subtract_weeks_from_date(8).day, week_ago_year, game_date.day, today_year, person->club->id, (LinkedList *)&list, -1, -1, -1);
                            if (*(s16 *)&list != 0) {
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                                s32 recent_fixture = (s32)((LinkedList *)&list)->previous_item();
                                if (recent_fixture != 0) {
                                    do {
                                        if (((MatchFixture *)recent_fixture)->home_goals > -1) {
                                            memcpy(frame.values, (s32 *)recent_fixture, 79);
                                            match_stats->read_match_stats_record((Club *)frame.values[2], (MatchReportSheet *)&played);
                                            s32 first_case_club_id = person->club->id;
                                            if (*(s32 *)&played == first_case_club_id) {
                                                first_case_side = (u32)&played.sides[0];
                                            } else if (*(s32 *)((u8 *)&played + 4) == first_case_club_id) {
                                                first_case_side = (u32)&played.sides[1];
                                            } else {
                                                result = 0;
                                                return result;
                                            }
                                            s32 person_id_2 = person->id;
                                            s32 count_3 = 0;
                                            s32 first_case_player_cursor = first_case_side + 159;
                                            while (count_3 < 20) {
                                                if (*(s32 *)(first_case_player_cursor - 46) == person_id_2) {
                                                    s8 value_14 = *(s8 *)(first_case_player_cursor - 2);
                                                    s8 first_case_primary_code = *(s8 *)first_case_player_cursor;
                                                    if (value_14 == 1) {
                                                        if (first_case_primary_code == 1 || first_case_primary_code == 2 || first_case_primary_code == 4 || first_case_primary_code == 5 || first_case_primary_code == 6 || first_case_primary_code == 8) {
                                                            if (severity == 1) {
                                                                result = 1;
                                                                return result;
                                                            }
                                                        }
                                                    } else if (first_case_primary_code != 11 && first_case_primary_code != 12) {
                                                        s8 first_case_secondary_code = *(s8 *)(first_case_player_cursor + 1);
                                                        if (first_case_secondary_code == 11 || first_case_secondary_code == 12) {
                                                            result = 1;
                                                            return result;
                                                        }
                                                        if (value_14 == 2) {
                                                            if (severity <= value_14) {
                                                                result = 1;
                                                                return result;
                                                            }
                                                        } else if (*(s8 *)(first_case_player_cursor - 1) == 1 && (u8)value_14 < 2 && severity <= 3) {
                                                            result = 1;
                                                            return result;
                                                        }
                                                    } else {
                                                        result = 1;
                                                        return result;
                                                    }
                                                }
                                                count_3++;
                                                first_case_player_cursor += 73;
                                            }
                                            break;
                                        }
                                        recent_fixture = (s32)((LinkedList *)&list)->previous_item();
                                    } while (recent_fixture != 0);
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
                        second_week_ago_year = (&((T *)&game_date)->subtract_weeks_from_date(8))->year;
                        ;
                        fixture_manager->collect_club_fixtures(((T *)&game_date)->subtract_weeks_from_date(8).day, second_week_ago_year, game_date.day, current_year, person->club->id, (LinkedList *)&list, -1, -1, -1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                            s32 result_3 = (s32)((LinkedList *)&list)->previous_item();
                            if (result_3 != 0) {
                                do {
                                    if (((MatchFixture *)result_3)->home_goals > -1) {
                                        memcpy(frame.values, (s32 *)result_3, 79);
                                        match_stats->read_match_stats_record((Club *)frame.values[2], (MatchReportSheet *)&played);
                                        s32 second_case_club_id = person->club->id;
                                        if (*(s32 *)&played == second_case_club_id) {
                                            second_case_side = (u32)&played.sides[0];
                                        } else if (*(s32 *)((u8 *)&played + 4) == second_case_club_id) {
                                            second_case_side = (u32)&played.sides[1];
                                        } else {
                                            result = 0;
                                            return result;
                                        }
                                        s32 person_id = person->id;
                                        s32 count_2 = 0;
                                        s32 second_case_player_cursor = second_case_side + 159;
                                        while (count_2 < 20) {
                                            if (*(s32 *)(second_case_player_cursor - 46) == person_id) {
                                                s8 second_case_primary_code = *(s8 *)second_case_player_cursor;
                                                if (second_case_primary_code != 11 && second_case_primary_code != 12) {
                                                    s8 second_case_secondary_code = *(s8 *)(second_case_player_cursor + 1);
                                                    if (second_case_secondary_code == 11 || second_case_secondary_code == 12) {
                                                        result = 1;
                                                        return result;
                                                    }
                                                    u8 value_8 = *(u8 *)(second_case_player_cursor - 2);
                                                    if (value_8 == 2) {
                                                        if (severity == 1) {
                                                            result = 1;
                                                            return result;
                                                        }
                                                    } else if (*(s8 *)(second_case_player_cursor - 1) == 1 && value_8 < 2 && severity <= 2) {
                                                        result = 1;
                                                        return result;
                                                    }
                                                } else {
                                                    result = 1;
                                                    return result;
                                                }
                                            }
                                            count_2++;
                                            second_case_player_cursor += 73;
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
                        third_week_ago_year = (&((T *)&game_date)->subtract_weeks_from_date(8))->year;
                        ;
                        fixture_manager->collect_club_fixtures(((T *)&game_date)->subtract_weeks_from_date(8).day, third_week_ago_year, game_date.day, current_year, person->club->id, (LinkedList *)&list, -1, -1, -1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                            s32 third_case_fixture = (s32)((LinkedList *)&list)->previous_item();
                            if (third_case_fixture != 0) {
                                do {
                                    if (((MatchFixture *)third_case_fixture)->home_goals > -1) {
                                        memcpy(frame.values, (s32 *)third_case_fixture, 79);
                                        match_stats->read_match_stats_record((Club *)frame.values[2], (MatchReportSheet *)&played);
                                        s32 third_case_club_id = person->club->id;
                                        if (*(s32 *)&played == third_case_club_id) {
                                            third_case_side = (u32)&played.sides[0];
                                        } else if (*(s32 *)((u8 *)&played + 4) == third_case_club_id) {
                                            third_case_side = (u32)&played.sides[1];
                                        } else {
                                            result = 0;
                                            return result;
                                        }
                                        s32 person_id_3 = person->id;
                                        s32 count = 0;
                                        s32 third_case_player_cursor = third_case_side + 159;
                                        while (count < 20) {
                                            if (*(s32 *)(third_case_player_cursor - 46) == person_id_3) {
                                                s8 third_case_primary_code = *(s8 *)third_case_player_cursor;
                                                if (third_case_primary_code != 11 && third_case_primary_code != 12) {
                                                    s8 third_case_secondary_code = *(s8 *)(third_case_player_cursor + 1);
                                                    if (third_case_secondary_code == 11 || third_case_secondary_code == 12) {
                                                        result = 1;
                                                        return result;
                                                    }
                                                } else {
                                                    result = 1;
                                                    return result;
                                                }
                                            }
                                            count++;
                                            third_case_player_cursor += 73;
                                        }
                                        result = 0;
                                        return result;
                                    }
                                    third_case_fixture = (s32)((LinkedList *)&list)->previous_item();
                                } while (third_case_fixture != 0);
                            }
                        }
                        result = 0;
                        return result;
                    case 3:
                        player = person->player;
                        if (player != 0) {
                            s32 player_season_record = player->id * 39 + player_stats->season_records;
                            if (player_season_record != 0) {
                                u8 player_season_code = ((Bits0_4 *)(player_season_record + 38))->field;
                                if (player_season_code == 0) {
                                    result = 0;
                                    return result;
                                }
                                if (player_season_code < 4) {
                                    result = 1;
                                    return result;
                                }
                                if (player_season_code == 4 && severity <= 2) {
                                    result = 1;
                                    return result;
                                }
                                if (player_season_code == 5 && severity <= 1) {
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
