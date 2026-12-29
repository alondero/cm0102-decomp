#include "game.h"

void ShortlistManager::free_tables()
{
    s32 *self = (s32 *)this;
    char *text;
    char *text_2;
    s32 *slot;
    if (self[55] != 0) {
        s32 i = 0;
        if (club_count > 0) {
            s32 offset = 0;
            do {
                free_memory(*(s32 *)(offset + self[55]));
                i++;
                *(s32 *)(offset + self[55]) = 0;
                offset += 9;
            } while (i < club_count);
        }
        free_memory(self[55]);
        self[55] = 0;
    }
    slot = self + 6;
    for (s32 table = 2; table != 0; table--) {
        s32 left = 16;
        do {
            s32 block = *slot;
            if (block != 0) {
                free_memory(block);
                *slot = 0;
            }
            slot++;
            left--;
        } while (left != 0);
    }
    text_2 = (char *)*self;
    if (text_2 != 0) {
        free_memory((s32)text_2);
        *self = 0;
    }
    text = (char *)self[1];
    if (text != 0) {
        free_memory((s32)text);
        self[1] = 0;
    }
}
