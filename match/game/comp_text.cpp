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
    s8 value = -1;
    if (stage_index >= -1) {
        do {
            if (stage_index == value) {
                stage = (s32)self->comp;
            } else {
                stage = *(s32 *)((s32)((League *)(*(s32 *)((s32)self + 1282)))->child_stages + stage_index * 4);
            }
            if (((V80_0 *)stage)->call(club) != 0) {
                s32 value_2 = (u32)new New0;
                *(s32 *)((s32)self + 1382) = value_2;
                if (((V84_1 *)stage)->call(club) != 0) {
                    *(s8 *)out_first = *(s8 *)((s32)self->field_566 + 116);
                    *(s8 *)out_second = *(s8 *)((s32)self->field_566 + 115);
                    *(s8 *)out_third = *(s8 *)((s32)self->field_566 + 117);
                    s32 value_3 = (s32)self->field_566;
                    if (value_3 != 0) {
                        ((T *)(value_3 + 25))->do_nothing();
                        delete_object(value_3);
                    }
                    *(s32 *)((s32)self + 1382) = 0;
                    result = 1;
                    return result;
                }
                s32 value_4 = (s32)self->field_566;
                if (value_4 != 0) {
                    ((T *)(value_4 + 25))->do_nothing();
                    delete_object(value_4);
                }
                *(s32 *)((s32)self + 1382) = 0;
                break;
            }
            stage_index--;
            value = -1;
        } while (stage_index >= -1);
    }
    s32 record = ((T *)(s32)self)->find_club_record(club);
    if (record != 0) {
        *(s8 *)out_first = *(s8 *)(record + 116);
        *(s8 *)out_second = *(s8 *)(record + 115);
        *(s8 *)out_third = *(s8 *)(record + 117);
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
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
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
        linked_list = (LinkedList *)new fn_0068d020();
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
    s32 fn_005e5ad0(s32, s32);
    s32 fn_00945a60(s32, s32) throw();
    s32 fn_00946540(s32, s32) throw();
}

s32 T::draw_wrapped_text(s16 list, s32 left, s32 right, s32 row, s16 font, s16 colour, s16 flags, u8 max_lines)
{
    struct Frame {
        u8 unused[1044];
        char out[8];
        char text[500];
        u8 unused_2[24];
        s8 value;
        char text_2[503];
        u8 unused_3[48];
        s32 values[50];
        u8 unused_4[4];
        s32 values_2[50];
        u8 unused_5[4];
    } frame;
    s32 *self = (s32 *)this;
    s32 line_count;
    s32 build_line;
    s32 *item;
    s32 count;
    s32 bottom;
    s32 count_2;
    s32 line_index;
    s32 top;
    s32 value_3;
    s32 char_offset;
    s32 line_length;
    s32 value_6;
    char *found_text;
    s32 search_offset;
    s32 line;
    s32 line_width;
    s32 value_9;
    s32 value_10;
    char *line_text;
    s32 count_3;
    s32 value_11;
    s32 value_12;
    s8 arguments;
    s32 index;
    s32 length;
    s32 count_4;
    length = strlen((char *)*self);
    value_10 = 0;
    if (*self == 0) {
        return 0;
    }
    value_9 = 1;
    while (1) {
        line_count = 0;
        if (here::fn_005e5ad0(font, *self) <= right - left + 1 && here::fn_00946540(*self, 10) == 0) {
            break;
        }
        build_line = 0;
        count_4 = strlen((char *)*self) - 1;
        while (1) {
            if (count_4 >= 0) {
                if (*(s8 *)(*self + count_4) == 63) {
                    while (1) {
                        if (count_4 > 0 && *(s8 *)(*self + count_4 - 1) == 32) {
                            *(s8 *)(*self + count_4 - 1) = 124;
                            count_4--;
                        } else {
                            break;
                        }
                    }
                }
                count_4--;
            } else {
                break;
            }
        }
        text_lines[0] = 0;
        index = 0;
        while (1) {
            if (index < length) {
                arguments = *(s8 *)(*self + index);
                index++;
                if (arguments == 10) {
                    print_to_text(frame.out, character_format, 32);
                    value_10 = 1;
                    frame.text[0] = 0;
                } else if (arguments == 35 && index < length - 4 && *(s8 *)(*self + index + 4) == 35) {
                    print_to_text(frame.out, wrapped_text_text_1, arguments, *(s8 *)(*self + index), *(s8 *)(*self + index + 1), *(s8 *)(*self + index + 2), *(s8 *)(*self + index + 3), *(s8 *)(*self + index + 4));
                    index += 5;
                } else {
                    print_to_text(frame.out, character_format, arguments);
                }
                strcat((char *)((u32)text_lines + build_line * 501), frame.out);
                if (here::fn_005e5ad0(font, (u32)text_lines + build_line * 501) > right - left + 1) {
                    value_12 = 1;
                    value_11 = 1;
                    count_3 = strlen((char *)((u32)text_lines + build_line * 501)) - 1;
                    while (1) {
                        if (count_3 > 0 && value_12 != 0) {
                            if (*(s8 *)((u32)text_lines + (build_line * 501 + count_3)) == 35 && count_3 > 5 && *(s8 *)((u32)g_00adae17 + (build_line * 501 + count_3)) == 35) {
                                if (value_11 != 0) {
                                    count_3 -= 5;
                                } else {
                                    count_3++;
                                }
                                strcpy(frame.text, (char *)((u32)text_lines + (build_line * 501 + count_3)));
                                *(s8 *)((u32)text_lines + (build_line * 501 + count_3)) = 0;
                                value_12 = 0;
                            } else if (*(s8 *)((u32)text_lines + (build_line * 501 + count_3)) == 32) {
                                line_text = (char *)((u32)g_00adae1d + (build_line * 501 + count_3));
                                strcpy(frame.text, line_text);
                                *line_text = 0;
                                value_12 = 0;
                            }
                            value_11 = 0;
                            count_3--;
                        } else {
                            break;
                        }
                    }
                    value_10 = 1;
                }
                if ((s8)value_10 != 0) {
                    build_line++;
                    strcpy((char *)((u32)text_lines + build_line * 501), frame.text);
                    value_10 = 0;
                    frame.text[0] = 0;
                }
            } else {
                break;
            }
        }
        line_count = build_line + (strlen((char *)((u32)text_lines + build_line * 501)) > 0);
        if (max_lines > 0 && line_count > max_lines && (s8)value_9 == 1) {
            right -= 22;
            value_9 = 2;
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
    line = 0;
    while (1) {
        if (line < line_count) {
            if ((s8)(flags & 1) != 0) {
                line_width = here::fn_005e5ad0(font, (u32)text_lines + line * 501);
                frame.values[line] = left + (right - left - line_width + 1) / 2;
                frame.values_2[line] = frame.values[line] + line_width - 1;
            } else {
                frame.values[line] = left;
                frame.values_2[line] = right;
            }
            if (line == 0 || (s8)(flags & 2) == 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(1, frame.values[line], 0, frame.values_2[line], 0, 0, *(s32 *)row + line, 1, 0, 0, 1, font, colour, (char *)((u32)text_lines + line * 501), 0, 0, 0, list);
            }
            line++;
        } else {
            break;
        }
    }
    if (self[1] != 0) {
        ((LinkedList *)self[1])->current_node = ((LinkedList *)self[1])->head_node;
        while (1) {
            item = (s32 *)((LinkedList *)self[1])->next_item();
            if (item != 0) {
                search_offset = 0;
                while (search_offset + strlen((char *)item) - 1 <= strlen((char *)*self)) {
                    found_text = (char *)here::fn_00945a60(*self + search_offset, (s32)item);
                    if (found_text == 0) {
                        break;
                    }
                    value_6 = (s32)found_text - *self;
                    value_3 = value_6 + strlen((char *)item) - 1;
                    search_offset = value_6 + 1;
                    line_index = -1;
                    count = 0;
                    char_offset = 0;
                    while (count < line_count) {
                        line_length = strlen((char *)((u32)text_lines + count * 501));
                        if (value_6 >= char_offset && value_6 < char_offset + line_length && line_index == -1) {
                            value_6 -= char_offset;
                            line_index = count;
                        }
                        if (value_3 >= char_offset && value_3 < char_offset + line_length && -1 == -1) {
                            value_3 -= char_offset;
                            break;
                        }
                        char_offset += line_length;
                        count++;
                    }
                    if (count >= line_count) {
                        count = -1;
                    }
                    if (line_index == -1) {
                        REPORT_ERROR(comp_text_source, 569);
                        break;
                    }
                    strcpy((char *)&frame.value, (char *)((u32)text_lines + line_index * 501));
                    *(s8 *)((u32)&frame.value + value_6) = 0;
                    top = frame.values[line_index] + here::fn_005e5ad0(font, (u32)&frame.value);
                    if (count == -1) {
                        REPORT_ERROR(comp_text_source, 582);
                        break;
                    }
                    strcpy((char *)&frame.value, (char *)((u32)text_lines + count * 501));
                    *(s8 *)((u32)frame.text_2 + value_3) = 0;
                    bottom = frame.values[count] + here::fn_005e5ad0(font, (u32)&frame.value);
                    if (line_index == count) {
                        if (line_index == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, top, 0, bottom, 0, 0, *(s32 *)row + line_index, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
                        }
                    } else {
                        if (line_index == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, top, 0, frame.values_2[line_index], 0, 0, *(s32 *)row + line_index, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
                        }
                        count_2 = line_index + 1;
                        while (1) {
                            if (count_2 <= count - 1) {
                                if (count_2 == 0 || (s8)(flags & 2) == 0) {
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, frame.values[count_2], 0, frame.values_2[count_2], 0, 0, *(s32 *)row + count_2, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
                                }
                                count_2++;
                            } else {
                                break;
                            }
                        }
                        if (count == 0 || (s8)(flags & 2) == 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, frame.values[count], 0, bottom, 0, 0, *(s32 *)row + count, 1, 0, 0, 1, font, 0, 0, 0, item[50], item[51], list);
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
