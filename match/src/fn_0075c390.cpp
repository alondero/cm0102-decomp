#include "game.h"
extern "C" u8 g_00b7431c[];
struct P2 { s32 a, b; };
struct T {
    s32 get_days_since(P2);  // fn_0054cdb0
};

void Media::add_trophy_win_news(Club *club, Competition *competition, s8 kind)
{
    ManagerManager *manager_manager_2;
    s32 pundit;
    Nation *nation;
    if (club != 0 && club->manager != 0 && competition != 0) {
        s32 is_human_club_2 = is_human_club(club);
        if (is_human_club_2 == 0) {
            Message message(46, is_human_club_2);
            ((NewsObject *)&message)->set_value(0, *(s32 *)club->manager);
            ((NewsObject *)&message)->set_value(1, club->manager->first_name->id);
            ((NewsObject *)&message)->set_value(2, club->manager->second_name->id);
            ((NewsObject *)&message)->set_value(3, club->manager->common_name->id);
            ((NewsObject *)&message)->set_value(4, *(s32 *)club);
            ((NewsObject *)&message)->set_value(5, *(s32 *)competition);
            ((NewsObject *)&message)->set_value(6, random_below(2));
            s32 club_media_source = pick_club_media_source(club);
            ((NewsObject *)&message)->set_value(7, club_media_source);
            nation = club->nation;
            if (nation != 0) {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, club_media_source, *(s32 *)nation);
            } else {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, club_media_source, -1);
            }
            ((NewsObject *)&message)->set_value(8, pundit);
            ((NewsObject *)&message)->set_value(9, kind);
            manager_manager_2 = manager_manager;
            s32 board_confidence = 0x1388;
            if (manager_manager_2 != 0) {
                board_confidence = *(s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager_2 + 6);
            }
            ((NewsObject *)&message)->set_value(10, board_confidence);
            s32 value = 0;
            if (club->division == competition) {
                value = 1;
            }
            ((NewsObject *)&message)->set_value(11, value);
            s32 days_managed = ((T *)&game_date)->get_days_since(*(P2 *)(s32)&club->manager->joined_club);
            ((NewsObject *)&message)->set_value(12, days_managed);
            if (days_managed >= 180) {
                ((NewsObject *)&message)->set_value(13, club->reputation);
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
            }
        }
    }
}
