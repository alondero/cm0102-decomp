#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
// Emulator: differs, but only with more than five clubs, for which neither function has room
void before() {}

void ContractManager::fill_unhappy_player_text(s32 message, s32 with_reasons, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char text[20];
        u8 unused_2[44];
        char text_2[52];
        char text_3[120];
        char text_4[120];
        char out_text[120];
        char arguments[120];
        char arguments_2[120];
        char arguments_3[1252];
        char out[1024];
        u8 unused_3[12];
    } frame;
    s32 club_count_2;
    s32 value;
    s8 count;
    s32 value_2;
    s32 value_3;
    s32 other_person_index;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 value_7;
    s32 person_index;
    char *value_8;
    Club *value_9;
    Club *value_10;
    s32 club_index;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 reason_bits;
    s8 result;
    s32 value_14;
    s8 reason_count;
    s32 value_15;
    u32 value_16;
    Nation *nation;
    s32 value_17;
    s8 value_18;
    s8 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    club_index = ((NewsObject *)message)->get_value(0);
    person_index = ((NewsObject *)message)->get_value(1);
    value_10 = (Club *)((NewsObject *)message)->get_value(2);
    value_9 = (Club *)((NewsObject *)message)->get_value(3);
    value_8 = (char *)((NewsObject *)message)->get_value(4);
    other_person_index = ((NewsObject *)message)->get_value(5);
    value_6 = (Club *)((NewsObject *)message)->get_value(6);
    value_5 = (Club *)((NewsObject *)message)->get_value(7);
    value_4 = (char *)((NewsObject *)message)->get_value(8);
    reason_bits = ((NewsObject *)message)->get_value(9);
    value_14 = ((NewsObject *)message)->get_value(10);
    value_22 = ((NewsObject *)message)->get_value(11);
    result = format_position_noun(value_22, frame.out_text, 120, 1);
    value_13 = ((NewsObject *)message)->get_value(12);
    value_19 = 15;
    *(s32 *)&frame.text[12] = ((NewsObject *)message)->get_value(13);
    frame.text[16] = 15;
    club_count_2 = ((NewsObject *)message)->get_value(14);
    if (club_count_2 > 0) {
        value_20 = 0;
        do {
            value_18 = value_19 + 1;
            value_21 = ((NewsObject *)message)->get_value(value_19);
            ((s32 *)frame.text)[value_20] = (s32)&clubs[value_21];
            value_20 = (s8)(value_19 - 14);
            value_19 = value_18;
        } while (value_20 < club_count_2);
        frame.text[16] = value_18;
    }
    value_11 = ((NewsObject *)message)->get_value(*(s32 *)&frame.text[16]);
    *(s32 *)&frame.text[16] = value_11;
    format_name_by_indexes(value_10, value_9, value_8, frame.text_3, 120, 1, person_index);
    format_name_by_indexes(value_10, value_9, value_8, frame.arguments, 120, 5, person_index);
    format_name_by_indexes(value_6, value_5, value_4, frame.text_4, 120, 1, other_person_index);
    format_name_by_indexes(value_6, value_5, value_4, frame.arguments_2, 120, 5, other_person_index);
    Money money(*(s32 *)&frame.text[12]);
    format_money_amount(frame.text_2, 50, ((Cash *)&money)->get_converted_amount(6), 6);
    if (with_reasons != 0) {
        reason_count = 0;
        *(s8 *)(u8 (*)[1024])(s32)frame.out = 0;
        *(s8 *)(u8 (*)[1252])(s32)frame.arguments_3 = 0;
        frame.arguments_3[250] = 0;
        frame.arguments_3[500] = 0;
        frame.arguments_3[750] = 0;
        frame.arguments_3[1000] = 0;
        if (value_11 != 0) {
            reason_count = 0;
            if ((s8)(reason_bits & 1) != 0) {
                format_text(frame.arguments_3, g_009acb14);
                reason_count = 1;
            }
            if ((s8)(reason_bits & 2) != 0) {
                if ((reason_bits & 0x1000000) != 0) {
                    format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009acae0);
                } else {
                    format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009acab8);
                }
                reason_count++;
            }
            if (reason_count < 5) {
                if ((reason_bits & 256) != 0) {
                    format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009aca88);
                    reason_count++;
                }
                if (reason_count < 5) {
                    if ((s8)(reason_bits & 16) != 0) {
                        value_17 = person_index % 3;
                        if (value_17 == club_count_2 % 3) {
                            format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009aca64);
                        } else if (value_17 == club_count_2 % 2) {
                            format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009aca34);
                        } else {
                            format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009aca0c);
                        }
                        value_11 = *(s32 *)&frame.text[16];
                        reason_count++;
                    }
                    if (reason_count < 5) {
                        if ((s8)(reason_bits & 32) != 0) {
                            nation = clubs[club_index].nation;
                            if (nation != 0) {
                                format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009ac9c0, nation->name_gender, nation->name_gender, nation->name);
                                reason_count++;
                            }
                        }
                        if (reason_count < 5) {
                            if ((reason_bits & 0x4000) != 0) {
                                format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009ac974);
                                reason_count++;
                            }
                            if (reason_count < 5 && (reason_bits & 0x20000) != 0) {
                                format_text((char *)((u32)frame.arguments_3 + reason_count * 250), g_009ac93c, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + person_index * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + person_index * 110 + 26) + 82), *(s32 *)(*(s32 *)g_00ae23bc + person_index * 110 + 26) + 56);
                                reason_count++;
                            }
                        }
                    }
                }
            }
            value_16 = reason_count - 1;
            switch ((s32)value_16) {
            case 0:
                format_text(frame.out, g_009ac914, frame.arguments_3);
                break;
            case 1:
                format_text(frame.out, g_009ac8e0, frame.arguments_3, &frame.arguments_3[250]);
                break;
            case 2:
                format_text(frame.out, g_009ac8a0, frame.arguments_3, &frame.arguments_3[250], &frame.arguments_3[500]);
                break;
            case 3:
                format_text(frame.out, g_009ac868, (u32)frame.arguments_3 + person_index % 2 * 250, (u32)&frame.arguments_3[500] + person_index % 2 * 250);
                break;
            case 4:
                value_15 = *(s32 *)&frame.text[12] % 3;
                switch (value_15) {
                default:
                    format_text(frame.out, g_009ac810);
                    break;
                case 1:
                    format_text(frame.out, g_009ac7c4);
                    break;
                case 0:
                    format_text(frame.out, g_009ac778);
                    break;
                }
                break;
            }
        }
        if (value_13 != 0) {
            if (club_count_2 != 0 && (*(s32 *)&frame.text[12] - reason_bits) % 2 != 0) {
                if (value_11 != 0) {
                    format_text(text_buffer, g_009ac674, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, *(s32 *)frame.text + 56, frame.text_2, clubs[club_index].name, frame.out_text, frame.text_3);
                } else {
                    format_text(text_buffer, g_009ac54c, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, *(s32 *)frame.text + 56, frame.text_2, frame.text_3, clubs[club_index].name, frame.out_text, frame.text_4);
                }
            } else {
                if (value_11 == 0) {
                    format_text(text_buffer, g_009ac470, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.text_4, frame.out_text, frame.text_3, frame.text_2);
                } else if (value_14 == 1) {
                    format_text(text_buffer, g_009ac368, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.text_4, frame.text_2, frame.text_3, frame.out_text);
                } else if (reason_count != 0) {
                    format_text(text_buffer, g_009ac1e4, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name, frame.text_4, frame.text_3, frame.arguments_2, frame.text_2, frame.out);
                } else if (reason_bits != 0) {
                    format_text(text_buffer, g_009ac09c, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, result, result, clubs[club_index].name, frame.text_4, frame.text_3, frame.arguments_2, frame.text_2, frame.out_text);
                } else {
                    format_text(text_buffer, g_009abf7c, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name, frame.text_4, frame.text_3, frame.arguments_2, frame.text_2);
                }
                comp_text->set_text(text_buffer);
                if (club_count_2 == 1) {
                    format_text(text_buffer, g_009abef4, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s32 *)frame.text + 56, frame.arguments);
                    comp_text->append_text(text_buffer);
                    goto L120_l;
                }
                if (club_count_2 >= 2) {
                    format_text(text_buffer, g_009abe6c, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s32 *)frame.text + 56, *(s32 *)&frame.text[4] + 56);
                    comp_text->append_text(text_buffer);
                }
                goto L120_l;
            }
        } else {
            if (reason_count != 0) {
                if (value_14 == 1) {
                    format_text(text_buffer, g_009abd20, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4, frame.arguments, frame.out);
                } else {
                    format_text(text_buffer, g_009abbcc, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4, frame.arguments, frame.out);
                }
            } else if (value_14 == 1) {
                if (value_11 != 0) {
                    format_text(text_buffer, g_009abae8, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
                } else {
                    format_text(text_buffer, g_009aba1c, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
                }
            } else if (value_11 != 0) {
                format_text(text_buffer, g_009ab930, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
            } else {
                format_text(text_buffer, g_009ab864, clubs[club_index].name_gender, clubs[club_index].name_gender, result, result, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
            }
            comp_text->set_text(text_buffer);
            if (club_count_2 == 1) {
                format_text(text_buffer, g_009ab7c4, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s32 *)frame.text + 56, frame.text_2);
                comp_text->append_text(text_buffer);
                goto L120_l;
            }
            if (club_count_2 == 2) {
                format_text(text_buffer, g_009ab6fc, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), frame.text_2, *(s32 *)frame.text + 56, *(s32 *)&frame.text[4] + 56);
                comp_text->append_text(text_buffer);
                goto L120_l;
            }
            if (club_count_2 == 3) {
                format_text(text_buffer, g_009ab618, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[8] + 82), *(s8 *)(*(s32 *)&frame.text[8] + 82), frame.text_2, *(s32 *)frame.text + 56, *(s32 *)&frame.text[4] + 56, *(s32 *)&frame.text[8] + 56);
                comp_text->append_text(text_buffer);
                goto L120_l;
            }
            if (*(s32 *)&frame.text[12] % 6 > 2) {
                format_text(text_buffer, g_009ab5b8, frame.arguments_2, frame.text_2);
            } else {
                format_text(text_buffer, g_009ab550, frame.arguments, frame.text_2);
            }
            comp_text->append_text(text_buffer);
            goto L120_l;
        }
    } else {
        value_12 = (reason_bits / 5 + value_13) * person_index % 4;
        switch (value_12) {
        default:
            format_text(text_buffer, g_009ab518, frame.arguments);
            break;
        case 2:
            if (value_11 != 0) {
                format_text(text_buffer, g_009ab4c0, 100, frame.arguments_2, frame.arguments);
                break;
            }
            format_text(text_buffer, g_009ab46c, frame.arguments_2, frame.arguments);
            break;
        case 1:
            format_text(text_buffer, g_009ab41c, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.arguments, clubs[club_index].name);
            break;
        case 0:
            if (value_11 == 0 && person_index % 20 > 5) {
                format_text(text_buffer, g_009ab3ec, frame.arguments);
            } else {
                format_text(text_buffer, g_009ab3c0, frame.arguments);
            }
            break;
        }
    }
    comp_text->set_text(text_buffer);
L120_l:;
    ;
    comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    value_7 = person_index * 110;
    if (matches_person_identity((Person *)(value_7 + *(s32 *)g_00ae23bc), value_10, value_9, value_8, 0) != 0) {
        comp_text->add_replacement(frame.text_3, 2007, value_7 + *(s32 *)g_00ae23bc);
        comp_text->add_replacement(frame.arguments, 2007, value_7 + *(s32 *)g_00ae23bc);
    }
    value_3 = other_person_index * 110;
    if (matches_person_identity((Person *)(value_3 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
        comp_text->add_replacement(frame.text_4, 2007, value_3 + *(s32 *)g_00ae23bc);
    }
    count = 0;
    if (club_count_2 > 0) {
        value = 0;
        do {
            value_2 = ((s32 *)frame.text)[value];
            comp_text->add_replacement((char *)(value_2 + 4), 2005, value_2);
            comp_text->add_replacement((char *)(value_2 + 56), 2005, value_2);
            count++;
            value = count;
        } while (value < club_count_2);
    }
}
