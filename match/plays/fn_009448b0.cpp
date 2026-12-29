#include "game.h"

u32 get_vector_length(s32 value, s32 value_2)
{
    s32 third_guess;
    s32 second_guess;
    s32 guess;
    s32 product_x_sign;
    s32 ratio_x;
    s32 sign_x;
    s32 divisor;
    s32 estimate;
    u32 abs_x;
    s32 scaled;
    u32 leftover;
    s32 magnitude_x;
    s32 product_y_sign;
    s32 ratio_y;
    s32 sign_y;
    s32 divisor_y;
    u32 abs_y;
    s32 scaled_y;
    u32 remainder_y;
    s32 magnitude_y;
    s32 product_sign;
    s32 quotient_three;
    s32 sign_three;
    s32 divisor_three;
    u32 numerator;
    s32 scaled_three;
    u32 remainder_three;
    s32 magnitude;
    if (value < 0) {
        value = -value;
    }
    if (value_2 < 0) {
        value_2 = -value_2;
    }
    if (value != 0) {
        if (value_2 == 0) {
            return value;
        }
        if (value > value_2) {
            estimate = (value_2 >> 1) + value;
        } else {
            estimate = (value >> 1) + value_2;
        }
        if (value < 0) {
            abs_x = -value;
            sign_x = -1;
            divisor = estimate;
            if (estimate < 0) {
                sign_x = 1;
            } else {
                goto L16_l;
            }
        } else {
            sign_x = 1;
            divisor = estimate;
            abs_x = value;
            if (estimate < 0) {
                sign_x = -1;
                abs_x = value;
            } else {
                goto L16_l;
            }
        }
        divisor = -estimate;
    L16_l:;
        ;
        leftover = abs_x % (u32)divisor;
        if (leftover > 0xffff) {
            scaled = divisor;
            do {
                leftover = leftover >> 1;
                scaled = scaled >> 1;
            } while (leftover > 0xffff);
        } else {
            scaled = divisor;
        }
        ratio_x = (leftover * 0x10000 / (u32)scaled + abs_x / (u32)divisor * 0x10000) * sign_x;
        if (value < 0) {
            magnitude_x = -value;
            product_x_sign = -1;
            if (ratio_x < 0) {
                product_x_sign = 1;
            } else {
                goto L24_l;
            }
        } else {
            product_x_sign = 1;
            magnitude_x = value;
            if (ratio_x < 0) {
                product_x_sign = -1;
                magnitude_x = value;
            } else {
                goto L24_l;
            }
        }
        ratio_x = -ratio_x;
    L24_l:;
        ;
        if (value_2 < 0) {
            abs_y = -value_2;
            sign_y = -1;
            divisor_y = estimate;
            if (estimate < 0) {
                sign_y = 1;
            } else {
                goto L30_l;
            }
        } else {
            sign_y = 1;
            divisor_y = estimate;
            abs_y = value_2;
            if (estimate < 0) {
                sign_y = -1;
                abs_y = value_2;
            } else {
                goto L30_l;
            }
        }
        divisor_y = -estimate;
    L30_l:;
        ;
        remainder_y = abs_y % (u32)divisor_y;
        if (remainder_y > 0xffff) {
            scaled_y = divisor_y;
            do {
                remainder_y = remainder_y >> 1;
                scaled_y = scaled_y >> 1;
            } while (remainder_y > 0xffff);
        } else {
            scaled_y = divisor_y;
        }
        ratio_y = (remainder_y * 0x10000 / (u32)scaled_y + abs_y / (u32)divisor_y * 0x10000) * sign_y;
        if (value_2 < 0) {
            magnitude_y = -value_2;
            product_y_sign = -1;
            if (ratio_y < 0) {
                product_y_sign = 1;
            } else {
                goto L38_l;
            }
        } else {
            product_y_sign = 1;
            magnitude_y = value_2;
            if (ratio_y < 0) {
                product_y_sign = -1;
                magnitude_y = value_2;
            } else {
                goto L38_l;
            }
        }
        ratio_y = -ratio_y;
    L38_l:;
        ;
        guess = (s32)(estimate + (((u32)((u16)magnitude_y * (u16)ratio_y) >> 16) + (u16)ratio_y * (u16)(magnitude_y >> 16) + (u16)magnitude_y * (u16)(ratio_y >> 16) + (u16)(magnitude_y >> 16) * (u16)(ratio_y >> 16) * 0x10000) * product_y_sign + (((u32)((u16)magnitude_x * (u16)ratio_x) >> 16) + (u16)ratio_x * (u16)(magnitude_x >> 16) + (u16)magnitude_x * (u16)(ratio_x >> 16) + (u16)(magnitude_x >> 16) * (u16)(ratio_x >> 16) * 0x10000) * product_x_sign + 1) >> 1;
        if (value < 0) {
            numerator = -value;
            sign_three = -1;
            divisor_three = guess;
            if (guess < 0) {
                sign_three = 1;
            } else {
                goto L44_l;
            }
        } else {
            sign_three = 1;
            divisor_three = guess;
            numerator = value;
            if (guess < 0) {
                sign_three = -1;
                numerator = value;
            } else {
                goto L44_l;
            }
        }
        divisor_three = -guess;
    L44_l:;
        ;
        remainder_three = numerator % (u32)divisor_three;
        if (remainder_three > 0xffff) {
            scaled_three = divisor_three;
            do {
                remainder_three = remainder_three >> 1;
                scaled_three = scaled_three >> 1;
            } while (remainder_three > 0xffff);
        } else {
            scaled_three = divisor_three;
        }
        quotient_three = (remainder_three * 0x10000 / (u32)scaled_three + numerator / (u32)divisor_three * 0x10000) * sign_three;
        if (value < 0) {
            magnitude = -value;
            product_sign = -1;
            if (quotient_three < 0) {
                product_sign = 1;
            } else {
                goto L52_l;
            }
        } else {
            product_sign = 1;
            magnitude = value;
            if (quotient_three < 0) {
                product_sign = -1;
                magnitude = value;
            } else {
                goto L52_l;
            }
        }
        quotient_three = -quotient_three;
    L52_l:;
        ;
        second_guess = (s32)((((u32)((u16)magnitude * (u16)quotient_three) >> 16) + (u16)quotient_three * (u16)(magnitude >> 16) + (u16)magnitude * (u16)(quotient_three >> 16) + (u16)(magnitude >> 16) * (u16)(quotient_three >> 16) * 0x10000) * product_sign + guess + multiply_fixed(value_2, divide_fixed(value_2, guess)) + 1) >> 1;
        third_guess = multiply_fixed(value, divide_fixed(value, second_guess));
        return multiply_fixed(value_2, divide_fixed(value_2, second_guess)) + second_guess + third_guess + 1 >> 1;
    }
    return value_2;
}
