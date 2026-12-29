#include "game.h"

void Scrman::set_page_caption(char *caption)
{
    s32 page = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
    if (page != 0) {
        if (caption != 0) {
            strcpy((char *)(s8 *)(page + 508), caption);
            return;
        }
        *(s8 *)(page + 508) = 0;
    }
}
