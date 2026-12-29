#include "game.h"

void Langlib::free_language_strings()
{
    char *text;
    char *text_2;
    char *text_3;
    text_3 = (char *)*(s32 *)this;
    if (text_3 != 0) {
        delete_object((s32)text_3);
    }
    text_2 = this->field_4;
    if (text_2 != 0) {
        delete_object((s32)text_2);
    }
    text = this->field_8;
    if (text != 0) {
        delete_object((s32)text);
    }
}
