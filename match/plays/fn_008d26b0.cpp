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
    TransferRules *value = (TransferRules *)new fn_00583280(0, -1, EUROPE, 2, 0);
    rule_slot = (s32 *)((s32)this + 2220);
    *rule_slot = (s32)value;
    s32 value_2 = (u32)new fn_0040a580(1, ARGENTINA, -1, 1, 0);
    this->field_8b0 = value_2;
    s32 value_3 = (u32)new fn_00412c80(2, AUSTRALIA, -1, 1, 0);
    this->field_8b4 = value_3;
    s32 value_4 = (u32)new fn_00424b90(3, BELGIUM, -1, 1, 0);
    this->field_8b8 = value_4;
    s32 value_5 = (u32)new fn_0043f0e0(4, BRAZIL, -1, 1, 0);
    this->field_8bc = value_5;
    s32 value_6 = (u32)new fn_00518500(5, CROATIA, -1, 1, 0);
    this->field_8c0 = value_6;
    TransferRules *value_7 = (TransferRules *)new fn_00555460(6, DENMARK, -1, 1, 0);
    this->field_8c4 = (s32)value_7;
    s32 value_8 = (u32)new fn_00579b30(7, ENGLAND, -1, 1, 0);
    this->field_8c8 = value_8;
    s32 value_9 = (u32)new fn_005a9950(8, FINLAND, -1, 1, 0);
    this->field_8cc = value_9;
    FranceRules *value_10 = (FranceRules *)new fn_005c1570(9, FRANCE, -1, 1, 0);
    this->field_8d0 = (s32)value_10;
    GermanyRules *value_11 = (GermanyRules *)new fn_005dff70(10, GERMANY, -1, 1, 0);
    this->field_8d4 = (s32)value_11;
    s32 value_12 = (u32)new fn_005eceb0(11, GREECE, -1, 1, 0);
    this->field_8d8 = value_12;
    s32 value_13 = (u32)new fn_005f9690(12, HOLLAND, -1, 1, 0);
    this->field_8dc = value_13;
    s32 value_14 = (u32)new fn_0063c210(13, REPUBLIC_OF_IRELAND, -1, 1, 0);
    this->field_8e0 = value_14;
    ItalyRules *value_15 = (ItalyRules *)new fn_00661380(14, ITALY, -1, 1, 0);
    this->field_8e4 = (s32)value_15;
    JapanRules *value_16 = (JapanRules *)new fn_00666bd0(15, JAPAN, -1, 1, 0);
    this->field_8e8 = (s32)value_16;
    s32 value_17 = (u32)new fn_007944f0(17, NORWAY, -1, 1, 0);
    this->field_8f0 = value_17;
    s32 value_18 = (u32)new fn_007936d0(16, NORTHERN_IRELAND, -1, 1, 0);
    this->field_8ec = value_18;
    s32 value_19 = (u32)new fn_007cd830(18, POLAND, -1, 1, 0);
    this->field_8f4 = value_19;
    PortugalRules *value_20 = (PortugalRules *)new fn_007d3d80(19, PORTUGAL, -1, 1, 0);
    this->field_8f8 = (s32)value_20;
    RussiaRules *value_21 = (RussiaRules *)new fn_007ec770(20, RUSSIA, -1, 1, 0);
    this->field_8fc = (s32)value_21;
    s32 value_22 = (u32)new fn_007f6390(21, SCOTLAND, -1, 1, 0);
    this->field_900 = value_22;
    s32 value_23 = (u32)new fn_00859400(22, SPAIN, -1, 1, 0);
    this->field_904 = value_23;
    TransferRules *value_24 = (TransferRules *)new fn_00893d80(23, SWEDEN, -1, 1, 0);
    this->field_908 = (s32)value_24;
    s32 value_25 = (u32)new fn_009020a0(24, TURKEY, -1, 1, 0);
    this->field_90c = value_25;
    s32 value_26 = (u32)new fn_0090b940(25, UNITED_STATES, -1, 1, 0);
    this->field_910 = value_26;
    s32 value_27 = (u32)new fn_0090f080(26, WALES, -1, 1, 0);
    this->field_914 = value_27;
    s32 value_28 = (u32)new fn_0066e630(27, SOUTH_KOREA, -1, 1, 0);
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
            TransferRules *rule = (TransferRules *)*rule_slot;
            if (rule != 0) {
                s8 j = 0;
                if ((s8)rule->field_8 > 0) {
                    do {
                        s32 offset = j * 12;
                        ((s32 *)this->rule_dates)[count] = ((TransferRules *)*rule_slot)->field_4 + offset;
                        count++;
                        count++;
                        j++;
                        ((s32 *)this->rule_dates)[count - 1] = ((TransferRules *)*rule_slot)->field_4 + offset + 6;
                    } while (j < (s8)((TransferRules *)*rule_slot)->field_8);
                }
            }
            rule_slot++;
        }
        here::fn_00945333(this->rule_dates, this->rule_date_count, 4, (u32)compare_rule_dates);
    }
}
