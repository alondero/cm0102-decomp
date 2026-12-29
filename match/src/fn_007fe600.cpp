#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

s32 Scrman::open_page(s32 draw, char *click, s32 modal, char *leave, char *enter)
{
    char unused[256];
    char unused_2[256];
    s32 *page;
    s32 *new_page;
    s32 *oldest;
    char **old_text;
    char **text_entry;
s32 value = 0;
s32 use_initial = 0;
if (*(s32 *)(this->current_seat * 768 + (s32)this + 2006) == 0 && *(s32 *)(this->current_seat * 768 + (s32)this + 2010) == 0 && this->field_37d4 != 0) {
 draw = this->field_37d4;
click = this->field_37d8;
 modal = this->field_37dc;
 leave = this->field_37e0;
 enter = this->field_37e4;
use_initial = 1;
}
    if (draw == 0 || click == 0) {
        REPORT_ERROR(scrman_source_2, 1261);
    } else {
        s32 current = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
        if (current != 0 && modal != 0) {
            page = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2010);
            while (page != 0) {
                if (page[4] != 0 && *page == draw) {
                    while (page != 0) {
                        if (page[4] != 0) {
                            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)page;
                        }
                        page = (s32 *)page[126];
                    }
                    if (*(s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2018) != draw) {
                        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = current;
                        return 0;
                    }
                    return 0;
                }
                page = (s32 *)page[126];
            }
        }
        if (current != *(s32 *)(this->current_seat * 768 + (s32)this + 2014)) {
            *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = current;
            s32 next = *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 504);
            *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2014) + 504) = 0;
            if (next != 0) {
                do {
                    text_entry = (char **)(next + 20);
                    *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(next + 504);
                    for (s32 left = 60; left != 0; left--) {
                        if (*text_entry != 0 && text_entry[1] != 0) {
                            delete_object((s32)*text_entry);
                        }
                        text_entry += 2;
                    }
                    delete_object(next);
                    *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
                    next = *(s32 *)(this->current_seat * 768 + (s32)this + 2018);
                } while (next != 0);
                value = 0;
            }
            *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = *(s32 *)(this->current_seat * 768 + (s32)this + 2014);
        }
        if (*(s16 *)(this->current_seat * 768 + (s32)this + 2024) > 100) {
            oldest = (s32 *)*(s32 *)(this->current_seat * 768 + (s32)this + 2010);
            if (oldest[4] != value) {
                return 0;
            }
            old_text = (char **)(oldest + 5);
            *(s32 *)(this->current_seat * 768 + (s32)this + 2010) = oldest[126];
            *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2010) + 500) = value;
            for (s32 i = 60; i != 0; i--) {
                if (*old_text != 0 && old_text[1] != 0) {
                    delete_object((s32)*old_text);
                }
                old_text += 2;
            }
            delete_object((s32)oldest);
            *(s16 *)(this->current_seat * 768 + (s32)this + 2024) -= 1;
            value = 0;
        }
        if (*(s32 *)(this->current_seat * 768 + (s32)this + 2018) != value && *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4) != value) {
            ((void (*)())*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2018) + 4))();
        }
        new_page = (s32 *)allocate_object(768);
        memset(new_page, 0, 768);
        *new_page = draw;
        new_page[1] = (s32)leave;
        new_page[3] = (s32)enter;
        new_page[2] = (s32)click;
        new_page[4] = modal;
        strcpy((char *)(new_page + 127), path_separator);
        if (modal != 0) {
            *(s16 *)(this->current_seat * 768 + (s32)this + 2022) += 1;
        }
        if (*(s32 *)(this->current_seat * 768 + (s32)this + 2014) != 0) {
            *(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2014) + 504) = (s32)new_page;
            new_page[125] = *(s32 *)(this->current_seat * 768 + (s32)this + 2014);
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2014) = (s32)new_page;
        if (*(s32 *)(this->current_seat * 768 + (s32)this + 2010) == 0) {
            *(s32 *)(this->current_seat * 768 + (s32)this + 2010) = (s32)new_page;
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2018) = (s32)new_page;
        *(s16 *)(this->current_seat * 768 + (s32)this + 2024) += 1;
        *(s32 *)(this->current_seat * 768 + (s32)this + 2030) = 0;
        *(s16 *)(this->current_seat * 768 + (s32)this + 2038) = -1;
        *(s32 *)(this->current_seat * 768 + (s32)this + 2040) = 0;
        if (modal != 0) {
            *(s32 *)(this->current_seat * 768 + (s32)this + 2034) = 0;
        }
        *(s32 *)(this->current_seat * 768 + (s32)this + 2026) = 1;
        if (use_initial != 0) {
            for (s16 j = 0; j < this->field_37ec; j++) {
                set_page_value(j, ((s32 *)this->field_37e8)[j], 0);
            }
        }
        return 1;
    }
    return 0;
}
