#include "game.h"
struct T {
    s32 insert_row_sorted(s32);  // fn_00403200
    s32 setup_widget(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ee150
};
extern "C" s32 *memset(s32 *, s32, u32);

s32 Display::draw_text_box(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 colour_a, s32 colour_b, s32 colour_c, s32 colour_d, s32 font, s32 align, s32 flags, s32 colour_e, char *text, s32 param_a, s32 param_b, s32 param_c, s32 area)
{
    u8 whole_frame[512];
    s16 widget_count = this->widget_count;
    if (widget_count >= 1199) {
        this->field_12f549 = 1;
        return -1;
    }
    s32 value = widget_count * 33;
    this->widget_count = widget_count + 1;
    memset((s32 *)((s32)this + value * 12 + 0xba95e), 0, 396);
    ((T *)((s32)this + this->widget_count * 396 + 0xba7d2))->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, (u16)this->widget_count - 1, left, top, right, bottom, style, colour_a, colour_b, colour_c, colour_d, font, align, flags, colour_e, (s32)text, param_a, param_b, param_c, area);
    if ((s16)area != -1) {
        ((T *)((s16)area * 3057 + (s32)this + 4))->insert_row_sorted((s16)(this->widget_count - 1));
        return (u16)this->widget_count - 1;
    }
    s16 draw_order = this->widget_count - 1;
    if (draw_order != -1) {
        s16 widget_order_count = this->widget_order_count;
        if (widget_order_count >= 1200) {
            REPORT_ERROR(display_source, 746);
            return (u16)this->widget_count - 1;
        }
        this->draw_order[widget_order_count + 250] = draw_order;
        this->widget_order_count++;
    }
    return (u16)this->widget_count - 1;
}
