#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009ca15c[];
extern "C" u8 search_eng_source[];  // g_00a7de94
extern "C" u8 g_00a7dec4[];
extern "C" u8 g_00a7ded0[];
extern "C" u8 g_00a7dedc[];
extern "C" u8 g_00a7dee8[];
extern "C" u8 g_00a7def4[];
extern "C" u8 g_00a7defc[];
extern "C" u8 g_00a7df04[];
extern "C" u8 g_00a7df10[];
extern "C" u8 g_00a7df1c[];
extern "C" u8 g_00a7df24[];
extern "C" u8 g_00a7df2c[];
extern "C" s32 g_00ad9c6c;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 g_00b63d28;
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 person_matches_text(s32, s32);  // fn_00806080
s32 contains_text(s32, s32, s32);  // fn_00806260
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s8 is_person_awol(s32, s32);  // fn_00418f60
    s8 is_person_unfit(s32);  // fn_00418ff0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s8 get_recurring_level(s32);  // fn_0062ece0
    void find_matching_people(s32, s32);  // fn_00805310
};

void T::find_matching_people(s32 pattern, s32 wants_players)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 i;
    s32 person;
    s32 out;
    s32 continent_other;
    s32 continent;
    s32 other_nation;
    s32 other_club;
    s32 continent_adjective;
    s32 continent_short;
    s32 continent_code;
    s32 continent_name;
    s32 nationality;
    s32 club_nation;
    s32 person_club;
    s32 nation_code;
    s32 nation_short;
    s32 nation_name;
    s32 division_code;
    s32 division;
    s32 value;
    s32 division_short;
    s32 division_name;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s8 value_22;
    s32 j;
    s32 contract;
    s32 club;
    s8 first_letter;
    s32 k;
    s32 contract_2;
    s32 club_2;
    s32 i6;
    s32 contract_3;
    s32 contract_club;
    s32 i5;
    s32 contract_4;
    s32 club_3;
    s32 i4;
    s32 i3;
    s32 i2;
    s32 player;
    s8 free_kind;
    s32 n;
    s32 unused;
    s8 retiring_kind;
    s32 m;
    s32 unused_2;
    s8 retired_kind;
    s32 k_2;
    s8 school_kind;
    s32 j_2;
    s32 i_2;
    s8 kind;
    person = *(s32 *)g_00ae23bc;
    if (person == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)search_eng_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 172);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    out = *(s32 *)(self + 52);
    if (out == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)search_eng_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 182);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (pattern == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)search_eng_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 192);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    *(s32 *)(self + 56) = 0;
    first_letter = *(s8 *)pattern;
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_009ca15c) == 0) {
        for (i_2 = 0; i_2 < *(s32 *)person_count; i_2++) {
            kind = *(s8 *)(person + 95);
            if (kind != 3) {
                if (wants_players != 0) {
                    if (kind != 1) {
                        goto L23_l;
                    }
                } else if (kind != 2) {
                    goto L23_l;
                }
            }
            if (*(s32 *)(person + 57) == 0) {
                *(s32 *)out = person;
                out += 4;
                *(s32 *)(self + 56) += 1;
            }
        L23_l:;
            ;
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7df2c) == 0) {
        for (j_2 = 0; j_2 < *(s32 *)person_count; j_2++) {
            if (*(s32 *)(person + 97) != 0 && ((T *)g_00b63d28)->get_recurring_level(person) != 0) {
                *(s32 *)out = person;
                out += 4;
                *(s32 *)(self + 56) += 1;
            }
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7df24) == 0) {
        for (k_2 = 0; k_2 < *(s32 *)person_count; k_2++) {
            school_kind = *(s8 *)(person + 95);
            if (school_kind != 3) {
                if (wants_players != 0) {
                    if (school_kind != 1) {
                        goto L49_l;
                    }
                } else if (school_kind != 2) {
                    goto L49_l;
                }
            }
            if (*(s8 *)(person + 24) < 18) {
                *(s32 *)out = person;
                out += 4;
                *(s32 *)(self + 56) += 1;
            }
        L49_l:;
            ;
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7df1c) == 0) {
        for (m = 0; m < *(s32 *)person_count; m++) {
            retired_kind = *(s8 *)(person + 95);
            if (retired_kind != 3) {
                if (wants_players != 0) {
                    if (retired_kind != 1) {
                        goto L64_l;
                    }
                } else if (retired_kind != 2) {
                    goto L64_l;
                }
            }
            if ((s8)(*(s8 *)(m * 79 + person_contract_index + 11) & 48) == 32) {
                *(s32 *)out = person;
                out += 4;
                *(s32 *)(self + 56) += 1;
            }
        L64_l:;
            ;
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7df10) == 0) {
        for (n = 0; n < *(s32 *)person_count; n++) {
            retiring_kind = *(s8 *)(person + 95);
            if (retiring_kind != 3) {
                if (wants_players != 0) {
                    if (retiring_kind != 1) {
                        goto L79_l;
                    }
                } else if (retiring_kind != 2) {
                    goto L79_l;
                }
            }
            if ((s8)(*(s8 *)(n * 79 + person_contract_index + 11) & 48) == 16) {
                *(s32 *)out = person;
                out += 4;
                *(s32 *)(self + 56) += 1;
            }
        L79_l:;
            ;
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7df04) == 0) {
        for (i2 = 0; i2 < *(s32 *)person_count; i2++) {
            free_kind = *(s8 *)(person + 95);
            if (free_kind == 3 || wants_players == 0 && free_kind == 2) {
                player = *(s32 *)(person + 97);
                if (player != 0 && *(s16 *)(player + 7) > 160 && *(s16 *)(player + 5) > 140 && *(s32 *)(person + 57) == 0) {
                    *(s32 *)out = person;
                    out += 4;
                    *(s32 *)(self + 56) += 1;
                }
            }
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7defc) == 0) {
        for (i3 = 0; i3 < *(s32 *)person_count; i3++) {
            if (((T *)g_00ad9c6c)->is_person_awol(person, 0) != 0) {
                *(s32 *)out = person;
                out += 4;
                *(s32 *)(self + 56) += 1;
            }
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7def4) == 0) {
        for (i4 = 0; i4 < *(s32 *)person_count; i4++) {
            if (((T *)g_00ad9c6c)->is_person_unfit(person) != 0) {
                *(s32 *)out = person;
                out += 4;
                *(s32 *)(self + 56) += 1;
            }
            person += 110;
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7dee8) == 0) {
        for (i5 = 0; i5 < *(s32 *)person_count; i5++) {
            club_3 = *(s32 *)(person + 57);
            if (club_3 != 0) {
                contract_4 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club_3);
                if (contract_4 != 0 && ((Bits0_1 *)(contract_4 + 69))->field != 0) {
                    *(s32 *)out = person;
                    out += 4;
                    *(s32 *)(self + 56) += 1;
                }
                person += 110;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7dedc) == 0) {
        for (i6 = 0; i6 < *(s32 *)person_count; i6++) {
            contract_club = *(s32 *)(person + 57);
            if (contract_club != 0) {
                contract_3 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, contract_club);
                if (contract_3 != 0 && (s8)(*(s8 *)(contract_3 + 69) & 2) != 0) {
                    *(s32 *)out = person;
                    out += 4;
                    *(s32 *)(self + 56) += 1;
                }
                person += 110;
            }
        }
        return;
    }
    if (first_letter != 0 && strcmp((s8 *)pattern, (s8 *)g_00a7ded0) == 0) {
        for (k = 0; k < *(s32 *)person_count; k++) {
            club_2 = *(s32 *)(person + 57);
            if (club_2 != 0) {
                contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club_2);
                if (contract_2 != 0 && (*(s32 *)(contract_2 + 69) & 0x3800) != 0) {
                    *(s32 *)out = person;
                    out += 4;
                    *(s32 *)(self + 56) += 1;
                }
                person += 110;
            }
        }
        return;
    }
    if (first_letter != 0) {
        if (strcmp((s8 *)pattern, (s8 *)g_00a7dec4) == 0) {
            for (j = 0; j < *(s32 *)person_count; j++) {
                club = *(s32 *)(person + 57);
                if (club != 0) {
                    contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club);
                    if (contract != 0 && (*(s32 *)(contract + 69) & 0x20000) != 0) {
                        *(s32 *)out = person;
                        out += 4;
                        *(s32 *)(self + 56) += 1;
                    }
                    person += 110;
                }
            }
            return;
        }
    }
    for (i = 0; i < *(s32 *)person_count; i++) {
        value_22 = *(s8 *)(person + 95);
        if (value_22 != 3) {
            if (wants_players != 0) {
                if (value_22 != 1) {
                    goto L244_l;
                }
            } else if (value_22 != 2) {
                goto L244_l;
            }
        }
        if (*(s8 *)pattern != 0 && person_matches_text(person, pattern) == 0) {
            value_18 = *(s32 *)(person + 26);
            if (value_18 != 0) {
                value_21 = value_18 + 4;
                if (value_18 != -4 && contains_text(value_21, pattern, 0) != 0) {
                    goto L243_l;
                }
                value_20 = value_18 + 56;
                if (value_20 != 0 && contains_text(value_20, pattern, 0) != 0) {
                    goto L243_l;
                }
                value_19 = value_18 + 83;
                if (value_19 != 0 && contains_text(value_19, pattern, 0) != 0) {
                    goto L243_l;
                }
                value_17 = value_18 + 87;
                if (value_17 != 0 && contains_text(value_17, pattern, 0) != 0) {
                    goto L243_l;
                }
            }
            value_12 = *(s32 *)(person + 26);
            if (value_12 != 0) {
                value_11 = *(s32 *)(value_12 + 113);
                if (value_11 != 0) {
                    value_16 = value_11 + 4;
                    if (value_11 != -4 && contains_text(value_16, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    value_15 = value_11 + 31;
                    if (value_15 != 0 && contains_text(value_15, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    value_14 = value_11 + 35;
                    if (value_14 != 0 && contains_text(value_14, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    value_13 = value_11 + 61;
                    if (value_13 != 0 && contains_text(value_13, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    value_10 = value_11 + 163;
                    if (value_10 != 0 && contains_text(value_10, pattern, 0) != 0) {
                        goto L243_l;
                    }
                }
            }
            value_6 = *(s32 *)(person + 30);
            if (value_6 != 0) {
                value_9 = value_6 + 4;
                if (value_6 != -4 && contains_text(value_9, pattern, 0) != 0) {
                    goto L243_l;
                }
                value_8 = value_6 + 56;
                if (value_8 != 0 && contains_text(value_8, pattern, 0) != 0) {
                    goto L243_l;
                }
                value_7 = value_6 + 83;
                if (value_7 != 0 && contains_text(value_7, pattern, 0) != 0) {
                    goto L243_l;
                }
                value_5 = value_6 + 87;
                if (value_5 != 0 && contains_text(value_5, pattern, 0) != 0) {
                    goto L243_l;
                }
            }
            value_3 = *(s32 *)(person + 57);
            if (value_3 != 0) {
                value_4 = value_3 + 4;
                if (value_3 != -4 && contains_text(value_4, pattern, 0) != 0) {
                    goto L243_l;
                }
                value_2 = value_3 + 56;
                if (value_2 != 0 && contains_text(value_2, pattern, 0) != 0) {
                    goto L243_l;
                }
            }
            value = *(s32 *)(person + 57);
            if (value != 0) {
                division = *(s32 *)(value + 87);
                if (division != 0) {
                    division_name = division + 4;
                    if (division != -4 && contains_text(division_name, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    division_short = division + 56;
                    if (division_short != 0 && contains_text(division_short, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    division_code = division + 83;
                    if (division_code != 0 && contains_text(division_code, pattern, 0) != 0) {
                        goto L243_l;
                    }
                }
            }
            person_club = *(s32 *)(person + 57);
            if (person_club != 0) {
                club_nation = *(s32 *)(person_club + 83);
                if (club_nation != 0) {
                    nation_name = club_nation + 4;
                    if (club_nation != -4 && contains_text(nation_name, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    nation_short = club_nation + 56;
                    if (nation_short != 0 && contains_text(nation_short, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    nation_code = club_nation + 83;
                    if (nation_code != 0 && contains_text(nation_code, pattern, 0) != 0) {
                        goto L243_l;
                    }
                    nationality = club_nation + 87;
                    if (nationality != 0 && contains_text(nationality, pattern, 0) != 0) {
                        goto L243_l;
                    }
                }
            }
            other_club = *(s32 *)(person + 57);
            if (other_club != 0) {
                other_nation = *(s32 *)(other_club + 83);
                if (other_nation != 0) {
                    continent = *(s32 *)(other_nation + 113);
                    if (continent != 0) {
                        continent_name = continent + 4;
                        if (continent == -4 || contains_text(continent_name, pattern, 0) == 0) {
                            continent_code = continent + 31;
                            if (continent_code == 0 || contains_text(continent_code, pattern, 0) == 0) {
                                continent_short = continent + 35;
                                if (continent_short == 0 || contains_text(continent_short, pattern, 0) == 0) {
                                    continent_adjective = continent + 61;
                                    if (continent_adjective == 0 || contains_text(continent_adjective, pattern, 0) == 0) {
                                        continent_other = continent + 163;
                                        if (continent_other == 0 || contains_text(continent_other, pattern, 0) == 0) {
                                            goto L244_l;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        goto L244_l;
                    }
                } else {
                    goto L244_l;
                }
            } else {
                goto L244_l;
            }
        }
    L243_l:;
        ;
        *(s32 *)out = person;
        out += 4;
        *(s32 *)(self + 56) += 1;
    L244_l:;
        ;
        person += 110;
    }
}
