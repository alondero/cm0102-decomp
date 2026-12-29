#include "game.h"

u32 League::award_club_outcome_2(Club *argument, s32 mode, s32 a, s32 b, Preferences *c, s32 d)
{
    u32 self = (u32)this;
    Competition *value;
    StaffRecords *receiver;
    if ((u8)mode == 5) {
        value = (Competition *)*(u32 *)(self + 4u);
        receiver = staff_records;
        receiver->record_league_title(argument, value);
    } else {
        if ((u8)mode == 0) {
            value = (Competition *)*(u32 *)(self + 4u);
            receiver = staff_records;
            receiver->record_promotion(argument, value, 100);
        } else {
            if ((u8)mode == 3) {
                value = (Competition *)*(u32 *)(self + 4u);
                receiver = staff_records;
                receiver->record_relegation(argument, value);
            }
        }
    }
    return 0;
}
