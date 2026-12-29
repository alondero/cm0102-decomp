#include "game.h"
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18t2d { Held10 part; Date date_18; u8 rest[0xd]; Held10n18t2d() {} ~Held10n18t2d() {} };
extern "C" u8 g_00ae23bc[];

u32 PlayerSearch::add_person_result(Person *person)
{
    Person *early_1;
    s32 result;
    Held10n18t2d held10n18t2d;
    if (person == 0) {
        REPORT_ERROR(player_search_source, 873);
        result = 0;
    } else {
        fill_person_record(person, (u32)&held10n18t2d);
        ((ClubRecords2 *)(u32)((u8 *)&held10n18t2d + 24))->copy_date(&game_date);
        *(s8 *)((u8 *)&held10n18t2d + 32) = 0;
        *(s32 *)((u8 *)&held10n18t2d + 33) = 0;
        *(s32 *)((u8 *)&held10n18t2d + 37) = 0;
        *(s8 *)((u8 *)&held10n18t2d + 41) = 0;
        *(s8 *)((u8 *)&held10n18t2d + 42) = 0;
        early_1 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)this * 110);
        s32 note = g_00b7433c->find_staff_note(early_1, person);
        if (note != 0) {
            *(s8 *)((u8 *)&held10n18t2d + 44) = *(s8 *)(note + 275);
        } else {
            *(s8 *)((u8 *)&held10n18t2d + 44) = -1;
        }
        result = insert_or_update_result((u32)&held10n18t2d);
    }
    return result;
}
