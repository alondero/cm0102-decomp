#include "game.h"
extern "C" u8 g_00ae28f0[];

void RuleBook::move_player_ban(char *person_id, s16 ban_index)
{
    char *bans;
    s32 record = get_player_record(person_id, 1);
    if (record != 0) {
        s16 old_index = *(s16 *)(record + 6);
        if (old_index != -1) {
            bans = (char *)*(s32 *)(*(s32 *)g_00ae28f0 + 4);
            s32 old_ban = (s32)bans + old_index * 20;
            s32 new_ban = (s32)bans + ban_index * 20;
            s16 days = *(s16 *)(old_ban + 2);
            if (days > 0) {
                *(s16 *)(new_ban + 2) = *(s16 *)(new_ban + 2) + days;
            } else {
                s8 matches = *(s8 *)old_ban;
                if (matches > 0) {
                    *(s8 *)new_ban = *(s8 *)new_ban + matches;
                }
            }
            ((Discipline *)*(s32 *)g_00ae28f0)->remove_ban(person_id, *(s16 *)(record + 6));
            *(s16 *)(record + 6) = ban_index;
            return;
        }
        *(s16 *)(record + 6) = ban_index;
    }
}
