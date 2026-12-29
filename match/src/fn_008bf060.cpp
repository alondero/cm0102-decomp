#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 transfer_manager_source[];  // g_00a8d514
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00ae2a38[];
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void format_person_name(s32, s32, s32, u8);  // fn_0053dba0
s32 is_special_rules_nation(s32);  // fn_00544670
void show_message(s32, s32, s32);  // fn_005e8290
s8 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct fn_008e5680_008e5710 { u8 body[68]; fn_008e5680_008e5710(); ~fn_008e5680_008e5710(); };
struct Two { u8 a : 2; u8 b : 2; };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void add_contract_offer(s32, s32, s32, u8, s32, s32, s32);  // fn_004cc490
    s32 find_contract(s32);  // fn_004cf5a0
    Date fn_0054c5b0(s16);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_club_finances(s32);  // fn_005a0590
    void set_offer_terms(s32, s32, s32, s8, s8, s32, s32);  // fn_0085fc50
    void add_transfer_offer(s32, s32);  // fn_008be300
    void complete_transfer_directly(s32, s32, s32, s32, s32, s8);  // fn_008bf060
    s32 find_offers_for_player(s32, s32, s32);  // fn_008c5cf0
    void add_future_transfer(s32, s32);  // fn_008cb9a0
    void clear_offer();  // fn_008e5680
    void fn_008e5710();
    void set_up_offer(s32, s32, s32, s32, s8, s32);  // fn_008e5d60
};

void T::complete_transfer_directly(s32 person, s32 club, s32 date, s32 fee, s32 wage, s8 years)
{
    s32 self = (s32)this;
    s32 value;
    u8 text[8];
    s32 value_2;
    s32 value_3;
    s32 unused;
    s32 unused_2;
    double number;
            fn_008e5680_008e5710 obj_frame__18;
    {
    Search o_frame_5c;
    if (fee == -1) {
        fee = *(s32 *)(person + 82);
    }
    *&value = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
    if (((T *)self)->find_offers_for_player(person, 0, 0) != 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1742);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        format_person_name(person, (u32)text_buffer, 2000, 1);
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)transfer_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1744);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        ((T *)(u32)(u8 *)&obj_frame__18.body)->set_up_offer(person, club, 0, fee, (s8)(fee == 0), 0);
        obj_frame__18.body[48] = obj_frame__18.body[48] & 0xf3 | 3;
        *(s32 *)(obj_frame__18.body + 27) = fee;
        obj_frame__18.body[17] = 11;
        ((T *)self)->add_transfer_offer((u32)(u8 *)&obj_frame__18.body, 0);
        ((T *)(u32)(u8 *)&o_frame_5c)->set_offer_terms(person, club, *(s32 *)(obj_frame__18.body + 32), 2, 11, 0, 0);
        if (wage == -1) {
            wage = ((T *)((T *)*(s32 *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person(person, wage);
            if (*(s32 *)((u8 *)&o_frame_5c + 12) <= wage) {
                goto L7_l;
            }
        }
        *(s32 *)((u8 *)&o_frame_5c + 12) = wage;
    L7_l:;
        ;
        if (*(s32 *)((u8 *)&o_frame_5c + 33) != 0) {
            *(s32 *)text = fee + 0x3d090;
            number = (float)*(s32 *)text;
            *(double *)text = (float)fee * 1.5;
            if (number <= *(double *)text) {
                number = *(double *)text;
            }
            *(s32 *)((u8 *)&o_frame_5c + 33) = (s32)number;
        }
        if (years < 1) {
            years = random_below(4) + 2;
        }
        ((T *)(u32)((u8 *)&o_frame_5c + 37))->copy_date(date);
        ((T *)(u32)((u8 *)&o_frame_5c + 45))->copy_date((u32)&(((Plain *)date)->fn_0054c5b0((s16)(years * 365))));
        ((T *)*(s32 *)contract_manager_2)->add_contract_offer((u32)(u8 *)&o_frame_5c, *(s32 *)(obj_frame__18.body + 32), *(s32 *)(obj_frame__18.body + 36), 11, 0, 0, 1);
        ((T *)self)->add_future_transfer(*(s32 *)(*(s32 *)self + *(s32 *)(obj_frame__18.body + 32) * 4), date);
        if (fee == 0) {
            if (club_of(person) != 0) {
                value_3 = club_of(person);
                if (is_special_rules_nation(*(s32 *)(value_3 + 83)) != 0) {
                    value_2 = *&value;
                    *(s8 *)(value_2 + 73) = 1;
                    *(s8 *)(value_2 + 78) = *(s8 *)(value_2 + 78) & 247;
                    ((T *)(value_2 + 45))->copy_date((u32)&(((Plain *)date)->fn_0054c8e0(1)));
                }
            }
        }
    }
    }
}
