#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 TransferManager::is_refusal_reason_valid(s16 reason, s32 offer)
{
    Club *buying_club;
    Club *selling_club;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
    selling_club = club_of(person);
    buying_club = &clubs[*(s32 *)(offer + 8)];
    if (reason == 0x2000) {
        if (*(s8 *)&person->year_of_birth >= 24) {
            return 0;
        }
    } else if (reason == 0x1000) {
        if (selling_club != 0 && selling_club->division != buying_club->division) {
            return 0;
        }
    } else if (reason == 2048 && buying_club != 0 && selling_club != 0 && (is_managed_by_human(selling_club, 0, 1, 0, 0) == 0 || is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) && get_table_clash_type(buying_club, selling_club) == 0 && buying_club->rivals[0] != selling_club && buying_club->rivals[1] != selling_club && buying_club->rivals[2] != selling_club && selling_club->rivals[0] != buying_club && selling_club->rivals[1] != buying_club && selling_club->rivals[2] != buying_club) {
        return 0;
    }
    return 1;
}
