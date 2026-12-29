#include "game.h"

void Scrman::switch_to_person(Person *person)
{
    s16 level = 0;
    level = 0;
    while (level < this->page_depths[this->current_seat]) {
        if (*(s32 *)(level * 48 + this->current_seat * 768 + (s32)this + 2006) == (s32)person) {
            break;
        }
        level++;
    }
    if (level < this->page_depths[this->current_seat] && *(s32 *)(this->current_seat * 768 + level * 48 + (s32)this + 2030) == 0 && *(s32 *)(this->current_seat * 768 + level * 48 + (s32)this + 2034) == 0) {
        if (level != 0) {
            copy_page_row(this->current_seat * 768 + level * 48 + (s32)this + 2004, this->current_seat * 768 + (s32)this + 2004, 48);
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
    }
}
