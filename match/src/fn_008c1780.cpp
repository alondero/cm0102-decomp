#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct L { s16 h; s32 head; s32 x; s32 cur; s32 next_item(); };
#pragma pack(pop)

u8 TransferManager::count_listed_players(Club *club)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    s8 count = 0;
    if (club == 0) {
        REPORT_ERROR(transfer_manager_source, 3076);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    L *l = (L *)(s32)&this->listed_players;
    l->cur = l->head;
    s32 entry = ((LinkedList *)l)->next_item();
    if (entry != 0) {
        do {
            if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110 + 57) == (s32)club || *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110 + 57) == (s32)linked_club && linked_club != 0) {
                count++;
            }
            entry = ((LinkedList *)l)->next_item();
        } while (entry != 0);
    }
    return count;
}
