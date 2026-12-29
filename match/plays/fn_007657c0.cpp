#include "game.h"
struct T {
    void send_control_state(s32, s32);  // fn_00801960
};

s32 run_manager_chat_click(s32 widget)
{
    s32 *changed_slot;
    s16 *count_slot;
    s32 new_text;
    s16 *author_slot_base;
    s32 typed_text;
    s16 text_colour;
    s16 *author_slot;
    char *line_text;
    char *shown_text;
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command != 1057) {
        s16 human_id = *(s16 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s16 *)&person_count + 16;
        s32 human_index = human_id;
        if (((s32 *)manager_chat_flags)[human_index] != 0) {
            s16 row = 0;
            author_slot = (s16 *)((u32)chat_line_authors + human_index * 1976);
            do {
                s16 row_widget = screens.get_page_value(0) + row;
                if (row_widget != -1) {
                    shown_text = (char *)(*(s32 *)((u32)page_displays + current_page * 768) + row_widget * 396 + 0xba9de);
                } else {
                    shown_text = 0;
                }
                line_text = (char *)(author_slot - 51);
                if (strcmp(line_text, shown_text) != 0) {
                    screens.send_control_text((s16)(screens.get_page_value(0) + row), line_text);
                    s16 author = *author_slot;
                    if (author == -1) {
                        text_colour = pale_cyan_colour;
                    } else if (author == human_id) {
                        text_colour = yellow_colour;
                    } else {
                        text_colour = light_grey_colour;
                    }
                    ((T *)&screens)->send_control_state((s16)(screens.get_page_value(0) + row), text_colour);
                }
                row++;
                author_slot += 52;
            } while (row < 19);
            screens.send_refresh_packet(0, 0);
            ((s32 *)manager_chat_flags)[human_index] = 0;
        }
        s32 menu_result = run_menubar_action(widget);
        if (menu_result == 0) {
            s32 link_result = follow_screen_link(widget);
            if (link_result == 0) {
                s16 page = current_page;
                s32 key_command = row_first_or_usual((u32)&screens, (s16)widget);
                if (key_command == 1) {
                    s32 line_base = 0;
                    changed_slot = (s32 *)manager_chat_flags;
                    count_slot = (s16 *)g_00b742f0;
                    author_slot_base = (s16 *)g_00b6bf60;
                    s32 humans_left = 16;
                    while (1) {
                        s16 line_count = *count_slot;
                        if (line_count >= 19) {
                            s32 shifts_left = 18;
                            s32 line_entry = (s32)(author_slot_base - 885);
                            do {
                                s32 next_entry = line_entry + 104;
                                strcpy((char *)(s8 *)(line_entry - 102), (char *)(s8 *)(line_entry + 2));
                                shifts_left--;
                                *(s16 *)line_entry = *(s16 *)next_entry;
                                line_entry = next_entry;
                            } while (shifts_left != 0);
                            if ((s16)widget != -1) {
                                typed_text = *(s32 *)((u32)page_displays + page * 768) + (s16)widget * 396 + 0xba9de;
                            } else {
                                typed_text = 0;
                            }
                            print_to_text((char *)author_slot_base, g_00a5aaf4, *(s32 *)(*(s32 *)((u32)page_managers + page * 768) + 4), *(s32 *)(*(s32 *)((u32)page_managers + page * 768) + 8), typed_text);
                            author_slot_base[51] = human_id;
                        } else {
                            if ((s16)widget != -1) {
                                new_text = *(s32 *)((u32)page_displays + current_page * 768) + (s16)widget * 396 + 0xba9de;
                            } else {
                                new_text = 0;
                            }
                            print_to_text((char *)((u32)g_00b6b810 + (line_count * 104 + line_base * 104)), g_00a5aaf4, *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 4), *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 8), new_text);
                            s16 old_count = *count_slot;
                            s32 new_slot = old_count + line_base;
                            *count_slot = old_count + 1;
                            *(s16 *)((u32)chat_line_authors + new_slot * 104) = human_id;
                        }
                        author_slot_base += 988;
                        line_base += 19;
                        *changed_slot = 1;
                        changed_slot++;
                        count_slot++;
                        humans_left--;
                        if (humans_left == 0) {
                            break;
                        }
                        page = current_page;
                    }
                    return -11;
                }
            } else {
                return link_result;
            }
        } else {
            return menu_result;
        }
    }
    return 0;
}
