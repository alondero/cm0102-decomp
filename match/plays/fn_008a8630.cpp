#include "game.h"
struct T {
    s8 fn_0085a760(s32, s32);
    s32 get_shirt_position(s32, s32, s32);  // fn_008aa9d0
    s32 is_shirt_off_pitch(s32, s32);  // fn_008aaaa0
    s32 get_shirt_person(s32, s32);  // fn_008ab480
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 abs(s32);
#pragma pack(1)

u32 TacticsScreens::build_tactics_warnings(s32 value)
{
    struct Frame {
        char out_text[200];
        s32 values[10];
        char out[200];
        u8 unused[512];
        char arguments[2000];
        char out_2[2000];
        char text[10000];
    } frame;
    s32 self = (s32)this;
    s8 count;
    s8 value_2;
    Person *person;
    s32 value_3;
    s8 shirt;
    s32 value_4;
    s32 value_5;
    Person *shirt_person;
    s8 value_6;
    Person **person_2;
    s32 is_shirt_off_pitch_2;
    s32 shirt_position;
    s32 value_7;
    s32 value_8;
    s8 best_shirt;
    s8 value_9;
    s16 best_score;
    s16 result;
    MatchPl *match_pl;
    s8 shirt_2;
    Person *shirt_person_2;
    s8 i;
    s8 off_number;
    s8 *pointer;
    s8 on_number;
    s32 value_10;
    s32 incoming;
    s8 subs_made;
    ((CompUtil *)value)->clear_comp_text();
    if (*(s32 *)(self + 4) != 0) {
        subs_made = *(s8 *)(self + 0x4a1f);
        frame.text[0] = 0;
        if (subs_made > 3) {
            {
                write_number_word(subs_made, frame.out_text, 200, 1);
                format_text(text_buffer, g_00a8c6a8, frame.out_text);
            }
            if (frame.text[0] != 0) {
                strcat(frame.text, g_009ed918);
            }
            strcat(frame.text, text_buffer);
        } else {
            i = 0;
            if (subs_made > 0) {
                do {
                    pointer = (s8 *)(i + self);
                    incoming = self + *(s8 *)(i + self + 0x4a0d) * 446 + 0x2735;
                    if (*(s32 *)(self + 8) == 0 && squad_numbers->has_numbered_squad((Club *)*(s32 *)self, 0) != 0) {
                        on_number = abs(((T *)squad_numbers)->fn_0085a760(*(s32 *)(incoming + 105), *(s32 *)self));
                    } else {
                        on_number = pointer[18957] + 1;
                    }
                    {
                        char out_3[200];
                        format_person_name((Person *)*(s32 *)(incoming + 105), out_3, 200, 1);
                        if (is_human_club((Club *)*(s32 *)self) != 0) {
                            ((CompText *)value)->add_replacement(out_3, 2012, *(s32 *)(incoming + 105));
                        } else {
                            ((CompText *)value)->add_replacement(out_3, 2007, *(s32 *)(incoming + 105));
                        }
                        value_10 = self + pointer[18966] * 446 + 0x2735;
                        if (*(s32 *)(self + 8) == 0 && squad_numbers->has_numbered_squad((Club *)*(s32 *)self, 0) != 0) {
                            off_number = abs(((T *)squad_numbers)->fn_0085a760(*(s32 *)(value_10 + 105), *(s32 *)self));
                        } else {
                            off_number = pointer[18966] + 1;
                        }
                        format_person_name((Person *)*(s32 *)(value_10 + 105), frame.out, 200, 1);
                        if (is_human_club((Club *)*(s32 *)self) != 0) {
                            ((CompText *)value)->add_replacement(frame.out, 2012, *(s32 *)(value_10 + 105));
                        } else {
                            ((CompText *)value)->add_replacement(frame.out, 2007, *(s32 *)(value_10 + 105));
                        }
                        format_text(text_buffer, g_00a8c64c, on_number, out_3, off_number, frame.out);
                    }
                    if (frame.text[0] != 0) {
                        strcat(frame.text, g_009ed918);
                    }
                    strcat(frame.text, text_buffer);
                    i = i + 1;
                } while (i < *(s8 *)(self + 0x4a1f));
            }
        }
        shirt_2 = 0;
        while (shirt_2 < 20) {
            shirt_person_2 = (Person *)((T *)self)->get_shirt_person(shirt_2, 0);
            if (shirt_person_2 != 0 && *(s32 *)shirt_person_2 == *(s32 *)(self + 0x4a20)) {
                goto L32_l;
            }
            shirt_2 = shirt_2 + 1;
        }
        shirt_2 = -1;
    L32_l:;
        ;
        if (((T *)self)->get_shirt_position(shirt_2, 0, 0) == 0) {
            best_shirt = -1;
            if (*(s32 *)(self + 4) != 0) {
                best_score = 0;
                value_9 = 0;
                match_pl = (MatchPl *)(self + 0x2735);
                do {
                    if (match_pl->position_slot >= 0) {
                        result = rate_captain_suitability(0, match_pl, (Club *)*(s32 *)self);
                        if (best_shirt == -1 || result > best_score) {
                            best_shirt = value_9;
                            best_score = result;
                        }
                    }
                    match_pl = (MatchPl *)&match_pl->field_1ae[4];
                    value_9 = value_9 + 1;
                } while (value_9 < 20);
                if (best_shirt > -1) {
                    value_8 = best_shirt * 446 + self;
                    value_7 = value_8 + 0x2735;
                    {
                        char out_4[200];
                        format_person_name((Person *)*(s32 *)(value_8 + 0x279e), out_4, 200, 1);
                        if (is_human_club((Club *)*(s32 *)self) != 0) {
                            ((CompText *)value)->add_replacement(out_4, 2012, *(s32 *)(value_7 + 105));
                        } else {
                            ((CompText *)value)->add_replacement(out_4, 2007, *(s32 *)(value_7 + 105));
                        }
                        format_text(text_buffer, g_00a16fec, out_4);
                    }
                    if (frame.text[0] != 0) {
                        strcat(frame.text, g_009ed918);
                    }
                    strcat(frame.text, text_buffer);
                }
            }
        }
        count = 0;
        shirt = 0;
        while (shirt < 20) {
            if (shirt < 0 || shirt > 19) {
                REPORT_ERROR(tactics_screens_source, 0x1b8e);
            } else if (*(s32 *)(self + 3553) == 0 || shirt < (s8)(((Bits0_4 *)(self + 3551))->field + 11)) {
                shirt_position = ((T *)self)->get_shirt_position(shirt, 0, 0);
                if (shirt_position == 0) {
                    is_shirt_off_pitch_2 = ((T *)self)->is_shirt_off_pitch(shirt, shirt_position);
                    if (is_shirt_off_pitch_2 == 0) {
                        shirt_person = (Person *)((T *)self)->get_shirt_person(shirt, is_shirt_off_pitch_2);
                        if (shirt_person != 0) {
                            person_2 = (Person **)(self + 0x4a2c);
                            value_4 = 5;
                            do {
                                value_5 = 2;
                                do {
                                    if (*person_2 == shirt_person) {
                                        if (count > 0) {
                                            value_6 = 0;
                                            do {
                                                if (frame.values[value_6] == (s32)shirt_person) {
                                                    break;
                                                }
                                                value_6 = value_6 + 1;
                                            } while (value_6 < count);
                                        } else {
                                            value_6 = 0;
                                        }
                                        if (value_6 == count) {
                                            frame.values[count++] = (s32)shirt_person;
                                        }
                                    }
                                    person_2 = person_2 + 1;
                                    value_5 = value_5 - 1;
                                } while (value_5 != 0);
                                value_4 = value_4 - 1;
                            } while (value_4 != 0);
                        }
                    }
                }
            }
            shirt = shirt + 1;
        }
        if (count > 0) {
            value_2 = 0;
            do {
                person = (Person *)frame.values[value_2];
                {
                    char out_5[200];
                    format_person_name(person, out_5, 200, 1);
                    if (value_2 == 0) {
                        strcpy(frame.out_2, out_5);
                    } else {
                        value_3 = count - 1;
                        if (value_2 == value_3 && count == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, frame.arguments, out_5);
                        } else {
                            if (value_2 == value_3) {
                                format_text(frame.out_2, tactics_warning_format_2, frame.arguments, out_5);
                            } else {
                                format_text(frame.out_2, tactics_warning_format, frame.arguments, out_5);
                            }
                        }
                    }
                    strcpy(frame.arguments, frame.out_2);
                    if (is_human_club((Club *)*(s32 *)self) != 0) {
                        ((CompText *)value)->add_replacement(out_5, 2012, (s32)person);
                    } else {
                        ((CompText *)value)->add_replacement(out_5, 2007, (s32)person);
                    }
                }
                value_2 = value_2 + 1;
            } while (value_2 < count);
            if (count > 1) {
                format_text(text_buffer, g_00a8c5ec, frame.arguments);
            } else {
                format_text(text_buffer, g_00a8c594, frame.arguments);
            }
            if (frame.text[0] != 0) {
                strcat(frame.text, g_009ed918);
            }
            strcat(frame.text, text_buffer);
        }
        if (frame.text[0] != 0 && *(s32 *)(self + 12) != 0) {
            format_text(text_buffer, g_00a8c57c);
            if (frame.text[0] != 0) {
                strcat(frame.text, g_009ed918);
            }
            strcat(frame.text, text_buffer);
            ((CompText *)value)->set_text(frame.text);
            return 1;
        }
    }
    return 0;
}
