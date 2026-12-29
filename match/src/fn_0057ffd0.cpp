#include "game.h"

void League::record_match_result_euro_champ_qual(s32 match, s32 flags)
{
    if (*(s8 *)(match + 66) <= this->last_group_index) {
        this->match_list->append_item(match, 79);
    }
    apply_result(match, flags);
}
