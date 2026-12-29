#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];

char *ContractManager::fill_move_request_text(s32 message, s32 with_reasons, CompText *comp_text)
{
    u8 whole_frame[2880];
    ContractManager *self = this;
    char *result;
    char *result_2;
    s32 value;
    s32 person_index;
    char *name_id;
    Club *club_2;
    Club *club;
    s32 person_offset;
    s32 club_offset;
    s32 club_index;
    s32 decision;
    s32 flag_extra;
    Club *clubs_2;
    s32 value_2;
    s8 reason_count;
    s32 value_3;
    s32 reason_bits;
    s8 value_4;
    Club *clubs_3;
    s32 value_5;
    u32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s8 value_10;
    s32 value_11;
    s32 nation;
    club_index = ((NewsObject *)message)->get_value(0);
    person_index = ((NewsObject *)message)->get_value(2);
    club = (Club *)((NewsObject *)message)->get_value(3);
    club_2 = (Club *)((NewsObject *)message)->get_value(4);
    name_id = (char *)((NewsObject *)message)->get_value(5);
    reason_bits = ((NewsObject *)message)->get_value(6);
    flag_extra = ((NewsObject *)message)->get_value(7);
    decision = ((NewsObject *)message)->get_value(8);
    value_4 = ((NewsObject *)message)->get_value(9);
    value_9 = ((NewsObject *)message)->get_value(10);
    value_10 = ((NewsObject *)message)->get_value(11);
    value_7 = ((NewsObject *)message)->get_value(12);
    if (with_reasons != 0) {
        value_3 = 0;
        value_8 = reason_bits & 1;
        *(s8 *)*(u8 (*)[1024])(s32)&whole_frame[1856] = 0;
        *(s8 *)*(u8 (*)[250])(s32)&whole_frame[304] = 0;
        *(s8 *)*(u8 (*)[250])(s32)&whole_frame[554] = 0;
        *(s8 *)*(u8 (*)[752])(s32)&whole_frame[804] = 0;
        *(s8 *)(*(u8 (*)[752])(s32)&whole_frame[804] + 250) = 0;
        *(s8 *)(*(u8 (*)[752])(s32)&whole_frame[804] + 500) = 0;
        if (value_8 != 0) {
            format_text((char *)(u32)*(u8 (*)[250])(s32)&whole_frame[304], g_009acb14);
            value_3 = 1;
        }
        reason_count = value_3;
        if ((s8)(reason_bits & 2) != 0) {
            if (value_4 != 0) {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + (s8)value_3 * 250), g_009ad598);
            } else if ((reason_bits & 0x1000000) != 0) {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + (s8)value_3 * 250), g_009acae0);
            } else {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + (s8)value_3 * 250), g_009acab8);
            }
            reason_count = value_3 + 1;
        }
        if (reason_count < 5) {
            if ((s8)(reason_bits & 4) != 0) {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad568);
                reason_count++;
            }
            if (reason_count < 5) {
                if ((reason_bits & 256) != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009aca88);
                    reason_count++;
                }
                if (reason_count < 5) {
                    if ((s8)(reason_bits & 8) != 0) {
                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad540);
                        reason_count++;
                    }
                    if (reason_count < 5 && (s8)(reason_bits & 16) != 0) {
                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009aca64);
                        reason_count++;
                    }
                }
            }
        }
        club_offset = club_index * 581;
        if (*(s16 *)(club_offset + (s32)clubs + 128) < 0x1a5e) {
            if (reason_count < 5) {
                if ((reason_bits & 0x20000000) != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad518);
                    reason_count++;
                }
            } else {
                goto L83_l;
            }
        }
        if (reason_count < 5) {
            if ((s8)(reason_bits & 32) != 0) {
                nation = *(s32 *)(club_offset + (s32)clubs + 83);
                if (nation != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad4cc, *(s8 *)(nation + 55), *(s8 *)(nation + 55), nation + 4);
                    reason_count++;
                }
            }
            if (reason_count < 5) {
                if ((s8)(reason_bits & 64) != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad4a8);
                    reason_count++;
                }
                if (reason_count < 5) {
                    if ((s8)(reason_bits & 128) != 0) {
                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad468);
                        reason_count++;
                    }
                    if (reason_count < 5) {
                        if ((reason_bits & 512) != 0) {
                            format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad444);
                            reason_count++;
                        }
                        if (reason_count < 5) {
                            if ((reason_bits & 0x4000) != 0) {
                                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad40c);
                                reason_count++;
                            }
                            if (reason_count < 5) {
                                if ((reason_bits & 1024) != 0) {
                                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad3cc);
                                    reason_count++;
                                }
                                if (reason_count < 5) {
                                    value_11 = reason_bits & 2048;
                                    if (value_11 != 0) {
                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad3ac);
                                        reason_count++;
                                    }
                                    if (reason_count < 5) {
                                        if ((reason_bits & 0x2000) != 0) {
                                            format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad380);
                                            reason_count++;
                                        }
                                        if (reason_count < 5) {
                                            if (value_11 != 0) {
                                                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad360);
                                                reason_count++;
                                            }
                                            if (reason_count < 5) {
                                                if ((reason_bits & 0x20000) != 0) {
                                                    if (value_10 != 0 && value_9 != -1) {
                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad320, *(s8 *)(g_00ae23a8 + value_9 * 290 + 82), *(s8 *)(g_00ae23a8 + value_9 * 290 + 82), g_00ae23a8 + value_9 * 290 + 56);
                                                    } else {
                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad314);
                                                    }
                                                    reason_count++;
                                                }
                                                if (reason_count < 5) {
                                                    if ((reason_bits & 0x400000) != 0) {
                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad2e0);
                                                        reason_count++;
                                                    }
                                                    if (reason_count < 5) {
                                                        if ((reason_bits & 0x2000000) != 0) {
                                                            format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad2b8);
                                                            reason_count++;
                                                        }
                                                        if (reason_count < 5) {
                                                            if ((reason_bits & 0x4000000) != 0) {
                                                                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad284);
                                                                reason_count++;
                                                            }
                                                            if (reason_count < 5) {
                                                                if ((reason_bits & 0x200000) != 0) {
                                                                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad248);
                                                                    reason_count++;
                                                                }
                                                                if (reason_count < 5) {
                                                                    if ((reason_bits & 0x40000) != 0 && value_8 == 0) {
                                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad224);
                                                                        reason_count++;
                                                                    }
                                                                    if (reason_count < 5 && (s8)(value_7 & 128) != 0) {
                                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), g_009ad1d8);
                                                                        reason_count++;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L83_l:;
        ;
        value_6 = reason_count - 1;
        switch ((s32)value_6) {
        case 0:
            print_to_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], string_format, (u32)*(u8 (*)[250])(s32)&whole_frame[304]);
            break;
        case 1:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], refusal_reason_format, (u32)*(u8 (*)[250])(s32)&whole_frame[304], (u32)*(u8 (*)[250])(s32)&whole_frame[554]);
            break;
        case 2:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], g_009ad1a0, (u32)*(u8 (*)[250])(s32)&whole_frame[304], (u32)*(u8 (*)[250])(s32)&whole_frame[554], (u32)*(u8 (*)[752])(s32)&whole_frame[804]);
            break;
        case 3:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], g_009ad158, (u32)*(u8 (*)[250])(s32)&whole_frame[304] + person_index % 2 * 250, (u32)*(u8 (*)[752])(s32)&whole_frame[804] + person_index % 2 * 250);
            break;
        case 4:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], g_009ad100);
            break;
        }
        {
            format_name_by_indexes(club, club_2, name_id, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[4], 300, 1, person_index);
            format_name_by_indexes(club, club_2, name_id, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[1556], 300, 5, person_index);
            if (reason_count != 0) {
                if (reason_count > person_index % 3 + 2) {
                    if (value_4 != 0 && (reason_bits - person_index) % 3 != 0) {
                        clubs_3 = clubs;
                        value_5 = *(s8 *)(club_offset + (s32)clubs_3 + 55);
                        if (reason_count < 4) {
                            format_text(text_buffer, g_009ad020, 100, value_5, value_5, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_3->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                        } else {
                            format_text(text_buffer, g_009acf20, 100, value_5, value_5, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_3->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556]);
                        }
                    } else {
                        format_text(text_buffer, g_009ace88, *(s8 *)(club_offset + (s32)clubs + 55), *(s8 *)(club_offset + (s32)clubs + 55), (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs->name[club_offset], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                    }
                } else if (value_4 != 0 && (reason_bits - person_index) % 3 == 0) {
                    clubs_2 = clubs;
                    value_2 = *(s8 *)(club_offset + (s32)clubs_2 + 55);
                    if (reason_count < 4) {
                        format_text(text_buffer, g_009acdb0, 100, value_2, value_2, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_2->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                    } else {
                        format_text(text_buffer, g_009acca4, 100, value_2, value_2, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_2->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556]);
                    }
                } else {
                    format_text(text_buffer, g_009acc1c, *(s8 *)(club_offset + (s32)clubs + 55), *(s8 *)(club_offset + (s32)clubs + 55), (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs->name[club_offset], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                }
            } else {
                format_text(text_buffer, g_009acba4, *(s8 *)(club_offset + (s32)clubs + 55), *(s8 *)(club_offset + (s32)clubs + 55), (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs->name[club_offset]);
            }
            comp_text->set_text(text_buffer);
            if (flag_extra != 0) {
                if (decision == 1) {
                    format_text(text_buffer, g_009acb84);
                } else {
                    format_text(text_buffer, g_009acb60);
                }
                comp_text->append_text(text_buffer);
            }
            comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
            person_offset = person_index * 110;
            result_2 = (char *)matches_person_identity((Person *)(person_offset + *(s32 *)g_00ae23bc), club, club_2, name_id, 0);
            if (result_2 != 0) {
                return comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[4], 2007, person_offset + *(s32 *)g_00ae23bc);
            }
        }
        return result_2;
    }
    {
        char name_text[300];
        format_name_by_indexes(club, club_2, name_id, name_text, 300, 5, person_index);
        format_text(text_buffer, g_009acb34, name_text);
        comp_text->set_text(text_buffer);
        value = person_index * 110;
        result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), club, club_2, name_id, 0);
        if (result != 0) {
            return comp_text->add_replacement(name_text, 2007, value + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
