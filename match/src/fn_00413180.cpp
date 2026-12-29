#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_00987d88[];
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 g_00987dac[];
void free_city_table_database();  // fn_00527f20
s32 build_file_path(s32, s32);  // fn_0090bde0
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct fn_00931360 { u8 body[0xe]; fn_00931360(u16, s32); };
inline s16 year_day(const Date &d) { return d.day; }
struct T {
    s32 construct_award_manager(s32);  // fn_00413180
    void create_nation_awards(s32);  // fn_004135b0
    s32 load_awards(s32);  // fn_00413fe0
};

s32 T::construct_award_manager(s32 load_path)
{
    s32 self = (s32)this;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    s32 unused_4;
    s32 unused_5;
    s32 unused_6;
    s32 unused_7;
    s32 unused_8;
    s32 unused_9;
    s32 unused_10;
    s8 unused_11;
    s32 unused_12;
    check_disc();
L9_l:;
    ;
    memset((s32 *)(self + 28), 0, 64);
    *(s32 *)(self + 220) = 0;
    *(s32 *)self = (s32)(u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00987dac), 74);
    *(s32 *)(self + 4) = (s32)(u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_00987d88), 517);
    *(s32 *)(self + 20) = 0;
    *(s16 *)(self + 24) = 0;
    *(s16 *)(self + 26) = 0;
    if (load_path == 0 || ((T *)self)->load_awards(load_path) == 0) {
        ((T *)self)->create_nation_awards(0);
        free_city_table_database();
        *(s32 *)(self + 16) = (s32)(u32)new fn_00931360(year_day(Date(20, 5, 2001, -1)), 0);
        *(s32 *)(self + 12) = (s32)(u32)new fn_00931360(364, 0);
    }
    return self;
}
