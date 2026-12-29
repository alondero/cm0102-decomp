#include "game.h"

s32 SearchEditSession::select_search(s8 slot)
{
    SearchEditSession *self = this;
    char unused[256];
    char unused_2[256];
    if (slot < 0 || slot > 9) {
        REPORT_ERROR(search_edit_session_source, 193);
        return 0;
    }
    self->field_0 = slot;
    self->field_3634 = 0;
    return 1;
}
