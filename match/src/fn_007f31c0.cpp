#include "game.h"
#pragma pack(push, 1)
struct P { u8 pad[115]; s8 a, b, c; };
#pragma pack(pop)

void ScoSecond::set_club_status(Club *club, s32 stage, s8 first_zone, s8 second_zone, s8 third_zone)
{
    char *row;
    row = this->statistics->find_club_record(club);
    P *p = (P *)(s32)row;
    if (this->year == 1999) {
        if (second_zone == 10) {
            second_zone = 9;
        }
        if (third_zone == 10) {
            third_zone = 10;
        }
    }
    p->a = first_zone;
    p->b = second_zone;
    p->c = third_zone;
}
