#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_0099bcd4[];
extern "C" u8 g_0099bd1c[];
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void format_club_season(s32, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
struct T {
    s64 get_converted_amount(s32);  // fn_0043f460
    s32 fn_0048eb00(Money, Money, u32);
    void set_text(s32);  // fn_004ae660
    s32 add_replacement(s32, s32, s32);  // fn_004ae8a0
    s32 get_value(s32);  // fn_00785830
};

s32 T::fn_0048eb00(Money news, Money text_request, u32 value)
{
    u8 whole_frame[64];
    s32 self = (s32)this;
    u8 frame[4];


    if (*(s32 *)(u32 *)&text_request != 0) {
        s32 value_2 = *(s32 *)(u32 *)&news;
        s32 value_3 = ((T *)value_2)->get_value(0);
        s32 value_4 = ((T *)value_2)->get_value(2);
        s16 value_5 = ((T *)value_2)->get_value(3);
        *(s32 *)(u32 *)&news = value_4;
        format_money_amount((u32)(*(u8 (*)[32])(whole_frame + 20)), 30, ((T *)(u32)(u32 *)&news)->get_converted_amount(6), 6);
        s32 value_6 = value_3 * 581;
        format_club_season(value_5, value_6 + *(s32 *)clubs, (u32)(*(u8 (*)[20])(whole_frame + 0)), 20);
        format_text((u32)text_buffer, (u32)g_0099bd1c, *(s8 *)(value_6 + *(s32 *)clubs + 82), *(s8 *)(value_6 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), value_6 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[32])(whole_frame + 20)), *(s32 *)(self + 4) + 56, (u32)(*(u8 (*)[20])(whole_frame + 0)));
        s32 value_7 = *(s32 *)((u8 *)(u32 *)&text_request + 4);
        ((T *)value_7)->set_text((u32)text_buffer);
        ((T *)value_7)->add_replacement(value_6 + *(s32 *)clubs + 56, 2005, value_6 + *(s32 *)clubs);
        return ((T *)value_7)->add_replacement(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
    }
    s32 value_8 = *(s32 *)(u32 *)&news;
    s32 value_9 = ((T *)value_8)->get_value(0);
    *(s32 *)(u32 *)&text_request = ((T *)value_8)->get_value(2);
    format_money_amount((u32)(*(u8 (*)[32])(whole_frame + 20)), 30, ((T *)(u32)(u32 *)&text_request)->get_converted_amount(6), 6);
    s32 value_10 = value_9 * 581;
    format_text((u32)text_buffer, (u32)g_0099bcd4, *(s8 *)(value_10 + *(s32 *)clubs + 82), *(s8 *)(value_10 + *(s32 *)clubs + 82), value_10 + *(s32 *)clubs + 56, (u32)(*(u8 (*)[32])(whole_frame + 20)));
    s32 value_11 = *(s32 *)((u8 *)(u32 *)&text_request + 4);
    ((T *)value_11)->set_text((u32)text_buffer);
    return ((T *)value_11)->add_replacement(value_10 + *(s32 *)clubs + 56, 2005, value_10 + *(s32 *)clubs);
}
