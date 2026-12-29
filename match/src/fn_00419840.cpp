#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    void send_person_awol(s32, s32, s8);  // fn_00419840
};
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Bits0_1 {
    u8 field : 1;
};

void T::send_person_awol(s32 person, s32 club, s8 reason)
{
    s32 *self = (s32 *)this;
    s32 days;
    Person *person_2;
    Player *player;
    Player *player_2;
    Player *player_3;
    s32 value = (s32)self;
    Held4 held4;
    if (person != 0 && ((Person *)person)->player != 0 && ((Person *)person)->id < person_count && ((Bits0_1 *)(self[3] + ((Person *)person)->id))->field == 0) {
        *(s8 *)(self[3] + ((Person *)person)->id) = *(s8 *)(self[3] + ((Person *)person)->id) | 1;
        player_3 = ((Person *)person)->player;
        player_3->current_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player_3->current_reputation);
        player_2 = ((Person *)person)->player;
        player_2->home_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player_2->home_reputation);
        player = ((Person *)person)->player;
        player->world_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player->world_reputation);
        if (((Person *)person)->club != 0) {
            add_disliked_person((Person *)person, ((Person *)person)->club->manager, 1);
            if (is_managed_by_human(((Person *)person)->club, 1, 1, 0, 0) == 0) {
                add_disliked_person(((Person *)person)->club->manager, (Person *)person, 1);
            }
            for (s32 i = 0; i < 200; i += 4) {
                person_2 = (Person *)*(s32 *)((s32)((Person *)person)->club + i + 215);
                if (person_2 != 0 && (s32)person_2 != person && random_below(person_2->loyalty) != 0 && random_below(person_2->professionalism) == 0) {
                    add_disliked_person(person_2, (Person *)person, 1);
                }
            }
            add_disliked_person(((Person *)person)->club->chairman, (Person *)person, 1);
            self = (s32 *)value;
        }
        *(s32 *)&held4 = ((Person *)person)->id;
        ((ClubRecords2 *)((u8 *)&held4 + 4))->copy_date(&game_date);
        if (reason == 4) {
            days = random_below(31) + 2;
        } else {
            days = random_below(150) + 21;
        }
        ((ClubRecords2 *)((u8 *)&held4 + 4))->copy_date(&((T *)((u8 *)&held4 + 4))->add_days_to_date(days));
        ((LinkedList *)*self)->append_item((u32)&held4, 12);
        switch (reason) {
        default:
            if (club == 0) {
                club = (s32)((Person *)person)->club;
            }
            ((Awol *)self)->post_awol_news((Person *)person, (Club *)club, 1, -1);
            break;
        case 4:
            if (club == 0) {
                club = (s32)((Person *)person)->club;
            }
            ((Awol *)self)->post_awol_news((Person *)person, (Club *)club, 4, days);
            break;
        case 1:
            if (club == 0) {
                club = (s32)((Person *)person)->club;
            }
            ((Awol *)self)->post_awol_news((Person *)person, (Club *)club, 2, -1);
            break;
        }
    }
}
