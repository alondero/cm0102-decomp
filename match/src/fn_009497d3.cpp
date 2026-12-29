#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_0096715c[];
extern "C" u8 g_00de4400[];

extern "C" u32 fn_009497d3(s32 small_heap_list_2)
{
    Preferences *preferences_2;
    preferences_2 = (Preferences *)(*(s32 (__stdcall **)(s32, s32, s32))g_0096710c)((s32)((Preferences *)small_heap_list_2)->disliked_clubs[0], 0, 0x8000);
    if ((s32)g_00ad8d78 == small_heap_list_2) {
        preferences_2 = (Preferences *)((Preferences *)small_heap_list_2)->favourite_clubs[0];
        g_00ad8d78 = preferences_2;
    }
    if (small_heap_list_2 != (u32)small_heap_list) {
        ((Preferences *)small_heap_list_2)->favourite_clubs[0]->id = ((Preferences *)small_heap_list_2)->id;
        *(s32 *)(((Preferences *)small_heap_list_2)->id + 4) = (s32)((Preferences *)small_heap_list_2)->favourite_clubs[0];
        return (*(s32 (__stdcall **)(s32, s32, s32))g_0096715c)(*(s32 *)g_00de4400, 0, small_heap_list_2);
    }
    g_00ad6d68 = -1;
    return (u32)preferences_2;
}
