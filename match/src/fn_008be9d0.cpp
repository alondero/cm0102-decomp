#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 transfer_manager_source[];  // g_00a8d514
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00b7431c[];
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma pack(push, 1)
struct Five { s32 a; s8 b; };
#pragma pack(pop)
struct Nib32 { s32 n : 4; };
struct Nib32u { u32 n : 4; };
inline s32 find_free(s32 self) {
    for (s32 i = 0; i < *(s32 *)(self + 16); i++) {
        if (((s32 *)*(s32 *)(self + 12))[i] == 0) return i;
    }
    return -1;
}
struct T {
    s32 m0, m1, m2; s32 *items; s32 count;
    s32 find_free() {
        s32 *p = items;
        for (s32 i = 0; i < count; i++, p++) {
            if (*p == 0) return i;
        }
        return -1;
    }
    Date copy_date(s32);  // fn_00417c10
    void copy_list_from(s32);  // fn_0068d2f0
    s32 fn_007875e0(s32);
    void flag_interested_club_slots(s32, s32, s32);  // fn_0084b580
    u32 add_counter_offer(s32, s32, s32);  // fn_008be9d0
    s32 schedule_offer(s32, s8, u8);  // fn_008c6220
    void post_counter_offer_news(s32, s32);  // fn_008d6bf0
    void post_loan_request_news(s32, s32);  // fn_008e4610
    void fn_008e5710();
};

u32 T::add_counter_offer(s32 offer, s32 counter, s32 mark_read)
{
    s32 self = (s32)this;
    s32 result;
    s32 idx;
    s32 unused;
    s32 unused_2;
    s32 new_offer;
    s32 unused_3;
    s32 unused_4;
    s32 unused_5;
    s32 unused_6;
    s32 unused_7;
    s32 old_offer;
    s32 unused_8;
    s32 unused_9;
    s32 new_capacity;
    s32 capacity;
    s32 value;
    s32 offers;
    if (mark_read != 0) {
        *(s8 *)(offer + 45) = 1;
        *(s8 *)(counter + 45) = 1;
        ((T *)*(s32 *)(self + 2134))->flag_interested_club_slots(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, *(s32 *)clubs + *(s32 *)(offer + 8) * 581, *(s32 *)offer);
    }
    idx = *(s32 *)(offer + 40);
    if (idx == -1) {
        capacity = *(s32 *)(self + 16);
        if (*(s32 *)(self + 20) == capacity) {
            offers = *(s32 *)(self + 12);
            new_capacity = capacity + 50;
            *(s32 *)(self + 16) = new_capacity;
            if (offers != 0) {
                value = fn_00945667(offers, new_capacity * 4);
                *(s32 *)(self + 12) = value;
                memset((s32 *)(value + *(s32 *)(self + 16) * 4 - 200), 0, 200);
            } else {
                *(s32 *)(self + 12) = allocate_zeroed(new_capacity, 4);
            }
        }
        idx = ((T *)self)->find_free();
        if (idx == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1551);
            result = show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return result;
        }
        *(s32 *)(offer + 40) = idx;
        *(s8 *)(offer + 44) = 1;
    }
L14_l:;
    ;
    old_offer = *(s32 *)(*(s32 *)(self + 12) + idx * 4);
    if (old_offer != 0) {
        ((T *)old_offer)->fn_008e5710();
        delete_object(old_offer);
    } else {
        *(s32 *)(self + 20) += 1;
    }
    *(s32 *)(*(s32 *)(self + 12) + idx * 4) = (s32)(u32)new fn_008e5680();
    new_offer = *(s32 *)(*(s32 *)(self + 12) + idx * 4);
    *(s32 *)new_offer = *(s32 *)counter;
    *(s32 *)(new_offer + 4) = *(s32 *)(counter + 4);
    *(s32 *)(new_offer + 8) = *(s32 *)(counter + 8);
    *(s32 *)(new_offer + 12) = *(s32 *)(counter + 12);
    *(s8 *)(new_offer + 16) = *(s8 *)(counter + 16);
    *(s8 *)(new_offer + 17) = *(s8 *)(counter + 17);
    ((T *)(new_offer + 18))->copy_date(counter + 18);
    *(s8 *)(new_offer + 26) = *(s8 *)(counter + 26);
    *(s32 *)(new_offer + 27) = *(s32 *)(counter + 27);
    *(s8 *)(new_offer + 31) = *(s8 *)(counter + 31);
    *(s32 *)(new_offer + 32) = *(s32 *)(counter + 32);
    *(s32 *)(new_offer + 36) = *(s32 *)(counter + 36);
    *(s32 *)(new_offer + 40) = *(s32 *)(counter + 40);
    *(s8 *)(new_offer + 44) = *(s8 *)(counter + 44);
    *(s8 *)(new_offer + 45) = *(s8 *)(counter + 45);
    *(s8 *)(new_offer + 46) = *(s8 *)(counter + 46);
    *(s8 *)(new_offer + 47) = *(s8 *)(counter + 47);
    *(s8 *)(new_offer + 48) = ((s8)(*(s8 *)(counter + 48) * 16) >> 4 ^ *(s8 *)(new_offer + 48)) & 15 ^ *(s8 *)(new_offer + 48);
    ((Nib32u *)(new_offer + 49))->n = ((Nib32u *)(counter + 49))->n;
    *(Five *)(new_offer + 53) = *(Five *)(counter + 53);
    *(Five *)(new_offer + 58) = *(Five *)(counter + 58);
    *(s8 *)(new_offer + 63) = *(s8 *)(counter + 63);
    *(s8 *)(new_offer + 64) = *(s8 *)(counter + 64);
    *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + idx * 4) + 32) = *(s32 *)(offer + 32);
    *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + idx * 4) + 36) = *(s32 *)(self + 2138);
    *(s32 *)(self + 2138) += 1;
    if (*(s32 *)(counter + 4) != 0) {
        *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + idx * 4) + 4) = (s32)(u32)new fn_0068d020();
        ((T *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + idx * 4) + 4))->copy_list_from(*(s32 *)(counter + 4));
    }
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(counter + 8) * 581) != 0) {
        if (*(s8 *)(offer + 31) == 1) {
            ((T *)self)->post_loan_request_news(*(s32 *)(*(s32 *)(self + 12) + idx * 4), offer);
            result = ((T *)self)->schedule_offer(offer, 14, 0);
        } else {
            ((T *)self)->post_counter_offer_news(*(s32 *)(*(s32 *)(self + 12) + idx * 4), offer);
            result = ((T *)self)->schedule_offer(offer, 14, 0);
        }
    } else {
        result = ((T *)self)->schedule_offer(offer, 2, 0);
    }
    return result;
}
