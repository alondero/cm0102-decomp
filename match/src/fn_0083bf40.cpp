#include "game.h"

s16 ShortlistManager::get_club_spending_reputation(Club *club)
{
    Person *chairman;
    Person *manager;
    s32 record = *(s32 *)club * 9 + (s32)this->club_budgets;
    *(s16 *)(record + 5) = club->attendance / 10 + 0x1194;
    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
        manager = club->manager;
        if (manager != 0) {
            *(s16 *)(record + 5) = (s32)(((float)(manager->ambition - manager->non_player->patience) * 0.0125 + 1.0) * (double)*(s16 *)(record + 5));
        }
    }
    chairman = club->chairman;
    if (chairman != 0) {
        if (chairman->non_player != 0) {
            s16 adjusted = (s32)(((float)(chairman->ambition - chairman->non_player->patience) / 60.0 + 1.0) * (double)*(s16 *)(record + 5));
            *(s16 *)(record + 5) = adjusted;
            *(s16 *)(record + 5) = (s32)(((float)(club->chairman->non_player->resources - 10) * 0.025 + 1.0) * (double)adjusted);
        }
    }
    return *(s16 *)(record + 5) = club->reputation > *(s16 *)(record + 5) ? club->reputation : (*(s16 *)(record + 5) > 10000 ? 10000 : *(s16 *)(record + 5));
}
