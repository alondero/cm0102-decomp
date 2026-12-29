#include "game.h"
struct T {

};
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Bits0_3 {
    u8 field : 3;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
void before() {}

u32 RuleBook::apply_scottish_points_ban(s32 person_id, Preferences *match)
{
    Discipline *discipline;
    s8 ban_matches = 0;
    s32 record = get_player_record((char *)person_id, 1);
    if (*(u16 *)(record + 8) >= 16) {
        u8 flags = *(u8 *)(record + 10);
        s16 points_used = 0;
        s8 high_bits = flags >> 3 & 7;
        s8 low_bits = flags & 7;
        do {
            s8 counter = *(s8 *)(record + 11);
            if ((u8)(counter & 7) < 7) {
                ((Bits0_3 *)(record + 11))->field = counter + 1;
            }
            s32 counter_byte = record + 11;
            *(s16 *)(record + 8) -= 16;
            points_used += 16;
            ban_matches += (((Bits0_3 *)counter_byte)->field + low_bits + high_bits);
        } while (*(u16 *)(record + 8) >= 16);
        if (ban_matches != 0) {
            Held4t14 held4t14;
            *(s8 *)&held4t14 = ban_matches;
            *(s16 *)((u8 *)&held4t14 + 2) = -1;
            *(s8 *)((u8 *)&held4t14 + 1) = 0;
            ((ClubRecords2 *)(u32)((u8 *)&held4t14 + 4))->copy_date(&game_date);
            *(s8 *)((u8 *)&held4t14 + 19) = *(s8 *)((u8 *)&held4t14 + 19) | 4;
            discipline = (Discipline *)(g_00ae28f0);
            *(s8 *)((u8 *)&held4t14 + 16) = 0;
            *(s16 *)((u8 *)&held4t14 + 17) = points_used;
            *(s8 *)((u8 *)&held4t14 + 12) = 24;
            *(s8 *)((u8 *)&held4t14 + 13) = 25;
            *(s8 *)((u8 *)&held4t14 + 14) = -1;
            *(s8 *)((u8 *)&held4t14 + 15) = -1;
            discipline->add_ban((char *)person_id, (u32)&held4t14);
            ((Discipline *)(T *)g_00ae28f0)->send_ban_news((Person *)(*(s32 *)g_00ae23bc + person_id * 110), (u32)&held4t14, match);
            return 1;
        }
    }
    return 0;
}
