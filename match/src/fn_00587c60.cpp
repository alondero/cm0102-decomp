#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" u8 g_00b7431c[];
#pragma pack(push, 1)
struct St { u8 p[63]; s8 b; u8 q[4]; s8 a; };
struct Man { u8 p[97]; St *st; };
#pragma pack(pop)
inline s32 low_a(Man *m) { return m->st && m->st->a < 5; }
inline s32 low_b(Man *m) { return m->st && m->st->b < 5; }
inline bool low_c(Man *m) { return m->st != 0 && m->st->a < 5; }
inline bool low_d(Man *m) { return m->st != 0 && m->st->b < 5; }

void post_friction_news(s32 person, s32 other, s8 kind)
{
    s32 variant;
    s32 unused;
    Club *club;
    if (person != 0 && ((Person *)person)->player != 0 && other != 0) {
        club = ((Person *)person)->club;
        if (club == 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
            Message message(3015, 0);
            ((NewsObject *)&message)->set_value(0, ((Person *)person)->id);
            ((NewsObject *)&message)->set_value(1, ((Person *)person)->first_name->id);
            ((NewsObject *)&message)->set_value(2, ((Person *)person)->second_name->id);
            ((NewsObject *)&message)->set_value(3, ((Person *)person)->common_name->id);
            ((NewsObject *)&message)->set_value(4, ((Person *)other)->id);
            ((NewsObject *)&message)->set_value(5, ((Person *)other)->first_name->id);
            ((NewsObject *)&message)->set_value(6, ((Person *)other)->second_name->id);
            ((NewsObject *)&message)->set_value(7, ((Person *)other)->common_name->id);
            ((NewsObject *)&message)->set_value(8, kind);
            if (kind == 0) {
                if (((Person *)person)->professionalism == 1 && random_below(4) != 0) {
                    variant = 0;
                } else {
                    if (((Person *)person)->professionalism < 5) {
                        if (is_favourite_club((Person *)person, ((Person *)person)->club) != 0) {
                            variant = random_below(4);
                            if (variant == 0) {
                                goto L31_l;
                            }
                        }
                        if (((Person *)person)->professionalism < 5 && random_below(4) != 0) {
                            variant = 1;
                            goto L31_l;
                        }
                    }
                    if (((Person *)person)->professionalism > 15 && random_below(4) != 0) {
                        variant = 2;
                    } else {
                        variant = 3;
                    }
                }
            } else {
                if (kind == 2) {
                    if (((Person *)person)->professionalism > 15) {
                        if (((Person *)other)->professionalism < 5) {
                            variant = 0;
                            goto L31_l;
                        }
                        if (low_a((Man *)other)) {
                            variant = 1;
                            goto L31_l;
                        }
                        if (low_b((Man *)other)) {
                            variant = 2;
                            goto L31_l;
                        }
                    }
                    variant = random_below(3) + 3;
                } else {
                    variant = random_below(3);
                }
            }
        L31_l:;
            ;
            ((NewsObject *)&message)->set_value(9, variant);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, ((Person *)person)->club);
        }
    }
}
