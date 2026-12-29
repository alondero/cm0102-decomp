#include "game.h"

u32 open_terminate_contract_page(Person *argument)
{
    u32 result = screens.open_page((u32)build_terminate_contract_page, (char *)(u32)handle_terminate_contract_button, 1, 0, 0);
    if (result) {
        result = screens.set_page_value(0, (s32)argument, 0);
    }
    return result;
}
