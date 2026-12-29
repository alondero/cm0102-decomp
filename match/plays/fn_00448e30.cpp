#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00b7431c;
namespace here {
    void fn_00453120(s32, s32, s32, s32);
}
void before() {}

u32 ClubRecords::post_record_news()
{
    s32 *self = (s32 *)this;
    char *text;
    Club *club;
    text = 0;
    if (self[9] != 0) {
        if (self[11] > 0) {
            s32 index = 0;
            do {
                s32 value = self[9] + index * 6;
                s32 value_2 = *(s32 *)value;
                s8 value_3 = *(s8 *)(value + 4);
                club = &clubs[value_2];
                if (((T *)g_00b7431c)->fn_007875e0((s32)club) != 0 || is_human_club(club) != 0) {
                    Message news(1000, 0);
                    if (*(s8 *)(index * 6 + self[9] + 5) == 2) {
                        here::fn_00453120(value_2, ((ClubRecords *)self)->get_season_record(club, 0), value_3, (u32)&news);
                    } else {
                        here::fn_00453120(value_2, ((ClubRecords *)self)->get_all_time_record(club, 0), value_3, (u32)&news);
                    }
                    if (is_human_club(club) != 0) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, club->nation);
                    } else {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                    }
                }
                index++;
            } while (index < self[11]);
            text = 0;
        }
        if (self[10] >= 100) {
            free_memory(self[9]);
            self[9] = (s32)text;
            self[10] = (s32)text;
        }
        self[11] = (s32)text;
    }
    return 1;
}
