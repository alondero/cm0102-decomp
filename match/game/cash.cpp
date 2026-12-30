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
        if (g_0098b1e0 != 0) {
            s32 base_amount = (s32)((double)(s64)((double)((s32 *)g_0098b1e0)[index] * preset_money_multiplier) / exchange_rate);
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
        g_00ad9ca4 = 0;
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
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 3:
        exchange_rate = 64.26;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 50.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, g_0098b3e8);
        strcpy(thousand_suffix, g_0098b3e0);
        strcpy(million_suffix, g_0098b3d8);
        strcpy(billion_suffix, g_0098b3d0);
        strcpy(trillion_suffix, g_0098b3c8);
        thousands_separator = 46;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 4:
        exchange_rate = 2.73;
        strcpy(currency_symbol, g_0098b3c4);
        preset_money_multiplier = 3.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, g_0098b3c0);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 46;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 5:
        exchange_rate = 12.11;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, g_0098b3bc);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, g_0098b3b0);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 46;
        decimal_separator = 44;
        current_currency = currency;
        g_00ad9ca4 = 1;
        return 1;
    case 6:
        exchange_rate = 11.88;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, g_0098b3a4);
        strcpy(thousand_suffix, g_0098b39c);
        strcpy(million_suffix, g_0098b394);
        strcpy(billion_suffix, g_0098b38c);
        strcpy(trillion_suffix, g_0098b384);
        thousands_separator = 46;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 7:
        exchange_rate = 1.55;
        strcpy(currency_symbol, g_0098b380);
        preset_money_multiplier = 1.5;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 8:
        exchange_rate = 9.47;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, g_0098b37c);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        current_currency = currency;
        g_00ad9ca4 = 1;
        return 1;
    case 9:
        exchange_rate = 10.45;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 10.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, g_0098b378);
        strcpy(thousand_suffix, g_0098b374);
        strcpy(million_suffix, g_0098b370);
        strcpy(billion_suffix, g_0098b3e8);
        strcpy(trillion_suffix, g_0098b36c);
        thousands_separator = 46;
        decimal_separator = 44;
        current_currency = currency;
        g_00ad9ca4 = 1;
        return 1;
    case 10:
        exchange_rate = 3.11;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 3.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, g_0098b368);
        strcpy(thousand_suffix, g_0098b360);
        strcpy(million_suffix, g_0098b358);
        strcpy(billion_suffix, g_0098b350);
        strcpy(trillion_suffix, g_0098b348);
        thousands_separator = 46;
        decimal_separator = 44;
        current_currency = currency;
        g_00ad9ca4 = 1;
        return 1;
    case 11:
        exchange_rate = 3.51;
        strcpy(currency_symbol, g_0098b344);
        preset_money_multiplier = 3.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, g_0098b340);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 46;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 12:
        exchange_rate = 534.88;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 550.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, g_0098b33c);
        strcpy(thousand_suffix, g_0098b334);
        strcpy(million_suffix, g_0098b330);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 13:
        exchange_rate = 1.25;
        strcpy(currency_symbol, g_0098b328);
        preset_money_multiplier = 1.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, g_0098b324);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 14:
        exchange_rate = 3083.93;
        strcpy(currency_symbol, g_0098b31c);
        preset_money_multiplier = 3000.0;
        currency_unit_scale = 1000.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, g_0098b318);
        strcpy(billion_suffix, million_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 46;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 25:
        exchange_rate = 1904.0;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 2000.0;
        currency_unit_scale = 2000.0;
        strcpy(currency_suffix, g_0098b310);
        strcpy(thousand_suffix, g_0098b308);
        strcpy(million_suffix, g_0098b2f8);
        strcpy(billion_suffix, g_0098b2e8);
        strcpy(trillion_suffix, g_0098b2e0);
        thousands_separator = 44;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 15:
        exchange_rate = 157.94;
        strcpy(currency_symbol, g_0098b2dc);
        preset_money_multiplier = 150.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 16:
        exchange_rate = 13.08;
        strcpy(currency_symbol, g_0098b2d8);
        preset_money_multiplier = 15.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, g_0098b2d4);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 44;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 17:
        exchange_rate = 6.59;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 5.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, g_0098b2d0);
        strcpy(thousand_suffix, g_0098b2c8);
        strcpy(million_suffix, g_0098b2c0);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 46;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 18:
        exchange_rate = 0.31839;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 0.25;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, g_0098b2bc);
        strcpy(thousand_suffix, g_0098b2b8);
        strcpy(million_suffix, g_0098b2b4);
        strcpy(billion_suffix, g_0098b2b0);
        strcpy(trillion_suffix, g_0098b2ac);
        thousands_separator = 46;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 19:
        exchange_rate = 41.71;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 50.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, g_0098b2a8);
        strcpy(thousand_suffix, g_0098b2a0);
        strcpy(million_suffix, g_0098b294);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 44;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 20:
        exchange_rate = 264.53;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 250.0;
        currency_unit_scale = 100.0;
        strcpy(currency_suffix, g_0098b28c);
        strcpy(thousand_suffix, g_0098b284);
        strcpy(million_suffix, g_0098b27c);
        strcpy(billion_suffix, empty_text);
        strcpy(trillion_suffix, g_0098b274);
        thousands_separator = 46;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 21:
        exchange_rate = 16.0;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 15.0;
        currency_unit_scale = 10.0;
        strcpy(currency_suffix, g_0098b270);
        strcpy(thousand_suffix, g_0098b268);
        strcpy(million_suffix, g_0098b260);
        strcpy(billion_suffix, g_0098b258);
        strcpy(trillion_suffix, g_0098b268);
        thousands_separator = 32;
        decimal_separator = 44;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 0:
        exchange_rate = 1.0;
        strcpy(currency_symbol, g_0098b254);
        preset_money_multiplier = 1.0;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, empty_text);
        strcpy(thousand_suffix, thousand_letter);
        strcpy(million_suffix, million_letter);
        strcpy(billion_suffix, billion_letter);
        strcpy(trillion_suffix, trillion_letter);
        thousands_separator = 44;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
        current_currency = currency;
        return 1;
    case 22:
        exchange_rate = 2.46;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 2.5;
        currency_unit_scale = 1.0;
        strcpy(currency_suffix, g_0098b24c);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, g_0098b244);
        strcpy(billion_suffix, spaced_billion_suffix);
        strcpy(trillion_suffix, spaced_trillion_suffix);
        thousands_separator = 44;
        decimal_separator = 46;
        current_currency = currency;
        g_00ad9ca4 = 1;
        return 1;
    case 23:
        exchange_rate = 932755.62;
        strcpy(currency_symbol, empty_text);
        preset_money_multiplier = 1000000.0;
        currency_unit_scale = 1000000.0;
        strcpy(currency_suffix, g_0098b240);
        strcpy(thousand_suffix, default_thousand_suffix);
        strcpy(million_suffix, g_0098b238);
        strcpy(billion_suffix, g_0098b230);
        strcpy(trillion_suffix, g_0098b224);
        thousands_separator = 46;
        decimal_separator = 46;
        g_00ad9ca4 = 0;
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
        g_00ad9ca4 = 0;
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
        strcpy(out, g_0098b254);
        return 1;
    case 1:
        strcpy(out, g_0098b47c);
        return 1;
    case 2:
        strcpy(out, g_0098b474);
        return 1;
    case 3:
        strcpy(out, g_0098b470);
        return 1;
    case 4:
        strcpy(out, g_0098b468);
        return 1;
    case 5:
        strcpy(out, g_0098b460);
        return 1;
    case 6:
        strcpy(out, g_0098b3a4);
        return 1;
    case 7:
        strcpy(out, g_0098b458);
        return 1;
    case 8:
        strcpy(out, g_0098b450);
        return 1;
    case 9:
        strcpy(out, g_0098b44c);
        return 1;
    case 10:
        strcpy(out, g_0098b448);
        return 1;
    case 11:
        strcpy(out, g_0098b444);
        return 1;
    case 12:
        strcpy(out, g_0098b43c);
        return 1;
    case 13:
        strcpy(out, g_0098b438);
        return 1;
    case 14:
        strcpy(out, g_0098b430);
        return 1;
    case 25:
        strcpy(out, g_0098b310);
        return 1;
    case 15:
        strcpy(out, g_0098b2dc);
        return 1;
    case 16:
        strcpy(out, g_0098b42c);
        return 1;
    case 17:
        strcpy(out, g_0098b424);
        return 1;
    case 18:
        strcpy(out, g_0098b41c);
        return 1;
    case 19:
        strcpy(out, g_0098b414);
        return 1;
    case 20:
        strcpy(out, g_0098b410);
        return 1;
    case 21:
        strcpy(out, g_0098b40c);
        return 1;
    case 22:
        strcpy(out, g_0098b408);
        return 1;
    case 23:
        strcpy(out, g_0098b400);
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
    s32 value;
    s16 count;
    char *text_2;
    s8 digit_char;
    s8 digit;
    s64 value_2;
    s32 value_3;
    s8 digit_count;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s8 value_27;
    u32 value_28;
    u32 value_29;
    s32 count_2;
    s8 *count_3;
    s64 total;
    total = 0;
    if (out == 0 || size < 25) {
        REPORT_ERROR(cash_source, 755);
        return 0;
    }
    digit_char = 0;
    *(s8 *)out = 0;
    frame.text[0] = 0;
    digit_count = 0;
    while (digit_count < 15) {
        if (total >= amount) {
            break;
        }
        value_3 = digit_count * 8;
        value_2 = *(s64 *)((u32)g_0098b148 + value_3);
        digit = (s8)(amount % *(s64 *)((u32)g_0098b150 + value_3) / value_2);
        digit_count++;
        if (digit_count > 0) {
            count_2 = digit_count;
            count_3 = (s8 *)((u32)frame.text + count_2);
            do {
                *count_3 = count_3[-1];
                count_3--;
                count_2--;
            } while (count_2 != 0);
        }
        digit_char = digit + 48;
        frame.text[0] = digit_char;
        total += digit * value_2;
    }
    if ((s8)(flags & 2) != 0) {
        value_29 = strlen(frame.text) - 1;
        switch ((s32)value_29) {
        case 14:
            print_to_text((char *)out, g_0098b600, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], thousands_separator, frame.text[9], frame.text[10], frame.text[11], thousands_separator, frame.text[12], frame.text[13], frame.text[14], currency_suffix);
            break;
        case 13:
            print_to_text((char *)out, g_0098b5d4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], thousands_separator, frame.text[8], frame.text[9], frame.text[10], thousands_separator, frame.text[11], frame.text[12], frame.text[13], currency_suffix);
            break;
        case 12:
            print_to_text((char *)out, g_0098b5ac, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], thousands_separator, frame.text[7], frame.text[8], frame.text[9], thousands_separator, frame.text[10], frame.text[11], frame.text[12], currency_suffix);
            break;
        case 11:
            print_to_text((char *)out, g_0098b588, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], thousands_separator, frame.text[9], frame.text[10], frame.text[11], currency_suffix);
            break;
        case 10:
            print_to_text((char *)out, g_0098b564, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], thousands_separator, frame.text[8], frame.text[9], frame.text[10], currency_suffix);
            break;
        case 9:
            print_to_text((char *)out, g_0098b544, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], thousands_separator, frame.text[7], frame.text[8], frame.text[9], currency_suffix);
            break;
        case 8:
            print_to_text((char *)out, g_0098b528, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], currency_suffix);
            break;
        case 7:
            print_to_text((char *)out, g_0098b50c, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], currency_suffix);
            break;
        case 6:
            print_to_text((char *)out, g_0098b4f4, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], currency_suffix);
            break;
        case 5:
            print_to_text((char *)out, g_0098b4e0, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], currency_suffix);
            break;
        case 4:
            print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], currency_suffix);
            break;
        case 3:
            if (g_00ad9ca4 == 0) {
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
            print_to_text((char *)out, g_0098b484, currency_symbol, currency_suffix);
            break;
        }
    } else {
        value_28 = strlen(frame.text) - 1;
        switch ((s32)value_28) {
        case 14:
            value_20 = frame.text[4];
            if (value_20 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_20, trillion_suffix);
                break;
            }
            value_16 = frame.text[3];
            if (value_16 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_16, trillion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], trillion_suffix);
            break;
        case 13:
            value_15 = frame.text[3];
            if (value_15 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_15, trillion_suffix);
                break;
            }
            value_27 = frame.text[2];
            if (value_27 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_27, trillion_suffix);
                break;
            }
            print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], trillion_suffix);
            break;
        case 12:
            value_26 = frame.text[2];
            if (value_26 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_26, trillion_suffix);
                break;
            }
            value_7 = frame.text[1];
            if (value_7 == 48) {
                print_to_text((char *)out, money_format_5, currency_symbol, digit_char, trillion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_7, trillion_suffix);
            break;
        case 11:
            if (billion_suffix[0] != 0) {
                value_19 = frame.text[4];
                if (value_19 != 48) {
                    print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_19, billion_suffix);
                    break;
                }
                value_14 = frame.text[3];
                if (value_14 != 48) {
                    print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_14, billion_suffix);
                    break;
                }
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], billion_suffix);
                break;
            }
            print_to_text((char *)out, g_0098b4e0, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], million_suffix);
            break;
        case 10:
            if (billion_suffix[0] != 0) {
                value_13 = frame.text[3];
                if (value_13 != 48) {
                    print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_13, billion_suffix);
                    break;
                }
                value_25 = frame.text[2];
                if (value_25 != 48) {
                    print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_25, billion_suffix);
                    break;
                }
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], billion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], million_suffix);
            break;
        case 9:
            if (billion_suffix[0] != 0) {
                value_24 = frame.text[2];
                if (value_24 != 48) {
                    print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_24, billion_suffix);
                    break;
                }
                value_6 = frame.text[1];
                if (value_6 != 48) {
                    print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_6, billion_suffix);
                    break;
                }
                print_to_text((char *)out, money_format_5, currency_symbol, digit_char, billion_suffix);
                break;
            }
            print_to_text((char *)out, money_format_3, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], million_suffix);
            break;
        case 8:
            value_18 = frame.text[4];
            if (value_18 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_18, million_suffix);
                break;
            }
            value_12 = frame.text[3];
            if (value_12 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_12, million_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], million_suffix);
            break;
        case 7:
            value_11 = frame.text[3];
            if (value_11 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_11, million_suffix);
                break;
            }
            value_23 = frame.text[2];
            if (value_23 == 48) {
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], million_suffix);
                break;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_23, million_suffix);
            break;
        case 6:
            value_21 = frame.text[2];
            if (value_21 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_21, million_suffix);
                break;
            }
            value_5 = frame.text[1];
            if (value_5 != 48) {
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_5, million_suffix);
                break;
            }
            print_to_text((char *)out, money_format_5, currency_symbol, digit_char, million_suffix);
            break;
        case 5:
            value_17 = frame.text[4];
            if (value_17 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_17, thousand_suffix);
                break;
            }
            value_10 = frame.text[3];
            if (value_10 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_10, thousand_suffix);
                break;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], thousand_suffix);
            break;
        case 4:
            value_9 = frame.text[3];
            if (value_9 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_9, thousand_suffix);
                break;
            }
            value_22 = frame.text[2];
            if (value_22 == 48) {
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], thousand_suffix);
                break;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_22, thousand_suffix);
            break;
        case 3:
            value_8 = frame.text[2];
            if (value_8 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_8, thousand_suffix);
                break;
            }
            value_4 = frame.text[1];
            if (value_4 != 48) {
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_4, thousand_suffix);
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
            print_to_text((char *)out, g_0098b484, currency_symbol, currency_suffix);
            break;
        }
    }
    count = 0;
    if (*(s8 *)out != 0) {
        text_2 = (char *)out;
        do {
            if (*text_2 == 32) {
                *text_2 = 124;
            }
            count++;
            value = count;
            text_2 = (char *)(value + out);
        } while (*(s8 *)(value + out) != 0);
    }
    return 1;
}
