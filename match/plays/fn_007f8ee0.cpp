#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void ScoutManager::remove_interest(Person *person, Club *club)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        s32 list_c[2];
        char text_2[12];
    } frame;
    char *interests;
    ClubRecords2 *club_records2;
    Date *date;
    ((Date *)frame.text_2)->init_default_date_2();
    if (club == 0) {
        s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (manager != 0) {
            club = (Club *)*(s32 *)(manager + 57);
            if (club == 0) {
                return;
            }
        } else {
            return;
        }
    }
    if (person != 0) {
        frame.list_c[1] = *(s32 *)person;
        if (club != 0) {
            frame.list_c[0] = *(s32 *)club;
        } else {
            frame.list_c[0] = -1;
        }
        s32 found = here::fn_00946464((u32)frame.list_c, (s32)this->interests, this->interest_count, 17, (u32)compare_interests);
        if (found != 0) {
            s32 index = (u32)(found - (s32)this->interests) / 17;
            if (index < this->interest_count - 1) {
                s32 offset = index * 17;
                do {
                    interests = this->interests;
                    date = (Date *)(offset + (s32)interests + 25);
                    *(s32 *)(offset + (s32)interests) = *(s32 *)(offset + (s32)interests + 17);
                    club_records2 = (ClubRecords2 *)(offset + (s32)interests + 8);
                    *(s32 *)(offset + (s32)interests + 4) = *(s32 *)(offset + (s32)interests + 21);
                    ((T *)club_records2)->copy_date((u32)frame.text, (s32)date);
                    index++;
                    *(s8 *)(offset + (s32)interests + 16) = *(s8 *)(offset + (s32)interests + 33);
                    offset += 17;
                } while (index < this->interest_count - 1);
            }
            s32 count = this->interest_count -= 1;
            if (count != 0) {
                here::fn_00945333((s32)this->interests, count, 17, (u32)compare_interests);
            }
        }
    }
}
