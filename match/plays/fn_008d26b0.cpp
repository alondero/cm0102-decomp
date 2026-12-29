#include "game.h"
struct fn_0040a580 { u8 body[0x19]; fn_0040a580(s32, s32, s32, s32, s32); };
struct fn_00412c80 { u8 body[0x19]; fn_00412c80(s32, s32, s32, s32, s32); };
struct fn_00424b90 { u8 body[0x19]; fn_00424b90(s32, s32, s32, s32, s32); };
struct fn_0043f0e0 { u8 body[0x19]; fn_0043f0e0(s32, s32, s32, s32, s32); };
struct fn_00518500 { u8 body[0x19]; fn_00518500(s32, s32, s32, s32, s32); };
struct fn_00555460 { u8 body[0x19]; fn_00555460(s32, s32, s32, s32, s32); };
struct fn_00579b30 { u8 body[0x19]; fn_00579b30(s32, s32, s32, s32, s32); };
struct fn_00583280 { u8 body[0x19]; fn_00583280(s32, s32, s32, s32, s32); };
struct fn_005a9950 { u8 body[0x19]; fn_005a9950(s32, s32, s32, s32, s32); };
struct fn_005c1570 { u8 body[0x19]; fn_005c1570(s32, s32, s32, s32, s32); };
struct fn_005dff70 { u8 body[0x19]; fn_005dff70(s32, s32, s32, s32, s32); };
struct fn_005eceb0 { u8 body[0x19]; fn_005eceb0(s32, s32, s32, s32, s32); };
struct fn_005f9690 { u8 body[0x19]; fn_005f9690(s32, s32, s32, s32, s32); };
struct fn_0063c210 { u8 body[0x19]; fn_0063c210(s32, s32, s32, s32, s32); };
struct fn_00661380 { u8 body[0x19]; fn_00661380(s32, s32, s32, s32, s32); };
struct fn_00666bd0 { u8 body[0x19]; fn_00666bd0(s32, s32, s32, s32, s32); };
struct fn_0066e630 { u8 body[0x19]; fn_0066e630(s32, s32, s32, s32, s32); };
struct fn_007936d0 { u8 body[0x19]; fn_007936d0(s32, s32, s32, s32, s32); };
struct fn_007944f0 { u8 body[0x19]; fn_007944f0(s32, s32, s32, s32, s32); };
struct fn_007cd830 { u8 body[0x19]; fn_007cd830(s32, s32, s32, s32, s32); };
struct fn_007d3d80 { u8 body[0x19]; fn_007d3d80(s32, s32, s32, s32, s32); };
struct fn_007ec770 { u8 body[0x19]; fn_007ec770(s32, s32, s32, s32, s32); };
struct fn_007f6390 { u8 body[0x19]; fn_007f6390(s32, s32, s32, s32, s32); };
struct fn_00859400 { u8 body[0x19]; fn_00859400(s32, s32, s32, s32, s32); };
struct fn_00893d80 { u8 body[0x19]; fn_00893d80(s32, s32, s32, s32, s32); };
struct fn_009020a0 { u8 body[0x19]; fn_009020a0(s32, s32, s32, s32, s32); };
struct fn_0090b940 { u8 body[0x19]; fn_0090b940(s32, s32, s32, s32, s32); };
struct fn_0090f080 { u8 body[0x19]; fn_0090f080(s32, s32, s32, s32, s32); };
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void TransferManager::setup_transfer_rules()
{
    u8 whole_frame[528];
    u8 frame[4];
    s32 *rule_slot;
    s32 *slot;
    s32 count = 0;
    s32 value = (u32)(new fn_00583280(0, -1, g_009cfa10, 2, 0));
    rule_slot = (s32 *)((s32)this + 2220);
    *rule_slot = value;
    s32 value_2 = (u32)(new fn_0040a580(1, g_009cf218, -1, 1, 0));
    this->field_8b0 = value_2;
    s32 value_3 = (u32)(new fn_00412c80(2, g_009cf224, -1, 1, 0));
    this->field_8b4 = value_3;
    s32 value_4 = (u32)(new fn_00424b90(3, g_009cf244, -1, 1, 0));
    this->field_8b8 = value_4;
    s32 value_5 = (u32)(new fn_0043f0e0(4, g_009cf260, -1, 1, 0));
    this->field_8bc = value_5;
    s32 value_6 = (u32)(new fn_00518500(5, g_009cf2ac, -1, 1, 0));
    this->field_8c0 = value_6;
    s32 value_7 = (u32)(new fn_00555460(6, g_009cf2c0, -1, 1, 0));
    this->field_8c4 = value_7;
    s32 value_8 = (u32)(new fn_00579b30(7, g_009cf2e4, -1, 1, 0));
    this->field_8c8 = value_8;
    s32 value_9 = (u32)(new fn_005a9950(8, g_009cf2fc, -1, 1, 0));
    this->field_8cc = value_9;
    s32 value_10 = (u32)(new fn_005c1570(9, g_009cf300, -1, 1, 0));
    this->field_8d0 = value_10;
    s32 value_11 = (u32)(new fn_005dff70(10, g_009cf314, -1, 1, 0));
    this->field_8d4 = value_11;
    s32 value_12 = (u32)(new fn_005eceb0(11, g_009cf31c, -1, 1, 0));
    this->field_8d8 = value_12;
    s32 value_13 = (u32)(new fn_005f9690(12, g_009cf338, -1, 1, 0));
    this->field_8dc = value_13;
    s32 value_14 = (u32)(new fn_0063c210(13, g_009cf2dc, -1, 1, 0));
    this->field_8e0 = value_14;
    s32 value_15 = (u32)(new fn_00661380(14, g_009cf360, -1, 1, 0));
    this->field_8e4 = value_15;
    s32 value_16 = (u32)(new fn_00666bd0(15, g_009cf36c, -1, 1, 0));
    this->field_8e8 = value_16;
    s32 value_17 = (u32)(new fn_007944f0(17, g_009cf408, -1, 1, 0));
    this->field_8f0 = value_17;
    s32 value_18 = (u32)(new fn_007936d0(16, g_009cf3e4, -1, 1, 0));
    this->field_8ec = value_18;
    s32 value_19 = (u32)(new fn_007cd830(18, g_009cf430, -1, 1, 0));
    this->field_8f4 = value_19;
    s32 value_20 = (u32)(new fn_007d3d80(19, g_009cf434, -1, 1, 0));
    this->field_8f8 = value_20;
    s32 value_21 = (u32)(new fn_007ec770(20, g_009cf448, -1, 1, 0));
    this->field_8fc = value_21;
    s32 value_22 = (u32)(new fn_007f6390(21, g_009cf45c, -1, 1, 0));
    this->field_900 = value_22;
    s32 value_23 = (u32)(new fn_00859400(22, g_009cf488, -1, 1, 0));
    this->field_904 = value_23;
    s32 value_24 = (u32)(new fn_00893d80(23, g_009cf4a8, -1, 1, 0));
    this->field_908 = value_24;
    s32 value_25 = (u32)(new fn_009020a0(24, g_009cf4dc, -1, 1, 0));
    this->field_90c = value_25;
    s32 value_26 = (u32)(new fn_0090b940(25, g_009cf4f8, -1, 1, 0));
    this->field_910 = value_26;
    s32 value_27 = (u32)(new fn_0090f080(26, g_009cf510, -1, 1, 0));
    this->field_914 = value_27;
    s32 value_28 = (u32)(new fn_0066e630(27, g_009cf484, -1, 1, 0));
    this->field_918 = value_28;
    this->rule_date_count = 0;
    slot = rule_slot;
    for (s32 i = 28; i != 0; i--) {
        s32 rules = *slot;
        if (rules != 0) {
            this->rule_date_count += *(s8 *)(rules + 8) * 2;
        }
        slot++;
    }
    s32 allocate_2 = allocate(this->rule_date_count * 4);
    this->rule_dates = allocate_2;
    if (allocate_2 == 0) {
        split_path(transfer_manager_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4]);
        print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[260], (u32)*(u8 (*)[256])(s32)&whole_frame[4], 0x3bdf, g_00a8f530);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
    } else {
        for (s32 remaining = 28; remaining != 0; remaining--) {
            s32 rule = *rule_slot;
            if (rule != 0) {
                s8 j = 0;
                if (*(s8 *)(rule + 8) > 0) {
                    do {
                        s32 offset = j * 12;
                        ((s32 *)this->rule_dates)[count] = *(s32 *)(*rule_slot + 4) + offset;
                        count++;
                        count++;
                        j++;
                        ((s32 *)this->rule_dates)[count - 1] = *(s32 *)(*rule_slot + 4) + offset + 6;
                    } while (j < *(s8 *)(*rule_slot + 8));
                }
            }
            rule_slot++;
        }
        here::fn_00945333(this->rule_dates, this->rule_date_count, 4, (u32)compare_rule_dates);
    }
}
