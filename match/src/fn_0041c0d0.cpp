#include "game.h"
struct T {
    u32 set_page_caption(u32);  // fn_007feeb0
};

u32 set_background(char *source)
{
    if (*(u32 *)&g_00989858 != 0 || source == 0) {
        return ((T *)&screens)->set_page_caption((u32)source);
    }
    source = g_00989adc;
    return ((T *)&screens)->set_page_caption((u32)source);
}
