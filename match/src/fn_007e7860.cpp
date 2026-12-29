#include "game.h"

void RuleBook::destroy_rule_book()
{
    RuleBook *self = this;
    char *pointer;
    CompScreens *list = (CompScreens *)self->pending_bans;
    self->field_0 = g_0096f104;
    if (list != 0) {
        list->delete_all_items();
        delete_object((s32)list);
    }
    pointer = self->records;
    if (pointer != 0) {
        free_memory((s32)pointer);
    }
}
