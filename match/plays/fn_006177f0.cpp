#include "game.h"

u32 get_continent_adjective(s32 continent, s32 out, s16 size, s32 form)
{
    char *text;
    s8 attribute_highlight_colour;
    s32 value;
    s32 current_language_3;
    s8 attribute_highlight_colour_2;
    s32 value_2;
    char *text_2;
    s8 attribute_highlight_colour_3;
    s32 current_language_4;
    s32 value_3;
    s32 current_language_5;
    *(s8 *)out = 0;
    if (continent != 0 && out != 0 && size >= 50) {
        if ((s8)form == 0) {
            text_2 = (char *)(continent + 35);
        } else {
            current_language_5 = get_current_language();
            if (current_language_5 == 9) {
                attribute_highlight_colour_3 = get_attribute_highlight_colour(form, current_language_5);
                value_3 = *(s32 *)continent;
                if (value_3 == g_009cfa08) {
                    if (attribute_highlight_colour_3 == 0) {
                        text = g_009d1064;
                        goto L163_l;
                    }
                    if (attribute_highlight_colour_3 == 1) {
                        text_2 = g_009d104c;
                        goto L74_l;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009d0d44;
                        goto L163_l;
                    }
                    text_2 = g_009d0d38;
                    goto L74_l;
                }
                if (value_3 == g_009cfa0c) {
                    if (attribute_highlight_colour_3 == 0) {
                        text = g_009d0d2c;
                        goto L163_l;
                    }
                    if (attribute_highlight_colour_3 == 1) {
                        text_2 = g_009d0d20;
                        goto L74_l;
                    }
                    if (attribute_highlight_colour_3 != 2) {
                        goto L73_l;
                    }
                } else {
                    if (value_3 == g_009cfa10) {
                        if (attribute_highlight_colour_3 == 0) {
                            text = g_009e2120;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_3 == 1) {
                            strcpy((char *)(s8 *)out, g_009e2114);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 2) {
                            text = g_009e2108;
                            goto L163_l;
                        }
                        strcpy((char *)(s8 *)out, g_009e20fc);
                        return 1;
                    }
                    if (value_3 == g_009cfa14) {
                        if (attribute_highlight_colour_3 == 0) {
                            text = g_009d0b94;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_3 == 1) {
                            strcpy((char *)(s8 *)out, g_009d0b84);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 2) {
                            text = g_009d0b70;
                            goto L163_l;
                        }
                        strcpy((char *)(s8 *)out, g_009d0b5c);
                        return 1;
                    }
                    if (value_3 == g_009cfa18) {
                        if (attribute_highlight_colour_3 == 0) {
                            text = g_009d0b50;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_3 == 1) {
                            strcpy((char *)(s8 *)out, g_009d0b44);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 2) {
                            text = g_009d0b38;
                            goto L163_l;
                        }
                        strcpy((char *)(s8 *)out, g_009d0b2c);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 0) {
                        text = g_009d0ae4;
                        goto L163_l;
                    }
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009d0ad4);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009d0ac4;
                        goto L163_l;
                    }
                    strcpy((char *)(s8 *)out, g_009d0ab4);
                    return 1;
                }
            } else {
                current_language_4 = get_current_language();
                if (current_language_4 == 5) {
                    attribute_highlight_colour_2 = get_attribute_highlight_colour(form, current_language_4);
                    value_2 = *(s32 *)continent;
                    if (value_2 == g_009cfa08) {
                        if (attribute_highlight_colour_2 == 0) {
                            text = g_009d1064;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_2 == 1) {
                            strcpy((char *)(s8 *)out, g_009d1064);
                            return 1;
                        }
                        if (attribute_highlight_colour_2 == 2) {
                            text = g_009d104c;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_2 == 3) {
                            strcpy((char *)(s8 *)out, g_009d0d44);
                            return 1;
                        }
                        text = g_009d0d38;
                        goto L163_l;
                    }
                    if (value_2 == g_009cfa0c) {
                        if (attribute_highlight_colour_2 == 0) {
                            strcpy((char *)(s8 *)out, g_009d0d2c);
                            return 1;
                        }
                        if (attribute_highlight_colour_2 == 1) {
                            text = g_009d0d2c;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_2 == 2) {
                            strcpy((char *)(s8 *)out, g_009d0d20);
                            return 1;
                        }
                        if (attribute_highlight_colour_2 != 3) {
                            goto L73_l;
                        }
                    } else {
                        if (value_2 == g_009cfa10) {
                            if (attribute_highlight_colour_2 == 0) {
                                text = g_009e20f4;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour_2 == 1) {
                                strcpy((char *)(s8 *)out, g_009e20f4);
                                return 1;
                            }
                            if (attribute_highlight_colour_2 == 2) {
                                text = g_009e20ec;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour_2 == 3) {
                                strcpy((char *)(s8 *)out, g_009e20e0);
                                return 1;
                            }
                            text = g_009e20d4;
                            goto L163_l;
                        }
                        if (value_2 == g_009cfa14) {
                            if (attribute_highlight_colour_2 == 0) {
                                strcpy((char *)(s8 *)out, g_009d08cc);
                                return 1;
                            }
                            if (attribute_highlight_colour_2 == 1) {
                                text = g_009d08cc;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour_2 == 2) {
                                strcpy((char *)(s8 *)out, g_009d08bc);
                                return 1;
                            }
                            if (attribute_highlight_colour_2 == 3) {
                                text = g_009d08ac;
                                goto L163_l;
                            }
                            strcpy((char *)(s8 *)out, g_009d089c);
                            return 1;
                        }
                        if (value_2 == g_009cfa18) {
                            if (attribute_highlight_colour_2 == 0) {
                                text = g_009d0890;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour_2 == 1) {
                                strcpy((char *)(s8 *)out, g_009d0890);
                                return 1;
                            }
                            if (attribute_highlight_colour_2 == 2) {
                                text = g_009d0884;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour_2 == 3) {
                                strcpy((char *)(s8 *)out, g_009d0878);
                                return 1;
                            }
                            text = g_009d086c;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_2 == 0) {
                            strcpy((char *)(s8 *)out, g_009d085c);
                            return 1;
                        }
                        if (attribute_highlight_colour_2 == 1) {
                            text = g_009d085c;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour_2 == 2) {
                            strcpy((char *)(s8 *)out, g_009d084c);
                            return 1;
                        }
                        if (attribute_highlight_colour_2 == 3) {
                            text = g_009d083c;
                            goto L163_l;
                        }
                        strcpy((char *)(s8 *)out, g_009d082c);
                        return 1;
                    }
                } else {
                    current_language_3 = get_current_language();
                    if (current_language_3 == 4) {
                        attribute_highlight_colour = get_attribute_highlight_colour(form, current_language_3);
                        value = *(s32 *)continent;
                        if (value == g_009cfa08) {
                            if (attribute_highlight_colour == 0) {
                                text = g_009d1064;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour == 1) {
                                strcpy((char *)(s8 *)out, g_009d1058);
                                return 1;
                            }
                            if (attribute_highlight_colour == 2) {
                                text = g_009d104c;
                                goto L163_l;
                            }
                            strcpy((char *)(s8 *)out, g_009d1040);
                            return 1;
                        }
                        if (value == g_009cfa0c) {
                            if (attribute_highlight_colour == 0) {
                                text = g_009d1034;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour == 1) {
                                strcpy((char *)(s8 *)out, g_009d1028);
                                return 1;
                            }
                            if (attribute_highlight_colour == 2) {
                                text = g_009d101c;
                                goto L163_l;
                            }
                            strcpy((char *)(s8 *)out, g_009d1010);
                            return 1;
                        }
                        if (value == g_009cfa10) {
                            if (attribute_highlight_colour == 0) {
                                text = g_009e20f4;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour == 1) {
                                strcpy((char *)(s8 *)out, g_009e20cc);
                                return 1;
                            }
                            if (attribute_highlight_colour == 2) {
                                text = g_009e20ec;
                                goto L163_l;
                            }
                            strcpy((char *)(s8 *)out, g_009e20c4);
                            return 1;
                        }
                        if (value == g_009cfa14) {
                            if (attribute_highlight_colour == 0) {
                                text = g_009d0eb0;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour == 1) {
                                strcpy((char *)(s8 *)out, g_009d0ea0);
                                return 1;
                            }
                            if (attribute_highlight_colour == 2) {
                                text = g_009d0e90;
                                goto L163_l;
                            }
                            strcpy((char *)(s8 *)out, g_009d0e80);
                            return 1;
                        }
                        if (value == g_009cfa18) {
                            if (attribute_highlight_colour == 0) {
                                text = g_009d0e74;
                                goto L163_l;
                            }
                            if (attribute_highlight_colour == 1) {
                                strcpy((char *)(s8 *)out, g_009d0e68);
                                return 1;
                            }
                            if (attribute_highlight_colour == 2) {
                                text = g_009d0e5c;
                                goto L163_l;
                            }
                            strcpy((char *)(s8 *)out, g_009d0e50);
                            return 1;
                        }
                        if (attribute_highlight_colour == 0) {
                            text = g_009d0e10;
                            goto L163_l;
                        }
                        if (attribute_highlight_colour == 1) {
                            strcpy((char *)(s8 *)out, g_009d0e00);
                            return 1;
                        }
                        if (attribute_highlight_colour == 2) {
                            text = g_009d0df0;
                            goto L163_l;
                        }
                        strcpy((char *)(s8 *)out, g_009d0de0);
                        return 1;
                    }
                    text = (char *)(continent + 35);
                    goto L163_l;
                }
            }
            text = g_009d0d14;
            goto L163_l;
        L73_l:;
            ;
            text_2 = g_009d0d08;
            goto L74_l;
        L163_l:;
            ;
            strcpy((char *)(s8 *)out, text);
            return 1;
        }
    L74_l:;
        ;
        strcpy((char *)(s8 *)out, text_2);
        return 1;
    }
    return 0;
}
