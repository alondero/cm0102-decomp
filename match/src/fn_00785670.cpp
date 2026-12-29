#include "game.h"

s8 NewsObject2::get_category()
{
    char unused[256];
    char unused_2[256];
    s32 news_type = this->field_0;
    if (news_type >= 1 && news_type < 1000) {
        return 2;
    }
    if (news_type >= 1000 && news_type < 2000) {
        return 7;
    }
    if (news_type >= 2000 && news_type < 3000) {
        return 3;
    }
    if (news_type >= 3000 && news_type < 4000) {
        return 4;
    }
    if (news_type >= 4000 && news_type < 0x1388) {
        return 5;
    }
    if (news_type >= 5000 && news_type < 0x1770) {
        return 1;
    }
    if (news_type >= 6000 && news_type <= 0x1790) {
        return 6;
    }
    REPORT_ERROR(news_source, 0x1e4b);
    return 0;
}
