#include "game.h"

void Display::release_images()
{
    char *text;
    char *text_2;
    text_2 = this->field_4c;
    if (text_2 != 0) {
        free_image(text_2);
        this->field_4c = 0;
    }
    text = this->field_5c;
    if (text != 0) {
        s32 value = strcmp(loaded_image_path, (char *)(s8 *)((s32)this + 128));
        if (value != 0) {
            free_image(text);
            this->field_5c = 0;
            return;
        }
        g_00ae291c--;
        this->field_5c = 0;
    }
}
