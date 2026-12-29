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
extern "C" u8 percent_format[];  // g_0098e8d4
extern "C" u8 g_00a9e4c8[];
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s32 g_00b63c98;
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00de1f54;
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void open_player_signup(s32);  // fn_0047c0b0
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
void open_offer_review_screen(s32, s32);  // fn_008e9550
void fn_008eef60(s32, s32);
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void draw_offer_confirm_screen();  // fn_008ef240
void click_offer_confirm_screen();  // fn_008ef9f0
void draw_reject_bid_screen();  // fn_008efda0
void click_reject_bid_screen();  // fn_008f06f0
void draw_bid_blocked_screen();  // fn_008f0bc0
void on_okay_click_transfer_screens();  // fn_008f16c0
void draw_offer_changed_screen();  // fn_008f24c0
void on_okay_click_2();  // fn_008f2800
struct T {
    Date copy_date(s32);  // fn_00417c10
    s64 get_converted_amount(s32);  // fn_0043f460
    void set_from_converted(s64);  // fn_0043f4c0
    void step_amount_up(s32);  // fn_0043f4e0
    void step_amount_down(s32);  // fn_0043f580
    s32 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    s32 get_negotiation_pointers(s32);  // fn_005fda30
    void delete_all_items();  // fn_0068d040
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    void copy_list_from(s32);  // fn_0068d2f0
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_state(s32, s32);  // fn_00801960
    void send_control_text(s32, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    s16 fn_008c54c0(s32);
    s32 get_offer_slot(s32);  // fn_008c61e0
    s32 get_shortlist_slot(s32);  // fn_008c6200
    s32 fn_008cd240(s32, s32, s32);
    void fn_008e5710();
};

#pragma optimize("p", on)
s32 fn_008ec420(Money click)
{
    u32 o_local_100028_plain[1];
    s32 value;
    s32 result;
    s32 draft_slot;
    s32 offer;
    s32 widget;
    s16 unused;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s16 value_5;
    s16 unused_2;
    s32 value_6;
    s16 value_7;
    s16 unused_3;
    s32 value_8;
    s32 value_9;
    s32 shortlist_slot;
    s32 value_10;
    s32 unused_4;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 unused_5;
    s32 value_18;
    s32 value_19;
    s32 old_offer;
    s8 value_20;
    s16 value_21;
    s16 unused_6;
    s32 value_22;
    s32 value_23;
    s32 page_value;
    s32 value_24;
    s32 unused_7;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 unused_8;
    s32 value_31;
    s8 value_32;
    s16 value_33;
    s16 unused_9;
    s32 value_34;
    s16 value_35;
    s16 unused_10;
    s32 value_36;
    s8 value_37;
    s16 value_38;
    s16 unused_11;
    s32 value_39;
    s16 value_40;
    s16 unused_12;
    s32 value_41;
    s16 control;
    s16 control_2;
    s16 control_3;
    s8 value_42;
    s64 converted_amount;
    s32 page_value_2;
    s32 person;
    s16 value_43;
    s16 unused_13;
    s32 value_44;
    s16 control_4;
    s16 control_5;
    s16 control_6;
    s16 control_7;
    s16 control_8;
    s16 page_value_3;
    s16 page_value_4;
    s16 control_9;
    s8 value_45;
    s64 converted_amount_2;
    s32 page_value_5;
    s32 person_2;
    s16 value_46;
    s16 unused_14;
    s32 value_47;
    s8 value_48;
    s16 value_49;
    s16 unused_15;
    s32 value_50;
    double number;
    s32 value_51;
    s16 value_52;
    s16 unused_16;
    s32 value_53;
    s16 value_54;
    s16 unused_17;
    s32 value_55;
    s16 control_10;
    s8 value_56;
    s64 converted_amount_3;
    s32 page_value_6;
    s32 person_3;
    s16 value_57;
    s16 unused_18;
    s32 value_58;
    s16 control_11;
    s8 value_59;
    s64 converted_amount_4;
    s32 page_value_7;
    s32 person_4;
    s16 value_60;
    s16 unused_19;
    s32 value_61;
    s8 value_62;
    s16 value_63;
    s16 unused_20;
    s32 value_64;
    double number_2;
    s32 value_65;
    s16 value_66;
    s16 unused_21;
    s32 value_67;
    s16 value_68;
    s16 unused_22;
    s32 value_69;
    s16 control_12;
    s16 page_value_8;
    s16 control_13;
    s16 control_14;
    s16 value_70;
    s16 unused_23;
    s32 value_71;
    s16 control_15;
    s16 page_value_9;
    s16 control_16;
    s16 control_17;
    s16 value_72;
    s16 unused_24;
    s32 value_73;
    s8 value_74;
    s16 value_75;
    s16 unused_25;
    s32 value_76;
    s16 control_18;
    s16 page_value_10;
    s16 control_19;
    s16 control_20;
    s16 value_77;
    s16 unused_26;
    s32 value_78;
    s16 control_21;
    s16 page_value_11;
    s16 control_22;
    s16 control_23;
    s16 value_79;
    s16 unused_27;
    s32 value_80;
    s8 value_81;
    s16 value_82;
    s16 unused_28;
    s32 value_83;
    s32 transfer_funds;
    s32 person_5;
    s32 club;
    s16 value_84;
    s16 unused_29;
    s32 value_85;
    s16 value_86;
    s16 unused_30;
    s32 value_87;
    s32 transfer_funds_2;
    s32 person_6;
    s32 club_2;
    s64 converted_amount_5;
    s32 item;
    s32 value_88;
    s16 value_89;
    s16 unused_31;
    s32 value_90;
    s16 control_24;
    s8 value_91;
    s64 converted_amount_6;
    s32 page_value_12;
    s16 control_25;
    s32 person_7;
    s16 value_92;
    s16 unused_32;
    s32 value_93;
    s16 control_26;
    s8 value_94;
    s64 converted_amount_7;
    s32 page_value_13;
    s16 control_27;
    s32 person_8;
    s16 value_95;
    s16 unused_33;
    s32 value_96;
    s16 value_97;
    s16 unused_34;
    s32 value_98;
    s32 page_value_14;
    s32 value_99;
    s32 value_100;
    s32 value_101;
    s8 value_102;
    s32 value_103;
    s16 value_104;
    s16 unused_35;
    s32 value_105;
    s32 page_value_15;
    s32 offer_serial;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s8 value_109;
    s16 value_110;
    s16 unused_36;
    s32 value_111;
    s16 value_112;
    s16 unused_37;
    s32 value_113;
    s16 value_114;
    s16 unused_38;
    s32 value_115;
    s16 value_116;
    s16 unused_39;
    s32 value_117;
    s32 value_118;
    s16 unused_40;
    s32 unused_41;
    s32 value_119;
    s8 value_120;
    s32 value_121;
    s32 value_122;
    s32 unused_42;
    s32 value_123;
    s32 unused_43;
    s32 value_124;
    s32 unused_44;
    s32 value_125;
    s32 unused_45;
    s32 value_126;
    s32 unused_46;
    s32 value_127;
    s32 unused_47;
    s32 offer_slot;
    s32 value_128;
    s32 value_129;
    s32 unused_48;
    s32 unused_49;
    s32 action;
    s32 unused_50;
    draft_slot = ((T *)g_00b63c98)->get_negotiation_pointers(0);
    *&value = draft_slot;
    offer = *(s32 *)draft_slot;
    old_offer = ((T *)(u32)screens)->get_page_value(1);
    offer_serial = ((T *)(u32)screens)->get_page_value(3);
    widget = *(s32 *)(u32 *)&click;
    Money money(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
    action = row_first_or_usual((u32)screens, (s16)widget);
    if (action != 33) {
        if (club_unless_5(*(s32 *)&money) != 0) {
            if ((s16)widget != -1) {
                draft_slot = *&value;
            }
            value_129 = row_first_or_usual((u32)screens, (s16)widget);
            if (value_129 == 39) {
                if (offer != 0) {
                    ((T *)offer)->fn_008e5710();
                    delete_object(offer);
                }
                *(s32 *)draft_slot = 0;
                value_128 = row_second((u32)screens, (s16)widget);
                offer_slot = ((T *)g_00de1f54)->get_offer_slot(value_128);
                open_offer_review_screen(offer_slot, 0);
                return -11;
            }
            if ((s16)widget != -1) {
                draft_slot = *&value;
            }
            value_127 = row_first_or_usual((u32)screens, (s16)widget);
            if (value_127 != 35) {
                if ((s16)widget != -1) {
                    draft_slot = *&value;
                }
                value_126 = row_first_or_usual((u32)screens, (s16)widget);
                if (value_126 != 2) {
                    if ((s16)widget != -1) {
                        draft_slot = *&value;
                    }
                    value_125 = row_first_or_usual((u32)screens, (s16)widget);
                    if (value_125 != 1) {
                        if ((s16)widget != -1) {
                            draft_slot = *&value;
                        }
                        value_124 = row_first_or_usual((u32)screens, (s16)widget);
                        if (value_124 != 27) {
                            if ((s16)widget != -1) {
                                draft_slot = *&value;
                            }
                            value_123 = row_first_or_usual((u32)screens, (s16)widget);
                            if (value_123 != 28) {
                                if ((s16)widget != -1) {
                                    draft_slot = *&value;
                                }
                                value_122 = row_first_or_usual((u32)screens, (s16)widget);
                                if (value_122 != 29) {
                                    goto L65_l;
                                }
                            }
                        }
                    }
                }
            }
            if (old_offer != 0) {
                value_121 = *(s32 *)old_offer;
                if (*(s32 *)(value_121 + 36) == offer_serial) {
                    value_120 = *(s8 *)(value_121 + 44);
                    if (value_120 != 2 && value_120 != 3) {
                        goto L65_l;
                    }
                }
                if (offer != 0) {
                    ((T *)offer)->fn_008e5710();
                    delete_object(offer);
                }
                *(s32 *)draft_slot = 0;
                value_119 = *(s32 *)old_offer;
                if (((T *)(u32)screens)->open_page((u32)draw_offer_changed_screen, (u32)on_okay_click_2, 1, 0, 0) != 0) {
                    ((T *)(u32)screens)->set_page_value(0, value_119, 0);
                    ((T *)(u32)screens)->set_page_value(1, offer_serial, 0);
                    goto L130_l;
                }
                goto L130_l;
            }
        L65_l:;
            ;
            value_118 = row_first_or_usual((u32)screens, (s16)widget);
            if (value_118 == 35) {
                if (((T *)g_00de1f54)->fn_008cd240(*(s32 *)old_offer, 0, (u32)(u32 *)&click) != 0) {
                    value_101 = *(s32 *)(u32 *)&click;
                    if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 35, 0);
                    } else {
                        goto L153_l;
                    }
                } else {
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 35, 0);
                        ((T *)(u32)screens)->set_page_value(2, old_offer, 0);
                        goto L153_l;
                    }
                    goto L153_l;
                }
            } else {
                value_117 = row_first((u32)screens, (s16)widget);
                value_116 = value_117;
                if ((s16)value_117 == 0) {
                    value_116 = g_00dd6bde;
                }
                if (value_116 == 2) {
                    if (((T *)(u32)screens)->get_page_value(6) == 0 && ((T *)g_00de1f54)->fn_008cd240(*(s32 *)old_offer, 0, (u32)(u32 *)&click) != 0) {
                        value_100 = *(s32 *)(u32 *)&click;
                        if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                            ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                            ((T *)(u32)screens)->set_page_value(1, 27, 0);
                            ((T *)(u32)screens)->set_page_value(2, (s16)value_100, 0);
                            goto L153_l;
                        }
                        goto L153_l;
                    }
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 2, 0);
                        ((T *)(u32)screens)->set_page_value(2, old_offer, 0);
                        goto L153_l;
                    }
                    goto L153_l;
                }
                value_115 = row_first((u32)screens, (s16)widget);
                value_114 = value_115;
                if ((s16)value_115 == 0) {
                    value_114 = g_00dd6bde;
                }
                if (value_114 == 1) {
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 1, 0);
                        ((T *)(u32)screens)->set_page_value(2, 0, 0);
                        goto L153_l;
                    }
                    goto L153_l;
                }
                value_113 = row_first((u32)screens, (s16)widget);
                value_112 = value_113;
                if ((s16)value_113 == 0) {
                    value_112 = g_00dd6bde;
                }
                if (value_112 == 27) {
                    if (((T *)g_00de1f54)->fn_008cd240(*(s32 *)old_offer, 0, (u32)(u32 *)&click) != 0) {
                        value_99 = *(s32 *)(u32 *)&click;
                        if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                            ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                            ((T *)(u32)screens)->set_page_value(1, 27, 0);
                            ((T *)(u32)screens)->set_page_value(2, (s16)value_99, 0);
                            goto L153_l;
                        }
                        goto L153_l;
                    }
                    if (((T *)(u32)screens)->open_page((u32)draw_reject_bid_screen, (u32)click_reject_bid_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, old_offer, 0);
                        ((T *)(u32)screens)->set_page_value(2, ((T *)g_00de1f54)->fn_008c54c0(*(s32 *)draft_slot), 0);
                        goto L153_l;
                    }
                    goto L153_l;
                }
                value_111 = row_first((u32)screens, (s16)widget);
                value_110 = value_111;
                if ((s16)value_111 == 0) {
                    value_110 = g_00dd6bde;
                }
                if (value_110 == 28) {
                    value_108 = *(s32 *)old_offer;
                    if (*(s32 *)(value_108 + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                        value_109 = *(s8 *)(value_108 + 44);
                        if (value_109 == 0 || value_109 == 1) {
                            if (((T *)g_00de1f54)->fn_008cd240(value_108, *(s32 *)draft_slot, (u32)(u32 *)&click) != 0) {
                                value_101 = *(s32 *)(u32 *)&click;
                                if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                                    ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                                    ((T *)(u32)screens)->set_page_value(1, 28, 0);
                                    goto L76_l;
                                }
                                goto L153_l;
                            }
                            if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                                ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                                ((T *)(u32)screens)->set_page_value(1, 28, 0);
                                goto L144_l;
                            }
                            goto L153_l;
                        }
                    }
                    value_107 = *(s32 *)draft_slot;
                    if (value_107 != 0) {
                        ((T *)value_107)->fn_008e5710();
                        delete_object(value_107);
                    }
                    *(s32 *)draft_slot = 0;
                    page_value_15 = ((T *)(u32)screens)->get_page_value(3);
                    value_106 = *(s32 *)old_offer;
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_changed_screen, (u32)on_okay_click_2, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, value_106, 0);
                        ((T *)(u32)screens)->set_page_value(1, page_value_15, 0);
                        goto L130_l;
                    }
                    goto L130_l;
                }
                value_105 = row_first((u32)screens, (s16)widget);
                value_104 = value_105;
                if ((s16)value_105 == 0) {
                    value_104 = g_00dd6bde;
                }
                if (value_104 == 29) {
                    value_103 = *(s32 *)old_offer;
                    if (*(s32 *)(value_103 + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                        value_102 = *(s8 *)(value_103 + 44);
                        if (value_102 == 0 || value_102 == 1) {
                            if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                                ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                                ((T *)(u32)screens)->set_page_value(1, 29, 0);
                                goto L144_l;
                            }
                            goto L153_l;
                        }
                    }
                    value_9 = *(s32 *)draft_slot;
                    if (value_9 == 0) {
                        goto L156_l;
                    }
                } else {
                    value_98 = row_first((u32)screens, (s16)widget);
                    value_97 = value_98;
                    if ((s16)value_98 == 0) {
                        value_97 = g_00dd6bde;
                    }
                    if (value_97 == 6) {
                        *(s32 *)(offer + 27) = row_second((u32)screens, (s16)widget);
                        return -11;
                    }
                    value_96 = row_first((u32)screens, (s16)widget);
                    value_95 = value_96;
                    if ((s16)value_96 == 0) {
                        value_95 = g_00dd6bde;
                    }
                    if (value_95 == 3) {
                        person_8 = *(s32 *)&money;
                        Money money_2(((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_8, 0, 0, 1, 0));
                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                        page_value_13 = ((T *)(u32)screens)->get_page_value(6);
                        *(s32 *)(u32 *)&click = *(s32 *)(offer + 27);
                        ((T *)(u32)(u32 *)&click)->step_amount_up(4);
                        *(s32 *)(offer + 27) = *(s32 *)(u32 *)&click;
                        page_value_4 = ((T *)(u32)screens)->get_page_value(15);
                        control_27 = page_value_4 + 1;
                        ((T *)(u32)screens)->send_control_number(control_27, 2);
                        ((T *)(u32)screens)->send_control_state(control_27, light_grey_colour);
                        ((T *)(u32)screens)->send_control_dword(control_27, 4);
                        control_26 = page_value_4 + 2;
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                        ((T *)(u32)screens)->send_control_text(control_26, (u32)text_buffer);
                        if (page_value_13 != 0) {
                            {
                            Money o_local_100028(*(s32 *)(offer + 27));
                            converted_amount_7 = ((T *)(u32)(u8 *)&o_local_100028)->get_converted_amount(4);
                            if (converted_amount_7 > ((T *)(u32)(u8 *)&money_2)->get_converted_amount(4)) {
                                value_94 = 1;
                            } else {
                                value_94 = 0;
                            }
                            }
                            if (value_94 != 0) {
                                ((T *)(u32)screens)->send_control_state(control_26, red_colour);
                                goto L185_l;
                            }
                        }
                        ((T *)(u32)screens)->send_control_state(control_26, light_grey_colour);
                    L185_l:;
                        ;
                        control_8 = page_value_4 + 3;
                        if (*(s32 *)(offer + 27) >= 0x5f5e100) {
                            ((T *)(u32)screens)->send_control_number(control_8, 6);
                            ((T *)(u32)screens)->send_control_state(control_8, grey_colour);
                            ((T *)(u32)screens)->send_control_dword(control_8, 0);
                            goto L446_l;
                        }
                    } else {
                        value_93 = row_first((u32)screens, (s16)widget);
                        value_92 = value_93;
                        if ((s16)value_93 == 0) {
                            value_92 = g_00dd6bde;
                        }
                        if (value_92 == 4) {
                            person_7 = *(s32 *)&money;
                            Money money_3(((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_7, 0, 0, 1, 0));
                            page_value_12 = ((T *)(u32)screens)->get_page_value(6);
                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                            *(s32 *)(u32 *)&click = *(s32 *)(offer + 27);
                            ((T *)(u32)(u32 *)&click)->step_amount_down(4);
                            *(s32 *)(offer + 27) = *(s32 *)(u32 *)&click;
                            page_value_3 = ((T *)(u32)screens)->get_page_value(15);
                            control_25 = page_value_3 + 1;
                            if (*(s32 *)(offer + 27) <= 0) {
                                ((T *)(u32)screens)->send_control_number(control_25, 6);
                                ((T *)(u32)screens)->send_control_state(control_25, grey_colour);
                                ((T *)(u32)screens)->send_control_dword(control_25, 0);
                            } else {
                                ((T *)(u32)screens)->send_control_number(control_25, 2);
                                ((T *)(u32)screens)->send_control_state(control_25, light_grey_colour);
                                ((T *)(u32)screens)->send_control_dword(control_25, 4);
                            }
                            control_24 = page_value_3 + 2;
                            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                            ((T *)(u32)screens)->send_control_text(control_24, (u32)text_buffer);
                            if (page_value_12 != 0) {
                                *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 27);
                                converted_amount_6 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                if (converted_amount_6 > ((T *)(u32)(u8 *)&money_3)->get_converted_amount(4)) {
                                    value_91 = 1;
                                } else {
                                    value_91 = 0;
                                }
                                if (value_91 != 0) {
                                    ((T *)(u32)screens)->send_control_state(control_24, red_colour);
                                    goto L209_l;
                                }
                            }
                            ((T *)(u32)screens)->send_control_state(control_24, light_grey_colour);
                        L209_l:;
                            ;
                            control_8 = page_value_3 + 3;
                        } else {
                            value_90 = row_first((u32)screens, (s16)widget);
                            value_89 = value_90;
                            if ((s16)value_90 == 0) {
                                value_89 = g_00dd6bde;
                            }
                            if (value_89 == 5) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s32 *)&o_local_100028_plain = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110 + 82);
                                converted_amount_5 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                value_88 = *(s32 *)(offer + 4);
                                if (value_88 != 0) {
                                    *(s32 *)(value_88 + 10) = *(s32 *)(value_88 + 2);
                                    item = ((T *)*(s32 *)(offer + 4))->next_item();
                                    if (item != 0) {
                                        do {
                                            *(s32 *)&o_local_100028_plain = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 82);
                                            converted_amount_5 -= ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                            item = ((T *)*(s32 *)(offer + 4))->next_item();
                                        } while (item != 0);
                                    }
                                }
                                if (converted_amount_5 < 0) {
                                    converted_amount_5 = 0;
                                }
                                *(s32 *)(u32 *)&click = 0;
                                ((T *)(u32)(u32 *)&click)->set_from_converted(converted_amount_5);
                                club_2 = *(s32 *)clubs + *(s32 *)(offer + 8) * 581;
                                if (*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57) == club_2) {
                                    person_6 = *(s32 *)&money;
                                    transfer_funds_2 = ((T *)((T *)g_00ae2a38)->get_club_finances(club_2))->get_transfer_funds(person_6, 0, 0, 1, 0);
                                    if (*(s32 *)(u32 *)&click > transfer_funds_2) {
                                        *(s32 *)(offer + 27) = transfer_funds_2;
                                        return -11;
                                    }
                                }
                                *(s32 *)(offer + 27) = *(s32 *)(u32 *)&click;
                                return -11;
                            }
                            value_87 = row_first((u32)screens, (s16)widget);
                            value_86 = value_87;
                            if ((s16)value_87 == 0) {
                                value_86 = g_00dd6bde;
                            }
                            if (value_86 == 38) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s32 *)(offer + 27) = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110 + 82);
                                return -11;
                            }
                            value_85 = row_first((u32)screens, (s16)widget);
                            value_84 = value_85;
                            if ((s16)value_85 == 0) {
                                value_84 = g_00dd6bde;
                            }
                            if (value_84 == 37) {
                                club = *(s32 *)clubs + *(s32 *)(offer + 8) * 581;
                                if (*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57) == club) {
                                    person_5 = *(s32 *)&money;
                                    transfer_funds = ((T *)((T *)g_00ae2a38)->get_club_finances(club))->get_transfer_funds(person_5, 0, 0, 1, 0);
                                } else {
                                    transfer_funds = *(s32 *)(u32 *)&click;
                                }
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s32 *)(offer + 27) = transfer_funds;
                                return -11;
                            }
                            value_83 = row_first((u32)screens, (s16)widget);
                            value_82 = value_83;
                            if ((s16)value_83 == 0) {
                                value_82 = g_00dd6bde;
                            }
                            if (value_82 == 7) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                value_81 = -*(s8 *)(offer + 64);
                                *(s8 *)(offer + 64) = value_81;
                                if (value_81 == 0) {
                                    *(s8 *)(offer + 64) = 6;
                                    return -11;
                                }
                                goto L566_l;
                            }
                            value_80 = row_first((u32)screens, (s16)widget);
                            value_79 = value_80;
                            if ((s16)value_80 == 0) {
                                value_79 = g_00dd6bde;
                            }
                            if (value_79 == 9) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s8 *)(offer + 64) -= 6;
                                page_value_11 = ((T *)(u32)screens)->get_page_value(16);
                                control_23 = page_value_11 + 1;
                                if (*(s8 *)(offer + 64) == 6) {
                                    ((T *)(u32)screens)->send_control_number(control_23, 6);
                                    ((T *)(u32)screens)->send_control_state(control_23, grey_colour);
                                    ((T *)(u32)screens)->send_control_dword(control_23, 0);
                                } else {
                                    ((T *)(u32)screens)->send_control_number(control_23, 2);
                                    ((T *)(u32)screens)->send_control_state(control_23, light_grey_colour);
                                    ((T *)(u32)screens)->send_control_dword(control_23, 9);
                                }
                                control_22 = page_value_11 + 2;
                                format_text((u32)text_buffer, (u32)g_00a9e4c8, *(s8 *)(offer + 64));
                                ((T *)(u32)screens)->send_control_text(control_22, (u32)text_buffer);
                                control_21 = page_value_11 + 3;
                                ((T *)(u32)screens)->send_control_number(control_21, 2);
                                ((T *)(u32)screens)->send_control_state(control_21, light_grey_colour);
                                ((T *)(u32)screens)->send_control_dword(control_21, 8);
                            } else {
                                value_78 = row_first((u32)screens, (s16)widget);
                                value_77 = value_78;
                                if ((s16)value_78 == 0) {
                                    value_77 = g_00dd6bde;
                                }
                                if (value_77 == 8) {
                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                    *(s8 *)(offer + 64) += 6;
                                    page_value_10 = ((T *)(u32)screens)->get_page_value(16);
                                    control_20 = page_value_10 + 1;
                                    ((T *)(u32)screens)->send_control_number(control_20, 2);
                                    ((T *)(u32)screens)->send_control_state(control_20, light_grey_colour);
                                    ((T *)(u32)screens)->send_control_dword(control_20, 9);
                                    control_19 = page_value_10 + 2;
                                    format_text((u32)text_buffer, (u32)g_00a9e4c8, *(s8 *)(offer + 64));
                                    ((T *)(u32)screens)->send_control_text(control_19, (u32)text_buffer);
                                    control_18 = page_value_10 + 3;
                                    if (*(s8 *)(offer + 64) >= 24) {
                                        ((T *)(u32)screens)->send_control_number(control_18, 6);
                                        ((T *)(u32)screens)->send_control_state(control_18, grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_18, 0);
                                    } else {
                                        ((T *)(u32)screens)->send_control_number(control_18, 2);
                                        ((T *)(u32)screens)->send_control_state(control_18, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_18, 8);
                                    }
                                } else {
                                    value_76 = row_first((u32)screens, (s16)widget);
                                    value_75 = value_76;
                                    if ((s16)value_76 == 0) {
                                        value_75 = g_00dd6bde;
                                    }
                                    if (value_75 == 10) {
                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                        value_74 = -*(s8 *)(offer + 63);
                                        *(s8 *)(offer + 63) = value_74;
                                        if (value_74 == 0) {
                                            *(s8 *)(offer + 63) = 10;
                                            return -11;
                                        }
                                        goto L566_l;
                                    }
                                    value_73 = row_first((u32)screens, (s16)widget);
                                    value_72 = value_73;
                                    if ((s16)value_73 == 0) {
                                        value_72 = g_00dd6bde;
                                    }
                                    if (value_72 == 12) {
                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                        *(s8 *)(offer + 63) -= 5;
                                        page_value_9 = ((T *)(u32)screens)->get_page_value(17);
                                        control_17 = page_value_9 + 1;
                                        if (*(s8 *)(offer + 63) == 5) {
                                            ((T *)(u32)screens)->send_control_number(control_17, 6);
                                            ((T *)(u32)screens)->send_control_state(control_17, grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_17, 0);
                                        } else {
                                            ((T *)(u32)screens)->send_control_number(control_17, 2);
                                            ((T *)(u32)screens)->send_control_state(control_17, light_grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_17, 12);
                                        }
                                        control_16 = page_value_9 + 2;
                                        print_to_text((u32)text_buffer, (u32)percent_format, *(s8 *)(offer + 63));
                                        ((T *)(u32)screens)->send_control_text(control_16, (u32)text_buffer);
                                        control_15 = page_value_9 + 3;
                                        ((T *)(u32)screens)->send_control_number(control_15, 2);
                                        ((T *)(u32)screens)->send_control_state(control_15, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_15, 11);
                                        goto L269_l;
                                    }
                                    value_71 = row_first((u32)screens, (s16)widget);
                                    value_70 = value_71;
                                    if ((s16)value_71 == 0) {
                                        value_70 = g_00dd6bde;
                                    }
                                    if (value_70 == 11) {
                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                        *(s8 *)(offer + 63) += 5;
                                        page_value_8 = ((T *)(u32)screens)->get_page_value(17);
                                        control_14 = page_value_8 + 1;
                                        ((T *)(u32)screens)->send_control_number(control_14, 2);
                                        ((T *)(u32)screens)->send_control_state(control_14, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_14, 12);
                                        control_13 = page_value_8 + 2;
                                        print_to_text((u32)text_buffer, (u32)percent_format, *(s8 *)(offer + 63));
                                        ((T *)(u32)screens)->send_control_text(control_13, (u32)text_buffer);
                                        control_12 = page_value_8 + 3;
                                        if (*(s8 *)(offer + 63) >= 25) {
                                            ((T *)(u32)screens)->send_control_number(control_12, 6);
                                            ((T *)(u32)screens)->send_control_state(control_12, grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_12, 0);
                                        } else {
                                            ((T *)(u32)screens)->send_control_number(control_12, 2);
                                            ((T *)(u32)screens)->send_control_state(control_12, light_grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_12, 11);
                                        }
                                    } else {
                                        value_69 = row_first((u32)screens, (s16)widget);
                                        value_68 = value_69;
                                        if ((s16)value_69 == 0) {
                                            value_68 = g_00dd6bde;
                                        }
                                        if (value_68 == 17) {
                                            *(s32 *)(offer + 53) = row_second((u32)screens, (s16)widget);
                                            return -11;
                                        }
                                        value_67 = row_first((u32)screens, (s16)widget);
                                        value_66 = value_67;
                                        if ((s16)value_67 == 0) {
                                            value_66 = g_00dd6bde;
                                        }
                                        if (value_66 == 13) {
                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                            value_65 = -*(s32 *)(offer + 53);
                                            *(s32 *)(offer + 53) = value_65;
                                            if (value_65 == 0) {
                                                number_2 = (double)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110 + 82) * 0.25;
                                                if (number_2 < 1000.0) {
                                                    number_2 = 1000.0;
                                                }
                                                *(s32 *)(offer + 53) = (s32)number_2;
                                                return -11;
                                            }
                                            goto L566_l;
                                        }
                                        value_64 = row_first((u32)screens, (s16)widget);
                                        value_63 = value_64;
                                        if ((s16)value_64 == 0) {
                                            value_63 = g_00dd6bde;
                                        }
                                        if (value_63 == 14) {
                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                            value_62 = *(s8 *)(offer + 57);
                                            if (value_62 == 1) {
                                                *(s8 *)(offer + 57) = 10;
                                            } else {
                                                *(s8 *)(offer + 57) = value_62 + 10;
                                            }
                                            if (*(s8 *)(offer + 57) > 50) {
                                                *(s8 *)(offer + 57) = 1;
                                                return -11;
                                            }
                                            goto L566_l;
                                        }
                                        value_61 = row_first((u32)screens, (s16)widget);
                                        value_60 = value_61;
                                        if ((s16)value_61 == 0) {
                                            value_60 = g_00dd6bde;
                                        }
                                        if (value_60 == 16) {
                                            person_4 = *(s32 *)&money;
                                            Money money_4(((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_4, 0, 0, 1, 0));
                                            page_value_7 = ((T *)(u32)screens)->get_page_value(6);
                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                            *(s32 *)(u32 *)&click = *(s32 *)(offer + 53);
                                            ((T *)(u32)(u32 *)&click)->step_amount_down(4);
                                            *(s32 *)(offer + 53) = *(s32 *)(u32 *)&click;
                                            control_7 = ((T *)(u32)screens)->get_page_value(18);
                                            if (*(s32 *)(offer + 53) <= 1000) {
                                                ((T *)(u32)screens)->send_control_number(control_7, 6);
                                                ((T *)(u32)screens)->send_control_state(control_7, grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control_7, 0);
                                            } else {
                                                ((T *)(u32)screens)->send_control_number(control_7, 2);
                                                ((T *)(u32)screens)->send_control_state(control_7, light_grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control_7, 16);
                                            }
                                            control_11 = control_7 + 1;
                                            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                            ((T *)(u32)screens)->send_control_text(control_11, (u32)text_buffer);
                                            if (page_value_7 != 0) {
                                                *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 53);
                                                converted_amount_4 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                if (converted_amount_4 > ((T *)(u32)(u8 *)&money_4)->get_converted_amount(4)) {
                                                    value_59 = 1;
                                                } else {
                                                    value_59 = 0;
                                                }
                                                if (value_59 != 0) {
                                                    ((T *)(u32)screens)->send_control_state(control_11, red_colour);
                                                    goto L365_l;
                                                }
                                            }
                                            ((T *)(u32)screens)->send_control_state(control_11, light_grey_colour);
                                        L365_l:;
                                            ;
                                            control_5 = control_7 + 2;
                                        } else {
                                            value_58 = row_first((u32)screens, (s16)widget);
                                            value_57 = value_58;
                                            if ((s16)value_58 == 0) {
                                                value_57 = g_00dd6bde;
                                            }
                                            if (value_57 == 15) {
                                                person_3 = *(s32 *)&money;
                                                Money o_frame_1c(((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_3, 0, 0, 1, 0));
                                                page_value_6 = ((T *)(u32)screens)->get_page_value(6);
                                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                *(s32 *)(u32 *)&click = *(s32 *)(offer + 53);
                                                ((T *)(u32)(u32 *)&click)->step_amount_up(4);
                                                *(s32 *)(offer + 53) = *(s32 *)(u32 *)&click;
                                                control_6 = ((T *)(u32)screens)->get_page_value(18);
                                                ((T *)(u32)screens)->send_control_number(control_6, 2);
                                                ((T *)(u32)screens)->send_control_state(control_6, light_grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control_6, 16);
                                                control_10 = control_6 + 1;
                                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                                ((T *)(u32)screens)->send_control_text(control_10, (u32)text_buffer);
                                                if (page_value_6 != 0) {
                                                    *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 53);
                                                    converted_amount_3 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                    if (converted_amount_3 > ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(4)) {
                                                        value_56 = 1;
                                                    } else {
                                                        value_56 = 0;
                                                    }
                                                    if (value_56 != 0) {
                                                        ((T *)(u32)screens)->send_control_state(control_10, red_colour);
                                                        goto L384_l;
                                                    }
                                                }
                                                ((T *)(u32)screens)->send_control_state(control_10, light_grey_colour);
                                            L384_l:;
                                                ;
                                                control_5 = control_6 + 2;
                                                if (*(s32 *)(offer + 53) >= 0x5f5e100) {
                                                    ((T *)(u32)screens)->send_control_number(control_5, 6);
                                                    ((T *)(u32)screens)->send_control_state(control_5, grey_colour);
                                                    ((T *)(u32)screens)->send_control_dword(control_5, 0);
                                                    goto L446_l;
                                                }
                                            } else {
                                                value_55 = row_first((u32)screens, (s16)widget);
                                                value_54 = value_55;
                                                if ((s16)value_55 == 0) {
                                                    value_54 = g_00dd6bde;
                                                }
                                                if (value_54 == 22) {
                                                    *(s32 *)(offer + 58) = row_second((u32)screens, (s16)widget);
                                                    return -11;
                                                }
                                                value_53 = row_first((u32)screens, (s16)widget);
                                                value_52 = value_53;
                                                if ((s16)value_53 == 0) {
                                                    value_52 = g_00dd6bde;
                                                }
                                                if (value_52 == 18) {
                                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                    value_51 = -*(s32 *)(offer + 58);
                                                    *(s32 *)(offer + 58) = value_51;
                                                    if (value_51 == 0) {
                                                        number = (double)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110 + 82) * 0.25;
                                                        if (number < 1000.0) {
                                                            number = 1000.0;
                                                        }
                                                        *(s32 *)(offer + 58) = (s32)number;
                                                        return -11;
                                                    }
                                                    goto L566_l;
                                                }
                                                value_50 = row_first((u32)screens, (s16)widget);
                                                value_49 = value_50;
                                                if ((s16)value_50 == 0) {
                                                    value_49 = g_00dd6bde;
                                                }
                                                if (value_49 == 19) {
                                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                    value_48 = *(s8 *)(offer + 62);
                                                    if (value_48 == 1) {
                                                        *(s8 *)(offer + 62) = 10;
                                                    } else {
                                                        *(s8 *)(offer + 62) = value_48 + 10;
                                                    }
                                                    if (*(s8 *)(offer + 62) > 50) {
                                                        *(s8 *)(offer + 62) = 1;
                                                        return -11;
                                                    }
                                                    goto L566_l;
                                                }
                                                value_47 = row_first((u32)screens, (s16)widget);
                                                value_46 = value_47;
                                                if ((s16)value_47 == 0) {
                                                    value_46 = g_00dd6bde;
                                                }
                                                if (value_46 == 21) {
                                                    person_2 = *(s32 *)&money;
                                                    Money money_5(((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_2, 0, 0, 1, 0));
                                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                    page_value_5 = ((T *)(u32)screens)->get_page_value(6);
                                                    *(s32 *)(u32 *)&click = *(s32 *)(offer + 58);
                                                    ((T *)(u32)(u32 *)&click)->step_amount_down(4);
                                                    *(s32 *)(offer + 58) = *(s32 *)(u32 *)&click;
                                                    control_4 = ((T *)(u32)screens)->get_page_value(19);
                                                    if (*(s32 *)(offer + 58) <= 1000) {
                                                        ((T *)(u32)screens)->send_control_number(control_4, 6);
                                                        ((T *)(u32)screens)->send_control_state(control_4, grey_colour);
                                                        ((T *)(u32)screens)->send_control_dword(control_4, 0);
                                                    } else {
                                                        ((T *)(u32)screens)->send_control_number(control_4, 2);
                                                        ((T *)(u32)screens)->send_control_state(control_4, light_grey_colour);
                                                        ((T *)(u32)screens)->send_control_dword(control_4, 21);
                                                    }
                                                    control_9 = control_4 + 1;
                                                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                                    ((T *)(u32)screens)->send_control_text(control_9, (u32)text_buffer);
                                                    if (page_value_5 != 0) {
                                                        *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 58);
                                                        converted_amount_2 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                        if (converted_amount_2 > ((T *)(u32)(u8 *)&money_5)->get_converted_amount(4)) {
                                                            value_45 = 1;
                                                        } else {
                                                            value_45 = 0;
                                                        }
                                                        if (value_45 != 0) {
                                                            ((T *)(u32)screens)->send_control_state(control_9, red_colour);
                                                            goto L438_l;
                                                        }
                                                    }
                                                    ((T *)(u32)screens)->send_control_state(control_9, light_grey_colour);
                                                L438_l:;
                                                    ;
                                                    control = control_4 + 2;
                                                } else {
                                                    value_44 = row_first((u32)screens, (s16)widget);
                                                    value_43 = value_44;
                                                    if ((s16)value_44 == 0) {
                                                        value_43 = g_00dd6bde;
                                                    }
                                                    if (value_43 == 20) {
                                                        person = *(s32 *)&money;
                                                        Money money_6(((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person, 0, 0, 1, 0));
                                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                        page_value_2 = ((T *)(u32)screens)->get_page_value(6);
                                                        *(s32 *)(u32 *)&click = *(s32 *)(offer + 58);
                                                        ((T *)(u32)(u32 *)&click)->step_amount_up(4);
                                                        *(s32 *)(offer + 58) = *(s32 *)(u32 *)&click;
                                                        control_2 = ((T *)(u32)screens)->get_page_value(19);
                                                        ((T *)(u32)screens)->send_control_number(control_2, 2);
                                                        ((T *)(u32)screens)->send_control_state(control_2, light_grey_colour);
                                                        ((T *)(u32)screens)->send_control_dword(control_2, 21);
                                                        control_3 = control_2 + 1;
                                                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                                        ((T *)(u32)screens)->send_control_text(control_3, (u32)text_buffer);
                                                        if (page_value_2 != 0) {
                                                            *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 58);
                                                            converted_amount = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                            if (converted_amount > ((T *)(u32)(u8 *)&money_6)->get_converted_amount(4)) {
                                                                value_42 = 1;
                                                            } else {
                                                                value_42 = 0;
                                                            }
                                                            if (value_42 != 0) {
                                                                ((T *)(u32)screens)->send_control_state(control_3, red_colour);
                                                                goto L468_l;
                                                            }
                                                        }
                                                        ((T *)(u32)screens)->send_control_state(control_3, light_grey_colour);
                                                    L468_l:;
                                                        ;
                                                        control = control_2 + 2;
                                                        if (*(s32 *)(offer + 58) >= 0x5f5e100) {
                                                            ((T *)(u32)screens)->send_control_number(control, 6);
                                                            ((T *)(u32)screens)->send_control_state(control, grey_colour);
                                                            ((T *)(u32)screens)->send_control_dword(control, 0);
                                                            goto L446_l;
                                                        }
                                                    } else {
                                                        value_41 = row_first((u32)screens, (s16)widget);
                                                        value_40 = value_41;
                                                        if ((s16)value_41 == 0) {
                                                            value_40 = g_00dd6bde;
                                                        }
                                                        if (value_40 == 34) {
                                                            *(s8 *)(offer + 45) = *(s8 *)(offer + 45) == 0 ? 2 : 0;
                                                            return -11;
                                                        }
                                                        value_39 = row_first((u32)screens, (s16)widget);
                                                        value_38 = value_39;
                                                        if ((s16)value_39 == 0) {
                                                            value_38 = g_00dd6bde;
                                                        }
                                                        if (value_38 == 36) {
                                                            value_37 = *(s8 *)(offer + 48);
                                                            if ((s8)(value_37 & 15) != 2) {
                                                                *(s8 *)(offer + 48) = value_37 & 242 | 2;
                                                                return -11;
                                                            }
                                                            if (((T *)(u32)screens)->get_page_value(9) != 0) {
                                                                *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 240;
                                                                return -11;
                                                            }
                                                            *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 241 | 1;
                                                            return -11;
                                                        }
                                                        value_36 = row_first((u32)screens, (s16)widget);
                                                        value_35 = value_36;
                                                        if ((s16)value_36 == 0) {
                                                            value_35 = g_00dd6bde;
                                                        }
                                                        if (value_35 == 25) {
                                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                            open_player_signup(offer);
                                                            return -4;
                                                        }
                                                        value_34 = row_first((u32)screens, (s16)widget);
                                                        value_33 = value_34;
                                                        if ((s16)value_34 == 0) {
                                                            value_33 = g_00dd6bde;
                                                        }
                                                        if (value_33 == 26) {
                                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                            page_value = *(s32 *)((T *)(u32)screens)->get_page_value(1);
                                                            if (*(s32 *)(page_value + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                                                                value_32 = *(s8 *)(page_value + 44);
                                                                if (value_32 == 0 || value_32 == 1) {
                                                                    value_31 = *(s32 *)draft_slot;
                                                                    if (value_31 != 0) {
                                                                        ((T *)value_31)->fn_008e5710();
                                                                        delete_object(value_31);
                                                                    }
                                                                    value_25 = (u32)new fn_008e5680();
                                                                    *(s32 *)draft_slot = value_25;
                                                                    *(s32 *)value_25 = *(s32 *)page_value;
                                                                    *(s32 *)(value_25 + 4) = *(s32 *)(page_value + 4);
                                                                    *(s32 *)(value_25 + 8) = *(s32 *)(page_value + 8);
                                                                    *(s32 *)(value_25 + 12) = *(s32 *)(page_value + 12);
                                                                    *(s8 *)(value_25 + 16) = *(s8 *)(page_value + 16);
                                                                    value_30 = page_value + 18;
                                                                    *(s8 *)(value_25 + 17) = *(s8 *)(page_value + 17);
                                                                    ((T *)(value_25 + 18))->copy_date(value_30);
                                                                    *(s8 *)(value_25 + 26) = *(s8 *)(page_value + 26);
                                                                    *(s32 *)(value_25 + 27) = *(s32 *)(page_value + 27);
                                                                    *(s8 *)(value_25 + 31) = *(s8 *)(page_value + 31);
                                                                    *(s32 *)(value_25 + 32) = *(s32 *)(page_value + 32);
                                                                    *(s32 *)(value_25 + 36) = *(s32 *)(page_value + 36);
                                                                    *(s32 *)(value_25 + 40) = *(s32 *)(page_value + 40);
                                                                    *(s8 *)(value_25 + 44) = *(s8 *)(page_value + 44);
                                                                    *(s8 *)(value_25 + 45) = *(s8 *)(page_value + 45);
                                                                    *(s8 *)(value_25 + 46) = *(s8 *)(page_value + 46);
                                                                    *(s8 *)(value_25 + 47) = *(s8 *)(page_value + 47);
                                                                    ((SBits0_4 *)(value_25 + 48))->field = ((SBits0_4 *)(page_value + 48))->field;
                                                                    value_29 = value_25 + 53;
                                                                    ((Bits32_0_4 *)(value_25 + 49))->field = ((Bits32_0_4 *)(page_value + 49))->field;
                                                                    value_28 = page_value + 53;
                                                                    *(s32 *)value_29 = *(s32 *)value_28;
                                                                    value_27 = value_25 + 58;
                                                                    *(s8 *)(value_29 + 4) = *(s8 *)(value_28 + 4);
                                                                    value_26 = page_value + 58;
                                                                    *(s32 *)value_27 = *(s32 *)(page_value + 58);
                                                                    *(s8 *)(value_27 + 4) = *(s8 *)(value_26 + 4);
                                                                    *(s8 *)(value_25 + 63) = *(s8 *)(page_value + 63);
                                                                    *(s8 *)(value_25 + 64) = *(s8 *)(page_value + 64);
                                                                    *(s32 *)*(s32 *)draft_slot = 0;
                                                                    if (*(s32 *)(*(s32 *)draft_slot + 4) != 0) {
                                                                        value_24 = (u32)new fn_0068d020();
                                                                        *(s32 *)(*(s32 *)draft_slot + 4) = value_24;
                                                                        ((T *)*(s32 *)(*(s32 *)draft_slot + 4))->copy_list_from(*(s32 *)(page_value + 4));
                                                                    }
                                                                    ((T *)(u32)screens)->set_page_value(2, 0, 0);
                                                                    return -11;
                                                                }
                                                            }
                                                            value_23 = *(s32 *)draft_slot;
                                                            if (value_23 != 0) {
                                                                ((T *)value_23)->fn_008e5710();
                                                                delete_object(value_23);
                                                            }
                                                            *(s32 *)draft_slot = 0;
                                                            page_value_14 = ((T *)(u32)screens)->get_page_value(3);
                                                            goto L157_l;
                                                        }
                                                        value_22 = row_first((u32)screens, (s16)widget);
                                                        value_21 = value_22;
                                                        if ((s16)value_22 == 0) {
                                                            value_21 = g_00dd6bde;
                                                        }
                                                        if (value_21 == 32) {
                                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                            value_19 = *(s32 *)old_offer;
                                                            if (*(s32 *)(value_19 + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                                                                value_20 = *(s8 *)(value_19 + 44);
                                                                if (value_20 == 0 || value_20 == 1) {
                                                                    shortlist_slot = ((T *)g_00de1f54)->get_shortlist_slot(*(s32 *)(value_19 + 40));
                                                                    value_18 = *(s32 *)draft_slot;
                                                                    if (value_18 != 0) {
                                                                        ((T *)value_18)->fn_008e5710();
                                                                        delete_object(value_18);
                                                                    }
                                                                    value_12 = (u32)new fn_008e5680();
                                                                    *(s32 *)draft_slot = value_12;
                                                                    value_11 = *(s32 *)shortlist_slot;
                                                                    *(s32 *)value_12 = *(s32 *)value_11;
                                                                    *(s32 *)(value_12 + 4) = *(s32 *)(value_11 + 4);
                                                                    *(s32 *)(value_12 + 8) = *(s32 *)(value_11 + 8);
                                                                    *(s32 *)(value_12 + 12) = *(s32 *)(value_11 + 12);
                                                                    *(s8 *)(value_12 + 16) = *(s8 *)(value_11 + 16);
                                                                    value_17 = value_11 + 18;
                                                                    *(s8 *)(value_12 + 17) = *(s8 *)(value_11 + 17);
                                                                    ((T *)(value_12 + 18))->copy_date(value_17);
                                                                    *(s8 *)(value_12 + 26) = *(s8 *)(value_11 + 26);
                                                                    *(s32 *)(value_12 + 27) = *(s32 *)(value_11 + 27);
                                                                    *(s8 *)(value_12 + 31) = *(s8 *)(value_11 + 31);
                                                                    *(s32 *)(value_12 + 32) = *(s32 *)(value_11 + 32);
                                                                    *(s32 *)(value_12 + 36) = *(s32 *)(value_11 + 36);
                                                                    *(s32 *)(value_12 + 40) = *(s32 *)(value_11 + 40);
                                                                    *(s8 *)(value_12 + 44) = *(s8 *)(value_11 + 44);
                                                                    *(s8 *)(value_12 + 45) = *(s8 *)(value_11 + 45);
                                                                    *(s8 *)(value_12 + 46) = *(s8 *)(value_11 + 46);
                                                                    *(s8 *)(value_12 + 47) = *(s8 *)(value_11 + 47);
                                                                    ((SBits0_4 *)(value_12 + 48))->field = ((SBits0_4 *)(value_11 + 48))->field;
                                                                    value_16 = value_12 + 53;
                                                                    ((Bits32_0_4 *)(value_12 + 49))->field = ((Bits32_0_4 *)(value_11 + 49))->field;
                                                                    value_15 = value_11 + 53;
                                                                    *(s32 *)value_16 = *(s32 *)value_15;
                                                                    value_14 = value_12 + 58;
                                                                    *(s8 *)(value_16 + 4) = *(s8 *)(value_15 + 4);
                                                                    value_13 = value_11 + 58;
                                                                    *(s32 *)value_14 = *(s32 *)(value_11 + 58);
                                                                    *(s8 *)(value_14 + 4) = *(s8 *)(value_13 + 4);
                                                                    *(s8 *)(value_12 + 63) = *(s8 *)(value_11 + 63);
                                                                    *(s8 *)(value_12 + 64) = *(s8 *)(value_11 + 64);
                                                                    *(s32 *)*(s32 *)draft_slot = 0;
                                                                    if (*(s32 *)(*(s32 *)draft_slot + 4) != 0) {
                                                                        value_10 = (u32)new fn_0068d020();
                                                                        *(s32 *)(*(s32 *)draft_slot + 4) = value_10;
                                                                        ((T *)*(s32 *)(*(s32 *)draft_slot + 4))->copy_list_from(*(s32 *)(*(s32 *)shortlist_slot + 4));
                                                                    }
                                                                    ((T *)(u32)screens)->set_page_value(5, 0, 0);
                                                                    return -11;
                                                                }
                                                            }
                                                            value_9 = *(s32 *)draft_slot;
                                                            if (value_9 != 0) {
                                                                goto L155_l;
                                                            }
                                                            goto L156_l;
                                                        }
                                                        value_8 = row_first((u32)screens, (s16)widget);
                                                        value_7 = value_8;
                                                        if ((s16)value_8 == 0) {
                                                            value_7 = g_00dd6bde;
                                                        }
                                                        if (value_7 == 30) {
                                                            ((T *)(u32)screens)->set_page_value(4, row_second((u32)screens, (s16)widget), 0);
                                                            goto L566_l;
                                                        }
                                                        value_6 = row_first((u32)screens, (s16)widget);
                                                        value_5 = value_6;
                                                        if ((s16)value_6 == 0) {
                                                            value_5 = g_00dd6bde;
                                                        }
                                                        if (value_5 == 31) {
                                                            value_4 = row_second((u32)screens, (s16)widget);
                                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                            value_3 = offer + 4;
                                                            *(s32 *)(offer + 27) += *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)value_4 * 110 + 82);
                                                            ((T *)*(s32 *)value_3)->remove_matching_item(value_4);
                                                            value_2 = *(s32 *)(offer + 4);
                                                            if (*(s16 *)value_2 == 0) {
                                                                if (value_2 != 0) {
                                                                    ((T *)value_2)->delete_all_items();
                                                                    delete_object(value_2);
                                                                }
                                                                *(s32 *)(offer + 4) = 0;
                                                            }
                                                            ((T *)(u32)screens)->set_page_value(4, 0, 0);
                                                            goto L566_l;
                                                        }
                                                        result = run_menubar_action(widget);
                                                        if (result == 0) {
                                                            return follow_screen_link(widget);
                                                        }
                                                        return result;
                                                    }
                                                }
                                                ((T *)(u32)screens)->send_control_number(control, 2);
                                                ((T *)(u32)screens)->send_control_state(control, light_grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control, 20);
                                                goto L446_l;
                                            }
                                        }
                                        ((T *)(u32)screens)->send_control_number(control_5, 2);
                                        ((T *)(u32)screens)->send_control_state(control_5, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_5, 15);
                                        goto L446_l;
                                    }
                                }
                                fn_008eef60(offer, old_offer);
                                goto L450_l;
                            }
                        L269_l:;
                            ;
                            fn_008eef60(offer, old_offer);
                            goto L450_l;
                        }
                    }
                    ((T *)(u32)screens)->send_control_number(control_8, 2);
                    ((T *)(u32)screens)->send_control_state(control_8, light_grey_colour);
                    ((T *)(u32)screens)->send_control_dword(control_8, 3);
                L446_l:;
                    ;
                    fn_008eef60(offer, old_offer);
                L450_l:;
                    ;
                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                    return 0;
                }
            L155_l:;
                ;
                ((T *)value_9)->fn_008e5710();
                delete_object(value_9);
            L156_l:;
                ;
                *(s32 *)draft_slot = 0;
                page_value_14 = ((T *)(u32)screens)->get_page_value(3);
                page_value = *(s32 *)old_offer;
            L157_l:;
                ;
                if (((T *)(u32)screens)->open_page((u32)draw_offer_changed_screen, (u32)on_okay_click_2, 1, 0, 0) != 0) {
                    ((T *)(u32)screens)->set_page_value(0, page_value, 0);
                    ((T *)(u32)screens)->set_page_value(1, page_value_14, 0);
                    return -11;
                }
            L566_l:;
                ;
                return -11;
            L144_l:;
                ;
                ((T *)(u32)screens)->set_page_value(2, old_offer, 0);
                goto L153_l;
            }
        L76_l:;
            ;
            ((T *)(u32)screens)->set_page_value(2, (s16)value_101, 0);
        L153_l:;
            ;
            return -4;
        L130_l:;
            ;
            return -11;
        }
    }
    if (offer != 0) {
        ((T *)offer)->fn_008e5710();
        delete_object(offer);
    }
    *(s32 *)draft_slot = 0;
    result = -9;
    return result;
}
