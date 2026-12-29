#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
    s32 fn_007875e0(s32);
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b7431c[];

u32 RuleBook::record_match_result(s32 record, u32 value)
{
    s32 value_2;
    s32 out_info;
    s32 unused;
    Person *away_manager;
    Club *away_linked;
    s32 value_3;
    s32 value_4;
    s8 unused_2;
    s8 unused_3;
    s8 unused_4;
    Person *manager;
    Club *linked;
    s32 competition_id;
    s32 competition;
    s8 unused_5;
    s8 unused_6;
    s8 unused_7;
    Held0t20 held0t20;
    if (is_human_club((Club *)*(s32 *)(record + 28)) != 0) {
        return 1;
    }
    if (*(s8 *)(record + 64) == 0 || get_linked_club((Club *)*(s32 *)(record + 28), (Person *)&out_info, 1) != 0 && out_info == 0) {
        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(record + 28)) == 0) {
            linked = get_linked_club((Club *)*(s32 *)(record + 28), 0, 1);
            if (linked == 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)linked) == 0) {
                goto L16_l;
            }
            manager = linked->manager;
        } else {
            manager = (Person *)*(s32 *)(*(s32 *)(record + 28) + 207);
        }
        if (*(s8 *)(record + 64) == 0 || ((HumanManager *)*(s32 *)g_00b63c98)->is_first_option_set(manager) == 0) {
            Message news(37, 0);
            fill_match_record((Preferences *)record, (Club *)*(s32 *)(record + 28), (u32)&held0t20);
            *(s8 *)&value_2 = 0;
            write_match_record((u32)&held0t20, (NewsObject *)&news, (u32)&value_2);
            ((T *)&news)->set_value((*(s8 *)&value_2)++, *(s8 *)(record + 64) == 0);
            ((T *)&news)->set_value((*(s8 *)&value_2)++, *(s8 *)(record + 65) == 0);
            competition = *(s32 *)(record + 24);
            if (competition != 0) {
                competition_id = *(s32 *)competition;
            } else {
                competition_id = -1;
            }
            ((T *)&news)->set_value(value_2, competition_id);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, manager->club);
        }
    }
L16_l:;
    ;
    if (*(s8 *)(record + 65) == 0 || get_linked_club((Club *)*(s32 *)(record + 32), (Person *)&out_info, 1) != 0 && out_info == 0) {
        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(record + 32)) == 0) {
            away_linked = get_linked_club((Club *)*(s32 *)(record + 32), 0, 1);
            if (away_linked == 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)away_linked) == 0) {
                goto L30_l;
            }
            away_manager = away_linked->manager;
        } else {
            away_manager = (Person *)*(s32 *)(*(s32 *)(record + 32) + 207);
        }
        if (*(s8 *)(record + 65) == 0 || ((HumanManager *)*(s32 *)g_00b63c98)->is_first_option_set(away_manager) == 0) {
            Message news_2(37, 0);
            fill_match_record((Preferences *)record, (Club *)*(s32 *)(record + 32), (u32)&held0t20);
            *(s8 *)&value_2 = 0;
            write_match_record((u32)&held0t20, (NewsObject *)&news_2, (u32)&value_2);
            ((T *)&news_2)->set_value((*(s8 *)&value_2)++, *(s8 *)(record + 65) == 0);
            ((T *)&news_2)->set_value((*(s8 *)&value_2)++, *(s8 *)(record + 64) == 0);
            value_4 = *(s32 *)(record + 24);
            if (value_4 != 0) {
                value_3 = *(s32 *)value_4;
            } else {
                value_3 = -1;
            }
            ((T *)&news_2)->set_value(value_2, value_3);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news_2, away_manager->club);
        }
    }
L30_l:;
    ;
    return 1;
}
