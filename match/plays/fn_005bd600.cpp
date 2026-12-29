#include "game.h"
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005bd600_005bd870 : fn_00682200_00682300 { fn_005bd600_005bd870(s16); virtual ~fn_005bd600_005bd870(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005bd920(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005b9430(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005ba0a0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
void before() {}

fn_005bd600_005bd870::fn_005bd600_005bd870(s16 year)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    char text[164];
    u8 frame[4];
    Club *clubs_2;
    Competition *division;
    Nation *nation;
    Competition *competitions_2;
    *(s16 *)(self + 64) = year;
    s32 value = FRENCH_LOWER_DIVISION;
    competitions_2 = competitions;
    s32 left_button_down_2 = 0;
    s16 count = 0;
    s16 count_2 = 0;
    s32 value_2 = value * 27;
    *(s32 *)(self + 44) = 0;
    s32 value_3 = value_2 * 4 + (s32)competitions_2 - value;
    *(s8 *)(self + 80) = -1;
    *(s32 *)(self + 4) = value_3;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    if (((FraCup *)self)->set_up_rules_2() == 0) {
        REPORT_ERROR(fra_lower_source, 64);
        return;
    }
    clubs_2 = clubs;
    s32 value_4 = club_count - nation_count * 2;
    for (s32 i = 0; i < value_4; i++) {
        division = clubs_2->division;
        if ((s32)division != left_button_down_2 && *(s32 *)division == FRENCH_NATIONAL) {
            *(s32 *)((u32)((u8 *)&text + 4) + count_2++ * 4) = (s32)clubs_2;
            if (count_2 == 40) {
                break;
            }
        } else {
            nation = clubs_2->nation;
            if ((s32)nation != left_button_down_2) {
                if (*(s32 *)nation == FRANCE) {
                    left_button_down_2 = 0;
                    if (clubs_2->reserve_division == 0) {
                        if (division != 0 && *(s32 *)division == A_LOWER_DIVISION && count < 20) {
                            s16 value_5 = count_2 + 1;
                            count++;
                            *(s32 *)((u32)((u8 *)&text + 4) + count_2 * 4) = (s32)clubs_2;
                            count_2 = value_5;
                            if (value_5 != 40) {
                                count_2 = value_5;
                            } else {
                                break;
                            }
                        }
                    } else {
                        left_button_down_2 = 0;
                    }
                } else {
                    left_button_down_2 = 0;
                }
            }
        }
        clubs_2++;
    }
    shuffle_pointers((char *)(u32)((u8 *)&text + 4), count_2);
    s32 count_3 = 0;
    s32 club_list = (u32)((u8 *)&text + 4);
    while (1) {
        if (((League *)self)->fill_league_clubs_flagged(club_list) == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(fra_lower_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 98);
                show_message(error_title, message_text, left_button_down_2);
                left_button_down = left_button_down_2;
            }
            return;
        }
        if (((League *)self)->make_fixture_list() == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(fra_lower_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 105);
                show_message(error_title, message_text, left_button_down_2);
                left_button_down = left_button_down_2;
            }
            return;
        }
        ((League *)self)->free_table((NewsObject2 *)left_button_down_2);
        count_3++;
        club_list += 80;
        if (count_3 >= 2) {
            break;
        }
    }
}
