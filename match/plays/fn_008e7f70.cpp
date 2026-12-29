#include "game.h"
struct T {
    s32 fn_008e7f70(Money);
};
void before() {}

s32 T::fn_008e7f70(Money other_offer)
{
    s32 self = (s32)this;
    s32 result;
    s32 other_item;
    s32 other;
    s32 item;
    LinkedList *other_list;
    LinkedList *list;
    s8 value;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s64 converted_amount;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s64 converted_amount_2;
    s8 value_11;
    s64 converted_amount_3;
    other = *(s32 *)&other_offer;
    {
    Money money(*(s32 *)(other + 27));
    *(s32 *)&other_offer = *(s32 *)(self + 27);
    converted_amount_3 = ((Cash *)&other_offer)->get_converted_amount(4);
    if (((Cash *)&money)->get_converted_amount(4) == converted_amount_3) {
        value_11 = 0;
    } else {
        value_11 = 1;
    }
    }
    if (value_11 == 0) {
        Money money_2(*(s32 *)(other + 53));
        *(s32 *)&other_offer = *(s32 *)(self + 53);
        converted_amount_2 = ((Cash *)&other_offer)->get_converted_amount(4);
        if (((Cash *)&money_2)->get_converted_amount(4) == converted_amount_2) {
            value_10 = *(s8 *)(other + 57);
            value_9 = *(s8 *)(self + 57);
            value_8 = value_10 != value_9;
            if (value_10 == value_9) {
                goto L9_l;
            }
        }
        value_8 = 1;
    L9_l:;
        ;
        if (value_8 == 0 || *(s32 *)(other + 53) <= 0 && *(s32 *)(self + 53) <= 0) {
            Money money_3(*(s32 *)(other + 58));
            *(s32 *)&other_offer = *(s32 *)(self + 58);
            converted_amount = ((Cash *)&other_offer)->get_converted_amount(4);
            if (((Cash *)&money_3)->get_converted_amount(4) == converted_amount) {
                value_7 = *(s8 *)(other + 62);
                value_6 = *(s8 *)(self + 62);
                value_5 = value_7 != value_6;
                if (value_7 == value_6) {
                    goto L16_l;
                }
            }
            value_5 = 1;
        L16_l:;
            ;
            if (value_5 == 0 || *(s32 *)(other + 58) <= 0 && *(s32 *)(self + 58) <= 0) {
                value_4 = *(s8 *)(other + 63);
                value_3 = *(s8 *)(self + 63);
                if (value_4 == value_3 || value_4 <= 0 && value_3 <= 0) {
                    value_2 = *(s8 *)(other + 64);
                    value = *(s8 *)(self + 64);
                    if ((value_2 == value || value_2 <= 0 && value <= 0) && (s8)((*(s8 *)(other + 48) ^ *(s8 *)(self + 48)) & 15) == 0) {
                        other_list = (LinkedList *)*(s32 *)(other + 4);
                        if (other_list == 0 && *(s32 *)(self + 4) == 0) {
                            result = 1;
                            return result;
                        }
                        if (other_list != 0) {
                            list = (LinkedList *)*(s32 *)(self + 4);
                            if (list != 0 && other_list->field_0 == list->field_0) {
                                other_list->field_a = other_list->field_2;
                                other_item = ((LinkedList *)*(s32 *)(other + 4))->next_item();
                                if (other_item != 0) {
                                    do {
                                        ((LinkedList *)*(s32 *)(self + 4))->field_a = ((LinkedList *)*(s32 *)(self + 4))->field_2;
                                        item = ((LinkedList *)*(s32 *)(self + 4))->next_item();
                                        if (item == 0) {
                                            goto L39_l;
                                        }
                                        while (1) {
                                            if (*(s32 *)other_item != *(s32 *)item) {
                                                item = ((LinkedList *)*(s32 *)(self + 4))->next_item();
                                                if (item == 0) {
                                                    goto L39_l;
                                                }
                                            } else {
                                                break;
                                            }
                                        }
                                        other_item = ((LinkedList *)*(s32 *)(other + 4))->next_item();
                                    } while (other_item != 0);
                                }
                                result = 1;
                                return result;
                            }
                        }
                    }
                }
            }
        }
    }
L39_l:;
    ;
    result = 0;
    return result;
}
