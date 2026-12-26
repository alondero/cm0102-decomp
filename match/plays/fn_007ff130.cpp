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
    void fn_007ff130(s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};
#pragma pack(pop)
void fn_0090ba90(void *, void *, s32);

void T::fn_007ff130(s32 id, s32 a2, s32 a3, s32 a4)
{
    s16 before_it = present;
    for (present = 0; present < 16; present++) {
        if (rows[present] == 0) {
            continue;
        }
        if (id == 0 || id == page[present][0].id) {
            fn_007ff270(a2, a3, a4);
        }
        for (s16 i = 1; i < rows[present]; i++) {
            fn_0090ba90(&page[present][0], &page[present][i], sizeof(Row));
            if (id == 0 || id == page[present][0].id) {
                fn_007ff270(a2, a3, a4);
            }
        }
        if (rows[present] > 1) {
            fn_0090ba90(&page[present][0], &page[present][1], sizeof(Row));
        }
    }
    present = before_it;
}
