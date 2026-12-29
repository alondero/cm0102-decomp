#include "game.h"

void GerCup::set_font_charset(Person *charset)
{
    this->field_217 = charset;
    get_font_name(charset, (char *)((s32)this + 539), 256);
}
