#include "match.h"
#pragma optimize("s", on)

struct Ent { s32 free; s32 size; };
struct Reg { u8 pad[16]; u8 *data; s32 x; Ent map[1]; };
struct Page { u8 *next; s32 avail; };

extern "C" s32 fn_00949cb3(Reg *reg, Page *page, u8 *block, u32 size)
{
    s32 ret = 0;
    Ent *e = &reg->map[((u8 *)page - reg->data) >> 12];
    u32 old = *block;
    if (old > size) {
        *block = (u8)size;
        e->free += old - size;
        e->size = 0xf1;
        ret = 1;
    } else if (old < size) {
        if ((u8 *)page + 0xf8 >= (block + size)) {
            u8 *p = block + old;
            while (p < (block + size) && *p == 0) {
                p++;
            }
            if (p == (block + size)) {
                *block = (u8)size;
                if (block <= page->next && (block + size) > page->next) {
                    if ((block + size) < (u8 *)page + 0xf8) {
                        s32 n = 0;
                        page->next = (block + size);
                        while (*(n + (block + size)) == 0) {
                            n++;
                        }
                        page->avail = n;
                    } else {
                        page->avail = 0;
                        page->next = (u8 *)page + 8;
                    }
                }
                e->free -= size - old;
                ret = 1;
            }
        }
    }
    return ret;
}
