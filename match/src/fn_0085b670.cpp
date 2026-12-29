#include "match.h"
#include "disc.h"

extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
s32 is_youth_national_team(s32);  // fn_005409b0
struct T {
    s32 fn_0085b670();  // construct
    s32 fn_0085ba40();  // load
    void build_stadium_list();  // fn_0085dfc0
};

s32 T::fn_0085b670()
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    s32 i;
    s32 club_total;
    s32 unused_6;
    s32 unused_7;
    s8 unused_8;
    s32 unused_9;
    check_disc();
L9_l:;
    ;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 20) = 0;
    if (((T *)self)->fn_0085ba40() == 0) {
        club_total = *(s32 *)club_count;
        i = club_total - 1;
        if (i >= club_total - *(s32 *)nation_count) {
            do {
                if (is_youth_national_team(i * 581 + *(s32 *)clubs) != 0) {
                    *(s32 *)(i * 581 + *(s32 *)clubs + 105) = 0;
                }
                i--;
            } while (i >= *(s32 *)club_count - *(s32 *)nation_count);
        }
        ((T *)self)->build_stadium_list();
    }
    return self;
}
