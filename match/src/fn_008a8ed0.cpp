#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 TacticsScreens::set_set_piece_choice(s8 set_piece, s8 choice, Person *person)
{
    char unused[256];
    char unused_2[256];
    s8 i;
    if (set_piece < 0 || set_piece > 4 || choice < 0 || choice > 1) {
        REPORT_ERROR(tactics_screens_source, 0x1630);
    } else {
        if (this->field_e40 == 0) {
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
            this->is_changed = 1;
            *(s32 *)((s32)this + choice * 4 + set_piece * 8 + 0x4a2c) = (s32)person;
            if (person == 0 && choice < 1) {
                for (i = choice + 1; i < 2; i++) {
                    if (*(s32 *)((s32)this + i * 4 + set_piece * 8 + 0x4a2c) != 0) {
                        *(s32 *)((s32)this + choice * 4 + set_piece * 8 + 0x4a2c) = *(s32 *)((s32)this + i * 4 + set_piece * 8 + 0x4a2c);
                        *(s32 *)((s32)this + i * 4 + set_piece * 8 + 0x4a2c) = 0;
                        break;
                    }
                }
            }
        L12_l:;
            ;
            this->field_4a5f = 1;
            return 1;
        }
    }
    return 0;
}
