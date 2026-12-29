#include "game.h"

u8 format_position_name(s32 position_flags, char *out_text, s8 is_capitalised)
{
    s8 gender;
    s32 language;
    s32 value;
    if (out_text == 0) {
        return 0;
    }
    language = get_current_language();
    if ((s8)(position_flags & 1) == 1) {
        if (is_capitalised == 0) {
            format_text(out_text, g_009b841c, empty_text);
        } else {
            format_text(out_text, g_009b83f0, empty_text);
        }
        if (language == 2) {
            return 2;
        }
        if (language == 5) {
            return 1;
        }
    } else {
        if ((position_flags & 608) != 608 && (position_flags & 352) != 352 && (position_flags & 1120) != 1120) {
            if ((s8)(position_flags & 64) == 64 && (position_flags & 1792) == 1792) {
                if (is_capitalised == 0) {
                    format_text(out_text, g_009b83c4, empty_text);
                } else {
                    format_text(out_text, g_009b8398, empty_text);
                }
                if (language == 2) {
                    return 5;
                }
            } else {
                if ((s8)(position_flags & 136) != -120 && (position_flags & 2056) != 2056) {
                    if ((s8)(position_flags & 144) != -112 && (s8)(position_flags & 160) != -96) {
                        if ((position_flags & 2064) != 2064 && (position_flags & 2080) != 2080) {
                            value = position_flags & 512;
                            if ((value == 512 || (position_flags & 256) == 256 || (position_flags & 1024) == 1024) && ((s8)(position_flags & 16) == 16 || (s8)(position_flags & 8) == 8)) {
                                if (is_capitalised == 0) {
                                    format_text(out_text, g_009b80dc, empty_text);
                                } else {
                                    format_text(out_text, g_009b80a8, empty_text);
                                }
                            } else if ((value == 512 || (position_flags & 256) == 256 || (position_flags & 1024) == 1024) && (s8)(position_flags & 32) == 32) {
                                if (is_capitalised == 0) {
                                    format_text(out_text, g_009b8360, empty_text);
                                } else {
                                    format_text(out_text, g_009b8328, empty_text);
                                }
                            } else if ((position_flags & 516) != 516 && (position_flags & 260) != 260 && (position_flags & 1028) != 1028) {
                                if ((s8)(position_flags & 132) == -124) {
                                    if (is_capitalised == 0) {
                                        format_text(out_text, g_009b82fc, empty_text);
                                    } else {
                                        format_text(out_text, g_009b82d0, empty_text);
                                    }
                                } else if ((position_flags & 2052) == 2052) {
                                    if (is_capitalised == 0) {
                                        format_text(out_text, g_009b82a4, empty_text);
                                    } else {
                                        format_text(out_text, g_009b8278, empty_text);
                                    }
                                } else {
                                    if ((s8)(position_flags & 2) == 2) {
                                        if (is_capitalised == 0) {
                                            format_text(out_text, g_009b824c, empty_text);
                                        } else {
                                            format_text(out_text, g_009b8220, empty_text);
                                        }
                                        if (language == 2) {
                                            return 2;
                                        }
                                        goto L65_l;
                                    }
                                    if (position_flags == 0) {
                                        if (is_capitalised == 0) {
                                            format_text(out_text, g_009b81f4, empty_text);
                                            return 0;
                                        }
                                        format_text(out_text, g_009b81c8, empty_text);
                                        return 0;
                                    }
                                    if (is_capitalised == 0) {
                                        format_text(out_text, g_009b819c, empty_text);
                                    } else {
                                        format_text(out_text, g_009b8170, empty_text);
                                    }
                                    if (language == 2) {
                                        return 2;
                                    }
                                    if (language == 5) {
                                        return 1;
                                    }
                                    goto L12_l;
                                }
                            } else if (is_capitalised == 0) {
                                format_text(out_text, g_009b8140, empty_text);
                            } else {
                                format_text(out_text, g_009b8110, empty_text);
                            }
                            if (language == 2) {
                                return 2;
                            }
                        } else {
                            if (is_capitalised == 0) {
                                format_text(out_text, g_009b8078, empty_text);
                            } else {
                                format_text(out_text, g_009b8048, empty_text);
                            }
                            if (language == 2) {
                                return 5;
                            }
                            goto L26_l;
                        }
                    } else {
                        if (is_capitalised == 0) {
                            format_text(out_text, g_009b8018, empty_text);
                        } else {
                            format_text(out_text, g_009b7fe8, empty_text);
                        }
                        if (language == 2) {
                            return 5;
                        }
                        if (language == 5) {
                            return 1;
                        }
                        goto L114_l;
                    }
                } else {
                    if (is_capitalised == 0) {
                        format_text(out_text, g_009b7fbc, empty_text);
                    } else {
                        format_text(out_text, g_009b7f90, empty_text);
                    }
                    if (language == 2) {
                        return 5;
                    }
                }
            L65_l:;
                ;
                if (language == 5) {
                    return 1;
                }
                goto L12_l;
            }
        L26_l:;
            ;
            if (language == 5) {
                return 1;
            }
        L114_l:;
            ;
            gender = 0;
            if (language == 4) {
                return 4;
            }
            goto L133_l;
        }
        if (is_capitalised == 0) {
            format_text(out_text, g_009b7f60, empty_text);
        } else {
            format_text(out_text, g_009b7f30, empty_text);
        }
        if (language == 2) {
            return 5;
        }
        if (language != 5) {
            gender = 0;
            if (language == 4) {
                gender = 4;
                goto L133_l;
            }
            goto L133_l;
        }
        goto L13_l;
    }
L12_l:;
    ;
    gender = 0;
    if (language != 4) {
        goto L133_l;
    }
L13_l:;
    ;
    return 1;
L133_l:;
    ;
    return gender;
}
