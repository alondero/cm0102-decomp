#include "match.h"

struct Man110 { u8 b[110]; };
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 clubs[];  // g_00ae23b4
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
void remove_person_link(s32, s32);  // fn_00549d60
struct T {
    void post_contract_status_news(s32, s32);  // fn_004d9460
    s32 wants_to_leave();  // fn_00866f60
    void check_transfer_request(s32);  // fn_00867240
    s32 is_person_on_loan(s32, s32);  // fn_008c5450
};

void T::check_transfer_request(s32 date)
{
    s32 self = (s32)this;
    s32 club = (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)self * 110)) != 0 && (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) != 5 ? *(s32 *)clubs + *(s32 *)(*(s32 *)found_contract + 4) * 581 : 0;
    s32 person = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
    if (club != 0 && *(s32 *)(person + 97) != 0 && *(s32 *)(self + 4) == *(s32 *)club && (s8)(*(s8 *)(self + 78) & 8) != 0 && *(s8 *)(self + 73) == 0) {
        s32 unsettled = ((T *)self)->wants_to_leave();
        if (unsettled == 0 && (s8)(*(s8 *)(self + 79) & 240) != 112 && ((T *)*(s32 *)g_00de1f54)->is_person_on_loan(person, unsettled) == 0) {
            ((T *)*(s32 *)contract_manager_2)->post_contract_status_news(self, date);
            *(s8 *)(self + 78) = *(s8 *)(self + 78) & 247;
            *(s8 *)(self + 68) = *(s8 *)(person + 91) + *(s8 *)(person + 89) + 5;
            if (*(u8 *)(self + 62) > 0) {
                *(s8 *)(self + 62) = 0;
            }
            if (*(s8 *)(self + 61) < 15) {
                *(s8 *)(self + 61) = 15;
            }
            s32 complaints = *(s32 *)(self + 69);
            if ((s8)(complaints & 16) != 0) {
                *(s32 *)(self + 69) = complaints & 0xffffffefu;
                ((T *)self)->check_transfer_request(complaints);
                remove_person_link(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 16);
            }
            s32 complaints_2 = *(s32 *)(self + 69);
            if ((s8)(complaints_2 & 1) != 0) {
                *(s32 *)(self + 69) = complaints_2 & 0xfffffffeu;
                ((T *)self)->check_transfer_request(complaints_2);
                remove_person_link(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 1);
            }
            s32 date_2 = *(s32 *)(self + 69);
            if ((s8)(date_2 & 4) != 0) {
                *(s32 *)(self + 69) = date_2 & 0xfffffffbu;
                ((T *)self)->check_transfer_request(date_2);
                remove_person_link(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 4);
            }
            s32 date_3 = *(s32 *)(self + 69);
            if ((s8)(date_3 & 8) != 0) {
                *(s32 *)(self + 69) = date_3 & 0xfffffff7u;
                ((T *)self)->check_transfer_request(date_3);
                remove_person_link(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 8);
            }
            s32 date_4 = *(s32 *)(self + 69);
            if ((date_4 & 256) != 0) {
                *(s32 *)(self + 69) = date_4 & 0xfffffeffu;
                ((T *)self)->check_transfer_request(date_4);
                remove_person_link(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 256);
            }
            s32 date_5 = *(s32 *)(self + 69);
            if ((s8)(date_5 & 128) != 0) {
                *(s32 *)(self + 69) = date_5 & 0xffffff7fu;
                ((T *)self)->check_transfer_request(date_5);
                remove_person_link(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 128);
            }
            s32 date_6 = *(s32 *)(self + 69);
            if ((date_6 & 0x10000) != 0) {
                *(s32 *)(self + 69) = date_6 & 0xfffeffffu;
                ((T *)self)->check_transfer_request(date_6);
                remove_person_link(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 0x10000);
            }
        }
    }
}
