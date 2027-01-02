// main.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0068cfc0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

ListNode *ListNode::init_list_node(s32 value, s16 size)
{
    ListNode *self = this;
    char *copy;
    self->previous_node = 0;
    self->next_node = 0;
    copy = allocate_object(size);
    self->item_size = size;
    self->item = (Date *)copy;
    memcpy((s32 *)copy, (s32 *)value, size);
    return self;
}

// fn_0068d010 exact
void ListNode::delete_item()
{
    void *self = (void *)this;
    delete_object((s32)*(u32 *)self);
}

// fn_0068d020 exact
LinkedList *LinkedList::init_list()
{
    LinkedList *self = this;
    self->head_node = 0;
    self->tail_node = 0;
    self->current_node = 0;
    self->item_count = 0;
    return self;
}

// fn_0068d040 plays
ListNode *CompScreens::delete_all_items()
{
    CompScreens *self = this;
    ListNode *node;
    ListNode *next;
    ListNode *result = self->first_node;
    if (result != 0) {
        do {
            node = self->first_node;
            next = node->next_node;
            if (node != 0) {
                node->delete_item();
                node = (ListNode *)delete_object((s32)node);
            }
            self->first_node = next;
        } while (next != 0);
        return node;
    }
    return result;
}

// fn_0068d080 plays
void LinkedList::clear_list()
{
    LinkedList *self = this;
    ListNode *next;
    ListNode *node;
    if (self->head_node != 0) {
        do {
            node = self->head_node;
            next = node->next_node;
            if (node != 0) {
                node->delete_item();
                delete_object((s32)node);
            }
            self->head_node = next;
        } while (next != 0);
    }
    self->item_count = 0;
    self->head_node = 0;
    self->tail_node = 0;
    self->current_node = 0;
}

// fn_0068d0d0 plays
struct T {
    u32 append_item(s32, s32);  // fn_0068d0d0
};
struct ListNodeObject { u8 body[0xe]; ListNodeObject(s32, s32); };  // fn_0068cfc0
void before() {}

u32 T::append_item(s32 value, s32 size)
{
    LinkedList *self = (LinkedList *)this;
    u8 frame[4];
    ListNode *result;
    ListNode *list_node;
    ListNode *old_next_node;
    ListNode *new_node;
    if (self->item_count == 0) {
        result = (ListNode *)new ListNodeObject(value, size);
        self->head_node = result;
        if (result == 0) {
            return (s32)result;
        }
    } else {
        new_node = (ListNode *)new ListNodeObject(value, size);
        self->tail_node->next_node = new_node;
        list_node = self->tail_node;
        old_next_node = list_node->next_node;
        if (old_next_node == 0) {
            return 0;
        }
        old_next_node->previous_node = list_node;
        result = self->tail_node->next_node;
    }
    self->item_count += 1;
    self->tail_node = result;
    return (s32)result->item;
}

// fn_0068d1b0 exact
u32 LinkedList::next_item()
{
    LinkedList *self = this;
    ListNode *node;
    ListNode *next;
    node = self->current_node;
    if (node) {
        Date *item_date = node->item;
        next = node->next_node;
        self->current_node = next;
        return (u32)item_date;
    }
    return 0;
}

// fn_0068d1d0 exact
Date *LinkedList::previous_item()
{
    LinkedList *self = this;
    ListNode *node;
    Date *found_item;
    ListNode *next;
    node = self->current_node;
    if (node != 0) {
        found_item = node->item;
        next = node->previous_node;
        self->current_node = next;
        return found_item;
    }
    return 0;
}

// fn_0068d1f0 plays
extern "C" s32 memcmp(s32 *, s32 *, u32);

u32 LinkedList::remove_matching_item(char *text)
{
    LinkedList *self = this;
    ListNode *node;
    ListNode *head;
    ListNode *cursor;
    head = self->head_node;
    node = head;
    if (head != 0) {
        do {
            if (memcmp((s32 *)node->item, (s32 *)text, node->item_size) == 0) {
                if (node == head) {
                    self->head_node = node->next_node;
                } else {
                    node->previous_node->next_node = node->next_node;
                }
                if (node == self->tail_node) {
                    self->tail_node = node->previous_node;
                } else {
                    node->next_node->previous_node = node->previous_node;
                }
                cursor = self->current_node;
                self->item_count -= 1;
                if (node == cursor) {
                    self->current_node = cursor->next_node;
                }
                if (node != 0) {
                    node->delete_item();
                    delete_object((s32)node);
                }
                return 1;
            }
            node = node->next_node;
        } while (node != 0);
    }
    return 0;
}

// fn_0068d280 exact
u32 LinkedList::remove_node(ListNode *node)
{
    LinkedList *self = this;
    ListNode *first;
    ListNode *a;
    ListNode *b;
    first = self->head_node;
    if (node == first) {
        a = node->next_node;
        self->head_node = a;
    } else {
        b = node->previous_node;
        a = node->next_node;
        b->next_node = a;
    }
    if (node == self->tail_node) {
        b = node->previous_node;
        self->tail_node = b;
    } else {
        a = node->next_node;
        b = node->previous_node;
        a->previous_node = b;
    }
    a = self->current_node;
    self->item_count = (u16)((u16)self->item_count - 1);
    if (node == a) {
        a = a->next_node;
        self->current_node = a;
    }
    if (node) {
        node->delete_item();
        delete_object((s32)node);
    }
    return 1;
}

// fn_0068d2e0 exact
Date *LinkedList::get_current_item()
{
    LinkedList *self = this;
    ListNode *pointer;
    pointer = self->current_node;
    if (pointer != 0) {
        return pointer->item;
    }
    return 0;
}

// fn_0068d2f0 exact
#pragma pack(push, 1)
struct N { s16 a; s32 b; N *next; void delete_item(); };
#pragma pack(pop)

void LinkedList::copy_list_from(LinkedList *source)
{
    ListNode *list_node;
    ListNode *list_node_2;
    if (this->head_node != 0) {
        do {
            N *n = ((N *)this->head_node)->next; N *p = (N *)this->head_node;
            if (p != 0) {
                ((ListNode *)p)->delete_item();
                delete_object((s32)p);
            }
            this->head_node = (ListNode *)n;
        } while (this->head_node != 0);
    }
    this->item_count = 0;
    this->head_node = 0;
    this->tail_node = 0;
    this->current_node = 0;
    list_node = source->head_node;
    source->current_node = list_node;
    while (1) {
        list_node_2 = source->current_node;
        if (list_node_2 == 0) {
            break;
        }
        Date *item_date = list_node_2->item;
        source->current_node = list_node_2->next_node;
        if (item_date == 0) {
            break;
        }
        append_item((s32)list_node->item, list_node->item_size);
        list_node = source->current_node;
    }
}

// fn_0068d370 exact
struct T {
    u32 run_game(s32, u32, s32, u32);  // fn_0068d370
};
extern "C" u8 get_last_error_import[];  // g_009670e8
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::run_game(s32 instance, u32 previous_instance, s32 command_line, u32 show_mode)
{
    s32 value;
    char arguments[260];
    char unused[256];
    char unused_2[256];
    app_instance = instance;
    s32 value_2 = 260;
    s32 value_3 = 1;
    arguments[0] = 0;
    instance_mutex = (*(s32 (__stdcall **)(s32, s32, s32))create_mutex_import)(0, 0, (u32)instance_mutex_name);
    if ((*(s32 (**)())get_last_error_import)() == 183) {
        show_message(run_game_text_1, run_game_text_2, 0);
        exit_program(-1);
    }
    set_cursor_hiding(1);
    if ((*(s32 (__stdcall **)(s32, s32, s32, s32, s32))registry_open_key_import)(-0x7ffffffe, (u32)game_registry_key_path, 0, 0xf003f, (u32)&value) == 0 && (*(s32 (__stdcall **)(s32, s32, s32, s32, s32, s32))registry_query_value_import)(value, (u32)install_location_registry_value, 0, (u32)&value_3, (u32)arguments, (u32)&value_2) == 0) {
        if (change_current_directory((u32)arguments) == 0) {
            print_to_text(text_buffer, run_game_text_3, arguments);
        } else {
            print_to_text(text_buffer, run_game_text_4, arguments);
        }
    }
    s32 started = init_game_objects((char *)command_line);
    if (started == 0) {
        REPORT_ERROR(run_game_text_5, 214);
        return -1;
    }
    if (run_startup_sequence() != 0) {
        do {
            pump_messages();
        } while (run_startup_sequence() != 0);
    }
    shut_down_game();
    s32 instance_mutex_2 = instance_mutex;
    if (instance_mutex_2 != 0) {
        (*(void (__stdcall **)(s32))close_handle_import)(instance_mutex_2);
        instance_mutex = 0;
    }
    return 0;
}

// fn_0068d520 exact alone
extern "C" __declspec(dllimport) long __stdcall PeekMessageA(void *, long, unsigned, unsigned, unsigned);
extern "C" __declspec(dllimport) long __stdcall GetMessageA(void *, long, unsigned, unsigned);
extern "C" __declspec(dllimport) long __stdcall TranslateMessage(void *);
extern "C" __declspec(dllimport) long __stdcall DispatchMessageA(void *);
#include "match.h"

extern "C" u8 g_009671dc[];
extern "C" u8 g_009671e0[];
extern "C" u8 g_009671e4[];
extern "C" u8 g_009671f0[];
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 run_game_text_5[];  // g_009f1734
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 current_tick_count[];  // g_00b67a08
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 input_block_timer[];  // g_00b67a3c
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 get_elapsed_milliseconds();  // fn_00947299

s32 pump_messages()  // fn_0068d520
{
    u8 text[28];
    u8 unused[256];
    u8 unused_2[256];
    if (*(s32 *)input_block_timer != 0) {
        if (--*(s32 *)input_block_timer == 0) {
            *(s32 *)left_button_down = 0;
        }
    }
    if (PeekMessageA(text, 0, 0, 0, 0) != 0) {
        while (1) {
            if (GetMessageA(text, 0, 0, 0) != 0) {
                TranslateMessage(text);
                DispatchMessageA(text);
                if (PeekMessageA(text, 0, 0, 0, 0) == 0) {
                    break;
                }
            } else {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)run_game_text_5, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 276);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                exit_program(*(s32 *)(text + 8));
            }
        }
    }
    s32 result = get_elapsed_milliseconds();
    *(s32 *)current_tick_count = result;
    return result;
}

// fn_0068d630 plays
extern "C" __declspec(dllimport) void __stdcall ChangeDisplaySettingsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall DefWindowProcA(s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall BeginPaint(s32, s32);
extern "C" __declspec(dllimport) void __stdcall EndPaint(s32, s32);
extern "C" __declspec(dllimport) void __stdcall CloseWindow(s32);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(s32, s32);
#pragma pack(1)

s32 LinkedList::handle_window_message(s32 window, u32 message, u32 word_param, u32 long_param)
{
    struct Frame {
        char out[52];
        char text[156];
        char text_2[64];
        char out_2[200];
    } frame;
    s16 current_page_2;
    u32 command_code;
    if (message <= 512) {
        if (message != 512) {
            u32 message_code = message - 6;
            switch ((s32)message_code) {
            case 250:
                last_key_pressed = word_param;
                command_code = word_param - 33;
                switch ((s32)command_code) {
                case 0:
                    screens.click_saved_spot(3, 1);
                    return 0;
                case 1:
                    screens.click_saved_spot(2, 1);
                    return 0;
                case 2:
                    screens.click_saved_spot(4, 1);
                    return 0;
                case 3:
                    screens.click_saved_spot(5, 1);
                    return 0;
                case 5:
                    screens.click_saved_spot(1, 1);
                    return 0;
                case 7:
                    screens.click_saved_spot(0, 1);
                    break;
                }
                return 0;
            case 252:
                pressed_hotkey = word_param;
                return 0;
            case 10:
                format_text(frame.out_2, handle_window_message_text_1);
                format_text(frame.out, handle_window_message_text_2);
                show_message(frame.out, frame.out_2, 0);
                return 0;
            case 9:
                BeginPaint(main_window, (u32)frame.text_2);
                current_page_2 = current_page;
                current_page = 0;
                ((Display *)page_displays->display)->draw_screen(-1, -1, -1, -1);
                current_page = current_page_2;
                left_button_down = 0;
                right_button_down = 0;
                EndPaint(main_window, (u32)frame.text_2);
                return 0;
            case 0:
            case 22:
                if (message == 6) {
                    word_param = (s16)word_param != 0;
                }
                if (word_param == 0) {
                    if (is_fullscreen() != 0 && is_display_disabled == 0) {
                        ChangeDisplaySettingsA(0, 0);
                        do_nothing_at_all();
                        CloseWindow(main_window);
                        return 0;
                    }
                } else {
                    if (is_game_running != 0) {
                        restore_lost_surfaces();
                        s16 current_page_3 = current_page;
                        current_page = 0;
                        ((Display *)page_displays->display)->draw_screen(-1, -1, -1, -1);
                        current_page = current_page_3;
                        left_button_down = 0;
                        right_button_down = 0;
                    }
                    if (is_fullscreen() != 0 && is_display_disabled == 0) {
                        *(s16 *)&frame.text[36] = 156;
                        *(s32 *)&frame.text[40] = 0x1c0000;
                        *(s32 *)&frame.text[104] = 16;
                        *(s32 *)&frame.text[108] = 800;
                        *(s32 *)&frame.text[112] = 600;
                        ChangeDisplaySettingsA((u32)frame.text, 0);
                        ShowWindow(window, 5);
                    }
                }
                return 0;
            }
        } else {
            if (input_block_timer == 0) {
                mouse_x = (u16)long_param;
                mouse_y = long_param >> 16;
                refresh_cursor();
            }
            return 0;
        }
    } else {
        u32 mouse_code = message - 513;
        switch ((s32)mouse_code) {
        case 9:
            if (input_block_timer == 0) {
                s16 wheel_steps = (s16)(word_param >> 16) / 120;
                s32 second = wheel_steps;
                if (wheel_steps <= 0) {
                    second = -second;
                }
                screens.click_saved_spot(wheel_steps > 0, second);
            }
            return 1;
        case 0:
            if (input_block_timer == 0) {
                left_button_down = 1;
                is_left_click_pending = 1;
            }
            return 0;
        case 3:
            if (input_block_timer == 0) {
                right_button_down = 1;
                is_right_click_pending = 1;
            }
            return 0;
        case 1:
            if (input_block_timer == 0) {
                left_button_down = 0;
            }
            return 0;
        case 4:
            if (input_block_timer == 0) {
                right_button_down = 0;
            }
            return 0;
        }
    }
    return DefWindowProcA(window, message, word_param, long_param);
}
