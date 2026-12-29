#include "game.h"

u8 Weather::get_pitch_condition(s32 weather, Preferences *match)
{
    s32 ground;
    s8 temperature_five;
    s8 unused;
    s8 unused_2;
    s32 capacity;
    s32 roll;
    s8 temperature_four;
    s8 temperature_three;
    s8 temperature_two;
    s8 temperature;
    if (match != 0) {
        ground = (s32)match->disliked_clubs[2];
        if (ground != 0 && *(s8 *)(ground + 76) == 0) {
            roll = (*(u16 *)((s32)match + 42) + (s32)match->disliked_clubs[0] + (s32)match->favourite_clubs[2] + *(s32 *)match) % 20;
            if (*(s8 *)(weather + 1) == 5) {
                temperature = *(s8 *)(weather + 2);
                if (temperature >= 1 && temperature < 29) {
                    if (*(s8 *)(ground + 77) != 0) {
                        if (*(s32 *)(ground + 60) <= 0x6b6c) {
                            return 1;
                        }
                        return 2;
                    }
                    if (*(s32 *)(ground + 60) > 0x445c) {
                        return 1;
                    }
                    return 8;
                }
            }
            if (!(*(s8 *)(weather + 1) != 1)) {
                temperature_two = *(s8 *)(weather + 2);
                if (!(temperature_two < *(s8 *)(weather + 1) || temperature_two >= 29)) {
                    if (*(s8 *)(ground + 77) == 0) {
                        goto L41_l;
                    }
                    if (*(s32 *)(ground + 60) > 0x6b6c) {
                        if (roll < 4) {
                            return 2;
                        }
                        return 0;
                    }
                    if (roll < 6) {
                        return 2;
                    }
                    return 0;
                }
            }
            if (*(s8 *)(weather + 1) == 2 || *(s8 *)(weather + 1) == 3) {
                temperature_three = *(s8 *)(weather + 2);
                if (temperature_three >= 1 && temperature_three < 29) {
                    if (*(s8 *)(ground + 77) != 0) {
                        if (*(s32 *)(ground + 60) > 0x6b6c) {
                            if (roll == 0) {
                                return 2;
                            }
                            return 0;
                        }
                        if (roll < 4) {
                                return 2;
                            }
                            return 0;
                    }
                    goto L28_l;
                }
            }
            if (*(s8 *)(weather + 1) == 4) {
                temperature_four = *(s8 *)(weather + 2);
                if (temperature_four >= 1 && temperature_four < 29) {
                    if (*(s8 *)(ground + 77) != 0) {
                        if (*(s32 *)(ground + 60) > 0x6b6c) {
                            goto L28_l;
                        }
                        goto L41_l;
                    }
                    if (*(s32 *)(ground + 60) <= 0x445c) {
                        return 1;
                    }
                    return 2;
                }
            }
            temperature_five = *(s8 *)(weather + 2);
            if (temperature_five < 1 && (*(s8 *)(weather + 1) == 1 || *(s8 *)(weather + 1) == 8)) {
                if (*(s8 *)(ground + 77) != 0) {
                    return 2;
                }
                capacity = *(s32 *)(ground + 60);
                if (capacity > 0xafc8) {
                    return 2;
                }
                if (capacity > 0x30d4) {
                    return 1;
                }
                return 16;
            }
            if (*(s8 *)(weather + 1) == 9) {
                if (*(s8 *)(ground + 77) != 0 && *(s32 *)(ground + 60) > 0x7530) {
                    goto L41_l;
                }
                if (*(s8 *)(ground + 77) != 0) {
                    return 1;
                }
                if (*(s32 *)(ground + 60) > 0x4e20) {
                    return 1;
                }
                return 32;
            }
            if (*(s8 *)(weather + 1) == 0 && temperature_five >= 29) {
                if (*(s32 *)(ground + 60) > 0x88b8) {
                    return 4;
                }
                return 64;
            }
            return 0;
        L28_l:;
            ;
            if (roll < 3) {
                return 2;
            }
            return 0;
        L41_l:;
            ;
            return 2;
        }
    }
    return 0;
}
