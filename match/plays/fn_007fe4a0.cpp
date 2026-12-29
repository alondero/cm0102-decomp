#include "match.h"

/* Sixteen pages of up to sixteen rows; the first row of a page is a working copy of the one that is being used. */
#pragma pack(push, 1)
struct Row {
    s16 kind;
    s32 id;
    u8 rest[42];
};
struct T {
    u8 before[0x7d4];
    Row page[16][16];
    u8 between[0x36];
    s16 rows[16];
    s16 present;
    s32 open_page_on_seats(s32, s32, s32, s32, s32, s32);  // fn_007fe4a0
    void open_page(s32, s32, s32, s32, s32);  // fn_007fe600
};
#pragma pack(pop)
void copy_page_row(void *, void *, s32);  // fn_0090ba90

s32 T::open_page_on_seats(s32 id, s32 draw, s32 click, s32 modal, s32 leave, s32 enter)
{
    s16 before_it = present;
    for (present = 0; present < 16; present++) {
        if (rows[present] == 0) {
            continue;
        }
        if (id == 0 || id == page[present][0].id) {
            open_page(draw, click, modal, leave, enter);
        }
        for (s16 i = 1; i < rows[present]; i++) {
            copy_page_row(&page[present][0], &page[present][i], sizeof(Row));
            if (id == 0 || id == page[present][0].id) {
                open_page(draw, click, modal, leave, enter);
            }
        }
        if (rows[present] > 1) {
            copy_page_row(&page[present][0], &page[present][1], sizeof(Row));
        }
    }
    present = before_it;
    return 1;
}
