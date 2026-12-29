#include "game.h"
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_007875e0(s32);
};

void Cup::send_big_gate_news(Club *club, s64 amount, s8 round, s16 stage_name, s32 match, s8 extra)
{
    Club *home_club;
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club) != 0 && amount >= club->reputation * 50) {
        Message message(26, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)this->competition);
        ((NewsObject *)&message)->set_value(1, (s32)amount);
        ((NewsObject *)&message)->set_value(2, *(s32 *)club);
        ((NewsObject *)&message)->set_value(3, round);
        ((NewsObject *)&message)->set_value(4, stage_name);
        ((NewsObject *)&message)->set_value(7, extra);
        if (match != 0) {
            home_club = (Club *)*(s32 *)(match + 28);
            if (club == home_club) {
                ((NewsObject *)&message)->set_value(5, *(s32 *)*(s32 *)(match + 32));
                if (*(s8 *)(match + 61) != 0) {
                    ((NewsObject *)&message)->set_value(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(match + 75) > *(s8 *)(match + 76)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(match + 67) > *(s8 *)(match + 68)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                    goto L27_l;
                }
            } else {
                ((NewsObject *)&message)->set_value(5, *(s32 *)home_club);
                if (*(s8 *)(match + 62) != 0) {
                    ((NewsObject *)&message)->set_value(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(match + 75) < *(s8 *)(match + 76)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(match + 67) < *(s8 *)(match + 68)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                    goto L27_l;
                }
            }
        } else {
            ((NewsObject *)&message)->set_value(5, -1);
        }
        ((NewsObject *)&message)->set_value(6, 0);
    L27_l:;
        ;
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
