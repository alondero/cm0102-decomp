#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}

extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s32 g_00ae28f0;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 squad_numbers;  // g_00dd7ef0
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
void fn_00540980(s32, s32);
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void recall_if_at_link_2(s32, s32);  // fn_004cc0f0
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_second_contract(s32);  // fn_004cf6d0
    void sign_loan_contract(s32);  // fn_004d01e0
    Date fn_0054c5b0(s32);  // add_days_to_date
    void park_irrelevant_bans(s32);  // fn_005563f0
    void give_free_squad_number(s32, s32);  // fn_0085a470
    s32 has_numbered_squad(s32, s32);  // fn_0085add0
    void set_loan_contract(s32, s32, s32, s32, s32, s32);  // fn_0085e590
    void renew_expiring_contract(s32, s32, s32, s32);  // fn_008bf400
    void add_work_permit(s32, s32, s32, s32, s32);  // fn_008c7070
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
};

void T::renew_expiring_contract(s32 person, s32 club, s32 date, s32 end_date)
{
    s32 self = (s32)this;
    u8 frame__88[16];
    u8 frame__8[16];
    s32 value;
    s32 value_2;
    s32 signing_club;
    Search search;
    NEVER_SET(*(u8 *)((u8 *)&search + 53), 0x80);
    NEVER_SET(*(u8 *)((u8 *)&search + 61), 0xf9);
    NEVER_SET(*(u8 *)((u8 *)&search + 79), 0x20);
    *&value = get_linked_club(club, (u32)&value_2, 1);
    if (*&value != 0 && *&value_2 != 0) {
        *&value = 0;
    }
    if (count_club_squad(club, 0, 0) < 50 && ((T *)*(s32 *)contract_manager_2)->find_second_contract(person) == 0) {
        s32 value_3 = *(s32 *)(date + 4);
        *(s32 *)((u8 *)&frame__8 + 8) = *(s32 *)date;
        *(s32 *)((u8 *)&frame__8 + 12) = value_3;
        if (date_later((u32)((u8 *)&frame__8 + 8), (u32)game_date) == 0) {
            s32 value_4 = *(s32 *)(end_date + 4);
            *(s32 *)((u8 *)&frame__88 + 8) = *(s32 *)end_date;
            *(s32 *)((u8 *)&frame__88 + 12) = value_4;
            if (date_earlier((u32)((u8 *)&frame__88 + 8), (u32)game_date) == 0 && ((T *)*(s32 *)contract_manager_2)->find_contract(person) != 0) {
                s32 value_5 = *(s32 *)(person + 74);
                *(s32 *)&frame__88 = *(s32 *)(person + 70);
                *(s32 *)((u8 *)&frame__88 + 4) = value_5;
                if (date_earlier((u32)(u8 *)&frame__88, end_date) != 0) {
                    ((T *)(person + 70))->copy_date(end_date);
                    ((T *)(((T *)*(s32 *)contract_manager_2)->find_contract(person) + 45))->copy_date(end_date);
                }
                s32 linked_club = *&value;
                if (linked_club != 0) {
                    signing_club = linked_club;
                } else {
                    signing_club = club;
                }
                ((T *)(u32)(u8 *)&search)->set_loan_contract(person, signing_club, end_date, 0, 1, 1);
                ((T *)(u32)((u8 *)&search + 37))->copy_date(date);
                ((T *)*(s32 *)contract_manager_2)->sign_loan_contract((u32)(u8 *)&search);
                ((T *)g_00ae28f0)->park_irrelevant_bans(person);
                fn_00540980(person, 1);
                if (*(s8 *)(person + 109) == 2) {
                    *(s8 *)(person + 109) = 16;
                }
                s32 club_2 = linked_club;
                if (linked_club == 0) {
                    club_2 = club;
                }
                if (((T *)squad_numbers)->has_numbered_squad(club_2, 0) != 0) {
                    s32 club_3 = linked_club;
                    if (linked_club == 0) {
                        club_3 = club;
                    }
                    ((T *)squad_numbers)->give_free_squad_number(club_3, 0);
                }
                if (linked_club != 0 && linked_club != club) {
                    ((T *)*(s32 *)contract_manager_2)->recall_if_at_link_2(person, linked_club);
                }
                if (((T *)self)->is_work_permit_needed(person, club, 0) != 0) {
                    ((T *)end_date)->copy_date((u32)&(((Plain *)end_date)->fn_0054c5b0(7)));
                    ((T *)self)->add_work_permit(person, *(s32 *)(club + 83), *(s16 *)(date + 2), 1, 1);
                }
            }
        }
    }
}
