#include "match.h"
#include "disc.h"

struct T {
    s32 construct_weather();  // fn_009226c0
    void load_weather_config();  // fn_00922810
};

s32 T::construct_weather()
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    s32 unused_6;
    s8 unused_7;
    s32 unused_8;
    s32 unused_9;
    s32 unused_10;
    check_disc();
L9_l:;
    ;
    *(s32 *)(self + 8) = 0;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    ((T *)self)->load_weather_config();
    return self;
}
