#include "game.h"

u32 PlayerSearch::clear_results(u32 flag)
{
    PlayerSearch *self = this;
    char *p;
    p = self->results;
    if (p) {
        free_memory((s32)p);
        self->results = 0;
    }
    s32 n = self->club_index;
    self->result_capacity = 0;
    self->result_count = 0;
    self->field_2a4 = 0;
    if (n > -1 && flag) {
        p = self->club_report;
        if (p) {
            self->club_index = 0xffffffffu;
            report_list.remove_matching_item(p);
            delete_object((s32)p);
            self->club_report = 0;
        }
    }
    return 1;
}
