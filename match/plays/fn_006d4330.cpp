#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

u8 MatchEng::find_direct_opponent(s32 team, s32 slot)
{
    struct Frame {
        s16 value;
        s16 value_2;
        u8 unused[4];
    } frame;
    double number;
    s32 own_column;
    s8 *other_player;
    MatchScreens *match_screens;
    s32 value_3 = ((s8)slot + (s8)team * 20) * 446 + (s32)this;
    s32 player = value_3 + 0x4796;
    if (*(s8 *)(value_3 + 0x47af) >= 0 && (s8)(((T *)player)->get_player_flags() & 1) == 0) {
        other_player = (s8 *)((s32)this + ((s8)team == 0) * 0x22d8 + 0x4796);
        s8 i = 0;
        match_screens = (MatchScreens *)other_player;
        while (i < 20) {
            if (*(s8 *)(player + 25) >= 0 && ((s8)(((T *)player)->get_player_flags() & 2) == 0 && (s8)(((T *)player)->get_player_flags() & 4) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 64) != 0) && ((s8)(((T *)player)->get_player_flags() & 8) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 32) != 0) && ((s8)(((T *)player)->get_player_flags() & 16) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 16) != 0) && ((s8)(((T *)player)->get_player_flags() & 32) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 8) != 0) && ((s8)(((T *)player)->get_player_flags() & 64) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 4) != 0 || (s8)(((T *)match_screens)->get_player_flags() & 2) != 0) && ((s8)(((T *)player)->get_player_flags() & 128) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 2048) != 0 || (s16)(((T *)player)->get_player_flags() & 256) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 1024) != 0 || (s16)(((T *)player)->get_player_flags() & 512) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 512) != 0 || (s16)(((T *)player)->get_player_flags() & 1024) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 256) != 0 || (s16)(((T *)player)->get_player_flags() & 2048) != 0 && (s8)(((T *)match_screens)->get_player_flags() & 128) != 0)) {
                return i;
            }
            i++;
            match_screens = (MatchScreens *)((s32)match_screens + 446);
        }
        split_position_mask(((T *)player)->get_player_flags(), (u32)&frame.value, (u32)&frame.value_2);
        u32 value_4 = frame.value - 2;
        switch ((s32)value_4) {
        case 0:
            team = 0;
            break;
        case 2:
            team = 1;
            break;
        case 6:
            team = 2;
            break;
        case 14:
            team = 3;
            break;
        case 30:
            team = 4;
            break;
        case 62:
            team = 5;
            break;
        }
        s32 value_5 = frame.value_2;
        if (value_5 <= 512) {
            if (value_5 != 512) {
                if (value_5 != 128) {
                    if (value_5 == 256) {
                        own_column = 3;
                    }
                } else {
                    own_column = 1;
                }
            } else {
                own_column = 4;
            }
        } else if (value_5 != 1024) {
            if (value_5 == 2048) {
                own_column = 7;
            }
        } else {
            own_column = 5;
        }
        s8 own_row = team;
        float best_distance = 1000.0;
        s32 best_index = 255;
        for (s8 j = 0; j < 20; j++) {
            if (other_player[25] >= 0 && (s8)(((T *)other_player)->get_player_flags() & 1) == 0) {
                split_position_mask(((T *)other_player)->get_player_flags(), (u32)&frame.value, (u32)&frame.value_2);
                u32 value_6 = frame.value - 2;
                switch ((s32)value_6) {
                case 0:
                    own_row = 6;
                    break;
                case 2:
                    own_row = 5;
                    break;
                case 6:
                    own_row = 4;
                    break;
                case 14:
                    own_row = 3;
                    break;
                case 30:
                    own_row = 2;
                    break;
                case 62:
                    own_row = 1;
                    break;
                }
                s32 value_7 = frame.value_2;
                if (value_7 <= 512) {
                    if (value_7 != 512) {
                        if (value_7 != 128) {
                            if (value_7 == 256) {
                                slot = 5;
                            }
                        } else {
                            slot = 7;
                        }
                    } else {
                        slot = 4;
                    }
                } else if (value_7 != 1024) {
                    if (value_7 == 2048) {
                        slot = 1;
                    }
                } else {
                    slot = 3;
                }
                s32 value_8 = abs((s8)own_column - (s8)slot);
                s32 value_9 = abs((s8)team - own_row);
                if ((s8)value_8 >= 0 && (s8)value_8 <= 8 && (s8)value_9 >= 0 && (s8)value_9 <= 11) {
                    number = *(float *)((u32)distance_table + ((s8)value_9 * 36 + (s8)value_8 * 4));
                } else {
                    number = 1000.0;
                }
                if ((s8)best_index == -1 || number < best_distance) {
                    best_distance = number;
                    best_index = (u8)j;
                }
            }
            other_player += 446;
        }
        return best_index;
    }
    return -1;
}
