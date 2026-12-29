#include "game.h"
extern "C" u8 g_00ae23bc[];

Club *NewsObject::send_to_nation(char *news, Nation *nation)
{
    char unused[256];
    char unused_2[256];
    s32 i;
    Person *person;
    Person *human;
    Person *people;
    s32 nation_team;
    Club *club;
    i = 0;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x209d);
        return 0;
    }
    if (nation == 0) {
        REPORT_ERROR(news_source, 0x20a5);
        return 0;
    }
    news[222] = 2;
    do {
        people = (Person *)*(s32 *)g_00ae23bc;
        human = &people[person_count + i - 16];
        person = human;
        if (human->classification == 1) {
            club = person->club;
            nation_team = (s32)person->national_job_nation;
            if (club == 0) {
                if (nation_team == 0) {
                    goto L16_l;
                }
            } else {
                if (club->nation == nation) {
                    goto L15_l;
                }
                if (nation_team == 0) {
                    goto L16_l;
                }
            }
            if (*(s32 *)(nation_team + 83) != (s32)nation) {
                goto L16_l;
            }
        L15_l:;
            ;
            if (deliver_news(news, person, 0) == 0) {
                return 0;
            }
        }
    L16_l:;
        ;
        i++;
    } while (i < 16);
    return 0;
}
