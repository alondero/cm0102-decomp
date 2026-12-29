#include "game.h"

void Scrman::close_all_pages()
{
    for (s16 seat = 0; seat < 16; seat++) {
        s16 depth = 0;
        if (this->page_depths[seat] > 0) {
            do {
                this->current_seat = seat;
                if (depth != 0) {
                    copy_page_row(depth * 48 + seat * 768 + (s32)this + 2004, (s32)this + seat * 768 + 2004, 48);
                }
                if (*(s32 *)((s32)this + seat * 768 + 2018) != 0 && *(s32 *)(*(s32 *)((s32)this + seat * 768 + 2018) + 4) != 0) {
                    ((void (*)())*(s32 *)(*(s32 *)((s32)this + seat * 768 + 2018) + 4))();
                }
                clear_page_history();
                depth++;
            } while (depth < this->page_depths[seat]);
        }
    }
}
