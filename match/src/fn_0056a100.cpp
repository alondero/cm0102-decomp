#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };
extern "C" u8 g_00ad9c6c[];

void Dispute::add_dispute(Person *person, Club *club, s32 cause, s32 kind)
{
    s32 *self = (s32 *)this;
    s32 value;
    s32 result;
    s32 offset;
    Person *teammate;
    Player *player;
    Player *player_2;
    Player *player_3;
    value = (s32)self;
    Held8t11 held8t11;
    if (person != 0 && person->player != 0 && *(s32 *)person < person_count && *(s8 *)(*(s32 *)person + self[1]) == 0 && ((Awol *)*(s32 *)g_00ad9c6c)->is_person_awol(person, 0) == 0 && *(s8 *)(self[1] + *(s32 *)person) == 0 && g_00ae233c != 0) {
        *(s8 *)(self[1] + *(s32 *)person) = 1;
        player_3 = person->player;
        player_3->current_reputation = (s32)((1.0 - (float)random_below(21) * 0.01) * (double)player_3->current_reputation);
        player_2 = person->player;
        player_2->home_reputation = (s32)((1.0 - (float)random_below(21) * 0.01) * (double)player_2->home_reputation);
        player = person->player;
        player->world_reputation = (s32)((1.0 - (float)random_below(21) * 0.01) * (double)player->world_reputation);
        if (person->club != 0) {
            add_disliked_person(person, person->club->manager, 1);
            if (is_managed_by_human(person->club, 1, 1, 0, 0) == 0) {
                add_disliked_person(person->club->manager, person, 1);
            }
            if ((s8)kind == 0) {
                offset = 0;
                do {
                    teammate = (Person *)*(s32 *)((s32)person->club + offset + 215);
                    if (teammate != 0 && teammate != person && random_below(teammate->loyalty) > 5 && random_below(teammate->professionalism) == 0) {
                        add_disliked_person(teammate, person, 1);
                    }
                    offset += 4;
                } while (offset < 200);
                self = (s32 *)value;
            }
            add_disliked_person(person->club->chairman, person, 1);
        }
        *(s32 *)&held8t11 = *(s32 *)person;
        *(s32 *)((u8 *)&held8t11 + 4) = *(s32 *)club;
        ((ClubRecords2 *)(u32)((u8 *)&held8t11 + 8))->copy_date(&game_date);
        ((ClubRecords2 *)(u32)((u8 *)&held8t11 + 8))->copy_date(&((T *)(u32)((u8 *)&held8t11 + 8))->add_days_to_date(random_below(20) + 2));
        if ((s8)kind != 0) {
            result = random_below(10);
            *(s8 *)((u8 *)&held8t11 + 16) = 0;
            if (result == 0) {
                goto L23_l;
            }
        }
        *(s8 *)((u8 *)&held8t11 + 16) = kind;
    L23_l:;
        ;
        ((LinkedList *)*self)->append_item((u32)&held8t11, 17);
        if (club == 0) {
            club = person->club;
        }
        ((Dispute *)self)->post_dispute_news(person, club, 0, cause, kind);
    }
}
