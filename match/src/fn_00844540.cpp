#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_0054c8e0(s32, s32);
};

s8 ShortlistManager::count_pending_targets(Club *club, s8 kind)
{
    char text[8];
    char text_2[8];
    s8 count;
    s32 left;
    s32 offset;
    s32 record;
    s32 value;
    s32 value_2;
    s32 unused;
    count = 0;
    record = *(s32 *)club * 9 + (s32)this->club_budgets;
    left = 40;
    offset = 0;
    while (left != 0) {
        if (*(s32 *)(*(s32 *)record + offset + 15) > -1 && *(s32 *)(*(s32 *)record + offset + 23) > -1 && (kind == -1 || *(s8 *)(*(s32 *)record + offset) == kind)) {
            if (*(s8 *)(record + 4) == 2 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                value_2 = ((T *)&game_date)->fn_0054c8e0((u32)text_2, 20);
                value = (s32)&club->manager->joined_club;
                *(Words2 *)(s32)text = *(Words2 *)value_2;
                if (date_later((u32)text, value) != 0 && ((TransferManager *)*(s32 *)g_00de1f54)->find_offers_for_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)record + offset + 15) * 110), 0, 0) == 0) {
                    *(s32 *)(*(s32 *)record + offset + 15) = -1;
                    *(s32 *)(*(s32 *)record + offset + 23) = -1;
                    goto L13_l;
                }
            }
            count++;
        }
    L13_l:;
        ;
        offset += 37;
        left--;
    }
    return count;
}
