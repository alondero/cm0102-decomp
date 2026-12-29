#include "game.h"

Club *NewsObject::send_to_club(char *news, Club *club)
{
    Person *manager;
    if (news == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(news_source, 0x2026);
                return 0;
            }
        }
    } else {
        if (club == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(news_source, 0x202e);
                    return 0;
                }
            }
        } else {
            manager = club->manager;
            news[222] = 0;
            if (manager != 0 && *(s32 *)manager >= person_count - 16) {
                return (Club *)deliver_news(news, manager, 0);
            }
        }
    }
    return 0;
}
