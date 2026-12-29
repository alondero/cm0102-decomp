#include "game.h"
extern "C" u8 g_00ae23bc[];
// number 0x00800000

u8 format_player_description(s32 person_index, s16 position_flags, s32 strength_flags, char *out_text, s32 size, s32 default_gender, s32 value)
{
    u8 whole_frame[512];
    s8 result;
    s8 value_2;
    s8 value_3;
    s32 value_4;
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
    s32 current_language_3;
    Person *person;
    s32 value_16;
    current_language_3 = get_current_language();
    if (size < 30) {
        REPORT_ERROR(database_source, 0x543c);
        return 0;
    }
    if (current_language_3 == 5) {
        value_4 = 1;
        default_gender = 1;
    } else {
        value_4 = (s8)default_gender;
    }
    value_3 = value_4;
    value_5 = value_4;
    value_6 = value_4;
    value_7 = value_4;
    value_8 = value_4;
    value_9 = value_4;
    value_2 = value_4;
    value_10 = value_4;
    value_11 = value_4;
    value_12 = value_4;
    value_13 = value_4;
    value_14 = value_4;
    value_15 = value_4;
    result = value_4;
    if ((s8)(strength_flags & 64) != 0) {
        if ((strength_flags & 0x2c0000) == 0x2c0000) {
            format_text(out_text, g_009b7f20);
        } else if ((strength_flags & 0x240000) == 0x240000) {
            if ((person_index + strength_flags) % 3 == 1) {
                format_text(out_text, g_009b7f10);
            } else {
                format_text(out_text, g_009b7efc);
            }
        } else {
            if ((strength_flags & 0xc0000) == 0xc0000) {
                format_text(out_text, g_009b7ef0);
                goto L104_l;
            }
            if ((strength_flags & 0x40000) == 0x40000) {
                if ((person_index + strength_flags) % 4 == 1) {
                    format_text(out_text, g_009b7ee8);
                } else {
                    format_text(out_text, g_009b7ed4);
                    if (current_language_3 == 4) {
                        return 3;
                    }
                    goto L107_l;
                }
            } else {
                if ((strength_flags & 0x102000) == 0x102000) {
                    format_text(out_text, g_009b7ec4);
                    value_2 = value_9;
                    goto L104_l;
                }
                if ((strength_flags & 0x200800) == 0x200800) {
                    format_text(out_text, g_009b7eb0);
                    value_2 = value_8;
                    goto L104_l;
                }
                if ((strength_flags & 2048) == 2048) {
                    format_text(out_text, g_009b7e9c);
                    value_2 = value_7;
                    goto L104_l;
                }
                if ((strength_flags & 0x1200) == 0x1200) {
                    format_text(out_text, g_009b7e88);
                    value_2 = value_6;
                    goto L104_l;
                }
                if ((strength_flags & 0x10000) == 0x10000) {
                    format_text(out_text, g_009b7e74);
                    value_2 = value_5;
                    goto L104_l;
                }
                result = value_15;
                if ((strength_flags & 0x1000) == 0x1000) {
                    format_text(out_text, g_009b7e60);
                } else {
                    goto L107_l;
                }
            }
        }
    } else if ((s8)(position_flags & 16) != 0) {
        if ((strength_flags & 0x40000) == 0x40000) {
            if ((strength_flags & 0x800200) == 0x800200) {
                format_text(out_text, g_009b7e44);
            }
            format_text(out_text, g_009b7e2c);
            return 0;
        }
        if ((strength_flags & 512) != 0 && (s16)(position_flags & 2048) == 0 && (s8)(position_flags & 128) == 0) {
            format_text(out_text, g_009b7e20);
        } else if ((strength_flags & 0x800000) != 0) {
            format_text(out_text, g_009b7e14);
        } else if ((strength_flags & 0x102100) == 0x102100) {
            format_text(out_text, g_009b7e00);
        } else if ((strength_flags & 0x2000) == 0x2000) {
            format_text(out_text, g_009b7de8);
        } else if ((strength_flags & 0x8000) == 0x8000) {
            format_text(out_text, g_009b7dd4);
        } else {
            result = value_14;
            if ((strength_flags & 0x200000) == 0x200000) {
                format_text(out_text, g_009b7dc0);
            } else {
                goto L107_l;
            }
        }
    } else {
        if ((s8)(strength_flags & 2) != 0) {
            if ((s8)(strength_flags & 4) == 0) {
                if ((strength_flags & 0x200000) == 0x200000) {
                    format_text(out_text, g_009b7db0);
                    goto L82_l;
                }
                result = value_13;
                if ((strength_flags & 0x10000) == 0x10000) {
                    format_text(out_text, g_009b7d9c);
                    goto L82_l;
                }
                goto L107_l;
            }
        } else if ((s8)(strength_flags & 4) == 0) {
            result = value_10;
            if (person_index > -1) {
                value_16 = strength_flags & 1;
                if (value_16 == 0) {
                    if (*(s8 *)(*(s32 *)g_00ae23bc + person_index * 110 + 24) > person_index % 3 + 33) {
                        format_text(out_text, g_009b7d70);
                        if (current_language_3 == 4) {
                            return 4;
                        }
                        result = default_gender;
                        goto L107_l;
                    }
                    value_3 = default_gender;
                }
                result = value_3;
                if ((person_index + strength_flags) % 3 == 0) {
                    result = value_3;
                    if (value_16 == 0) {
                        person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
                        result = value_3;
                        if (*(s8 *)&person->year_of_birth < person_index % 3 + 18) {
                            result = value_3;
                            if (person->international_caps == 0) {
                                format_text(out_text, g_009b7d68);
                                value_2 = value_3;
                                goto L104_l;
                            }
                            goto L107_l;
                        }
                        goto L107_l;
                    }
                    goto L107_l;
                }
                goto L107_l;
            }
            goto L107_l;
        }
        if ((strength_flags & 0x200000) == 0x200000) {
            format_text(out_text, g_009b7d8c);
        } else {
            result = value_11;
            if ((strength_flags & 0x1200) == 0x1200) {
                format_text(out_text, g_009b7d78);
            } else {
                goto L107_l;
            }
        }
    }
L82_l:;
    ;
    result = value_12;
    if (current_language_3 == 4) {
        return 1;
    }
    goto L107_l;
L104_l:;
    ;
    result = value_2;
    if (current_language_3 == 4) {
        return 4;
    }
L107_l:;
    ;
    return result;
}
