#include "game.h"

void PlayerRegen::free_lists()
{
    s32 *pointer = (s32 *)this;
    CompScreens *iVar1;
    if (pointer[1] != 0) {
        free_memory((u32)pointer[1]);
        pointer[1] = 0;
    }
    if (pointer[4] != 0) {
        free_memory((u32)pointer[4]);
        pointer[4] = 0;
    }
    if (pointer[7] != 0) {
        free_memory((u32)pointer[7]);
        pointer[7] = 0;
    }
    if (pointer[0xf] != 0) {
        free_memory((u32)pointer[0xf]);
        pointer[0xf] = 0;
    }
    if (pointer[0] != 0) {
        s32 iVar2 = 0;
        if (0 < nation_count) {
            do {
                iVar1 = (CompScreens *)((s32 *)pointer[0])[(u32)iVar2];
                if (iVar1 != 0) {
                    iVar1->delete_all_items();
                    delete_object((s32)(void *)iVar1);
                }
                iVar2++;
            } while (iVar2 < nation_count);
        }
        free_memory((u32)pointer[0]);
        pointer[0] = 0;
    }
}
