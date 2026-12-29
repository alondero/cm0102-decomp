#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Rate {
    s16 factor;
    s16 shift[1];
    s32 divisor;
    s32 add;
    s32 scale;
    s16 kind;
    s16 pad;
};

void set_hinting_size(s32 context, s32 x_ppem, s32 y_ppem)
{
    Rate rate;
    Finance *graphics;
    Preferences *zone;
    s32 i;
    s32 value;
    if (context != 0) {
        if (*(s32 *)(context + 4) != x_ppem || *(s32 *)(context + 8) != y_ppem) {
            graphics = (Finance *)(context + 24);
            *(s32 *)(context + 4) = x_ppem;
            *(s32 *)(context + 8) = y_ppem;
            graphics->field_b8 = (TeamAward *)0x10000;
            graphics->field_bc = (TeamAward *)0x10000;
            if (x_ppem == y_ppem) {
                *(s8 *)((s32)graphics + 182) = 1;
                *(s16 *)&graphics->stages = x_ppem;
            } else {
                *(s8 *)((s32)graphics + 182) = 0;
                if (x_ppem > y_ppem) {
                    *(s16 *)&graphics->stages = x_ppem;
                    graphics->field_bc = (TeamAward *)divide_fixed(y_ppem, x_ppem);
                } else {
                    *(s16 *)&graphics->stages = y_ppem;
                    graphics->field_b8 = (TeamAward *)divide_fixed(x_ppem, y_ppem);
                }
            }
            u16 pixels_per_em = *(u16 *)&graphics->stages;
            graphics->field_14 = 0;
            *(s16 *)((s32)graphics + 14) = pixels_per_em;
            graphics->average_table = 0;
            graphics->field_1c = 0;
            graphics->field_10 = pixels_per_em * 0x10000;
            graphics->field_20 = 0;
            prepare_scale_ratio(pixels_per_em, *(u16 *)(context + 228), (u32)&rate);
            s32 shift = *(s32 *)rate.shift;
            s32 divisor = rate.divisor;
            s32 value_count = *(s32 *)(context + 16);
            s32 factor = *(s32 *)&rate;
            s32 add = rate.add;
            s32 scale = rate.scale;
            switch (rate.kind) {
            case 2:
                graphics->field_98 = (TeamAward *)(u32)scale_units_by_fixed;
                for (i = 0; i < value_count; i++) {
                    value = multiply_fixed(((s16 *)*(s32 *)(context + 12))[i], scale);
                    ((s32 *)graphics->club_id)[i] = value;
                }
                break;
            case 1:
                graphics->field_98 = (TeamAward *)(u32)scale_units_by_divide;
                for (i = 0; i < value_count; i++) {
                    s32 sample = ((s16 *)*(s32 *)(context + 12))[i];
                    if (sample > -1) {
                        value = ((s16)factor * sample + add) / divisor;
                    } else {
                        value = -((add - (s16)factor * sample) / divisor);
                    }
                    ((s32 *)graphics->club_id)[i] = value;
                }
                break;
            case 0:
                graphics->field_98 = (TeamAward *)(u32)scale_units_by_shift;
                for (i = 0; i < value_count; i++) {
                    value = ((s16 *)*(s32 *)(context + 12))[i] * (s16)factor + add >> (s16)shift;
                    ((s32 *)graphics->club_id)[i] = value;
                }
                break;
            }
            graphics->field_a8 = (TeamAward *)(s16)factor;
            *(s16 *)&graphics->cash_balance = shift;
            graphics->field_ac = divisor;
            graphics->field_b0 = add;
            graphics->field_a4 = scale;
            s32 zone_count = *(s16 *)(context + 230);
            s32 i_2 = 0;
            zone = (Preferences *)(context + 244);
            if (zone_count > 0) {
                do {
                    i_2++;
                    ((s32 *)*(s32 *)zone)[i_2 - 1] = 0;
                    ((s32 *)zone->favourite_clubs[0])[i_2 - 1] = 0;
                    ((s32 *)zone->favourite_clubs[1])[i_2 - 1] = 0;
                    ((s32 *)zone->favourite_clubs[2])[i_2 - 1] = 0;
                    ((s16 *)zone->disliked_clubs[0])[i_2 - 1] = 0;
                    ((s16 *)zone->disliked_clubs[1])[i_2 - 1] = 0;
                    *(s8 *)((s32)zone->disliked_clubs[2] + i_2 - 1) = 0;
                    *(s8 *)(i_2 + (s32)zone->disliked_staff[0] - 1) = 0;
                } while (i_2 < zone_count);
            }
            s32 control_program = graphics->field_9c;
            if (control_program != 0) {
                s32 defaults = (s32)&graphics->field_24;
                s32 saved_state = (s32)&graphics->field_58;
                *(s8 *)((s32)graphics + 201) = 0;
                memcpy((s32 *)saved_state, (s32 *)defaults, 52);
                *(s8 *)&graphics->field_c8 = 1;
                *(s16 *)((s32)graphics + 202) = 0;
                run_bytecode(zone, control_program, *(s32 *)(context + 232) + control_program, graphics, 0);
                memcpy((s32 *)defaults, (s32 *)saved_state, 52);
            }
        }
    }
}
