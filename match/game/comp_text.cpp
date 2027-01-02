// comp_text.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004ae300 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" void delete_object(s32);  // fn_00944c94
static __forceinline void make__76__0(u32);
struct New0 { u8 body[0x76]; New0() { make__76__0((u32)this); } };
struct T {
    s32 find_club_record(s32);  // fn_004a4850
    u32 get_club_status_values(s32, s32, s32, s32);  // fn_004ae300
    void init_default_date_2();  // fn_0054a110
    void do_nothing();  // fn_005a53c0
};
struct V80_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual s32 call(s32); };
struct V84_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual s32 call(s32); };

static __forceinline void make__76__0(u32 v7)
{
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v11 = v7 + 25;
    ((T *)(v11 + 4))->init_default_date_2();
    ((T *)(v11 + 12))->init_default_date_2();
    v10 = v7 + 45;
    ((T *)(v10 + 4))->init_default_date_2();
    ((T *)(v10 + 12))->init_default_date_2();
    v9 = v7 + 65;
    ((T *)(v9 + 4))->init_default_date_2();
    ((T *)(v9 + 12))->init_default_date_2();
    v8 = v7 + 85;
    ((T *)(v8 + 4))->init_default_date_2();
    ((T *)(v8 + 12))->init_default_date_2();
}

u32 T::get_club_status_values(s32 club, s32 out_first, s32 out_second, s32 out_third)
{
    CompStats *self = (CompStats *)((s32)this);
    u8 frame[4];
    s32 result;
    s32 stage;
    s8 stage_index = *(s8 *)((s32)self->comp + 48);
    s8 main_stage_index = -1;
    if (stage_index >= -1) {
        do {
            if (stage_index == main_stage_index) {
                stage = (s32)self->comp;
            } else {
                stage = *(s32 *)((s32)self->comp->child_stages + stage_index * 4);
            }
            if (((V80_0 *)stage)->call(club) != 0) {
                s32 new_record = (u32)new New0;
                *(s32 *)((s32)self + 1382) = new_record;
                if (((V84_1 *)stage)->call(club) != 0) {
                    *(s8 *)out_first = *(s8 *)((s32)self->temporary_club_record + 116);
                    *(s8 *)out_second = *(s8 *)((s32)self->temporary_club_record + 115);
                    *(s8 *)out_third = *(s8 *)((s32)self->temporary_club_record + 117);
                    s32 filled_record = (s32)self->temporary_club_record;
                    if (filled_record != 0) {
                        ((T *)(filled_record + 25))->do_nothing();
                        delete_object(filled_record);
                    }
                    *(s32 *)((s32)self + 1382) = 0;
                    result = 1;
                    return result;
                }
                s32 unused_record = (s32)self->temporary_club_record;
                if (unused_record != 0) {
                    ((T *)(unused_record + 25))->do_nothing();
                    delete_object(unused_record);
                }
                *(s32 *)((s32)self + 1382) = 0;
                break;
            }
            stage_index--;
            main_stage_index = -1;
        } while (stage_index >= -1);
    }
    s32 club_record = ((T *)(s32)self)->find_club_record(club);
    if (club_record != 0) {
        *(s8 *)out_first = *(s8 *)(club_record + 116);
        *(s8 *)out_second = *(s8 *)(club_record + 115);
        *(s8 *)out_third = *(s8 *)(club_record + 117);
    }
    result = 0;
    return result;
}

// fn_004ae4f0 exact
s16 get_position_group_mask(Player *player, u32 value, u32 value_2, u32 value_3)
{
    s8 central;
    s8 midfielder;
    if (player->goalkeeper == 20) {
        return 1;
    }
    if (player->sweeper == 20 || player->defender == 20 || player->wing_back == 20) {
        midfielder = player->midfielder;
        if (midfielder != 20 && player->defensive_midfielder != 20 && player->attacking_midfielder != 20 || (double)player->defender * 1.5 > (double)(player->attacking_midfielder + player->defensive_midfielder + midfielder)) {
            return 4;
        }
    }
    if (player->midfielder == 20 || player->defensive_midfielder == 20 || player->attacking_midfielder == 20) {
        if (!(player->attacker >= 20 && (central = player->central) >= player->left_side && central >= player->right_side)) {
            return 16;
        }
    }
    return 64;
}

// fn_004ae590 exact
CompText *CompText::init_text_from_string(char *arg)
{
    u32 *self = (u32 *)this;
    *self = 0;
    self[1] = 0;
    if (arg != 0) {
        ((CompText *)self)->set_text(arg);
    }
    return (CompText *)self;
}

// fn_004ae5c0 exact
CompText *CompText::copy_comp_text(u32 input)
{
    u32 *self = (u32 *)this;
    u32 *node;
    *self = 0;
    self[1] = 0;
    if (input == 0) {
        return (CompText *)self;
    }
    LinkedList *object = (LinkedList *)*(u32 *)input;
    if (object != 0) {
        ((CompText *)self)->set_text((char *)object);
    }
    object = (LinkedList *)*(u32 *)(input + 4);
    if (object == 0) {
        return (CompText *)self;
    }
    node = (u32 *)object->head_node;
    object->current_node = (ListNode *)node;
    object = (LinkedList *)*(u32 *)(input + 4);
    node = (u32 *)object->next_item();
    while (node != 0) {
        u32 b = node[51];
        u32 a = node[50];
        ((CompText *)self)->add_replacement((char *)node, a, b);
        object = (LinkedList *)*(u32 *)(input + 4);
        node = (u32 *)object->next_item();
    }
    return (CompText *)self;
}

// fn_004ae630 exact
void CompText::destroy_comp_text()
{
    u32 *self = (u32 *)this;
    CompScreens *pointer = (CompScreens *)*self;
    if (pointer != 0) {
        delete_object((s32)pointer);
    }
    pointer = (CompScreens *)self[1];
    if (pointer != 0) {
        pointer->delete_all_items();
        delete_object((s32)pointer);
    }
}

// fn_004ae660 exact
s32 CompText::set_text(char *drive)
{
    CompText *self = this;
    char *object;
    char *text;
    if (drive == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_text_source, drive, drive, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 139);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    text = self->text;
    if (text != 0) {
        delete_object((s32)text);
    }
    object = allocate_object(strlen(drive) + 1);
    self->text = object;
    if (object == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(comp_text_source, object, object, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 151);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    strcpy(object, drive);
    return 1;
}

// fn_004ae770 exact
u32 CompText::append_text(char *drive)
{
    CompText *self = this;
    char *old_text;
    char *joined;
    if (drive == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_text_source, drive, drive, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 177);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    old_text = self->text;
    if (old_text != 0) {
        joined = allocate_object(strlen(old_text) + strlen(drive) + 1);
        self->text = joined;
        if (joined == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_text_source, joined, joined, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 192);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        print_to_text(joined, string_join_format, old_text, drive);
        delete_object((s32)old_text);
        return 1;
    }
    return self->set_text(drive);
}

// fn_004ae8a0 plays
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

char *CompText::add_replacement(char *text, s32 kind, s32 id)
{
    char frame__0[208];
    s32 *item;
    s32 result;
    LinkedList *linked_list;
    if (text == 0) {
        REPORT_ERROR(comp_text_source, 227);
        result = 0;
        return (char *)result;
    }
    if (strlen(text) + 1 > 200) {
        REPORT_ERROR(comp_text_source, 235);
        result = 0;
        return (char *)result;
    }
    if (this->replacements == 0) {
        linked_list = (LinkedList *)new ListObject();
        this->replacements = linked_list;
        if (linked_list == 0) {
            REPORT_ERROR(comp_text_source, 247);
            result = 0;
            return (char *)result;
        }
    }
    this->replacements->current_node = this->replacements->head_node;
    item = (s32 *)this->replacements->next_item();
    if (item != 0) {
        do {
            if (strcmp((char *)item, text) == 0) {
                if (item[50] == kind && item[51] == id) {
                    result = 1;
                    return (char *)result;
                }
                result = 0;
                return (char *)result;
            }
            item = (s32 *)this->replacements->next_item();
        } while (item != 0);
    }
    strcpy((char *)&frame__0, text);
    *(s32 *)((u8 *)&frame__0 + 204) = id;
    *(s32 *)((u8 *)&frame__0 + 200) = kind;
    this->replacements->append_item((u32)&frame__0, 208);
    ;
    result = 1;
    return (char *)result;
    return (char *)result;
}

// fn_004aeaf0 plays
struct T {
    s32 draw_wrapped_text(s16, s32, s32, s32, s16, s16, s16, u8);  // fn_004aeaf0
};
#pragma pack(1)
namespace here {
    s32 get_text_width(s32, s32);  // fn_005e5ad0
    s32 find_substring(s32, s32) throw();  // fn_00945a60
    s32 find_character_in_text(s32, s32) throw();  // fn_00946540
}

s32 T::draw_wrapped_text(s16 list, s32 left, s32 right, s32 row, s16 font, s16 colour, s16 flags, u8 max_lines)
{
    struct Frame {
        u8 unused[1044];
        char character_text[8];
        char carry_text[500];
        u8 unused_2[24];
        s8 prefix_buffer;
        char prefix_after_first[503];
        u8 unused_3[48];
        s32 line_lefts[50];
        u8 unused_4[4];
        s32 line_rights[50];
        u8 unused_5[4];
    } frame;
    s32 *self = (s32 *)this;
    s32 line_count;
    s32 build_line;
    s32 *highlight;
    s32 end_line;
    s32 highlight_right;
    s32 middle_line;
    s32 start_line;
    s32 highlight_left;
    s32 match_end;
    s32 line_start_offset;
    s32 line_length;
    s32 match_start;
    char *found_text;
    s32 search_offset;
    s32 draw_line_2;
    s32 line_width;
    s32 layout_pass;
    s32 line_break_pending;
    char *break_text;
    s32 wrap_index;
    s32 at_line_end;
    s32 seeking_break;
    s8 character;
    s32 read_index;
    s32 length;
    s32 scan_index;
    length = strlen((char *)*self);
    line_break_pending = 0;
    if (*self == 0) {
        return 0;
    }
    layout_pass = 1;
    while (1) {
        line_count = 0;
        if (here::get_text_width(font, *self) <= right - left + 1 && here::find_character_in_text(*self, 10) == 0) {
            break;
        }
        build_line = 0;
        scan_index = strlen((char *)*self) - 1;
        while (1) {
            if (scan_index >= 0) {
                if (*(s8 *)(*self + scan_index) == 63) {
                    while (1) {
                        if (scan_index > 0 && *(s8 *)(*self + scan_index - 1) == 32) {
                            *(s8 *)(*self + scan_index - 1) = 124;
                            scan_index--;
                        } else {
                            break;
                        }
                    }
                }
                scan_index--;
            } else {
                break;
            }
        }
        text_lines[0] = 0;
        read_index = 0;
        while (1) {
            if (read_index < length) {
                character = *(s8 *)(*self + read_index);
                read_index++;
                if (character == 10) {
                    print_to_text(frame.character_text, character_format, 32);
                    line_break_pending = 1;
                    frame.carry_text[0] = 0;
                } else if (character == 35 && read_index < length - 4 && *(s8 *)(*self + read_index + 4) == 35) {
                    print_to_text(frame.character_text, wrapped_text_text_1, character, *(s8 *)(*self + read_index), *(s8 *)(*self + read_index + 1), *(s8 *)(*self + read_index + 2), *(s8 *)(*self + read_index + 3), *(s8 *)(*self + read_index + 4));
                    read_index += 5;
                } else {
                    print_to_text(frame.character_text, character_format, character);
                }
                strcat((char *)((u32)text_lines + build_line * 501), frame.character_text);
                if (here::get_text_width(font, (u32)text_lines + build_line * 501) > right - left + 1) {
                    seeking_break = 1;
                    at_line_end = 1;
                    wrap_index = strlen((char *)((u32)text_lines + build_line * 501)) - 1;
                    while (1) {
                        if (wrap_index > 0 && seeking_break != 0) {
                            if (*(s8 *)((u32)text_lines + (build_line * 501 + wrap_index)) == 35 && wrap_index > 5 && *(s8 *)((u32)text_lines_five_characters_back + (build_line * 501 + wrap_index)) == 35) {
                                if (at_line_end != 0) {
                                    wrap_index -= 5;
                                } else {
                                    wrap_index++;
                                }
                                strcpy(frame.carry_text, (char *)((u32)text_lines + (build_line * 501 + wrap_index)));
                                *(s8 *)((u32)text_lines + (build_line * 501 + wrap_index)) = 0;
                                seeking_break = 0;
                            } else if (*(s8 *)((u32)text_lines + (build_line * 501 + wrap_index)) == 32) {
                                break_text = (char *)((u32)text_lines_one_character_ahead + (build_line * 501 + wrap_index));
                                strcpy(frame.carry_text, break_text);
                                *break_text = 0;
                                seeking_break = 0;
                            }
                            at_line_end = 0;
                            wrap_index--;
                        } else {
                            break;
                        }
                    }
                    line_break_pending = 1;
                }
                if ((s8)line_break_pending != 0) {
                    build_line++;
                    strcpy((char *)((u32)text_lines + build_line * 501), frame.carry_text);
                    line_break_pending = 0;
                    frame.carry_text[0] = 0;
                }
            } else {
                break;
            }
        }
        line_count = build_line + (strlen((char *)((u32)text_lines + build_line * 501)) > 0);
        if (max_lines > 0 && line_count > max_lines && (s8)layout_pass == 1) {
            right -= 22;
            layout_pass = 2;
        } else {
            goto go_on;
        }
    }
    if (strlen((char *)*self) != 0) {
        strcpy(text_lines, (char *)*self);
        line_count = 1;
    }
go_on:;
    if (line_count == 0) {
        return 1;
    }
    draw_line_2 = 0;
    while (1) {
        if (draw_line_2 < line_count) {
            if ((s8)(flags & 1) != 0) {
                line_width = here::get_text_width(font, (u32)text_lines + draw_line_2 * 501);
                frame.line_lefts[draw_line_2] = left + (right - left - line_width + 1) / 2;
                frame.line_rights[draw_line_2] = frame.line_lefts[draw_line_2] + line_width - 1;
            } else {
                frame.line_lefts[draw_line_2] = left;
                frame.line_rights[draw_line_2] = right;
            }
            if (draw_line_2 == 0 || (s8)(flags & 2) == 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(1, frame.line_lefts[draw_line_2], 0, frame.line_rights[draw_line_2], 0, 0, *(s32 *)row + draw_line_2, 1, 0, 0, 1, font, colour, (char *)((u32)text_lines + draw_line_2 * 501), 0, 0, 0, list);
            }
            draw_line_2++;
        } else {
            break;
        }
    }
    if (self[1] != 0) {
        ((LinkedList *)self[1])->current_node = ((LinkedList *)self[1])->head_node;
        while (1) {
            highlight = (s32 *)((LinkedList *)self[1])->next_item();
            if (highlight != 0) {
                search_offset = 0;
                while (search_offset + strlen((char *)highlight) - 1 <= strlen((char *)*self)) {
                    found_text = (char *)here::find_substring(*self + search_offset, (s32)highlight);
                    if (found_text == 0) {
                        break;
                    }
                    match_start = (s32)found_text - *self;
                    match_end = match_start + strlen((char *)highlight) - 1;
                    search_offset = match_start + 1;
                    start_line = -1;
                    end_line = 0;
                    line_start_offset = 0;
                    while (end_line < line_count) {
                        line_length = strlen((char *)((u32)text_lines + end_line * 501));
                        if (match_start >= line_start_offset && match_start < line_start_offset + line_length && start_line == -1) {
                            match_start -= line_start_offset;
                            start_line = end_line;
                        }
                        if (match_end >= line_start_offset && match_end < line_start_offset + line_length && -1 == -1) {
                            match_end -= line_start_offset;
                            break;
                        }
                        line_start_offset += line_length;
                        end_line++;
                    }
                    if (end_line >= line_count) {
                        end_line = -1;
                    }
                    if (start_line == -1) {
                        REPORT_ERROR(comp_text_source, 569);
                        break;
                    }
                    strcpy((char *)&frame.prefix_buffer, (char *)((u32)text_lines + start_line * 501));
                    *(s8 *)((u32)&frame.prefix_buffer + match_start) = 0;
                    highlight_left = frame.line_lefts[start_line] + here::get_text_width(font, (u32)&frame.prefix_buffer);
                    if (end_line == -1) {
                        REPORT_ERROR(comp_text_source, 582);
                        break;
                    }
                    strcpy((char *)&frame.prefix_buffer, (char *)((u32)text_lines + end_line * 501));
                    *(s8 *)((u32)frame.prefix_after_first + match_end) = 0;
                    highlight_right = frame.line_lefts[end_line] + here::get_text_width(font, (u32)&frame.prefix_buffer);
                    if (start_line == end_line) {
                        if (start_line == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, highlight_left, 0, highlight_right, 0, 0, *(s32 *)row + start_line, 1, 0, 0, 1, font, 0, 0, 0, highlight[50], highlight[51], list);
                        }
                    } else {
                        if (start_line == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, highlight_left, 0, frame.line_rights[start_line], 0, 0, *(s32 *)row + start_line, 1, 0, 0, 1, font, 0, 0, 0, highlight[50], highlight[51], list);
                        }
                        middle_line = start_line + 1;
                        while (1) {
                            if (middle_line <= end_line - 1) {
                                if (middle_line == 0 || (s8)(flags & 2) == 0) {
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, frame.line_lefts[middle_line], 0, frame.line_rights[middle_line], 0, 0, *(s32 *)row + middle_line, 1, 0, 0, 1, font, 0, 0, 0, highlight[50], highlight[51], list);
                                }
                                middle_line++;
                            } else {
                                break;
                            }
                        }
                        if (end_line == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, frame.line_lefts[end_line], 0, highlight_right, 0, 0, *(s32 *)row + end_line, 1, 0, 0, 1, font, 0, 0, 0, highlight[50], highlight[51], list);
                        }
                    }
                }
            } else {
                break;
            }
        }
    }
    if ((s8)(flags & 2) == 0) {
        *(s32 *)row = *(s32 *)row + line_count - 1;
    } else {
        if (line_count >= 1) {
            line_count = 1;
        }
        *(s32 *)row = *(s32 *)row + line_count - 1;
    }
    return 1;
}
