#include "game.h"

Display *Display::construct_display(s32 mode)
{
    Display *self = this;
    self->background_picture = 0;
    self->field_12f541 = mode;
    self->drag_background = 0;
    self->is_local_only = 0;
    self->field_12f555 = 0;
    self->field_12f53d = 0;
    self->field_12f535 = 0;
    self->is_drawn = 0;
    self->field_0 = 0;
    self->picture_name = 1;
    self->field_12f529 = 0;
    self->area_count = 0;
    self->widget_count = 0;
    self->new_widget_count = 0;
    self->new_area_count = 0;
    self->hotkey_result = -1;
    self->hotkey = 0;
    self->field_12f501 = -1;
    self->field_12f503 = -1;
    return self;
}
