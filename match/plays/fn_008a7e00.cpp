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
    s32 self = (s32)this;
    char text[264];
    u8 frame[4];
    s32 *count;
    s32 *count_2;
    s32 *count_3;
    TacticsScreens2 *settings;
    Formation *initial_formation;
    Formation *backup_formation;
    Formation *formation;
    settings = (TacticsScreens2 *)(self + 24);
    *(s32 *)((u8 *)&text + 4) = self;
    fn_009463af((s32)&settings->field_11f, 1573, 2, (u32)here::fn_00453c30, (u32)here::fn_00453c10);
    formation = (Formation *)(self + 3652);
    *(s32 *)&text = (s32)formation;
    formation->reset_formation();
    fn_009463af((s32)formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    backup_formation = (Formation *)(self + 0x4a63);
    *(s32 *)&text = (s32)backup_formation;
    backup_formation->reset_formation();
    fn_009463af((s32)backup_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    initial_formation = (Formation *)(self + 0x8682);
    *(s32 *)&text = (s32)initial_formation;
    initial_formation->reset_formation();
    fn_009463af((s32)initial_formation + 0x18f1, 446, 20, (u32)here::fn_006eada0, (u32)here::fn_006ebd60);
    if (other == 0) {
        REPORT_ERROR(tactics_screens_source, 0x13b9);
    } else {
        *(s32 *)self = *(s32 *)other;
        *(s32 *)(self + 4) = (s32)other->match_engine;
        *(s32 *)(self + 8) = other->field_8;
        *(s32 *)(self + 12) = other->field_c;
        *(s32 *)(self + 16) = (s32)other->field_10;
        *(s32 *)(self + 20) = other->field_14;
        settings->copy_from((TacticsScreens2 *)((s32)other + 24));
        memcpy((s32 *)(self + 3474), (s32 *)((s32)other + 3474), 79);
        *(s32 *)(self + 3553) = other->field_de1;
        *(s32 *)(self + 3557) = (s32)other->opponent_club;
        *(s8 *)(self + 3561) = other->team_side;
        *(s8 *)(self + 3562) = other->field_dea;
        *(s8 *)(self + 3563) = other->kit_index;
        *(s32 *)(self + 3564) = (s32)other->field_dec;
        count_3 = (s32 *)(self + 3568);
        s32 value = (s32)other - self;
        for (s32 left = 20; left != 0; left--) {
            *count_3 = *(s32 *)(value + (s32)count_3);
            count_3++;
        }
        *(s32 *)(self + 3648) = other->field_e40;
        s32 count_4 = 11;
        memcpy((s32 *)(self + 3652), (s32 *)((s32)other + 3652), 0x3c1f);
        memcpy((s32 *)(self + 0x4a63), (s32 *)((s32)other + 0x4a63), 0x3c1f);
        memcpy((s32 *)(self + 0x8682), (s32 *)((s32)other + 0x8682), 0x3c1f);
        count_2 = (s32 *)(self + 0xc2a1);
        do {
            *count_2 = *(s32 *)((s32)count_2 + value);
            count_2++;
            count_4--;
        } while (count_4 != 0);
        count = (s32 *)(self + 0xc2cd);
        for (s32 left_2 = 132; left_2 != 0; left_2--) {
            *count = *(s32 *)((s32)count + value);
            count++;
        }
        *(s8 *)(self + 0xc4dd) = other->field_c4dd;
        *(s32 *)(self + 0xc4de) = other->is_changed;
    }
    return (TacticsScreens *)self;
}
