#include "game.h"
struct T {
    void rate_match_players(u8 *, u32, u32 (*)(u32, u32));  // fn_009315d0
};
SLOT(2, V8_0, void, (u32, u32));

void AwardManager::record_match_ratings(StaffContracts *record, char *base)
{
    u32 *self = (u32 *)this;
    Nation *group;
    YearRatings *list;
    Competition *p;
    Nation *q;
    group = 0;
    if (*(u8 *)&record->field_3a == 1) {
        return;
    }
    if (record != 0) {
        p = record->field_14;
        if (p != 0) {
            q = p->nation;
            if (q != 0) {
                group = q;
            }
        }
    }
    u32 table = self[2];
    for (s32 index = 0; index < 30; ++index, table += 4u) {
        u32 entry = *(u32 *)table;
        if (entry != 0 && (u32)group == *(u32 *)(entry + 0xeu)) {
            entry = *(u32 *)table;
            u32 vtable = *(u32 *)entry;
            ((V8_0 *)entry)->call((u32)record, (u32)base);
            break;
        }
    }
    list = (YearRatings *)self[4];
    if (list != 0) {
        ((T *)list)->rate_match_players((u8 *)record, (u32)base, (u32 (*)(u32, u32))(u32)is_person_recent);
    }
    list = (YearRatings *)self[3];
    if (list != 0) {
        ((T *)list)->rate_match_players((u8 *)record, (u32)base, (u32 (*)(u32, u32))(u32)is_record_of_current_nation);
    }
}
