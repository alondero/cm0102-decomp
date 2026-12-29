#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" s32 sorting_stats;  // g_00adae10
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_club_records();  // fn_004ad1a0
struct T {
    void copy_dated_pair(s32);  // fn_00448170
    float get_club_record_stat(s32, s8);  // fn_004a2ec0
    u32 get_sorted_club_records(s8, s32, s32);  // fn_004a4b20
};

#pragma pack(push, 1)
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)&o); return *this; } };
struct R {
    s32 m0;
    s8 m4;
    s8 m5;
    s32 m6;
    s8 m10[5];
    s8 m15[5];
    s8 m20[5];
    E00448170_20 m25;
    E00448170_20 m45;
    E00448170_20 m65;
    E00448170_20 m85;
    s8 m105;
    s8 m106;
    s8 m107;
    s8 m108;
    s8 m109;
    s8 m110;
    s8 m111;
    s8 m112;
    s8 m113;
    s8 m114;
    s8 m115;
    s8 m116;
    s8 m117;
};
#pragma pack(pop)
u32 T::get_sorted_club_records(s8 stat, s32 out_count, s32 limit)
{
    s32 self = (s32)this;
    s32 value;
    if (*(s32 *)(self + 12) == 0) {
        *(s32 *)out_count = 0;
    } else {
        if (limit < 0) {
            limit = *(s32 *)(self + 20);
        }
        if (*(s8 *)(self + 24) != stat) {
            *(s8 *)(self + 24) = stat;
            sorting_stats = self;
            fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)compare_club_records);
        }
        s32 count = *(s32 *)(self + 20);
        if (count >= limit) {
            count = limit;
        }
        *(s32 *)out_count = count;
        if ((stat == 4 || stat == 5 || stat == 3 || count <= 0) == 0) {
            do {
                if (((T *)self)->get_club_record_stat(*(s32 *)(self + 12) + *(s32 *)out_count * 118 - 118, stat) == 0.0f) {
                    value = *(s32 *)out_count -= 1;
                } else {
                    break;
                }
            } while (value > 0);
        }
        s32 value_2 = *(s32 *)out_count;
        if (value_2 != 0) {
            s32 copy = allocate(value_2 * 118);
            if (copy == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3436);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                *(s32 *)out_count = 0;
                return 0;
            }
            for (s32 index = 0; index < *(s32 *)out_count; index++) {
                ((R *)copy)[index] = (*(R **)(self + 12))[index];
            }
            return copy;
        }
    }
    return 0;
}
