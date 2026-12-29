#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

Club *Friendly::create_friendly_slot(Club *club, s8 kind, ClubRecords2 *date_record, s8 rule_a, s8 rule_b, s16 match_a, s16 match_b, s16 count, s32 stats, char *name)
{
    char text[8];
    s8 *flags;
    s32 *club_list;
    s16 index = 0;
    while (index < 127) {
        if (*(s32 *)(index * 105 + (s32)this + 177) == 0) {
            s32 slot = index * 105 + (s32)this + 177;
            if (slot == 0) {
                return 0;
            }
            *(s8 *)(slot + 12) = kind;
            *(s8 *)(slot + 13) = rule_a;
            *(s32 *)slot = (s32)club;
            *(s8 *)(slot + 14) = rule_b;
            ((T *)(slot + 4))->copy_date((u32)text, (s32)date_record);
            *(s16 *)(slot + 17) = match_b;
            *(s16 *)(slot + 19) = count;
            *(s32 *)(slot + 101) = 0;
            *(s32 *)(slot + 41) = 0;
            *(s32 *)(slot + 45) = 0;
            *(s16 *)(slot + 15) = match_a;
            flags = (s8 *)(slot + 37);
            strcpy((char *)(s8 *)(slot + 49), name);
            club_list = (s32 *)(slot + 21);
            s32 count_2 = 4;
            do {
                s32 value = stats + 4;
                *club_list = *(s32 *)stats;
                *flags = 1;
                club_list++;
                flags++;
                count_2--;
                stats = value;
            } while (count_2 != 0);
            return (Club *)slot;
        }
        index++;
    }
    return 0;
}
