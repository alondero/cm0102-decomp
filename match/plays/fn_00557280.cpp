#include "game.h"
struct T {
    s64 set_value(s8, s32);  // fn_00785790
    s32 fn_007875e0(s32);
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
void before() {}

s8 Discipline::send_ban_news(Person *person, s32 ban, Preferences *fixture)
{
    char text[8];
    Club *club[30];
    s8 result;
    Club *club_2;
    s8 manager_count;
    Player *player;
    TransferManager *transfer_manager;
    transfer_manager = (TransferManager *)(g_00de1f54);
    s8 value_index = 0;
    if (transfer_manager != 0) {
        manager_count = transfer_manager->collect_clubs_for_person(person, 218, (u32)club, 30);
    } else {
        manager_count = 0;
    }
    Message news(2002, 0);
    Held10 held10;
    fill_person_record(person, (u32)&held10);
    ((T *)&news)->set_value(value_index++, 0);
    s8 value = value_index;
    if (fixture != 0) {
        s16 value_2 = *(s16 *)((s32)fixture + 46);
        value_index = value + 1;
        ((T *)&news)->set_value(value, value_2);
    } else {
        value_index = value + 1;
        ((T *)&news)->set_value(value, -1);
    }
    ((T *)&news)->set_value(value_index++, *(s8 *)ban);
    s16 value_3 = *(s16 *)(ban + 2);
    ((T *)&news)->set_value(value_index++, value_3);
    *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
    if (date_earlier((u32)text, ban + 4) != 0) {
        s16 value_4 = *(s16 *)(ban + 4);
        ((T *)&news)->set_value(value_index++, value_4);
        u16 value_5 = *(u16 *)(ban + 6);
        ((T *)&news)->set_value(value_index++, value_5);
    } else {
        ((T *)&news)->set_value(value_index++, 0);
        ((T *)&news)->set_value(value_index++, 0);
    }
    s8 value_6 = *(s8 *)(ban + 12);
    ((T *)&news)->set_value(value_index++, value_6);
    ((T *)&news)->set_value(value_index++, *(s8 *)(ban + 13));
    s8 value_7 = *(s8 *)(ban + 14);
    ((T *)&news)->set_value(value_index++, value_7);
    ((T *)&news)->set_value(value_index++, *(s8 *)(ban + 15));
    s8 value_8 = *(s8 *)(ban + 16);
    ((T *)&news)->set_value(value_index++, value_8);
    ((T *)&news)->set_value(value_index++, *(s16 *)(ban + 17));
    u8 value_9 = (u8)*(s8 *)(ban + 19) >> 1 & 1;
    ((T *)&news)->set_value(value_index++, value_9);
    ((T *)&news)->set_value(value_index++, (u8)((u8)*(s8 *)(ban + 19) >> 2 & 1));
    s8 value_10 = *(s8 *)(ban + 19);
    ((T *)&news)->set_value(value_index++, (u8)(value_10 & 1));
    ((T *)&news)->set_value(value_index++, game_date.day);
    u16 game_year_2 = game_year;
    ((T *)&news)->set_value(value_index++, game_year_2);
    write_person_record((Person *)&held10, (NewsObject *)&news, (u32)&value_index);
    s8 value_11 = value_index;
    if (fixture != 0) {
        value_index = value_11 + 1;
        ((T *)&news)->set_value(value_11, 1);
        Held0t20 held0t20;
        if (is_human_club((Club *)fixture->favourite_staff[0]) != 0) {
            s32 national_job_nation = (s32)person->national_job_nation;
            result = national_job_nation;
            if (national_job_nation != (s32)fixture->favourite_staff[0] && national_job_nation != (s32)fixture->favourite_staff[1]) {
                return result;
            }
            fill_match_record(fixture, (Club *)national_job_nation, (u32)&held0t20);
        } else {
            s32 club_3 = (s32)person->club;
            result = club_3;
            if (club_3 != (s32)fixture->favourite_staff[0] && club_3 != (s32)fixture->favourite_staff[1]) {
                return result;
            }
            fill_match_record(fixture, (Club *)club_3, (u32)&held0t20);
        }
        write_match_record((u32)&held0t20, (NewsObject *)&news, (u32)&value_index);
    } else {
        value_index = value_11 + 1;
        ((T *)&news)->set_value(value_11, 0);
    }
    if (*(s16 *)(ban + 2) > 50) {
        player = person->player;
        if (player != 0 && player->world_reputation > 0x1f40) {
            result = ((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
        } else {
            value_index = 0;
            if (manager_count > 0) {
                result = 0;
                do {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club[result]);
                    result = value_index += 1;
                } while (result < manager_count);
            } else {
                result = 0;
            }
        }
    } else {
        club_2 = person->club;
        result = (s32)club_2;
        if (club_2 != 0) {
            s32 value_12 = ((T *)g_00b7431c)->fn_007875e0((s32)club_2);
            result = value_12;
            if (value_12 != 0) {
                result = (s32)((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, person->club);
            }
        }
    }
    return result;
}
