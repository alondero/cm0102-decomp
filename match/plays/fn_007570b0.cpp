#include "game.h"
struct T {

};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma pack(1)
void before() {}

void Media::add_match_incident_news(Person *person, Club *club, Preferences *fixture)
{
    struct Frame {
        u8 unused[3];
        s8 count;
        u8 unused_2[256];
        s32 out_clubs[30];
        u8 unused_3[12];
    } frame;
    s8 result;
    s8 value;
    TransferManager *transfer_manager;
    s8 value_2;
    s8 unused_4;
    s8 value_3;
    s8 value_4;
    PersonName *common_name;
    Player *player;
    Held0t20 held0t20;
    if (person != 0) {
        player = person->player;
        if (player != 0 && club != 0 && player->current_reputation >= 3500) {
            Message news(3019, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)person);
            ((NewsObject *)&news)->set_value(1, person->first_name->id);
            ((NewsObject *)&news)->set_value(2, person->second_name->id);
            common_name = person->common_name;
            if (common_name != 0) {
                ((NewsObject *)&news)->set_value(3, common_name->id);
            } else {
                ((NewsObject *)&news)->set_value(3, -1);
            }
            ((NewsObject *)&news)->set_value(4, *(s32 *)club);
            ((NewsObject *)&news)->set_value(5, random_below(2));
            fill_match_record(fixture, club, (u32)&held0t20);
            frame.count = 6;
            write_match_record((u32)&held0t20, (NewsObject *)&news, (u32)&frame.count);
            value_4 = *(s8 *)((s32)fixture + 73);
            if (value_4 == -1) {
                ((NewsObject *)&news)->set_value(frame.count++, 0);
            } else {
                value_3 = *(s8 *)((s32)fixture + 74);
                if (value_4 > value_3) {
                    value_2 = frame.count;
                    if ((s32)fixture->favourite_staff[0] == (s32)club) {
                        frame.count = value_2 + 1;
                        ((NewsObject *)&news)->set_value(value_2, 1);
                        goto L22_l;
                    }
                } else if (value_4 < value_3) {
                    value_2 = frame.count;
                    if ((s32)fixture->favourite_staff[1] == (s32)club) {
                        frame.count = value_2 + 1;
                        ((NewsObject *)&news)->set_value(value_2, 1);
                        goto L22_l;
                    }
                } else {
                    goto L22_l;
                }
                frame.count = value_2 + 1;
                ((NewsObject *)&news)->set_value(value_2, 2);
            }
        L22_l:;
            ;
            transfer_manager = (TransferManager *)(g_00de1f54);
            if (transfer_manager != 0) {
                result = transfer_manager->collect_clubs_for_person(person, 218, (u32)frame.out_clubs, 30);
            } else {
                result = 0;
            }
            value = 0;
            frame.count = 0;
            if (result > 0) {
                do {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, (Club *)frame.out_clubs[value]);
                    value = frame.count += 1;
                } while (value < result);
            }
        }
    }
}
