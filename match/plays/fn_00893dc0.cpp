#include "game.h"
struct fn_005b27c0_005a53c0 { u8 body[0x18e3]; fn_005b27c0_005a53c0(); ~fn_005b27c0_005a53c0() {} };
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" s32 *memset(s32 *, s32, u32);
void before() {}

Tactics *Tactics::construct_tactics(char *file)
{
    u8 whole_frame[1776];
    s32 self = (s32)this;
    u8 frame[4];
    s32 j;
    s32 item;
    s32 byte_offset;
    s32 value;
    char *object;
    s32 total;
    s32 i;
    s32 *pair;
    s32 slot;
    s32 record;
    s32 row;
    char *allocate_2;
    s32 value_2;
    s32 count;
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
    s32 unused;
    s32 loaded;
    s32 formations;
    s32 unused_2;
    s32 i_2;
    s32 *entry;
    s32 value_20;
    s8 offset;
    s32 drive;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)*(u8 (*)[200])(s32)&whole_frame[516]) != 0) {
            offset = 0;
            if (*(s8 *)(u8 (*)[200])(s32)&whole_frame[516] != 0) {
                drive = (u32)*(u8 (*)[200])(s32)&whole_frame[516];
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], g_00987e00, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], (u32)*(u8 (*)[276])(s32)&whole_frame[1488], 0) != 0) {
                            close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[1488]);
                        } else {
                        L9_l:;
                            ;
                            entry = (s32 *)(self + 56);
                            for (i_2 = 16; i_2 != 0; i_2--) {
                                *entry = 0;
                                entry += 23;
                            }
                            *(s8 *)(self + 1520) = 0;
                            if (file == 0 || ((Tactics *)self)->load_tactics(file) == 0) {
                                *(s32 *)(self + 1525) = 28;
                                formations = (u32)(new fn_005b27c0_005a53c0[28]);
                                *(s32 *)(self + 1521) = formations;
                                if (*(s32 *)(self + 1525) <= 0) {
                                    REPORT_ERROR(tactics_source, 113);
                                    loaded = 0;
                                } else {
                                    loaded = 0;
                                    if (((Formation *)*(s32 *)(self + 1521))->load_formation(build_file_path(tactics_folder, g_00a8b934), 0, 1) != 0) {
                                        loaded = 1;
                                    }
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 114);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8fc), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 115);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8f0), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 116);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8e4), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 117);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8d8), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 118);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8cc), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 119);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8c0), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 120);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8b4), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 121);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b8a8), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 122);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b89c), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 123);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b890), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 124);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b884), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 125);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b878), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 126);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b868), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 127);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b858), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 128);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b840), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 129);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b834), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 130);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b828), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 131);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b81c), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 132);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b80c), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 133);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b800), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 135);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b7f0), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 136);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b7e0), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 137);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b80c), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 138);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b7cc), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 139);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b7b8), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 140);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b7a4), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 141);
                                } else if (((Formation *)(loaded * 0x18e3 + *(s32 *)(self + 1521)))->load_formation(build_file_path(tactics_folder, g_00a8b794), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded < *(s32 *)(self + 1525)) {
                                    REPORT_ERROR(tactics_source, 146);
                                }
                                *(s32 *)(self + 1533) = 17;
                                value_19 = (u32)(new fn_005b27c0_005a53c0[17]);
                                *(s32 *)(self + 1529) = value_19;
                                if (*(s32 *)(self + 1533) <= 0) {
                                    REPORT_ERROR(tactics_source, 157);
                                    count = 0;
                                } else {
                                    count = 0;
                                    if (((Formation *)*(s32 *)(self + 1529))->load_formation(build_file_path(tactics_folder, g_00a8b784), 0, 1) != 0) {
                                        count = 1;
                                        strcpy((char *)(s8 *)*(s32 *)(self + 1529), g_00a782b0);
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 158);
                                } else {
                                    value_18 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_18))->load_formation(build_file_path(tactics_folder, g_00a8b768), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_18), g_00a8b758);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 159);
                                } else {
                                    value_17 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_17))->load_formation(build_file_path(tactics_folder, g_00a8b858), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_17), g_00a8b748);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 160);
                                } else {
                                    value_16 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_16))->load_formation(build_file_path(tactics_folder, g_00a8b730), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_16), g_00a8b720);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 161);
                                } else {
                                    value_15 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_15))->load_formation(build_file_path(tactics_folder, g_00a8b7f0), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_15), g_00a1594c);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 162);
                                } else {
                                    value_14 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_14))->load_formation(build_file_path(tactics_folder, g_00a8b710), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_14), g_00a78298);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 163);
                                } else {
                                    value_13 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_13))->load_formation(build_file_path(tactics_folder, g_00a8b6f4), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_13), g_00a8b6e4);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 164);
                                } else {
                                    value_12 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_12))->load_formation(build_file_path(tactics_folder, g_00a8b6c8), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_12), g_00a1593c);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 165);
                                } else {
                                    value_11 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_11))->load_formation(build_file_path(tactics_folder, g_00a8b6b4), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_11), g_00a7828c);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 166);
                                } else {
                                    value_10 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_10))->load_formation(build_file_path(tactics_folder, g_00a8b6a4), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_10), g_00a782a0);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 167);
                                } else {
                                    value_9 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_9))->load_formation(build_file_path(tactics_folder, g_00a8b694), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_9), g_00a782a8);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 168);
                                } else {
                                    value_8 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_8))->load_formation(build_file_path(tactics_folder, g_00a8b7e0), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_8), g_00a78284);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 169);
                                } else {
                                    value_7 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_7))->load_formation(build_file_path(tactics_folder, g_00a8b684), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_7), g_00a782b8);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 170);
                                } else {
                                    value_6 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_6))->load_formation(build_file_path(tactics_folder, g_00a8b668), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_6), g_00a8b658);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 171);
                                } else {
                                    value_5 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_5))->load_formation(build_file_path(tactics_folder, g_00a8b63c), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_5), g_00a8b62c);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 172);
                                } else {
                                    value_4 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_4))->load_formation(build_file_path(tactics_folder, g_00a8b7cc), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_4), g_009b75dc);
                                        count++;
                                    }
                                }
                                if (count >= *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 173);
                                } else {
                                    value_3 = count * 0x18e3;
                                    if (((Formation *)(*(s32 *)(self + 1529) + value_3))->load_formation(build_file_path(tactics_folder, g_00a8b800), 0, 1) != 0) {
                                        strcpy((char *)(s8 *)(*(s32 *)(self + 1529) + value_3), g_00a8b624);
                                        count++;
                                    }
                                }
                                if (count < *(s32 *)(self + 1533)) {
                                    REPORT_ERROR(tactics_source, 180);
                                }
                                value_2 = club_count + 32;
                                *(s32 *)(self + 1541) = value_2;
                                allocate_2 = (char *)allocate(value_2 * 145);
                                value = 0;
                                record = 0;
                                *(s32 *)(self + 1537) = (s32)allocate_2;
                                if (allocate_2 == 0) {
                                    REPORT_ERROR(tactics_source, 195);
                                    return (Tactics *)self;
                                }
                                for (i = 0; i < *(s32 *)(self + 1541); i++) {
                                    slot = record + *(s32 *)(self + 1537);
                                    memset((s32 *)slot, 0, 145);
                                    row = slot + 2;
                                    *(s32 *)(slot + 82) = -1;
                                    memset((s32 *)row, -1, 80);
                                    record += 145;
                                    memset((s32 *)(slot + 94), -1, 40);
                                    *(s32 *)(slot + 134) = -1;
                                    *(s32 *)(slot + 138) = -1;
                                    *(s16 *)(slot + 142) = -1;
                                    *(s8 *)(slot + 144) = -1;
                                    pair = (s32 *)(slot + 86);
                                    *pair = -1;
                                    pair[1] = -1;
                                }
                                total = *(s32 *)(self + 1533) + *(s32 *)(self + 1525);
                                *(s32 *)(self + 4) = total;
                                object = allocate_object(total * 40);
                                byte_offset = 0;
                                value = 0;
                                *(s32 *)self = (s32)object;
                                if (object == 0) {
                                    REPORT_ERROR(tactics_source, 226);
                                    return (Tactics *)self;
                                }
                                for (j = 0; j < *(s32 *)(self + 4); j = j + 1, byte_offset = byte_offset + 40) {
                                    item = byte_offset + *(s32 *)self;
                                    memset((s32 *)item, 0, 40);
                                    *(s16 *)item = j;
                                }
                                *(s32 *)(self + 12) = 0x280e8a89;
                                *(s32 *)(self + 16) = 0x280e8b81;
                                *(s32 *)(self + 20) = 0x281b06c1;
                                *(s32 *)(self + 24) = 0x381506c1;
                                *(s32 *)(self + 28) = 0x2a2a06c1;
                                *(s32 *)(self + 32) = 0x281b2381;
                                *(s32 *)(self + 36) = 0x288a26c1;
                                *(s32 *)(self + 40) = 0x101f06c1;
                                *(s32 *)(self + 44) = 0x381b0381;
                            }
                            return (Tactics *)self;
                        }
                    }
                    offset += 4;
                    value_20 = offset;
                    drive = (u32)*(u8 (*)[200])(s32)&whole_frame[516] + value_20;
                } while (*(s8 *)((u32)*(u8 (*)[200])(s32)&whole_frame[516] + value_20) != 0);
            }
        }
        format_text((char *)(u32)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), g_00987df4);
        format_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260], g_00987dc4);
        show_message((char *)(u32)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260], 1);
    }
    goto L9_l;
}
