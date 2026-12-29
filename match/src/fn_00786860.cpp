#include "game.h"

Club *NewsObject::send_to_competition(char *news, Competition *competition)
{
    char unused[256];
    char unused_2[256];
    Continent *continent;
    Nation *nation;
    if (news == 0) {
        REPORT_ERROR(news_source, 0x21c5);
        return 0;
    } else {
        if (competition == 0) {
            REPORT_ERROR(news_source, 0x21cd);
            return 0;
        } else {
            nation = competition->nation;
            if (nation != 0) {
                return send_to_nation_clubs(news, nation);
            }
            continent = competition->continent;
            if (continent != 0) {
                return (Club *)send_to_continent(news, continent);
            }
            return (Club *)send_to_all(news);
        }
    }
}
