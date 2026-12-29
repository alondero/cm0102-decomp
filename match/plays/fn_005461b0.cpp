#include "game.h"

s8 format_position_noun(s32 position_flags, char *out_text, s32 size, s32 value)
{
    u8 whole_frame[512];
    s8 gender;
    s8 value_2;
    s32 value_3;
    s32 language;
    s8 value_4;
    s32 match_count;
    s8 value_5;
    s16 value_6;
    s16 value_7;
    s16 value_8;
    language = get_current_language();
    if (size < 30) {
        REPORT_ERROR(database_source, 0x5321);
        return 0;
    }
    match_count = 0;
    value_3 = 0;
    if ((s8)(position_flags & 1) != 0) {
        format_text(out_text, g_009b7d5c);
        if (language == 2) {
            value_3 = 2;
            match_count = 1;
        } else {
            if (language != 5) {
                value_3 = 0;
                match_count = 1;
                if (language != 4) {
                    goto L8_l;
                }
            }
            value_3 = 1;
            match_count = 1;
        }
    }
L8_l:;
    ;
    value_2 = value_3;
    gender = value_3;
    if ((s8)(position_flags & 2) != 0) {
        match_count = (u8)(match_count + 1);
        format_text(out_text, g_009b7d54);
        if (language == 2) {
            gender = 2;
        } else {
            if (language != 5) {
                gender = value_2;
                if (language != 4) {
                    goto L14_l;
                }
            }
            gender = 1;
        }
    }
L14_l:;
    ;
    value_7 = position_flags & 4;
    if (value_7 != 0) {
        match_count = (u8)(match_count + 1);
        value_8 = position_flags & 512;
        if (value_8 != 0 && (s8)(position_flags & 128) == 0 && (s16)(position_flags & 2048) == 0) {
            format_text(out_text, g_009b7d40);
            if (language == 2) {
                gender = 2;
                goto L31_l;
            }
        } else {
            if (value_8 != 0) {
                format_text(out_text, g_009b7d28);
                if (language == 2) {
                    gender = 2;
                    goto L31_l;
                }
                if (language != 5 && language != 4) {
                    goto L31_l;
                }
                goto L30_l;
            }
            format_text(out_text, g_009b7d34);
            if (language == 2) {
                gender = 5;
                goto L31_l;
            }
        }
        if (language != 5) {
            if (language != 4) {
                goto L31_l;
            }
        }
    L30_l:;
        ;
        gender = 1;
    }
L31_l:;
    ;
    if ((s8)(position_flags & 8) != 0) {
        match_count = (u8)(match_count + 1);
        if (value_7 == 0 && (s16)(position_flags & 512) == 0) {
            format_text(out_text, g_009b7d14);
            if (language == 2) {
                gender = 5;
                goto L45_l;
            }
            if (language != 5) {
                if (language != 4) {
                    goto L45_l;
                }
            }
        } else if ((s16)(position_flags & 512) != 0) {
            format_text(out_text, g_009b7cfc);
            if (language == 2) {
                gender = 2;
                goto L45_l;
            }
            if (language != 5 && language != 4) {
                goto L45_l;
            }
        } else {
            goto L45_l;
        }
        gender = 1;
    }
L45_l:;
    ;
    if ((s8)(position_flags & 16) != 0) {
        match_count = (u8)(match_count + 1);
        format_text(out_text, g_009b7cf0);
        if (language == 2) {
            gender = 2;
        } else if (language == 5 || language == 4) {
            gender = 1;
        }
    }
    if ((s8)(position_flags & 32) != 0 && (s8)match_count == 0) {
        match_count = 1;
        if ((s16)(position_flags & 512) != 0) {
            format_text(out_text, g_009b7cd8);
            if (language == 2) {
                gender = 2;
            } else if (language == 5) {
                gender = 1;
            } else if (language == 4) {
                gender = 1;
            }
        } else {
            value_6 = position_flags & 128;
            if (value_6 != 0) {
                if ((s16)(position_flags & 2048) != 0) {
                    format_text(out_text, g_009b7cd0);
                    if (language == 2) {
                        gender = 5;
                        goto L79_l;
                    }
                    if (language == 5) {
                        gender = 1;
                        goto L79_l;
                    }
                } else if (value_6 != 0) {
                    format_text(out_text, g_009b7cc4);
                    if (language == 2) {
                        gender = 5;
                        goto L79_l;
                    }
                    if (language == 5) {
                        gender = 1;
                        goto L79_l;
                    }
                } else {
                    goto L73_l;
                }
                if (language == 4) {
                    goto L78_l;
                }
                goto L79_l;
            }
        L73_l:;
            ;
            format_text(out_text, g_009b7cb4);
            if (language == 2) {
                gender = 5;
                goto L79_l;
            }
            if (language == 5) {
                gender = 1;
                goto L79_l;
            }
            if (language != 4) {
                goto L79_l;
            }
        L78_l:;
            ;
            gender = 4;
        }
    }
L79_l:;
    ;
    value_5 = match_count;
    value_4 = match_count;
    if ((s8)(position_flags & 64) != 0) {
        value_4 = value_5;
        if ((s16)(position_flags & 512) != 0) {
            value_4 = match_count + 1;
            format_text(out_text, g_009b7cac);
            if (language == 2) {
                gender = 5;
            } else if (language == 5) {
                gender = 1;
            } else if (language == 4) {
                gender = 4;
            }
        }
    }
    if (value_4 > 3) {
        format_text(out_text, g_009b7c9c);
        if (language == 2) {
            gender = 2;
        } else if (language == 5 || language == 4) {
            gender = 1;
        }
    }
    if (value_4 == 0) {
        format_text(out_text, g_009b7c94);
        if (language == 2) {
            return 2;
        }
        if (language == 5 || language == 4) {
            gender = 1;
        }
    }
    return gender;
}
