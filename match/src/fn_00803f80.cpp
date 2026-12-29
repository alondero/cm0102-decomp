#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
};

void Scrman::draw_heading(char *text, s32 value)
{
    ((T *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(1, 100, 80, 790, 125, 0, 0, 2, 0, 0, 12, 6, yellow_colour, (s32)text, 0, 0, 0, -1);
}
