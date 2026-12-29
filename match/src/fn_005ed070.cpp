#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
s32 get_text_width(s32, s32);  // fn_005e5ad0
extern "C" s32 fn_00946540(s32, s32);
struct T {
    void set_text(s32);  // fn_004ae660
    void add_replacement(s32, s32, s32);  // fn_004ae8a0
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};

#define NEXT(p) (*(s32 *)((p += 4) - 4))
u32 fn_005ed070(s32 left, s32 top, s32 right, s32 bottom, s32 colour, s32 style, s32 window_colour, s32 font, s32 text_colour, s32 value, s32 first_arg)
{
    s32 value_2;
    Text text(0);
    s32 result = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(left, top, right, bottom, 1, 0, window_colour, 0, colour, style, -1);
    if (value == 0) {
        return 1;
    }
    ((T *)(u32)(u8 *)&text)->set_text(value);
    s8 *ap = (s8 *)&first_arg + 4;
    for (s32 i = first_arg; i != 0; i = NEXT(ap)) {
        s32 x = NEXT(ap);
        s32 y = NEXT(ap);
        ((T *)(u32)(u8 *)&text)->add_replacement(i, x, y);
    }
    if (get_text_width(font, value) <= right - left - 9 && fn_00946540(value, 10) == 0) {
        *&value_2 = (window_colour - 1) / 2;
        ((T *)(u32)(u8 *)&text)->draw_wrapped_text(result, left + 5, right - 5, (u32)&value_2, font, text_colour, 1, 0);
    } else {
        *&value_2 = 0;
        ((T *)(u32)(u8 *)&text)->draw_wrapped_text(result, left + 5, right - 5, (u32)&value_2, font, text_colour, 0, window_colour);
    }
    return 1;
}
