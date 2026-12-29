#include "match.h"

extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 g_00ae2a3c[];
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 g_00b7431c[];
extern "C" u8 staff_records[];  // g_00dd7f00
s32 is_human_club(s32);  // fn_0053b900
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
void fn_00800000();  // send_signal_packet
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    void clear_first_contract(s32);  // fn_004d0b50
    void clear_fine_flag(s32);  // fn_005a5960
    void drop_extra_duty(s32, s32);  // fn_00690730
    void remove_from_staff(s32, s32);  // fn_00690890
    void remove_manager(s32, s8, s8, s32);  // fn_0069b790
    void announce_manager_exit(s32, s8, s8, s32, s8);  // fn_006a1b00
    void answer_all_news(s32, s32);  // fn_007874b0
    void clear_complaint(s32);  // fn_008674e0
    void clear_concern(s32);  // fn_008676d0
    s32 get_concerns();  // fn_008676f0
    void record_manager_change(s32, s32, s32);  // fn_00869aa0
};

void T::remove_manager(s32 club, s8 reason, s8 detail, s32 keep_confidence)
{
    s32 self = (s32)this;
    s8 value;
    s32 person = *(s32 *)(club + 207);
    if (person != 0) {
        if (*(s32 *)(person + 57) == club) {
            value = *(s8 *)(person + 61);
        } else {
            if (*(s32 *)(person + 36) != club) {
                return;
            }
            value = *(s8 *)(person + 40);
        }
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            ((T *)*(s32 *)g_00b7431c)->answer_all_news(person, club);
        }
        if (is_human_club(club) != 0) {
            {
                u8 text[8];
                ((T *)(person + 41))->copy_date((u32)text, (u32)game_date);
            }
        } else {
            {
                u8 text_2[8];
                ((T *)(person + 62))->copy_date((u32)text_2, (u32)game_date);
            }
        }
        if (value >= 12 && (value <= 13 || value == 15)) {
            ((T *)self)->drop_extra_duty(person, club);
            ((T *)self)->remove_from_staff(person, club);
            if (is_human_club(club) == 0) {
                ((T *)*(s32 *)contract_manager_2)->clear_first_contract(person);
            }
            if (reason != 3) {
                ((T *)self)->announce_manager_exit(person, reason, detail, club, 2);
            }
            if (keep_confidence == 0) {
                *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) = 3500;
            }
        } else {
            ((T *)self)->remove_from_staff(person, club);
            if (is_human_club(club) == 0) {
                ((T *)*(s32 *)contract_manager_2)->clear_first_contract(person);
            }
            if (reason != 3) {
                ((T *)self)->announce_manager_exit(person, reason, detail, club, 3);
            }
            if (keep_confidence == 0) {
                *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) = 3500;
            }
        }
        if (reason == 2) {
            ((T *)*(s32 *)staff_records)->record_manager_change(person, club, 0);
        } else {
            ((T *)*(s32 *)staff_records)->record_manager_change(person, club, 2);
        }
        s32 value_2 = *(s32 *)g_00ae2a3c;
        if (value_2 != 0) {
            ((T *)value_2)->clear_fine_flag(club);
        }
        if (is_human_club(club) == 0) {
            s32 value_3 = club + 215;
            s32 count = 50;
            do {
                s32 person_2 = *(s32 *)value_3;
                if (person_2 != 0 && *(s32 *)(person_2 + 97) != 0) {
                    s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person_2);
                    if (contract != 0) {
                        if ((((T *)contract)->get_concerns() & 0x10000000) != 0) {
                            ((T *)contract)->clear_complaint(0x10000000);
                        }
                        if ((s8)(((T *)contract)->get_concerns() & 128) != 0) {
                            ((T *)contract)->clear_concern(128);
                        }
                        if ((((T *)contract)->get_concerns() & 256) != 0) {
                            ((T *)contract)->clear_concern(256);
                        }
                        if ((*(s32 *)(contract + 69) & 0x8000000) != 0) {
                            ((T *)contract)->clear_complaint(0x8000000);
                        }
                        if ((s8)(*(s8 *)(contract + 69) & 8) != 0) {
                            ((T *)contract)->clear_complaint(8);
                        }
                        if ((*(s32 *)(contract + 69) & 512) != 0) {
                            ((T *)contract)->clear_complaint(512);
                        }
                        if ((*(s32 *)(contract + 69) & 1024) != 0) {
                            ((T *)contract)->clear_complaint(1024);
                        }
                        if ((*(s32 *)(contract + 69) & 0x2000) != 0) {
                            ((T *)contract)->clear_complaint(0x2000);
                        }
                        if ((*(s32 *)(contract + 69) & 0x10000) != 0) {
                            ((T *)contract)->clear_complaint(0x10000);
                        }
                        if ((*(s32 *)(contract + 69) & 0x80000) != 0) {
                            ((T *)contract)->clear_complaint(0x80000);
                        }
                        if ((*(s32 *)(contract + 69) & (u32)fn_00800000) != 0) {
                            ((T *)contract)->clear_complaint((u32)fn_00800000);
                        }
                    }
                }
                value_3 += 4;
                count--;
            } while (count != 0);
        }
    }
}
