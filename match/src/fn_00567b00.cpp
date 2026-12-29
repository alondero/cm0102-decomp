#include "game.h"

void Display::commit_text_value()
{
    char *target;
    if ((s8)(this->field_c & 8) != 0) {
        target = this->field_54;
        if (target != 0) {
            strcpy(target, (char *)(s8 *)((s32)this + 128));
        }
    }
}
