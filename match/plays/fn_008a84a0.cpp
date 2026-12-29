#include "game.h"
struct T {
    s32 get_shirt_person(s32, s32);  // fn_008ab480
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::pick_match_captain()
{
    u8 whole_frame[512];
    s32 captain_id;
    s32 value;
    s32 best_shirt;
    s8 i;
    s8 found;
    Person *shirt_person;
    s16 best_score;
    s16 score;
    MatchPl *player;
    if (this->field_e40 == 0) {
        best_shirt = 255;
        if (this->match_engine != 0) {
            best_score = 0;
            i = 0;
            player = (MatchPl *)((s32)this + 0x2735);
            do {
                if (player->position_slot >= 0) {
                    score = rate_captain_suitability(0, player, (Club *)*(s32 *)this);
                    if ((s8)best_shirt == -1 || score > best_score) {
                        best_shirt = (u8)i;
                        best_score = score;
                    }
                }
                i++;
                player = (MatchPl *)&player->field_1ae[4];
            } while (i < 20);
            if ((s8)best_shirt > -1) {
                value = (s32)this + (s8)best_shirt * 446 + 0x279e;
                if (*(s32 *)value == 0) {
                    REPORT_ERROR(tactics_screens_source, 0x14e7);
                } else {
                    found = 0;
                    while (found < 20) {
                        shirt_person = (Person *)((T *)this)->get_shirt_person(found, 0);
                        if (shirt_person != 0 && *(s32 *)shirt_person == this->captain_id) {
                            goto L19_l;
                        }
                        found++;
                    }
                    found = -1;
                L19_l:;
                    ;
                    if (found != (s8)best_shirt) {
                        memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
                        this->is_changed = 1;
                        captain_id = *(s32 *)*(s32 *)value;
                        this->field_4a5f = 1;
                        this->captain_id = captain_id;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
