#include "game.h"
struct T {
    u32 send_to_scope(s32, s32, s32, s32, s32, s8);  // fn_00786090
};

u32 T::send_to_scope(s32 news, s32 club, s32 competition, s32 nation, s32 continent, s8 scope)
{
    char unused[256];
    char unused_2[256];
    switch (scope) {
    case 0:
        return (u32)((NewsObject *)this)->send_to_club((char *)news, (Club *)club);
    case 1:
        return ((NewsObject *)this)->send_to_division((char *)news, (Competition *)competition);
    case 2:
        return (u32)((NewsObject *)this)->send_to_nation((char *)news, (Nation *)nation);
    case 3:
        return ((NewsObject *)this)->send_to_continent((char *)news, (Continent *)continent);
    case 5:
        return (u32)((NewsObject *)this)->send_to_competition((char *)news, (Competition *)competition);
    case 4:
        return ((NewsObject *)this)->send_to_all((char *)news);
    default:
        REPORT_ERROR(news_source, 0x1fd3);
        return 0;
    }
}
