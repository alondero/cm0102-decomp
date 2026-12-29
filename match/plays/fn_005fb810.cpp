#include "game.h"
struct T {
    void fn_008e5710();
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

s32 HumanManager::reset_manager_record(Person *person)
{
    struct Frame {
        u8 unused[4];
        char out_path[260];
        char out_path_2[260];
        char out_path_3[260];
        char out_path_4[260];
        u8 unused_2[12];
    } frame;
    char frame__10[16];
    s32 result;
    StaffContracts *staff_contracts;
    ClubRecords2 *start_date;
    s8 *count;
    s32 *count_2;
    char *text;
    char *text_2;
    s32 *pointer;
    s32 value;
    s8 unset8;
    s32 value_2 = (s32)this;
    Search search;
    ((ClubScreens2 *)(u8 *)&frame__10)->construct();
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 174);
            result = 0;
            return result;
        }
    }
    s32 value_3 = *(s32 *)person - person_count + 16;
    if (value_3 < 0 || value_3 > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 186);
        result = 0;
        return result;
    }
    create_user_folder(g_009cf15c, frame.out_path_3);
    create_user_folder(g_009cf154, frame.out_path);
    create_user_folder(g_009898f4, frame.out_path_2);
    create_user_folder(g_009cf14c, frame.out_path_4);
    s32 value_4 = value_3 * 5;
    s32 value_5 = 5;
    s32 value_6 = value_4 * 0x21c0 + *(s32 *)this - value_3 * 465;
    s32 value_7 = value_6 + 0x18e5;
    do {
        memcpy((s32 *)(value_7 - 0x18e5), (s32 *)tactics_manager->get_formation(0, 0), 0x18e3);
        *(s16 *)(value_7 - 2) = 0;
        *(s16 *)value_7 = 0;
        *(s16 *)(value_7 + 2) = 0;
        *(s16 *)(value_7 + 4) = 0;
        *(s8 *)(value_7 + 6) = 1;
        *(s8 *)(value_7 + 7) = 1;
        *(s32 *)(value_7 + 8) = 0;
        fn_009466d0((char *)(value_7 + 12), frame.out_path_3, 260);
        *(s8 *)(value_7 + 271) = 0;
        memset((s32 *)(value_7 + 272), 0, 1040);
        memset((s32 *)(value_7 + 1312), -1, 200);
        value_7 += 0x1ecd;
        value = value_5 -= 1;
    } while (value != 0);
    pointer = (s32 *)value_2;
    if (*(s32 *)(value_6 + 0x9ace) != 0) {
        pointer[2]--;
    }
    if (*(s32 *)(value_6 + 0x9a01) != 0) {
        pointer[3]--;
    }
    s32 value_8 = *(s32 *)(value_6 + 0x9a59);
    if (value_8 != 0) {
        *(s32 *)value_8 = 0;
        text_2 = (char *)*(s32 *)(value_6 + 0x9a59);
        if (text_2 != 0) {
            ((T *)text_2)->fn_008e5710();
            delete_object((s32)text_2);
        }
    }
    s32 value_9 = *(s32 *)(value_6 + 0x9a5d);
    if (value_9 != 0) {
        *(s32 *)value_9 = 0;
        text = (char *)*(s32 *)(value_6 + 0x9a5d);
        if (text != 0) {
            ((T *)text)->fn_008e5710();
            delete_object((s32)text);
        }
    }
    *(s32 *)(value_6 + 0x9a01) = 0;
    *(s8 *)(value_6 + 0x9a05) = 0;
    staff_contracts = (StaffContracts *)(value_6 + 0x9a09);
    *(s32 *)staff_contracts = *(s32 *)&search;
    staff_contracts->club_index = (Club *)*(s32 *)((u8 *)&search + 4);
    staff_contracts->field_8 = *(s32 *)((u8 *)&search + 8);
    staff_contracts->wage = *(s32 *)((u8 *)&search + 12);
    count_2 = &staff_contracts->field_10;
    s32 count_3 = 3;
    s32 value_10 = (u32)((u8 *)&search + 16);
    do {
        s32 value_11 = value_10 + 4;
        *count_2 = *(s32 *)value_10;
        count_2++;
        count_3--;
        value_10 = value_11;
    } while (count_3 != 0);
    s32 value_12 = (u32)&search - (s32)staff_contracts;
    count = &staff_contracts->field_1c;
    s32 value_13 = -(s32)staff_contracts - 28;
    do {
        *count = *(s8 *)(value_12 + (s32)count);
        count++;
    } while ((u32)(value_13 + (s32)count) < 5);
    start_date = (ClubRecords2 *)&staff_contracts->start_date;
    staff_contracts->field_21 = (Club *)*(s32 *)((u8 *)&search + 33);
    start_date->copy_date((Date *)(u32)((u8 *)&search + 37));
    ((ClubRecords2 *)&staff_contracts->expiry_date)->copy_date((Date *)(u32)((u8 *)&search + 45));
    ((SBits0_6 *)(s32)&staff_contracts->contract_type)->field = ((SBits0_6 *)((u8 *)&search + 53))->field;
    ((SBits6_1 *)(s32)&staff_contracts->contract_type)->field = ((SBits6_1 *)((u8 *)&search + 53))->field;
    ((Bits7_1 *)(s32)&staff_contracts->contract_type)->field = ((Bits7_1 *)((u8 *)&search + 53))->field;
    staff_contracts->field_36 = *(s32 *)((u8 *)&search + 54);
    staff_contracts->field_3a = *(s8 *)((u8 *)&search + 58);
    staff_contracts->field_3b = *(s16 *)((u8 *)&search + 59);
    staff_contracts->happiness = *(s8 *)((u8 *)&search + 61);
    staff_contracts->field_3e = *(s8 *)((u8 *)&search + 62);
    staff_contracts->field_3f = *(s8 *)((u8 *)&search + 63);
    staff_contracts->concerns = *(s32 *)((u8 *)&search + 64);
    staff_contracts->mood = *(s8 *)((u8 *)&search + 68);
    staff_contracts->field_45 = *(s32 *)((u8 *)&search + 69);
    staff_contracts->field_49 = *(s8 *)((u8 *)&search + 73);
    staff_contracts->field_4a = (Person *)*(s32 *)((u8 *)&search + 74);
    staff_contracts->flags = *(s8 *)((u8 *)&search + 78);
    s8 squad_status = staff_contracts->squad_status;
    s8 value_14 = (squad_status ^ unset8) & 15;
    ((Bits0_4 *)(s32)&staff_contracts->squad_status)->field = unset8;
    staff_contracts->squad_status = (value_14 ^ squad_status ^ *(u16 *)((u8 *)&search + 78) >> 8) & 15 ^ *(u16 *)((u8 *)&search + 78) >> 8;
    *(s32 *)(value_6 + 0x9a59) = 0;
    *(s32 *)(value_6 + 0x9a5d) = 0;
    *(s32 *)(value_6 + 0x9a61) = 0;
    *(s32 *)(value_6 + 0x9a65) = 0;
    *(s8 *)(value_6 + 0x9a69) = 0;
    *(s8 *)(value_6 + 0x9a6a) = 0;
    *(s8 *)(value_6 + 0x9a9c) = 0;
    *(s32 *)(value_6 + 0x9ace) = 0;
    *(s16 *)(value_6 + 0x9ad2) = 125;
    memset((s32 *)(value_6 + 0x9ad4), 0, 79);
    fn_009466d0((char *)(value_6 + 0x9ba8), frame.out_path, 260);
    s32 value_15 = value_6 + 0x9cac;
    *(s8 *)(value_6 + 0x9cab) = 0;
    memset((s32 *)value_15, 0, 1040);
    fn_009466d0((char *)(value_6 + 0xa0bc), frame.out_path_2, 260);
    s32 value_16 = value_6 + 0xa1c0;
    *(s8 *)(value_6 + 0xa1bf) = 0;
    memset((s32 *)value_16, 0, 1040);
    fn_009466d0((char *)(value_6 + 0xa5d0), frame.out_path_4, 260);
    *(s8 *)(value_6 + 0xa6d3) = 0;
    s32 value_17 = value_6 + 0xa6d4;
    *(s32 *)value_17 = *(s32 *)&frame__10;
    *(s32 *)(value_17 + 4) = *(s32 *)((u8 *)&frame__10 + 4);
    *(s32 *)(value_17 + 8) = *(s32 *)((u8 *)&frame__10 + 8);
    *(s16 *)(value_17 + 12) = *(s16 *)((u8 *)&frame__10 + 12);
    s8 value_18 = *(s8 *)((u8 *)&frame__10 + 14);
    *(s32 *)(value_6 + 0xa6e3) = 0;
    *(s32 *)(value_6 + 0xa6e7) = 0;
    *(s8 *)(value_17 + 14) = value_18;
    *(s32 *)(value_6 + 0xa6eb) = 0;
    result = 1;
    return result;
    return result;
}
