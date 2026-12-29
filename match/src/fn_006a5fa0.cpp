#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
extern "C" u8 g_00b7431c[];

void ManagerManager::post_derby_reaction_news(Club *club, Club *other_club, Preferences *derby_data, s16 date_value, s32 goals_for, s32 goals_against, s32 extra_a, s32 extra_b)
{
    ManagerManager *manager_manager_2;
    s32 person_ids[3];
    manager_manager_2 = this;
    s8 value = 0;
    s8 value_2 = 0;
    s8 value_3 = 0;
    s8 value_4 = 0;
    s8 value_5 = 0;
    s8 value_6 = 0;
    if (club != 0 && other_club != 0 && derby_data != 0 && derby_data->disliked_clubs[1] != 0) {
        Message message(0x138c, 0);
        s8 value_count = 0;
        Held0t20 held0t20;
        person_ids[0] = -1;
        person_ids[1] = -1;
        person_ids[2] = -1;
        ((T *)&message)->set_value(value_count++, date_value);
        ((T *)&message)->set_value(value_count++, *(s32 *)club);
        ((T *)&message)->set_value(value_count++, *(s32 *)other_club);
        ((T *)&message)->set_value(value_count++, goals_for);
        ((T *)&message)->set_value(value_count++, goals_against);
        ((T *)&message)->set_value(value_count++, extra_a);
        ((T *)&message)->set_value(value_count++, extra_b);
        ((T *)&message)->set_value(value_count++, (s32)derby_data->favourite_clubs[1]);
        if (goals_for > goals_against) {
            value = 1;
            manager_manager_2->find_blamed_and_praised_players(derby_data, club, (u32)person_ids, derby_data->favourite_clubs[1], (u32)&value, (u32)&value_2, (u32)&value_3, (u32)&value_4, (u32)&value_5, (u32)&value_6);
        } else {
            value = 0;
            manager_manager_2->find_blamed_and_praised_players(derby_data, club, (u32)person_ids, derby_data->favourite_clubs[1], (u32)&value, (u32)&value_2, (u32)&value_3, (u32)&value_4, (u32)&value_5, (u32)&value_6);
        }
        ((T *)&message)->set_value(value_count++, person_ids[0]);
        ((T *)&message)->set_value(value_count++, person_ids[1]);
        ((T *)&message)->set_value(value_count++, person_ids[2]);
        s32 result = random_below(4);
        ((T *)&message)->set_value(value_count++, result);
        ((T *)&message)->set_value(value_count++, value);
        ((T *)&message)->set_value(value_count++, value_2);
        ((T *)&message)->set_value(value_count++, value_3);
        ((T *)&message)->set_value(value_count++, value_4);
        ((T *)&message)->set_value(value_count++, value_5);
        ((T *)&message)->set_value(value_count++, value_6);
        fill_match_record(derby_data, club, (u32)&held0t20);
        write_match_record((u32)&held0t20, (NewsObject *)&message, (u32)&value_count);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
