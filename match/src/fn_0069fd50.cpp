#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

void ManagerManager::announce_manager_interest(Person *person, Club *club)
{
    char text[8];
    char out_clubs[120];
    s8 result;
    TransferManager *transfer_manager;
    if (person != 0 && person->club != 0 && random_below(4) != 0) {
        *(Words2 *)(s32)text = *(Words2 *)(s32)&g_00dd6ec8;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(0x1776, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)person);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, person->club_job);
            ((NewsObject *)&message)->set_value(5, *(s32 *)person->club);
            ((NewsObject *)&message)->set_value(6, *(s32 *)club);
            ((NewsObject *)&message)->set_value(7, (s16)random_below(4));
            transfer_manager = (TransferManager *)*(s32 *)g_00de1f54;
            if (transfer_manager != 0) {
                result = transfer_manager->collect_clubs_for_person(person, 82, (u32)out_clubs, 30);
            } else {
                result = 0;
            }
            for (s8 i = 0; i < result; i++) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)((s32 *)out_clubs)[i]);
            }
        }
    }
}
