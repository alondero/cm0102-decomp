#include "game.h"
namespace here {
    s32 fn_00946aae(s32) throw();
}

u32 seek_zip_entry(u32 zip, u32 offset, u32 origin)
{
    s32 position;
    s32 base;
    s32 handle;
    s32 i;
    NewsObject2 *entry;
    Person *start;
    s32 whence;
    handle = *(s32 *)&zip;
    i = 0;
    if (handle != 0 && *(s32 *)(handle + 4) == 0) {
        whence = *(s32 *)(&zip + 2);
        switch (whence) {
        default:
            position = 0;
            break;
        case 2:
            base = *(s32 *)(handle + *(s32 *)(handle + 12) * 268 + 41) + *(s32 *)(handle + *(s32 *)(handle + 12) * 268 + 37);
            position = base + *(s32 *)(&zip + 1);
            break;
        case 1:
            position = here::fn_00946aae(*(s32 *)handle) + *(s32 *)(&zip + 1);
            break;
        case 0:
            base = *(s32 *)(handle + *(s32 *)(handle + 12) * 268 + 37);
            position = base + *(s32 *)(&zip + 1);
            break;
        }
    L10_l:;
        ;
        entry = (NewsObject2 *)(*(s32 *)(handle + 12) * 268 + handle);
        start = (Person *)entry->field_25;
        if (position < (s32)entry->field_29 + (s32)start && position >= (s32)start) {
            *(s32 *)(handle + 8) = position - (s32)start;
            if (*(s32 *)(handle + 25) == 4) {
                fn_00946a22(*(s32 *)handle, entry->field_25, 0);
                *(s32 *)(handle + 20) = 0;
                *(s32 *)(handle + 16) = 0;
                if (*(s32 *)(handle + 8) > 0) {
                    do {
                        read_buffered((char *)&zip, 1, 1, (char *)handle);
                        i++;
                    } while (i < *(s32 *)(handle + 8));
                }
                return 0;
            }
            return fn_00946a22(*(s32 *)handle, position, 0);
        }
    }
    return -1;
}
