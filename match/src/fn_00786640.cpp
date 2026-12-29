#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 NewsObject::send_to_continent(char *news, Continent *continent)
{
    s32 i;
    Person *human;
    Continent *target;
    Nation *nation;
    Nation *club_nation;
    Club *club;
    if (news == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(news_source, 0x2125);
                return 0;
            }
        }
    } else {
        if (continent == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(news_source, 0x212d);
                    return 0;
                }
            }
        } else {
            news[222] = 3;
            i = 0;
            target = continent;
            while (1) {
                human = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 + i * 110 - 1760);
                if (human->classification == 1) {
                    club = human->club;
                    if (club != 0) {
                        club_nation = club->nation;
                        if (club_nation != 0 && club_nation->continent == target) {
                            goto L14_l;
                        }
                    }
                    nation = human->nation;
                    if (nation == 0 || nation->continent != target) {
                        goto L16_l;
                    }
                L14_l:;
                    ;
                    if (deliver_news(news, human, 0) == 0) {
                        break;
                    }
                    target = continent;
                }
            L16_l:;
                ;
                i++;
                if (i >= 16) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
