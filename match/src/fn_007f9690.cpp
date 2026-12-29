#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct R { s32 id; s32 k; u8 pad[9]; };
#pragma pack(pop)

u32 ScoutManager::find_interested_clubs(s32 club, LinkedList *list)
{
    s32 found = 0;
    if (list != 0) {
        list->clear_list();
    }
    if (club == 0) {
        return 0;
    }
    for (s32 i = 0; i < this->interest_count; i++) {
        R *r = *(R **)(s32)&this->interests + i;
        if (r->id == *(s32 *)club) {
            if (list != 0) {
                list->append_item(*(s32 *)g_00ae23bc + r->k * 110, 110);
            }
            found = 1;
        }
    }
    return found;
}
