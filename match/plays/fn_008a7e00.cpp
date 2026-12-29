#include "game.h"
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00453c10();
    void fn_00453c30();
    void fn_006eada0();
    void fn_006ebd60();
}

TacticsScreens *TacticsScreens::copy_construct(TacticsScreens *other)
{
    TacticsScreens *self = this;
    char text[264];
    u8 frame[4];
    s32 *count;
    s32 *count_2;
    s32 *count_3;
    TacticsScreens2 *settings;
    Formation *initial_formation;
    Formation *backup_formation;
    Formation *formation;
    settings = (TacticsScreens2 *)((s32)self + 24);
    *(s32 *)((u8 *)&text + 4) = (s32)self;
    fn_009463af((s32)&settings->field_11f, 1573, 2, (u32)here::fn_00453c30, (u32)here::fn_00453c10);
    formation = (Formation *)((s32)self + 3652);
    *(s32 *)&text = (s32)formation;
    formation->reset_formation();
    fn_009463af((s32)formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    backup_formation = (Formation *)((s32)self + 0x4a63);
    *(s32 *)&text = (s32)backup_formation;
    backup_formation->reset_formation();
    fn_009463af((s32)backup_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    initial_formation = (Formation *)((s32)self + 0x8682);
    *(s32 *)&text = (s32)initial_formation;
    initial_formation->reset_formation();
    fn_009463af((s32)initial_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    if (other == 0) {
        REPORT_ERROR(tactics_screens_source, 0x13b9);
    } else {
        self->field_0 = other->field_0;
        self->match_engine = other->match_engine;
        self->field_8 = other->field_8;
        self->field_c = other->field_c;
        self->field_10 = other->field_10;
        self->field_14 = other->field_14;
        settings->copy_from((TacticsScreens2 *)((s32)other + 24));
        memcpy((s32 *)((s32)self + 3474), (s32 *)((s32)other + 3474), 79);
        self->field_de1 = other->field_de1;
        self->opponent_club = other->opponent_club;
        self->team_side = other->team_side;
        self->field_dea = other->field_dea;
        self->kit_index = other->kit_index;
        self->field_dec = other->field_dec;
        count_3 = self->shirt_people;
        s32 value = (s32)other - (s32)self;
        for (s32 left = 20; left != 0; left--) {
            *count_3 = *(s32 *)(value + (s32)count_3);
            count_3++;
        }
        self->field_e40 = other->field_e40;
        s32 count_4 = 11;
        memcpy((s32 *)((s32)self + 3652), (s32 *)((s32)other + 3652), 0x3c1f);
        memcpy((s32 *)((s32)self + 0x4a63), (s32 *)((s32)other + 0x4a63), 0x3c1f);
        memcpy((s32 *)((s32)self + 0x8682), (s32 *)((s32)other + 0x8682), 0x3c1f);
        count_2 = (s32 *)((s32)self + 0xc2a1);
        do {
            *count_2 = *(s32 *)((s32)count_2 + value);
            count_2++;
            count_4--;
        } while (count_4 != 0);
        count = (s32 *)((s32)self + 0xc2cd);
        for (s32 left_2 = 132; left_2 != 0; left_2--) {
            *count = *(s32 *)((s32)count + value);
            count++;
        }
        self->field_c4dd = other->field_c4dd;
        self->is_changed = other->is_changed;
    }
    return self;
}
