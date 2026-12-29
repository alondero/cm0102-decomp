#include "game.h"
namespace here {
    void fn_00513180();
}

u32 open_credits_page()
{
    u32 result = screens.open_page((u32)here::fn_00513180, (char *)(u32)respond_to_credits_input, 0, 0, 0);
    if (result) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
        result = screens.set_page_value(2, 0, 0);
    }
    return result;
}
