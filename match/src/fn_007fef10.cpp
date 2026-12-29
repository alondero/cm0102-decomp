#include "game.h"

s32 Scrman::clear_page_history()
{
    char *text;
    char **text_entry;
    s32 page = *(s32 *)(this->current_seat * 768 + (s32)this + 2010);
    if (page != 0) {
        do {
            text_entry = (char **)(page + 20);
            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(page + 504);
            for (s32 left = 60; left != 0; left--) {
                text = *text_entry;
                if (text != 0 && text_entry[1] != 0) {
                    delete_object((s32)text);
                }
                text_entry += 2;
            }
            delete_object(page);
            *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
            page = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
        } while (page != 0);
    }
    *(s32 *)(this->current_seat * 768 + (s32)this + 2010) = 0;
    *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = 0;
    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = 0;
    *(s16 *)(this->current_seat * 768 + (s32)this + 2024) = 0;
    s32 seat = this->current_seat;
    *(s16 *)(seat * 768 + (s32)this + 2022) = 0;
    return seat;
}
