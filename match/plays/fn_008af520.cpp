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

TeamAward *TeamAward::construct_team_award_2(s32 first_value, s32 second_value, s32 name_index, s32 value_a, s32 value_b, s32 competition_id, s8 extra_flag, s8 formation, char *file, s32 value)
{
    s32 self = (s32)this;
    u8 frame[4];
    ((TeamAward *)self)->construct_team_award(first_value, second_value, name_index, value_a, value_b, competition_id, file, value);
    ((Date *)(self + 29))->init_default_date_2();
    s32 base = self + 78;
    ((Date *)(base + 500))->init_default_date_2();
    ((Date *)(base + 508))->init_default_date_2();
    *(s8 *)(self + 37) = extra_flag;
    *(s8 *)(self + 595) = 3;
    *(s8 *)(self + 604) = formation;
    *(s32 *)self = (u32)g_009703f0;
    *(s8 *)(self + 4) = 0;
    *(s32 *)(self + 596) = -1;
    *(s32 *)(self + 600) = -1;
    s32 entry = self + 82;
    for (s32 left = 20; left != 0; left--) {
        *(s32 *)(entry - 4) = -1;
        *(s32 *)entry = -1;
        *(s32 *)(entry + 4) = -1;
        *(s32 *)(entry + 8) = -1;
        *(s32 *)(entry + 12) = -1;
        *(s32 *)(entry + 17) = 0;
        entry += 25;
    }
    *(s8 *)(self + 594) = 0;
    ((TeamAward *)self)->set_formation_positions();
    if (file != 0) {
        ((TeamAward *)self)->load_from_file(file);
    }
    return (TeamAward *)self;
}
