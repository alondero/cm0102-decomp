#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];

void open_transfer_rules_screen(Person *first, u32 second)
{
    char work__1e0[256];
    char work__e0[256];
    Person *saved;
    Message o_work(0, 0);
    if (screens.open_page((u32)draw_transfer_rules_screen, (char *)(u32)run_transfer_rules_click, 0, 0, 0) == 0) {
        return;
    }
    saved = first;
    if (saved != 0) {
        if (((NewsObject *)*(u32 *)g_00b7431c)->find_news(saved, second, (NewsObject2 *)&o_work) == 0) {
            split_path(g_00a649e8, 0, 0, (char *)(u8 *)&work__1e0, (char *)(u8 *)&work__e0);
            print_to_text(message_text, error_format, version_text(), (u8 *)&work__1e0, (u8 *)&work__e0, 0x4au);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
            return;
        }
    }
    screens.set_page_value(0, 1, 0);
    u32 value = saved != 0 ? ((NewsObject *)&o_work)->get_value(0) : 0;
    screens.set_page_value(1, value, 0);
}
