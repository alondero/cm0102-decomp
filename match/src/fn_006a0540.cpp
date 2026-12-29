#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];

void ManagerManager::announce_job_change(Person *person, Club *club)
{
    char text[8];
    if (person != 0 && person->club != 0 && club != 0) {
        *(Words2 *)(s32)text = *(Words2 *)(s32)&g_00dd6ec8;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(0x1775, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)person);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, *(s32 *)person->club);
            ((NewsObject *)&message)->set_value(5, *(s32 *)club);
            ((NewsObject *)&message)->set_value(6, person->club_job);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, person->club);
        }
    }
}
