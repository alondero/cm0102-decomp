#include "game.h"
struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];

void open_transfer_request_page(Person *person, u32 club)
{
    Person *first_value;
    NewsObject *menu_result;
    Message o_local_area(0u, 0u);
    u32 second_value = club;
    first_value = person;
    menu_result = (NewsObject *)*(u32 *)g_00b7431c;
    menu_result->find_news(first_value, second_value, (NewsObject2 *)&o_local_area);
    u32 choice0 = ((NewsObject *)&o_local_area)->get_value(0u);
    u32 choice2 = ((NewsObject *)&o_local_area)->get_value(2u);
    menu_result = (NewsObject *)screens.open_page((u32)build_transfer_request_page, (char *)(u32)handle_transfer_request_button, 1u, (char *)0u, (char *)0u);
    if ((u32)menu_result != 0u) {
        screens.set_page_value(0u, (s32)first_value, 0u);
        screens.set_page_value(1u, second_value, 0u);
        screens.set_page_value(2u, choice0, 0u);
        screens.set_page_value(3u, choice2, 0u);
    }
}
