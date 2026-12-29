#include "game.h"
extern "C" u8 g_00ae23bc[];

char *StaffRecords::settle_club_payments(s32 club_entry)
{
    char *result;
    char *records;
    s32 result_2;
    s32 i;
    s32 slot;
    s32 club_id;
    s32 value;
    s32 value_2;
    s32 argument;
    s32 value_3;
    s32 value_4;
    s32 owed;
    s32 paid;
    result_2 = *(s32 *)(club_entry + 4);
    if (result_2 != 0) {
        result_2 = *(s32 *)result_2;
        if (result_2 == g_009cfa10) {
            goto L3_l;
        }
    }
    if (*(s32 *)club_entry == 0) {
        return (char *)result_2;
    }
L3_l:;
    ;
    value = *(s32 *)club_entry;
    if (value != 0) {
        club_id = *(s32 *)value;
    } else {
        club_id = -1;
    }
    records = this->staff_records;
    i = 0;
    if (non_player_count + 16 > 0) {
        slot = (s32)(records + 186);
        argument = club_entry;
        do {
            value_3 = slot + 12;
            if (*(s32 *)(slot + 8) == club_id) {
                if (*(s32 *)value_3 == club_id) {
                    owed = *(s32 *)(slot + 4);
                    paid = *(s32 *)slot;
                    *(s32 *)(slot + 12) = -1;
                    *(s32 *)slot = paid + owed;
                    *(s32 *)(slot + 4) = 0;
                }
                value_4 = *(s32 *)argument;
                if (value_4 != 0 && *(s8 *)(value_4 + 284) != 0) {
                    hall_of_fame->add_nation_entry((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(slot - 52) * 110), club_id, *(s32 *)slot);
                    argument = club_entry;
                }
                *(s32 *)slot = 0;
                *(s32 *)(slot + 8) = -1;
            } else {
                if (*(s32 *)value_3 == club_id) {
                    value_2 = *(s32 *)argument;
                    if (value_2 != 0 && *(s8 *)(value_2 + 284) != 0) {
                        hall_of_fame->add_nation_entry((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(slot - 52) * 110), club_id, *(s32 *)(slot + 4));
                        argument = club_entry;
                    }
                    *(s32 *)(slot + 4) = 0;
                    *(s32 *)(slot + 12) = -1;
                }
            }
            i++;
            result = (char *)(non_player_count + 16);
            slot += 210;
        } while (i < (s32)result);
        return result;
    }
    return records;
}
