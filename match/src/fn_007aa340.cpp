#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

void PlayerRegen::send_retirement_announcement(Person *person, s8 reason)
{
    char out_clubs[120];
    s8 club_count_2;
    TransferManager *transfer_manager;
    if (person != 0) {
        if (person->player != 0) {
            s8 club_job = person->club_job;
            if (club_job == 8 || club_job == 5) {
                return;
            }
        }
        Message message(3003, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)person);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, reason);
        s32 value = (s32)club_unless_5(person);
        if (value != 0) {
            ((NewsObject *)&message)->set_value(5, *(s32 *)value);
        } else {
            ((NewsObject *)&message)->set_value(5, -1);
        }
        ((NewsObject *)&message)->set_value(6, *(s8 *)&person->year_of_birth);
        transfer_manager = (TransferManager *)*(s32 *)g_00de1f54;
        if (transfer_manager != 0) {
            club_count_2 = transfer_manager->collect_clubs_for_person(person, 10, (u32)out_clubs, 30);
        } else {
            club_count_2 = 0;
        }
        for (s8 i = 0; i < club_count_2; i++) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)((s32 *)out_clubs)[i]);
        }
    }
}
