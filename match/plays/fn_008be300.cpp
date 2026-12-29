#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 transfer_manager_source[];  // g_00a8d514
extern "C" u8 g_00a8e940[];
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 scout_manager;  // g_00b74448
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 fn_00600a50(s32, s32, s32, s32, s32);  // is_managed_by_human
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    void copy_list_from(s32);  // fn_0068d2f0
    void add_to_search(s32, s32);  // fn_007f75f0
    void add_transfer_offer(s32, s32);  // fn_008be300
    void schedule_offer(s32, s32, s32);  // fn_008c6220
    void get_contract_length_option(s32, s32, s32);  // fn_008cc5b0
    void delete_offer(s32);  // fn_008d0f60
    void post_offer_news(s32);  // fn_008d3090
    void post_loan_offer_news(s32, s32);  // fn_008e1780
};

void T::add_transfer_offer(s32 offer, s32 contract)
{
    u8 whole_frame[552];
    s32 self = (s32)this;
    u8 frame__0[28];
    s32 value;


    s32 person;
    s32 value_2;
    s32 value_3;
    s32 item;
    s32 value_4;
    s32 offer_2;
    s32 club;
    s32 unused;
    s32 value_5;
    s32 is_managed_by_human;
    s32 club_id;
    s8 value_6;
    s32 value_7;
    s32 unused_2;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 unused_3;
    s32 value_11;
    s32 frame__0_2;
    s32 new_offer;
    s32 frame__0_3;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 unused_4;
    s32 no_offer;
    s32 old_offer;
    s32 free_slot;
    s32 i;
    s32 used;
    s32 existing;
    s32 slot;
    s32 value_17;
    s32 capacity;
    s32 value_18;
    s32 value_19;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    value_23 = *(s32 *)(offer + 12);
    free_slot = *(s32 *)(self + 2142);
    club_id = *(s32 *)(offer + 8);
    *(s32 *)((u8 *)&frame__0 + 4) = -1;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = value_23;
    value_22 = *(s32 *)(self + 2158);
    *(s32 *)(self + 2142) = -1;
    value_21 = *(s32 *)(offer + 12);
    *(s32 *)&frame__0 = free_slot;
    no_offer = 0;
    value_20 = *(s8 *)(value_22 + value_21 * 8 + 1);
    *&value = 0;
    if (value_20 == 0) {
        *&value = 1;
    }
    if (*(s32 *)(offer + 27) == 0) {
        *(s8 *)(offer + 64) = 0;
    }
    capacity = *(s32 *)(self + 4);
    if (*(s32 *)(self + 8) == capacity) {
        value_19 = *(s32 *)self;
        value_17 = capacity + 50;
        *(s32 *)(self + 4) = value_17;
        if (value_19 != 0) {
            value_18 = fn_00945667(value_19, value_17 * 4);
            *(s32 *)self = value_18;
            if (value_18 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name, file_type, 1234, (u32)g_00a8e940);
                    format_text((u32)message_title, (u32)error_title_2);
                    format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            memset((s32 *)(value_18 + *(s32 *)(self + 4) * 4 - 200), 0, 200);
        } else {
            *(s32 *)self = allocate_zeroed(value_17, 4);
        }
        free_slot = *(s32 *)&frame__0;
    }
    slot = *(s32 *)self;
    i = 0;
    if (*(s32 *)(self + 4) > 0) {
        used = 0;
        while (1) {
            existing = *(s32 *)slot;
            if (existing != no_offer) {
                used++;
                if (*(s32 *)(existing + 12) == *(s32 *)((*(u8 (*)[8])(whole_frame + 0)) + 4)) {
                    if (*(s32 *)(existing + 8) == club_id) {
                        *(s32 *)&frame__0 = i;
                        free_slot = i;
                    } else if (*(s32 *)((u8 *)&frame__0 + 4) == -1) {
                        *(s32 *)((u8 *)&frame__0 + 4) = i;
                    }
                }
            } else {
                if (free_slot == -1) {
                    *(s32 *)&frame__0 = i;
                    free_slot = i;
                }
                if (used == *(s32 *)(self + 8) || *&value != no_offer) {
                    break;
                }
            }
            i++;
            slot += 4;
            if (i >= *(s32 *)(self + 4)) {
                no_offer = 0;
                break;
            }
            no_offer = 0;
        }
    }
    if (free_slot == -1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)transfer_manager_source, no_offer, no_offer, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1297);
            show_message((u32)error_title, (u32)message_text, no_offer);
            *(s32 *)left_button_down = no_offer;
        }
    } else {
        old_offer = *(s32 *)(*(s32 *)self + free_slot * 4);
        if (old_offer != no_offer) {
            ((T *)self)->delete_offer(old_offer);
        }
        value_16 = (u32)new fn_008e5680();
        *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = value_16;
        frame__0_3 = *(s32 *)&frame__0;
        *(s32 *)(self + 8) += 1;
        new_offer = *(s32 *)(*(s32 *)self + frame__0_3 * 4);
        *(s32 *)new_offer = *(s32 *)offer;
        *(s32 *)(new_offer + 4) = *(s32 *)(offer + 4);
        *(s32 *)(new_offer + 8) = *(s32 *)(offer + 8);
        *(s32 *)(new_offer + 12) = *(s32 *)(offer + 12);
        *(s8 *)(new_offer + 16) = *(s8 *)(offer + 16);
        value_15 = new_offer + 18;
        *(s8 *)(new_offer + 17) = *(s8 *)(offer + 17);
        ((T *)value_15)->copy_date(offer + 18);
        *(s8 *)(new_offer + 26) = *(s8 *)(offer + 26);
        *(s32 *)(new_offer + 27) = *(s32 *)(offer + 27);
        *(s8 *)(new_offer + 31) = *(s8 *)(offer + 31);
        *(s32 *)(new_offer + 32) = *(s32 *)(offer + 32);
        *(s32 *)(new_offer + 36) = *(s32 *)(offer + 36);
        *(s32 *)(new_offer + 40) = *(s32 *)(offer + 40);
        *(s8 *)(new_offer + 44) = *(s8 *)(offer + 44);
        *(s8 *)(new_offer + 45) = *(s8 *)(offer + 45);
        *(s8 *)(new_offer + 46) = *(s8 *)(offer + 46);
        *(s8 *)(new_offer + 47) = *(s8 *)(offer + 47);
        ((SBits0_4 *)(new_offer + 48))->field = ((SBits0_4 *)(offer + 48))->field;
        value_14 = new_offer + 53;
        ((Bits32_0_4 *)(new_offer + 49))->field = ((Bits32_0_4 *)(offer + 49))->field;
        value_13 = offer + 53;
        *(s32 *)value_14 = *(s32 *)value_13;
        value_12 = new_offer + 58;
        *(s8 *)(value_14 + 4) = *(s8 *)(value_13 + 4);
        *(s32 *)value_12 = *(s32 *)(offer + 58);
        *(s8 *)(value_12 + 4) = *(s8 *)(offer + 62);
        *(s8 *)(new_offer + 63) = *(s8 *)(offer + 63);
        *(s8 *)(new_offer + 64) = *(s8 *)(offer + 64);
        *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 32) = *(s32 *)&frame__0;
        frame__0_2 = *(s32 *)&frame__0;
        *(s32 *)(offer + 32) = frame__0_2;
        *(s32 *)(*(s32 *)(*(s32 *)self + frame__0_2 * 4) + 40) = -1;
        *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 44) = 0;
        *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 16) = 0;
        value_11 = *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4);
        if (*(s8 *)(value_11 + 45) == 2) {
            *(s8 *)(value_11 + 45) = 1;
        }
        *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 36) = *(s32 *)(self + 2138);
        *(s32 *)(offer + 36) = *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 36);
        *(s32 *)(self + 2138) += 1;
        if (*(s32 *)(offer + 4) != 0) {
            value_10 = (u32)new fn_0068d020();
            *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 4) = value_10;
            ((T *)*(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 4))->copy_list_from(*(s32 *)(offer + 4));
        }
        value_9 = *(s32 *)((u8 *)&frame__0 + 4);
        if (value_9 != -1) {
            value_8 = *(s32 *)*(s32 *)(*(s32 *)self + value_9 * 4);
            if (value_8 != 0) {
                ((T *)value_8)->append_item((u32)(u8 *)&frame__0, 4);
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)((u8 *)&frame__0 + 4) * 4);
            } else {
                value_7 = (u32)new fn_0068d020();
                ((T *)value_7)->append_item((u32)((u8 *)&frame__0 + 4), 4);
                ((T *)value_7)->append_item((u32)(u8 *)&frame__0, 4);
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)((u8 *)&frame__0 + 4) * 4) = value_7;
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = value_7;
            }
        }
        club = club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
        value_5 = *(s32 *)g_00ae23b4;
        value_6 = *(s8 *)(offer + 47);
        *(s8 *)&(*(s32 *)(whole_frame + 8)) = 0;
        if (value_6 != 0) {
            is_managed_by_human = fn_00600a50(value_5 + club_id * 581, 0, 1, 0, 0);
            *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 44) = 7;
            if (is_managed_by_human != 0) {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 28;
                goto L60_l;
            }
            *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
        } else {
            if (club != 0 && fn_00600a50(club, 0, 1, 0, 0) != 0) {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 28;
                goto L60_l;
            }
            ((T *)self)->get_contract_length_option(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), (u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 8)));
            if (*(s8 *)(*(u8 (*)[8])(whole_frame + 0)) != 0) {
                goto L60_l;
            }
        }
        if (*(s8 *)&(*(s32 *)(whole_frame + 8)) == 0) {
            goto L61_l;
        }
    L60_l:;
        ;
        ((T *)self)->schedule_offer(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), *(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *&(*(s32 *)(whole_frame + 8)));
    L61_l:;
        ;
        offer_2 = *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4);
        if (*(s8 *)(offer_2 + 31) == 1) {
            ((T *)self)->post_loan_offer_news(offer_2, contract);
        } else {
            ((T *)self)->post_offer_news(offer_2);
        }
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(offer + 12) * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(offer + 12) * 8) | 1;
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(offer + 12) * 8 + 1) += 1;
        value_4 = *(s32 *)(offer + 4);
        if (value_4 != 0) {
            *(s32 *)(value_4 + 10) = *(s32 *)(value_4 + 2);
            item = ((T *)*(s32 *)(offer + 4))->next_item();
            if (item != 0) {
                do {
                    *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)item * 8 + 2) += 1;
                    item = ((T *)*(s32 *)(offer + 4))->next_item();
                } while (item != 0);
            }
        }
        if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(offer + 8) * 581, 0, 1, 0, 0) != 0) {
            value_3 = *(s32 *)g_00ae23bc;
            value_2 = *(s32 *)(offer + 12) * 110 + value_3;
            person = value_2;
            if (*(s32 *)(value_2 + 97) != 0) {
                ((T *)scout_manager)->add_to_search(person, 0);
            }
        }
    }
}
