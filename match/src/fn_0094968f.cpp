#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00967108[];
extern "C" u8 g_00967154[];
extern "C" u8 g_0096715c[];
extern "C" u8 g_00de4400[];

extern "C" u32 fn_0094968f()
{
    char **small_heap_list_2;
    Club *name;
    if (g_00ad6d68 == -1) {
        small_heap_list_2 = (char **)small_heap_list;
    } else {
        small_heap_list_2 = (char **)((*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, 0x2020));
        if (small_heap_list_2 == 0) {
            return 0;
        }
    }
    s32 value = *(s32 *)g_00967108;
    u32 value_2 = ((u32 (__stdcall *)(s32, s32, s32, s32))value)(0, 0x400000, 0x2000, 4);
    if (value_2 != 0) {
        if (((s32 (__stdcall *)(s32, s32, s32, s32))value)(value_2, 0x10000, 0x1000, 4) != 0) {
            if ((s32)small_heap_list_2 == (u32)small_heap_list) {
                if (*(s32 *)small_heap_list == 0) {
                    *(s32 *)small_heap_list = (u32)small_heap_list;
                }
                if (small_heap_rover == 0) {
                    small_heap_rover = small_heap_list;
                }
            } else {
                *small_heap_list_2 = small_heap_list;
                small_heap_list_2[1] = small_heap_rover;
                small_heap_rover = (char *)small_heap_list_2;
                *(s32 *)small_heap_list_2[1] = (s32)small_heap_list_2;
            }
            small_heap_list_2[5] = (char *)(value_2 + 0x400000);
            name = (Club *)(small_heap_list_2 + 6);
            small_heap_list_2[3] = (char *)(small_heap_list_2 + 38);
            small_heap_list_2[4] = (char *)value_2;
            small_heap_list_2[2] = (char *)name;
            s32 count = 0;
            do {
                *(s32 *)name = count < 16 ? 240 : -1;
                s32 name_2 = (s32)name->name;
                *(s32 *)name_2 = 241;
                count++;
                name = (Club *)&name->name[4];
            } while (count < 1024);
            fn_0094a640((u8 *)value_2, 0, 0x10000);
            while (value_2 < (u32)(small_heap_list_2[4] + 65536)) {
                *(s8 *)(value_2 + 248) = -1;
                *(s32 *)value_2 = value_2 + 8;
                *(s32 *)(value_2 + 4) = 240;
                value_2 += 0x1000;
            }
            return (u32)small_heap_list_2;
        }
        (*(void (__stdcall **)(s32, s32, s32))g_0096710c)(value_2, 0, 0x8000);
    }
    if ((s32)small_heap_list_2 != (u32)small_heap_list) {
        (*(void (__stdcall **)(s32, s32, s32))g_0096715c)(*(s32 *)g_00de4400, 0, (s32)small_heap_list_2);
    }
    return 0;
}
