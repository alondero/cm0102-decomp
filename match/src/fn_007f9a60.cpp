#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

Club *ScoutManager::send_scout_report_news(s32 report, s8 group_count)
{
    Club *club;
    Message news(0x138e, 0);
    if (group_count > 3) {
        group_count = 3;
    }
    s32 remaining = group_count;
    s8 local_ed = 1;
    ((T *)&news)->set_value(0, remaining);
    ((T *)&news)->set_value(local_ed++, *(s8 *)(report + 102));
    write_person_record((Person *)(report + 31), (NewsObject *)&news, (u32)&local_ed);
    ((T *)&news)->set_value(local_ed++, *(s8 *)(report + 89));
    ((T *)&news)->set_value(local_ed++, *(s16 *)(report + 90));
    ((T *)&news)->set_value(local_ed++, *(s32 *)(report + 80));
    write_match_record(report, (NewsObject *)&news, (u32)&local_ed);
    ((T *)&news)->set_value(local_ed++, *(s32 *)(report + 94));
    ((T *)&news)->set_value(local_ed++, *(s32 *)(report + 98));
    ((T *)&news)->set_value(local_ed++, *(s8 *)(report + 88));
    ((T *)&news)->set_value(local_ed++, *(s32 *)(report + 84));
    if (group_count > 0) {
        s32 entry = report + 55;
        do {
            ((T *)&news)->set_value(local_ed++, *(s32 *)(entry + 12));
            ((T *)&news)->set_value(local_ed++, *(s32 *)entry);
            ((T *)&news)->set_value(local_ed++, *(s32 *)(entry + 4));
            ((T *)&news)->set_value(local_ed++, *(s32 *)(entry + 8));
            ((T *)&news)->set_value(local_ed++, *(s8 *)(entry + 38) + *(s8 *)(entry + 37) * 8);
            entry += 103;
            remaining--;
        } while (remaining != 0);
    }
    ((T *)&news)->set_value(local_ed++, 0x420e9);
    s32 club_id = *(s32 *)(report + 80);
    if (club_id > -1) {
        club = &clubs[club_id];
    } else {
        club = 0;
    }
    ((T *)&news)->set_value(local_ed++, get_player_strength_flags((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(report + 43) * 110), club));
    return ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, &clubs[*(s32 *)(report + 80)]);
}
