#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" u8 sorting_stats[];  // g_00adae10
extern "C" u8 record_history_file[];  // g_00adae14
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
    void copy_match_record(s32);  // fn_00448110
    void copy_match_streak_record(s32);  // fn_00451570
    void destroy_fixture_list(s32);  // fn_00497910
    void copy_dated_club_record(s32);  // fn_004a1f40
    void copy_two_flag_club_record(s32);  // fn_004a1f70
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
    void copy_keyed_club_record(s32);  // fn_004a2050
    double get_club_record_stat(s32, s8);  // fn_004a2ec0
    s32 fn_004ab0c0(s32);  // collect_record_history
    void copy_history_entry(s32);  // fn_004ab5b0
    void copy_scored_record(s32);  // fn_004ab5d0
    void assign_record_book(s32);  // fn_004ab5f0
    void update_best_rating_record();  // fn_004ad7f0
    s32 read_file_records(s32, s32);  // fn_0058f120
    s32 previous_item();  // fn_0068d1d0
};

#pragma pack(push, 1)
struct A { u8 x[31]; A &operator=(const A &o) { ((T *)this)->copy_match_record((s32)&o); return *this; } };
struct B { u8 x[24]; B &operator=(const B &o) { ((T *)this)->copy_scored_record((s32)&o); return *this; } };
struct C { u8 x[31]; C &operator=(const C &o) { ((T *)this)->copy_dated_club_record((s32)&o); return *this; } };
struct D { u8 x[56]; D &operator=(const D &o) { ((T *)this)->copy_match_streak_record((s32)&o); return *this; } };
struct F { u8 x[35]; F &operator=(const F &o) { ((T *)this)->copy_keyed_club_record((s32)&o); return *this; } };
struct G { u8 x[32]; G &operator=(const G &o) { ((T *)this)->copy_two_flag_club_record((s32)&o); return *this; } };
struct H { u8 x[63]; H &operator=(const H &o) { ((T *)this)->copy_match_record_comp_stats((s32)&o); return *this; } };
struct P { u8 x[35]; P &operator=(const P &o) { ((T *)this)->copy_history_entry((s32)&o); return *this; } };
struct H5 { s32 a; s8 b; };
struct S10 { s32 a, b; s16 c; };
struct R1 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; s32 p; A a1; s32 q; A a2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
struct R2 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; P p1; P p2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
#pragma pack(pop)

s32 T::fn_004ab0c0(s32 out_count)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 result;
    *(s32 *)out_count = 0;
    s32 entries = allocate(0x4b8fc);
    if (entries == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1715);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s32 value = self + 38;
    *(s16 *)(*(s32 *)out_count * 619 + entries) = 0;
    s32 value_2 = *(s32 *)out_count * 619 + entries + 2;
    *(R1 *)value_2 = *(R1 *)value;
    *(s32 *)out_count += 1;
    if (*(s32 *)(self + 762) == -1 && *(s32 *)(self + 12) != 0) {
        if (*(s8 *)(self + 24) != 2) {
            *(s8 *)(self + 24) = 2;
            *(s32 *)sorting_stats = self;
            fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)compare_club_records);
        }
        s32 record = *(s32 *)(self + 12);
        *(s32 *)(self + 762) = (s32)((T *)self)->get_club_record_stat(record, 2);
        *(s32 *)(self + 766) = *(s32 *)record;
        *(s16 *)(self + 770) = 0;
    }
    if (*(float *)(self + 1048) == -1.0) {
        ((T *)self)->update_best_rating_record();
    }
    s32 value_3 = self + 655;
    *(s16 *)(*(s32 *)out_count * 619 + entries) = *(s16 *)(*(s32 *)(self + 1282) + 64);
    s32 value_4 = *(s32 *)out_count * 619 + entries + 2;
    *(R2 *)value_4 = *(R2 *)value_3;
    *(s32 *)out_count += 1;
    s32 history_list = ((T *)*(s32 *)record_history_file)->read_file_records(*(s32 *)(self + 1272), *(s32 *)(self + 1276));
    if (history_list != 0) {
        *(s32 *)(history_list + 10) = *(s32 *)(history_list + 6);
        while ((result = ((T *)history_list)->previous_item()) != 0) {
            s32 value_5 = *(s32 *)out_count;
            if (value_5 == 500) {
                break;
            }
            s32 value_6 = value_5 * 619 + entries;
            *(s32 *)out_count = value_5 + 1;
            *(s16 *)value_6 = *(s16 *)result;
            ((T *)(value_6 + 2))->assign_record_book(result + 2);
        }
        ((T *)history_list)->destroy_fixture_list(1);
    }
    return entries;
}
