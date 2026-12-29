#include "game.h"

void RuleBook::destroy_rule_book()
{
    u32 self = (u32)this;
    char *pointer;
    u32 list = *(u32 *)(self + 7u);
    *(u32 *)self = (u32)g_0096f104;
    if (list != 0) {
        ((CompScreens *)list)->delete_all_items();
        delete_object((s32)(void *)list);
    }
    pointer = (char *)*(u32 *)(self + 0xbu);
    if (pointer != 0) {
        free_memory((s32)pointer);
    }
}
