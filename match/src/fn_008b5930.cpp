#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct fn_008b0a00 { u8 body[0x819]; fn_008b0a00(u32); };

void open_training_screen(Club *argument)
{
    u32 initialized = screens.open_page((u32)draw_training_screen, (char *)(u32)on_training_click, 1u, (char *)0u, (char *)(u32)close_training_screen);
    if (initialized != 0u) {
        u32 value = (u32)(new fn_008b0a00((u32)argument));
        screens.set_page_value(0u, value, 0u);
        screens.set_page_value(1u, 0u, 0u);
        screens.set_page_value(2u, 0u, 0u);
        screens.set_page_value(3u, 0u, 0u);
        screens.set_page_value(4u, 1u, 0u);
        screens.set_page_value(5u, 0xffffffffu, 0u);
    }
}
