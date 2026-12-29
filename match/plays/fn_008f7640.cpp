#include "game.h"
struct T {
    void send_control_number(u16, s32);  // fn_00800580
    void send_control_integer(u16, s32);  // fn_00800d30
    void send_control_text(u16, s32);  // fn_00801c70
    void send_control_dword(u16, s32);  // fn_00801fc0
    void fn_008442b0(s32);
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;

s32 fn_008f7640(OwnMoney click)
{
    u8 frame[4];
    s32 page_value;
    s32 result;
    s32 widget;
    s32 value;
    Club *contract;
    s32 not_for_sale;
    s8 short_name;
    s8 short_name_2;
    s32 page_value_2;
    Person *person;
    s32 page_value_3;
    s32 page_value_4;
    s32 news_id;
    Person *person_2;
    s8 short_name_3;
    s8 squad_status;
    Club *asking_price;
    Club *page_value_5;
    u8 short_name_4;
    Person *person_3;
    s32 page_value_6;
    s32 value_2;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 value_3;
    s32 unused_4;
    s32 value_4;
    s32 unused_5;
    s16 control;
    s16 control_2;
    s32 lowered_price;
    s32 is_locked;
    s16 control_3;
    s32 value_5;
    s32 unused_6;
    s16 control_4;
    s16 control_5;
    s32 new_price;
    s16 control_6;
    s32 value_6;
    s32 unused_7;
    s32 value_7;
    s32 unused_8;
    s32 value_8;
    s32 unused_9;
    s32 page_value_7;
    s32 page_value_8;
    s32 page_value_9;
    s32 value_9;
    s32 unused_10;
    s32 value_10;
    s32 value_11;
    s32 unused_11;
    s32 value_12;
    s32 value_13;
    s32 unused_12;
    s32 page_value_10;
    Club *club;
    s32 unused_13;
    Person *person_4;
    s32 page_value_11;
    s32 value_14;
    s32 unused_14;
    asking_price = (Club *)screens.get_page_value(1);
    squad_status = screens.get_page_value(3);
    not_for_sale = screens.get_page_value(10);
    is_locked = screens.get_page_value(12);
    page_value = screens.get_page_value(15);
    if (g_00b77c84 != 0 && command_argument == 3) {
        command_argument = 0;
        return -9;
    }
    widget = *(s32 *)&click;
    value_14 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_14 == 5) {
        page_value_11 = screens.get_page_value(0);
        person_4 = (Person *)(*(s32 *)g_00ae23bc + page_value_11 * 110);
        screens.set_page_value(10, not_for_sale == 0, 0);
        if (not_for_sale == 0) {
            club = club_of(person_4);
            screens.set_page_value(1, contract_manager_2->calculate_player_value(person_4, club, 0, -1, 1), 0);
        }
    } else {
        value_13 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_13 == 11) {
            screens.set_page_value(10, 0, 0);
            value_12 = row_second((u32)&screens, (s16)widget);
            screens.set_page_value(1, value_12, 0);
            return -11;
        }
        value_11 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_11 == 7) {
            value_10 = row_second((u32)&screens, (s16)widget);
            screens.set_page_value(3, value_10, 0);
            return -11;
        }
        value_9 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_9 == 9) {
            page_value_9 = screens.get_page_value(4);
            screens.set_page_value(4, page_value_9 == 0, 0);
            screens.set_page_value(5, 0, 0);
        } else {
            value_8 = row_first_or_usual((u32)&screens, (s16)widget);
            if (value_8 == 8) {
                page_value_8 = screens.get_page_value(5);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, page_value_8 == 0, 0);
            } else {
                value_7 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_7 == 10) {
                    page_value_7 = screens.get_page_value(13);
                    screens.set_page_value(4, 0, 0);
                    screens.set_page_value(5, 0, 0);
                    screens.set_page_value(13, page_value_7 == 0, 0);
                    goto L49_l;
                }
                value_6 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_6 == 2) {
                    *(s32 *)&click = (s32)asking_price;
                    ((Cash *)&click)->step_amount_down(4);
                    new_price = *(s32 *)&click;
                    screens.set_page_value(1, new_price, 0);
                    screens.set_page_value(10, 0, 0);
                    control_4 = screens.get_page_value(2);
                    if (new_price <= 0) {
                        ((T *)&screens)->send_control_number(control_4, 6);
                        screens.send_control_state(control_4, grey_colour);
                        screens.send_control_value(control_4, 0);
                    } else {
                        ((T *)&screens)->send_control_number(control_4, 2);
                        screens.send_control_state(control_4, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control_4, 2);
                    }
                    control_6 = control_4 + 1;
                    format_money_amount(text_buffer, 2000, ((Cash *)&click)->get_converted_amount(5), 5);
                    ((T *)&screens)->send_control_text(control_6, (u32)text_buffer);
                    control_5 = control_4 + 2;
                    if (new_price >= 0x1c9c380) {
                        ((T *)&screens)->send_control_number(control_5, 6);
                        screens.send_control_state(control_5, grey_colour);
                        screens.send_control_value(control_5, 0);
                    } else {
                        ((T *)&screens)->send_control_number(control_5, 2);
                        screens.send_control_state(control_5, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control_5, 3);
                    }
                    ((T *)&screens)->send_control_integer((s16)(control_4 + 3), 48);
                    screens.send_refresh_packet(0, 0);
                    return 0;
                }
                value_5 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_5 == 3) {
                    *(s32 *)&click = (s32)asking_price;
                    ((Cash *)&click)->step_amount_up(4);
                    lowered_price = *(s32 *)&click;
                    screens.set_page_value(1, lowered_price, 0);
                    screens.set_page_value(10, 0, 0);
                    control = screens.get_page_value(2);
                    if (lowered_price <= 0) {
                        ((T *)&screens)->send_control_number(control, 6);
                        screens.send_control_state(control, grey_colour);
                        screens.send_control_value(control, 0);
                    } else {
                        ((T *)&screens)->send_control_number(control, 2);
                        screens.send_control_state(control, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control, 2);
                    }
                    control_3 = control + 1;
                    format_money_amount(text_buffer, 2000, ((Cash *)&click)->get_converted_amount(5), 5);
                    ((T *)&screens)->send_control_text(control_3, (u32)text_buffer);
                    control_2 = control + 2;
                    if (lowered_price < 0x1c9c380 && (is_locked == 0 || lowered_price < page_value)) {
                        ((T *)&screens)->send_control_number(control_2, 2);
                        screens.send_control_state(control_2, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control_2, 3);
                    } else {
                        ((T *)&screens)->send_control_number(control_2, 6);
                        screens.send_control_state(control_2, grey_colour);
                        ((T *)&screens)->send_control_dword(control_2, 0);
                    }
                    ((T *)&screens)->send_control_integer((s16)(control + 3), 48);
                    screens.send_refresh_packet(0, 0);
                    return 0;
                }
                value_4 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_4 == 1) {
                    page_value_10 = screens.get_page_value(0);
                    screens.set_page_value(1, *(s32 *)(*(s32 *)g_00ae23bc + page_value_10 * 110 + 82), 0);
                    return -11;
                }
                value_3 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_3 == 4) {
                    return -9;
                }
                value_2 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_2 == 6) {
                    page_value_6 = screens.get_page_value(0);
                    person_3 = (Person *)(*(s32 *)g_00ae23bc + page_value_6 * 110);
                    *(s32 *)&click = (s32)person_3;
                    person_2 = (Person *)screens.get_page_value(7);
                    page_value_5 = (Club *)screens.get_page_value(11);
                    contract = (Club *)contract_manager_2->find_contract_with_club(person_3, page_value_5);
                    short_name_4 = contract->short_name[23];
                    news_id = screens.get_page_value(8);
                    short_name_3 = contract->short_name[22];
                    page_value = 0;
                    if (person_2 != 0 && news_id > -1) {
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(person_2, news_id, 6, 1, 0);
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(person_2, news_id, 7, squad_status, 0);
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(person_2, news_id, 9, short_name_3, 0);
                    }
                    ((Bits4_4 *)&contract->short_name[23])->field = short_name_4 >> 4;
                    ((TransferManager *)(T *)g_00de1f54)->change_contract_happiness((Person *)*(s32 *)&click, page_value_5, (s32)asking_price, (u32)&page_value, squad_status, short_name_3, 0);
                    if (person_2 != 0 && news_id > -1) {
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(person_2, news_id, 10, page_value, 0);
                    }
                    if (((Bits0_6 *)&contract->name[49])->field != 6) {
                        page_value_4 = screens.get_page_value(4);
                        page_value_3 = screens.get_page_value(5);
                        page_value_2 = screens.get_page_value(13);
                        if (page_value_4 != 0) {
                            person = (Person *)*(s32 *)&click;
                            ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->unsettle_unwanted_player(person, 1);
                        } else {
                            person = (Person *)*(s32 *)&click;
                            if (has_first_contract_flag(person, 0) != 0) {
                                ((ContractManager *)*(s32 *)(g_00de1f54 + 2134))->clear_contract_flag_one(person);
                            }
                        }
                        if (page_value_3 != 0) {
                            ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_008442b0((s32)person);
                        } else if (has_contract_status_flags_database(person, 0) != 0) {
                            ((ContractManager *)*(s32 *)(g_00de1f54 + 2134))->clear_contract_flag_two(person);
                        }
                        short_name_2 = contract->short_name[22];
                        if (page_value_2 != 0) {
                            if ((s8)(short_name_2 & 2) != 0) {
                                contract->short_name[22] = short_name_2 & 253;
                            }
                            short_name = contract->short_name[22] | 8;
                        } else {
                            short_name = short_name_2 & 247;
                        }
                        contract->short_name[22] = short_name;
                        value = (s32)&contract->short_name[22];
                        if (not_for_sale != 0) {
                            contract->short_name[22] = *(s8 *)value | 4;
                            return -9;
                        }
                        contract->short_name[22] = *(s8 *)value & 251;
                    }
                    return -9;
                }
                result = run_menubar_action(widget);
                if (result == 0) {
                    result = follow_screen_link(widget);
                }
                return result;
            }
        }
        screens.set_page_value(13, 0, 0);
    L49_l:;
        ;
        return -11;
    }
    return -11;
}
