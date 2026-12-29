#include "game.h"

u32 Scrman::close_back_to_modal()
{
    s32 *page;
    s32 row = this->current_seat * 768 + (s32)this;
    if (*(s16 *)(row + 2022) > 0) {
        *(s32 *)(row + 2018) = *(s32 *)(row + 2014);
        s32 value = this->current_seat * 768;
        page = (s32 *)*(s32 *)(value + (s32)this + 2018);
        s32 slot = value + (s32)this + 2018;
        if (page != 0) {
            do {
                if (page[4] != 0 && page[3] == 0) {
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
                    return 0;
                }
                *(s32 *)slot = page[125];
                s32 value_2 = this->current_seat * 768;
                page = (s32 *)*(s32 *)(value_2 + (s32)this + 2018);
                slot = value_2 + (s32)this + 2018;
            } while (page != 0);
        }
    }
    s32 seat_row = this->current_seat * 768 + (s32)this;
    s32 current = *(s32 *)(seat_row + 2018);
    if (current != 0) {
        *(s32 *)(seat_row + 2018) = *(s32 *)(seat_row + 2010);
        s32 walker = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
        if (walker != 0) {
            do {
                s32 enter = *(s32 *)(walker + 12);
                if (enter != 0) {
                    ((void (*)())enter)();
                }
                *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 504);
                walker = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
            } while (walker != 0);
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = current;
        s32 leave = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4);
        if (leave != 0) {
            ((void (*)())leave)();
        }
        ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->reset_screen(1);
        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = 0;
    }
    *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 0;
    clear_page_history();
    return 1;
}
