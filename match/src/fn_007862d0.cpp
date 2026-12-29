#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 NewsObject::send_to_division(char *news, Competition *division)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Person *human;
    Person *people;
    Club *club;
    s32 i = 0;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x205b);
        return 0;
    }
    if (division == 0) {
        REPORT_ERROR(news_source, 0x2063);
        return 0;
    }
    news[222] = 1;
    do {
        people = (Person *)*(s32 *)g_00ae23bc;
        human = &people[person_count + i - 16];
        person = human;
        if (human->classification == 1) {
            club = person->club;
            if (club != 0 && club->division == division && deliver_news(news, person, 0) == 0) {
                return 0;
            }
        }
        i++;
    } while (i < 16);
    return 1;
    return 0;
}
