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
    void set_value_on_pages(s32, s32, s32, s32);  // fn_007ff130
    void set_page_value(s32, s32, s32);  // fn_007ff270
};
#pragma pack(pop)
void copy_page_row(void *, void *, s32);  // fn_0090ba90

void T::set_value_on_pages(s32 id, s32 slot, s32 value, s32 copy_data)
{
    s16 before_it = present;
    for (present = 0; present < 16; present++) {
        if (rows[present] == 0) {
            continue;
        }
        if (id == 0 || id == page[present][0].id) {
            set_page_value(slot, value, copy_data);
        }
        for (s16 i = 1; i < rows[present]; i++) {
            copy_page_row(&page[present][0], &page[present][i], sizeof(Row));
            if (id == 0 || id == page[present][0].id) {
                set_page_value(slot, value, copy_data);
            }
        }
        if (rows[present] > 1) {
            copy_page_row(&page[present][0], &page[present][1], sizeof(Row));
        }
    }
    present = before_it;
}
