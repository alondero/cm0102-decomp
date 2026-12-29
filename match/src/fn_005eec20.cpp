#include "game.h"

void Guio::show_highlight()
{
    char *saved_image;
    this->field_188 = 1;
    this->field_50 = current_tick_count;
    if ((s8)(this->field_38 & 48) != 0 && ((s8)(*(s8 *)&this->flags & 4) == 0 || this->field_72 != this->field_74)) {
        saved_image = this->saved_image;
        if (saved_image != 0) {
            draw_saved_image(this->left, this->top, saved_image);
        }
        draw_widget(0);
        present_screen_area(this->left, this->top, this->right, this->bottom);
    }
    s16 linked_widget = this->linked_widget;
    if (linked_widget != -1) {
        *(s16 *)(linked_widget * 3057 + this->field_0 + 528) = this->field_70;
    }
}
