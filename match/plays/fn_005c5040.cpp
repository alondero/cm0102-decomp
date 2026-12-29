#include "game.h"
#pragma pack(1)
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 Friendly::find_friendly_opponent_in_nation(s32 club, char *entries, s32 count, s8 max_reputation_gap, Nation *nation)
{
    struct Frame {
        s32 value;
        u8 unused[4];
        char text[24];
    } frame;
    s32 result;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    Club *club_2;
    Club *clubs_2;
    Club *club_3;
    s32 *nation_2;
    s32 *nation_3;
    s32 item;
    LinkedList *value_5;
    s32 value_6;
    s32 value_7;
    club_3 = &clubs[*(s32 *)club];
    value_7 = nation->id;
    *(s32 *)frame.text = 0;
    frame.text[4] = 0;
    *(s32 *)&frame.text[10] = 0;
    *(s16 *)&frame.text[14] = 0;
    *(s16 *)&frame.text[16] = 0;
    *(s32 *)&frame.text[18] = 0;
    frame.text[5] = -1;
    *(s32 *)&frame.text[6] = value_7;
    frame.value = (u32)frame.text;
    value_2 = here::fn_00946464((u32)&frame.value, (u32)entries, count, 4, (u32)compare_friendly_by_nation);
    if (value_2 != 0) {
        if (value_2 > (u32)entries) {
            value_6 = nation->id;
            do {
                value_3 = value_2 - 4;
                if (*(s32 *)(*(s32 *)(value_2 - 4) + 6) != value_6) {
                    goto L7_l;
                }
                value_2 = value_3;
            } while (value_3 > (u32)entries);
            value_2 = value_3;
        }
    L7_l:;
        ;
        value_4 = (u32)entries + count * 4 - 4;
        if (value_2 < value_4) {
            do {
                result = *(s32 *)value_2;
                clubs_2 = clubs;
                if (clubs_2[*(s32 *)result].nation != nation) {
                    break;
                }
                club_2 = &clubs_2[*(s32 *)result];
                if (*(s8 *)(result + 5) <= max_reputation_gap && (*(s16 *)&game_date != this->field_34e8 || club_2->euro_flag != INTER_TOTO_CUP) && club_3 != club_2) {
                    value_5 = (LinkedList *)*(s32 *)(result + 10);
                    if (value_5 != 0) {
                        value_5->field_a = value_5->field_2;
                        item = ((LinkedList *)*(s32 *)(result + 10))->next_item();
                        if (item != 0) {
                            do {
                                if (*(s32 *)item == *(s32 *)club) {
                                    goto L33_l;
                                }
                                item = ((LinkedList *)*(s32 *)(result + 10))->next_item();
                            } while (item != 0);
                        }
                    }
                    if (club_3 != club_2->rivals[0] && club_2 != club_3->rivals[0] && club_3 != club_2->rivals[1] && club_2 != club_3->rivals[1] && club_3 != club_2->rivals[2] && club_2 != club_3->rivals[2]) {
                        nation_3 = (s32 *)club_2->nation;
                        nation_2 = (s32 *)club_3->nation;
                        if (((s32)nation_2 != nation_3[68] && (s32)nation_3 != nation_2[68] && (s32)nation_2 != nation_3[69] && (s32)nation_3 != nation_2[69] && (s32)nation_2 != nation_3[70] && (s32)nation_3 != nation_2[70] || random_below(2) != 0) && club_3->division != club_2->division && *(s8 *)(result + 4) <= (s8)(random_below(3) + 3) && random_below(2) == 1) {
                            return result;
                        }
                    }
                }
            L33_l:;
                ;
                value_2 += 4;
            } while (value_2 < value_4);
        }
    }
    return 0;
}
