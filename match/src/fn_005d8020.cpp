#include "game.h"

u32 GameConfig::set_language(s32 language)
{
    s32 unused;
    char text[100];
    char text_2[100];
    s32 font_charset;
    Person *person;
    s32 value;
    s32 *font_table_end_2;
    s32 value_2;
    s32 *u32_2;
    s32 font_count_2;
    s32 value_3;
    s32 *u32_3;
    s32 value_4;
    s32 *font_table_end_3;
    s32 value_5;
    s32 *u32_4;
    s32 has_language_2;
    has_language_2 = has_language(language);
    if (has_language_2 == 0) {
        return has_language_2;
    }
    this->language = language;
    set_region_for_language();
    get_font_name(this->font_charset, text, 100);
    value_5 = 0;
    u32_4 = (s32 *)g_00ae2d28;
    while (value_5 == 0) {
        if ((s32)u32_4 >= (s32)(u32)&game_settings) {
            if (value_5 != 0) {
                break;
            }
            goto L53_l;
        }
        if (*u32_4 == language) {
            value_5 = 1;
        }
        u32_4 += 26;
    }
    value_4 = 0;
    font_table_end_3 = (s32 *)g_00ae2d2c;
    while (value_4 == 0) {
        if ((s32)font_table_end_3 >= (s32)(u32)font_table_end) {
            if (value_4 == 0) {
                font_charset = -2;
                value_3 = 0;
                u32_3 = (s32 *)g_00ae2d28;
                while (value_3 == 0) {
                    if ((s32)u32_3 >= (s32)(u32)&game_settings) {
                        if (value_3 != 0) {
                            break;
                        }
                        goto L52_l;
                    }
                    if (*u32_3 == language) {
                        value_3 = 1;
                    }
                    u32_3 += 26;
                }
                font_count_2 = get_font_count();
                if (font_count_2 >= 20) {
                    font_count_2 = 20;
                } else if (font_count_2 <= 0) {
                    goto L52_l;
                }
                person = 0;
                while (font_charset == -2) {
                    if ((s32)person >= font_count_2) {
                        break;
                    }
                    get_font_name(person, text_2, 100);
                    value_2 = 0;
                    u32_2 = (s32 *)g_00ae2d28;
                    while (value_2 == 0) {
                        if ((s32)u32_2 >= (s32)(u32)&game_settings) {
                            if (value_2 != 0) {
                                break;
                            }
                            goto L49_l;
                        }
                        if (*u32_2 == language) {
                            value_2 = 1;
                        }
                        u32_2 += 26;
                    }
                    value = 0;
                    font_table_end_2 = (s32 *)g_00ae2d2c;
                    while (value == 0) {
                        if ((s32)font_table_end_2 >= (s32)(u32)font_table_end) {
                            if (value != 0) {
                                break;
                            }
                            goto L50_l;
                        }
                        if (font_table_end_2[-1] == language) {
                            if (strcmp((char *)font_table_end_2, text_2) == 0) {
                                value = 1;
                            }
                        }
                        font_table_end_2 += 26;
                    }
                L49_l:;
                    ;
                    font_charset = (s32)person;
                L50_l:;
                    ;
                    person = (Person *)((s32)person + 1);
                }
            L52_l:;
                ;
                this->font_charset = (Person *)font_charset;
                get_font_name((Person *)font_charset, (char *)((s32)this + 539), 256);
                load_fonts((Person *)font_charset);
                break;
            }
            break;
        }
        if (font_table_end_3[-1] == language) {
            if (strcmp((char *)font_table_end_3, text) == 0) {
                value_4 = 1;
            }
        }
        font_table_end_3 += 26;
    }
L53_l:;
    ;
    load_language(this->language, 1);
    screens.send_refresh_packet(1, 1);
    return 1;
}
