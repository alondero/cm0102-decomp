#include "game.h"

void Guio::clear_highlight()
{
    this->field_188 = 0;
    this->field_50 = current_tick_count;
    if ((s8)(this->field_38 & 48) != 0 && ((s8)(*(s8 *)&this->flags & 4) == 0 || this->field_72 != this->field_74)) {
        if (this->saved_image != 0) {
            draw_saved_image(this->left, this->top, this->saved_image);
        }
        draw_widget(0);
        present_screen_area(this->left, this->top, this->right, this->bottom);
    }
    if (this->linked_widget != -1 && *(s16 *)(this->linked_widget * 3057 + this->field_0 + 528) == this->field_70) {
        *(s16 *)(this->linked_widget * 3057 + this->field_0 + 528) = -1;
    }
}
