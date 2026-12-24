#include "match.h"
#pragma optimize("s", on)

struct Entry { s32 sizeFront; Entry *next; Entry *prev; };
struct ListHead { Entry *next; Entry *prev; };
struct Group { s32 cntEntries; ListHead listHead[64]; };
struct Region { s32 indGroupUse; char cnt[64]; u32 hi[32]; u32 lo[32]; Group grp[32]; };
struct Header { u32 hi; u32 lo; u32 commit; u8 *data; Region *region; };
extern "C" Header *g_00de43f0;
extern "C" Header *g_00de43f8;
extern "C" Header *g_00de43ec;
extern "C" s32 g_00de43f4;
extern "C" s32 g_00de43e8;
extern "C" void *g_00de4400;
typedef s32 (__stdcall *VF)(void *, u32, u32);
typedef s32 (__stdcall *HF)(void *, u32, void *);
extern "C" __declspec(dllimport) s32 __stdcall VirtualFree(void *, u32, u32);
extern "C" __declspec(dllimport) s32 __stdcall HeapFree(void *, u32, void *);
extern "C" void fn_0094f0f0(void *, void *, u32);
extern "C" Header *fn_009491ed();
extern "C" s32 fn_0094929e(Header *);

extern "C" void fn_00948bbb(Header *header, u8 *alloc)
{
    Region *region;
    Group *group;
    Entry *head;
    Entry *entry;
    Entry *next;
    Entry *prev;
    s32 sizeEntry;
    s32 sizeNext;
    s32 sizePrev;
    s32 indGroup;
    u32 indEntry;
    u32 indNext;
    u32 indPrev;
    u32 offset;
    region = header->region;
    offset = alloc - header->data;
    indGroup = offset >> 15;
    group = &region->grp[indGroup];
    entry = (Entry *)(alloc - 4);
    sizeEntry = entry->sizeFront - 1;
    if (sizeEntry & 1) {
        return;
    }
    next = (Entry *)((u8 *)entry + sizeEntry);
    sizeNext = next->sizeFront;
    sizePrev = *(s32 *)((u8 *)entry - 4);
    if (!(sizeNext & 1)) {
        indNext = (sizeNext >> 4) - 1;
        if ((u32)indNext > 63) {
            indNext = 63;
        }
        if (next->next == next->prev) {
                if (indNext < 32) {
                    region->hi[indGroup] &= ~(0x80000000UL >> indNext);
                    if (--region->cnt[indNext] == 0) {
                        header->hi &= ~(0x80000000UL >> indNext);
                    }
                } else {
                    region->lo[indGroup] &= ~(0x80000000UL >> (indNext - 32));
                    if (--region->cnt[indNext] == 0) {
                        header->lo &= ~(0x80000000UL >> (indNext - 32));
                    }
                }
        }
        sizeEntry += sizeNext;
        next->prev->next = next->next;
        next->next->prev = next->prev;
    }
    indEntry = (sizeEntry >> 4) - 1;
    if ((u32)indEntry > 63) {
        indEntry = 63;
    }
    if (!(sizePrev & 1)) {
        prev = (Entry *)((u8 *)entry - sizePrev);
        indPrev = (sizePrev >> 4) - 1;
        if ((u32)indPrev > 63) {
            indPrev = 63;
        }
        sizeEntry += sizePrev;
        indEntry = (sizeEntry >> 4) - 1;
        if ((u32)indEntry > 63) {
            indEntry = 63;
        }
        if (indPrev != indEntry) {
            if (prev->next == prev->prev) {
                if (indPrev < 32) {
                    region->hi[indGroup] &= ~(0x80000000UL >> indPrev);
                    if (--region->cnt[indPrev] == 0) {
                        header->hi &= ~(0x80000000UL >> indPrev);
                    }
                } else {
                    region->lo[indGroup] &= ~(0x80000000UL >> (indPrev - 32));
                    if (--region->cnt[indPrev] == 0) {
                        header->lo &= ~(0x80000000UL >> (indPrev - 32));
                    }
                }
            }
            prev->prev->next = prev->next;
            prev->next->prev = prev->prev;
        }
        entry = prev;
    }
    if (!(!(sizePrev & 1) && indPrev == indEntry)) {
        head = (Entry *)((u8 *)&group->listHead[indEntry] - 4);
        entry->next = head->next;
        entry->prev = head;
        head->next = entry;
        entry->next->prev = entry;
        if (entry->next == entry->prev) {
                if (indEntry < 32) {
                    if (region->cnt[indEntry]++ == 0) {
                        header->hi |= 0x80000000UL >> indEntry;
                    }
                    region->hi[indGroup] |= 0x80000000UL >> indEntry;
                } else {
                    if (region->cnt[indEntry]++ == 0) {
                        header->lo |= 0x80000000UL >> (indEntry - 32);
                    }
                    region->lo[indGroup] |= 0x80000000UL >> (indEntry - 32);
                }
        }
    }
    entry->sizeFront = sizeEntry;
    *(s32 *)((u8 *)entry + sizeEntry - 4) = sizeEntry;
    if (--group->cntEntries == 0) {
        if (g_00de43f0) {
            VirtualFree(g_00de43f0->data + g_00de43e8 * 0x8000, 0x8000, 0x4000);
            g_00de43f0->commit |= 0x80000000UL >> g_00de43e8;
            g_00de43f0->region->lo[g_00de43e8] = 0;
            g_00de43f0->region->cnt[63]--;
            if (g_00de43f0->region->cnt[63] == 0) {
                g_00de43f0->lo &= ~1;
            }
            if (g_00de43f0->commit == 0xffffffff) {
                VirtualFree(g_00de43f0->data, 0, 0x8000);
                HeapFree(g_00de4400, 0, g_00de43f0->region);
                fn_0094f0f0(g_00de43f0, g_00de43f0 + 1, (u8 *)(g_00de43f8 + g_00de43f4) - (u8 *)(g_00de43f0 + 1));
                g_00de43f4--;
                if (header > g_00de43f0) {
                    header--;
                }
                g_00de43ec = g_00de43f8;
            }
        }
        g_00de43f0 = header;
        g_00de43e8 = indGroup;
    }
}
