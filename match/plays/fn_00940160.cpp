#include "game.h"

u32 grow_edge_pool(s32 raster)
{
    if (*(s32 *)(raster + 0x21f4) == 0) {
        s32 table = raster + 0x2170;
        s32 first_pool = raster + 368;
        *(s32 *)(raster + 0x21f4) = 32;
        *(s32 *)(raster + 0x21f0) = table;
        *(s32 *)(raster + 0x21f8) = 0;
        *(s32 *)table = first_pool;
        *(s32 *)(raster + 360) = first_pool;
        *(s32 *)(raster + 364) = first_pool + 0x2000;
        return first_pool;
    }
    s32 block_edges = (*(s32 *)(raster + 64) + *(s32 *)(raster + 56) - *(s32 *)(raster + 60) - *(s32 *)(raster + 52) >> 6) + 256;
    s32 block_index = *(s32 *)(raster + 0x21f8) += 1;
    if (block_index >= *(s32 *)(raster + 0x21f4)) {
        s32 old_table = *(s32 *)(raster + 0x21f0);
        s32 local_table = raster + 0x2170;
        s32 capacity = block_index * 2;
        *(s32 *)(raster + 0x21f4) = capacity;
        if (old_table == local_table) {
            *(s32 *)(raster + 0x21f0) = allocate_guarded_memory((Finance *)*(s32 *)(raster + 0x2222), capacity * 4);
            s32 offset = 0;
            do {
                s32 next = local_table + 4;
                *(s32 *)(offset + *(s32 *)(raster + 0x21f0)) = *(s32 *)local_table;
                offset += 4;
                local_table = next;
            } while (offset < 128);
        } else {
            *(s32 *)(raster + 0x21f0) = resize_guarded_memory((Finance *)*(s32 *)(raster + 0x2222), old_table, capacity * 4);
        }
    }
    s32 block = allocate_guarded_memory((Finance *)*(s32 *)(raster + 0x2222), block_edges * 8);
    ((s32 *)*(s32 *)(raster + 0x21f0))[*(s32 *)(raster + 0x21f8)] = block;
    s32 block_end = block + block_edges * 8;
    *(s32 *)(raster + 360) = block;
    *(s32 *)(raster + 364) = block_end;
    return block;
}
