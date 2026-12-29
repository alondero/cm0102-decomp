#include "game.h"
struct T {
    s32 fn_00775790(s32);
};
extern "C" u8 g_00ae23bc[];

Person *Tactics::get_set_piece_taker(Club *club, s8 set_piece, s8 choice, s32 reserve)
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    Person *person;
    Person *person_2;
    if (club == 0) {
        REPORT_ERROR(tactics_source, 1445);
        return 0;
    }
    if (set_piece < 0 || set_piece > 4) {
        REPORT_ERROR(tactics_source, 1453);
        return 0;
    }
    if (choice < 0 || choice > 1) {
        REPORT_ERROR(tactics_source, 1461);
        return 0;
    }
    s32 slot = ((Tactics *)self)->get_tactics_slot(club, reserve);
    if (slot != -1) {
        s32 value = slot * 145;
        s32 value_2 = choice * 4 + set_piece * 8;
        s32 value_3 = *(s32 *)(self + 1537) + value;
        s32 person_id = *(s32 *)(value_3 + value_2 + 94);
        s32 entry = value_3 + value_2 + 94;
        if (person_id > person_count + 1325) {
            *(s32 *)entry = -1;
            return 0;
        }
        if (person_id > -1) {
            person_2 = (Person *)*(s32 *)g_00ae23bc;
            s32 value_4 = person_id * 110;
            if (*(s32 *)((s32)person_2 + value_4 + 97) == 0) {
                *(s32 *)entry = -1;
                return 0;
            }
            if (*(s32 *)((s32)person_2 + value_4 + 57) != (s32)club) {
                if (is_human_club(club) == 0) {
                    person = (Person *)((T *)competition_manager)->fn_00775790((s32)club);
                    if (person == 0) {
                        *(s32 *)(*(s32 *)(self + 1537) + value + value_2 + 94) = -1;
                        return person;
                    }
                }
            }
            return (Person *)(*(s32 *)g_00ae23bc + value_4);
        }
    }
    return 0;
}
