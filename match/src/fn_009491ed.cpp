#include "match.h"
#pragma optimize("s", on)

struct G9 { u32 entries; u32 commit; u32 free; u8 *data; u32 *region; };
typedef void *(__stdcall *A1)(void *, u32, u32);
typedef void *(__stdcall *R1)(void *, u32, void *, u32);
typedef void *(__stdcall *V1)(void *, u32, u32, u32);
typedef s32 (__stdcall *FR)(void *, u32, void *);
extern "C" A1 g_00967154;
extern "C" R1 g_00967160;
extern "C" V1 g_00967108;
extern "C" FR g_0096715c;
extern "C" void *g_00de4400;
extern "C" G9 *g_00de43f8;
extern "C" s32 heap_header_count;  // g_00de43f4
extern "C" s32 g_00de43f0;
extern "C" G9 *g_00de43ec;
extern "C" s32 heap_header_capacity;  // g_00de43e4
extern "C" u32 small_block_threshold;  // g_00de43fc

extern "C" G9 *fn_009491ed()
{
    G9 *h;
    if (heap_header_count == heap_header_capacity) {
        h = (G9 *)g_00967160(g_00de4400, 0, g_00de43f8, (heap_header_capacity + 16) * sizeof(G9));
        if (h == 0) {
            return 0;
        }
        heap_header_capacity += 16;
        g_00de43f8 = h;
    }
    h = g_00de43f8 + heap_header_count;
    h->region = (u32 *)g_00967154(g_00de4400, 8, 0x41c4);
    if (h->region == 0) {
        return 0;
    }
    h->data = (u8 *)g_00967108(0, 0x100000, 0x2000, 4);
    if (h->data == 0) {
        g_0096715c(g_00de4400, 0, h->region);
        return 0;
    }
    h->free = 0xffffffff;
    h->entries = 0;
    h->commit = 0;
    heap_header_count++;
    *h->region = 0xffffffff;
    return h;
}
