// cash.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0043f440 exact
s32 Cash::get_symbol_length()
{
    return strlen(currency_symbol);
}

// fn_0043f460 exact
s64 Cash::get_converted_amount(s32 flags)
{
    s64 amount = (s64)((float)this->amount * exchange_rate);
    if ((s8)(flags & 32) == 0) {
        s64 step = get_money_rounding_step(amount, flags);
        return (step / 2 + amount) / step * step;
    }
    return amount;
}

// fn_0043f4c0 exact
u32 Cash::set_from_converted(s64 input)
{
    Cash *self = this;
    double converted_amount = (double)input;
    converted_amount /= exchange_rate;
    u32 result = (u32)(s64)converted_amount;
    self->amount = result;
    return result;
}

// fn_0043f4e0 exact
u32 Cash::step_amount_up(s32 flags)
{
    Cash *self = this;
    s64 amount = (s64)((float)self->amount * exchange_rate);
    if ((s8)(flags & 32) == 0) {
        s64 step = get_money_rounding_step(amount, flags);
        amount = (step / 2 + amount) / step * step;
    }
    s32 base_amount = (s32)((double)(get_money_rounding_step(amount + 1, flags) + amount) / exchange_rate);
    self->amount = base_amount;
    return base_amount;
}

// fn_0043f580 exact
u32 Cash::step_amount_down(s32 flags)
{
    Cash *self = this;
    s64 amount = (s64)((float)self->amount * exchange_rate);
    if ((s8)(flags & 32) == 0) {
        s64 step = get_money_rounding_step(amount, flags);
        amount = (step / 2 + amount) / step * step;
    }
    s32 base_amount = (s32)((double)(amount - get_money_rounding_step(amount, flags)) / exchange_rate);
    self->amount = base_amount;
    return base_amount;
}

// fn_0043f620 exact
u32 Cash::set_from_preset(s8 index)
{
    Cash *self = this;
    if (index >= 0 && index < 7) {
        if (preset_cash_amounts != 0) {
            s32 base_amount = (s32)((double)(s64)((double)((s32 *)preset_cash_amounts)[index] * preset_money_multiplier) / exchange_rate);
            self->amount = base_amount;
            return base_amount;
        }
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(cash_source, 192);
                return self->amount;
            }
        }
    }
    {
        char unused_3[256];
        {
            char unused_4[256];
            REPORT_ERROR(cash_source, 170);
            return self->amount;
        }
    }
}

// fn_0043f720 exact
u32 Cash::set_from_table(s8 index, s32 table, s16 count)
{
    Cash *self = this;
    char unused[256];
    char unused_2[256];
    if (table == 0 || index >= count || index < 0) {
        REPORT_ERROR(cash_source, 192);
        return self->amount;
    } else {
        s32 base_amount = (s32)((double)(s64)((double)((s32 *)table)[index] * preset_money_multiplier) / exchange_rate);
        self->amount = base_amount;
        return base_amount;
    }
}

// fn_0043f7f0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 set_currency(s8 currency)
{
    char unused[256];
    char unused_2[260];
    switch (currency) {
    case 1:
        exchange_rate = 1.49;
        strcpy(currency_symbol, default_currency_symbol);
        preset_money_multiplier = 1.5;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 46;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 2:
        exchange_rate = 2.49;
        strcpy(currency_symbol, default_currency_symbol);
        preset_money_multiplier = 2.5;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 3:
        exchange_rate = 64.26;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 50.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, set_currency_text_1);
        strcpy(thousand_suffix, set_currency_text_2);
        strcpy(million_suffix, set_currency_text_3);
        strcpy(billion_suffix, set_currency_text_4);
        strcpy(trillion_suffix, set_currency_text_5);
        thousands_separator = 46;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 4:
        exchange_rate = 2.73;
        strcpy(currency_symbol, set_currency_text_6);
        preset_money_multiplier = 3.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, set_currency_text_7);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 46;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 5:
        exchange_rate = 12.11;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, set_currency_text_8);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, set_currency_text_9);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 46;
        decimal_separator = 44;
        current_currency = currency;
        is_currency_symbol_trailing = 1;
        return 1;
    case 6:
        exchange_rate = 11.88;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, set_currency_text_10);
        strcpy(thousand_suffix, set_currency_text_11);
        strcpy(million_suffix, set_currency_text_12);
        strcpy(billion_suffix, set_currency_text_13);
        strcpy(trillion_suffix, set_currency_text_14);
        thousands_separator = 46;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 7:
        exchange_rate = 1.55;
        strcpy(currency_symbol, set_currency_text_15);
        preset_money_multiplier = 1.5;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 8:
        exchange_rate = 9.47;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, set_currency_text_16);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        current_currency = currency;
        is_currency_symbol_trailing = 1;
        return 1;
    case 9:
        exchange_rate = 10.45;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, set_currency_text_17);
        strcpy(thousand_suffix, set_currency_text_18);
        strcpy(million_suffix, set_currency_text_19);
        strcpy(billion_suffix, set_currency_text_1);
        strcpy(trillion_suffix, set_currency_text_20);
        thousands_separator = 46;
        decimal_separator = 44;
        current_currency = currency;
        is_currency_symbol_trailing = 1;
        return 1;
    case 10:
        exchange_rate = 3.11;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 3.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, set_currency_text_21);
        strcpy(thousand_suffix, set_currency_text_22);
        strcpy(million_suffix, set_currency_text_23);
        strcpy(billion_suffix, set_currency_text_24);
        strcpy(trillion_suffix, set_currency_text_25);
        thousands_separator = 46;
        decimal_separator = 44;
        current_currency = currency;
        is_currency_symbol_trailing = 1;
        return 1;
    case 11:
        exchange_rate = 3.51;
        strcpy(currency_symbol, set_currency_text_26);
        preset_money_multiplier = 3.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, set_currency_text_27);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 46;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 12:
        exchange_rate = 534.88;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 550.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, set_currency_text_28);
        strcpy(thousand_suffix, set_currency_text_29);
        strcpy(million_suffix, set_currency_text_30);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 13:
        exchange_rate = 1.25;
        strcpy(currency_symbol, set_currency_text_31);
        preset_money_multiplier = 1.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, set_currency_text_32);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 14:
        exchange_rate = 3083.93;
        strcpy(currency_symbol, set_currency_text_33);
        preset_money_multiplier = 3000.0;
        currency_unit_scale = 1000.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, set_currency_text_34);
        strcpy(billion_suffix, million_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 46;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 25:
        exchange_rate = 1904.0;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 2000.0;
        currency_unit_scale = 2000.0;
        strcpy(currency_suffix, set_currency_text_35);
        strcpy(thousand_suffix, set_currency_text_36);
        strcpy(million_suffix, set_currency_text_37);
        strcpy(billion_suffix, set_currency_text_38);
        strcpy(trillion_suffix, set_currency_text_39);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 15:
        exchange_rate = 157.94;
        strcpy(currency_symbol, set_currency_text_40);
        preset_money_multiplier = 150.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 16:
        exchange_rate = 13.08;
        strcpy(currency_symbol, set_currency_text_41);
        preset_money_multiplier = 15.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, set_currency_text_42);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 44;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 17:
        exchange_rate = 6.59;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 5.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, set_currency_text_43);
        strcpy(thousand_suffix, set_currency_text_44);
        strcpy(million_suffix, set_currency_text_45);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 46;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 18:
        exchange_rate = 0.31839;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 0.25;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, set_currency_text_46);
        strcpy(thousand_suffix, set_currency_text_47);
        strcpy(million_suffix, set_currency_text_48);
        strcpy(billion_suffix, set_currency_text_49);
        strcpy(trillion_suffix, set_currency_text_50);
        thousands_separator = 46;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 19:
        exchange_rate = 41.71;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 50.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, set_currency_text_51);
        strcpy(thousand_suffix, set_currency_text_52);
        strcpy(million_suffix, set_currency_text_53);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 20:
        exchange_rate = 264.53;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 250.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, set_currency_text_54);
        strcpy(thousand_suffix, set_currency_text_55);
        strcpy(million_suffix, set_currency_text_56);
        strcpy(billion_suffix, empty_text);
        strcpy(trillion_suffix, set_currency_text_57);
        thousands_separator = 46;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 21:
        exchange_rate = 16.0;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 15.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, set_currency_text_58);
        strcpy(thousand_suffix, set_currency_text_59);
        strcpy(million_suffix, set_currency_text_60);
        strcpy(billion_suffix, set_currency_text_61);
        strcpy(trillion_suffix, set_currency_text_59);
        thousands_separator = 32;
        decimal_separator = 44;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 0:
        exchange_rate = 1.0;
        strcpy(currency_symbol, set_currency_text_62);
        preset_money_multiplier = 1.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 22:
        exchange_rate = 2.46;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 2.5;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, set_currency_text_63);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, set_currency_text_64);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 44;
        decimal_separator = 46;
        current_currency = currency;
        is_currency_symbol_trailing = 1;
        return 1;
    case 23:
        exchange_rate = 932755.62;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 1000000.0;
        currency_unit_scale = 1000000.0;
        strcpy(currency_suffix, set_currency_text_65);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, set_currency_text_66);
        strcpy(billion_suffix, set_currency_text_67);
        strcpy(trillion_suffix, set_currency_text_68);
        thousands_separator = 46;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    case 24:
        exchange_rate = 1.62;
        strcpy(currency_symbol, default_currency_symbol);
        preset_money_multiplier = 1.5;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        is_currency_symbol_trailing = 0;
        current_currency = currency;
        return 1;
    default:
        REPORT_ERROR(cash_source, 613);
        return 0;
    }
}

// fn_004415e0 exact
u8 get_currency()
{
    return (u8)current_currency;
}

// fn_004415f0 exact
u32 get_currency_name(char *out, s16 size, s8 currency)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 50) {
        REPORT_ERROR(cash_source, 645);
        return 0;
    }
    switch (currency) {
    case 0:
        strcpy(out, set_currency_text_62);
        return 1;
    case 1:
        strcpy(out, get_currency_name_text_1);
        return 1;
    case 2:
        strcpy(out, get_currency_name_text_2);
        return 1;
    case 3:
        strcpy(out, get_currency_name_text_3);
        return 1;
    case 4:
        strcpy(out, get_currency_name_text_4);
        return 1;
    case 5:
        strcpy(out, get_currency_name_text_5);
        return 1;
    case 6:
        strcpy(out, set_currency_text_10);
        return 1;
    case 7:
        strcpy(out, get_currency_name_text_6);
        return 1;
    case 8:
        strcpy(out, get_currency_name_text_7);
        return 1;
    case 9:
        strcpy(out, get_currency_name_text_8);
        return 1;
    case 10:
        strcpy(out, get_currency_name_text_9);
        return 1;
    case 11:
        strcpy(out, get_currency_name_text_10);
        return 1;
    case 12:
        strcpy(out, get_currency_name_text_11);
        return 1;
    case 13:
        strcpy(out, get_currency_name_text_12);
        return 1;
    case 14:
        strcpy(out, get_currency_name_text_13);
        return 1;
    case 25:
        strcpy(out, set_currency_text_35);
        return 1;
    case 15:
        strcpy(out, set_currency_text_40);
        return 1;
    case 16:
        strcpy(out, get_currency_name_text_14);
        return 1;
    case 17:
        strcpy(out, get_currency_name_text_15);
        return 1;
    case 18:
        strcpy(out, get_currency_name_text_16);
        return 1;
    case 19:
        strcpy(out, get_currency_name_text_17);
        return 1;
    case 20:
        strcpy(out, get_currency_name_text_18);
        return 1;
    case 21:
        strcpy(out, get_currency_name_text_19);
        return 1;
    case 22:
        strcpy(out, get_currency_name_text_20);
        return 1;
    case 23:
        strcpy(out, get_currency_name_text_21);
        return 1;
    case 24:
        strcpy(out, default_currency_symbol);
        return 1;
    default:
        REPORT_ERROR(cash_source, 731);
        return 0;
    }
    left_button_down = 0;
    return 0;
}

// fn_00441c10 plays alone
#include "game.h"
#pragma pack(1)

u32 format_money_amount(s32 out, s16 size, s64 amount, s8 flags)
{
    struct Frame {
        u8 unused[4];
        char text[27];
        u8 unused_2[521];
    } frame;
    s32 char_index;
    char *text_2;
    s8 text_21;
    s8 text_22;
    s8 text_24;
    s8 text_25;
    s8 text_26;
    s8 text_3;
    s8 text_4;
    s8 text_5;
    s8 text_8;
    s8 text_9;
    s8 text_10;
    s8 text_11;
    s8 text_13;
    s8 text_14;
    s8 text_15;
    s8 text_16;
    s8 text_19;
    s8 text_20;
    s8 *count_3;
    s64 total = 0;
    if (out == 0 || size < 25) {
        REPORT_ERROR(cash_source, 755);
        return 0;
    }
    s8 digit_char = 0;
    *(s8 *)out = 0;
    frame.text[0] = 0;
    s8 digit_count = 0;
    while (digit_count < 15) {
        if (total >= amount) {
            break;
        }
        s32 digit_offset = digit_count * 8;
        s64 place_value = *(s64 *)((u32)money_digit_place_values + digit_offset);
        s8 digit = (s8)(amount % *(s64 *)((u32)money_digit_upper_limits + digit_offset) / place_value);
        digit_count++;
        if (digit_count > 0) {
            s32 count_2 = digit_count;
            count_3 = (s8 *)((u32)frame.text + count_2);
            do {
                *count_3 = count_3[-1];
                count_3--;
                count_2--;
            } while (count_2 != 0);
        }
        digit_char = digit + 48;
        frame.text[0] = digit_char;
        total += digit * place_value;
    }
    if ((s8)(flags & 2) != 0) {
        u32 last_char_index_2 = strlen(frame.text) - 1;
        switch ((s32)last_char_index_2) {
        case 14:
            print_to_text((char *)out, money_amount_text_1, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], thousands_separator, frame.text[9], frame.text[10], frame.text[11], thousands_separator, frame.text[12], frame.text[13], frame.text[14], currency_suffix);
            break;
        case 13:
            print_to_text((char *)out, money_amount_text_2, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], thousands_separator, frame.text[8], frame.text[9], frame.text[10], thousands_separator, frame.text[11], frame.text[12], frame.text[13], currency_suffix);
            break;
        case 12:
            print_to_text((char *)out, money_amount_text_3, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], thousands_separator, frame.text[7], frame.text[8], frame.text[9], thousands_separator, frame.text[10], frame.text[11], frame.text[12], currency_suffix);
            break;
        case 11:
            print_to_text((char *)out, money_amount_text_4, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], thousands_separator, frame.text[9], frame.text[10], frame.text[11], currency_suffix);
            break;
        case 10:
            print_to_text((char *)out, money_amount_text_5, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], thousands_separator, frame.text[8], frame.text[9], frame.text[10], currency_suffix);
            break;
        case 9:
            print_to_text((char *)out, money_amount_text_6, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], thousands_separator, frame.text[7], frame.text[8], frame.text[9], currency_suffix);
            break;
        case 8:
            print_to_text((char *)out, money_amount_text_7, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], currency_suffix);
            break;
        case 7:
            print_to_text((char *)out, money_amount_text_8, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], currency_suffix);
            break;
        case 6:
            print_to_text((char *)out, money_amount_text_9, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], currency_suffix);
            break;
        case 5:
            print_to_text((char *)out, money_amount_text_10, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], currency_suffix);
            break;
        case 4:
            print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], currency_suffix);
            break;
        case 3:
            if (is_currency_symbol_trailing == 0) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], currency_suffix);
                break;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], frame.text[2], frame.text[3], currency_suffix);
            break;
        case 2:
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], currency_suffix);
            break;
        case 1:
            print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], currency_suffix);
            break;
        case 0:
            print_to_text((char *)out, money_format_5, currency_symbol, digit_char, currency_suffix);
            break;
        default:
            print_to_text((char *)out, money_amount_text_11, currency_symbol, currency_suffix);
            break;
        }
    } else {
        u32 last_char_index = strlen(frame.text) - 1;
        switch ((s32)last_char_index) {
        case 14:
            text_13 = frame.text[4];
            if (text_13 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], text_13, trillion_suffix);
                break;
            }
            text_9 = frame.text[3];
            if (text_9 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, text_9, trillion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], trillion_suffix);
            break;
        case 13:
            text_8 = frame.text[3];
            if (text_8 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], text_8, trillion_suffix);
                break;
            }
            text_20 = frame.text[2];
            if (text_20 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, text_20, trillion_suffix);
                break;
            }
            print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], trillion_suffix);
            break;
        case 12:
            text_19 = frame.text[2];
            if (text_19 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], text_19, trillion_suffix);
                break;
            }
            text_24 = frame.text[1];
            if (text_24 == 48) {
                print_to_text((char *)out, money_format_5, currency_symbol, digit_char, trillion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, text_24, trillion_suffix);
            break;
        case 11:
            if (billion_suffix[0] != 0) {
                s8 text_12 = frame.text[4];
                if (text_12 != 48) {
                    print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], text_12, billion_suffix);
                    break;
                }
                s8 text_7 = frame.text[3];
                if (text_7 != 48) {
                    print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, text_7, billion_suffix);
                    break;
                }
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], billion_suffix);
                break;
            }
            print_to_text((char *)out, money_amount_text_10, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], million_suffix);
            break;
        case 10:
            if (billion_suffix[0] != 0) {
                s8 text_6 = frame.text[3];
                if (text_6 != 48) {
                    print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], text_6, billion_suffix);
                    break;
                }
                s8 text_18 = frame.text[2];
                if (text_18 != 48) {
                    print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, text_18, billion_suffix);
                    break;
                }
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], billion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], million_suffix);
            break;
        case 9:
            if (billion_suffix[0] != 0) {
                s8 text_17 = frame.text[2];
                if (text_17 != 48) {
                    print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], text_17, billion_suffix);
                    break;
                }
                s8 text_23 = frame.text[1];
                if (text_23 != 48) {
                    print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, text_23, billion_suffix);
                    break;
                }
                print_to_text((char *)out, money_format_5, currency_symbol, digit_char, billion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_3, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], million_suffix);
            break;
        case 8:
            text_11 = frame.text[4];
            if (text_11 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], text_11, million_suffix);
                break;
            }
            text_5 = frame.text[3];
            if (text_5 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, text_5, million_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], million_suffix);
            break;
        case 7:
            text_4 = frame.text[3];
            if (text_4 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], text_4, million_suffix);
                break;
            }
            text_16 = frame.text[2];
            if (text_16 == 48) {
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], million_suffix);
                break;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, text_16, million_suffix);
            break;
        case 6:
            text_14 = frame.text[2];
            if (text_14 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], text_14, million_suffix);
                break;
            }
            text_22 = frame.text[1];
            if (text_22 != 48) {
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, text_22, million_suffix);
                break;
            }
            print_to_text((char *)out, money_format_5, currency_symbol, digit_char, million_suffix);
            break;
        case 5:
            text_10 = frame.text[4];
            if (text_10 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], text_10, thousand_suffix);
                break;
            }
            text_3 = frame.text[3];
            if (text_3 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, text_3, thousand_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], thousand_suffix);
            break;
        case 4:
            text_26 = frame.text[3];
            if (text_26 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], text_26, thousand_suffix);
                break;
            }
            text_15 = frame.text[2];
            if (text_15 == 48) {
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], thousand_suffix);
                break;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, text_15, thousand_suffix);
            break;
        case 3:
            text_25 = frame.text[2];
            if (text_25 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], text_25, thousand_suffix);
                break;
            }
            text_21 = frame.text[1];
            if (text_21 != 48) {
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, text_21, thousand_suffix);
                break;
            }
            print_to_text((char *)out, money_format_5, currency_symbol, digit_char, thousand_suffix);
            break;
        case 2:
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], currency_suffix);
            break;
        case 1:
            print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], currency_suffix);
            break;
        case 0:
            print_to_text((char *)out, money_format_5, currency_symbol, digit_char, currency_suffix);
            break;
        default:
            print_to_text((char *)out, money_amount_text_11, currency_symbol, currency_suffix);
            break;
        }
    }
    s16 count = 0;
    if (*(s8 *)out != 0) {
        text_2 = (char *)out;
        do {
            if (*text_2 == 32) {
                *text_2 = 124;
            }
            count++;
            char_index = count;
            text_2 = (char *)(char_index + out);
        } while (*(s8 *)(char_index + out) != 0);
    }
    return 1;
}
