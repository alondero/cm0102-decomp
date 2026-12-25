#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b6b7c8;
s32 fn_0090cfc0(s32);
struct T {
    Date fn_0054c8e0(s32);
    s32 fn_0054cdb0(s32, s32);
    s8 fn_006c38c0(s32);
    u32 fn_00717470(s16);
    s32 fn_00735780(s32);
    s32 fn_00757da0(s32, s32, s32, s32, s32);
};

u32 T::fn_00717470(s16 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    u8 v9;
    s16 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    u32 v20;
    Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0(7);
    v12 = 0;
    v18 = 0;
    Date o_frame_8 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0(30);
    if (a1 >= 0x1f40 && a1 <= 0x21e4) {
        v8 = *(s32 *)(self + 414);
        if (*(s32 *)(v8 + a1 * 4 + *(s8 *)(self + 39) * 4000 - 0x7ae2) == 0) {
            v11 = *(s32 *)(self + 105);
            if (v11 == 0 || *(s32 *)v11 < *(s32 *)g_00ae2364) {
                v20 = a1 - 0x219e;
                switch ((s32)v20) {
                case 0:
                    if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        v19 = *(s16 *)(v8 + 0x8ed0) / 11 * 33 - *(s8 *)(self + 31) * 33 + 4000;
                        if (v19 > 0x1964) {
                            v19 = 0x1964;
                        }
                        if (*(s16 *)(self + 53) <= v19) {
                            do {
                                if (((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, v18, (u32)(u8 *)&o_frame_0) != 0) {
                                    goto L104_l;
                                }
                                v18 = v18 + 1;
                            } while (v18 <= 29);
                            v17 = 30;
                            while (v17 <= 39) {
                                if (((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, v17, (u32)(u8 *)&o_frame_0) != 0) {
                                    goto L104_l;
                                }
                                v17 = v17 + 1;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 19:
                    if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        v16 = *(s16 *)(v8 + 0x8ed0) / 11 * 33 - *(s8 *)(self + 31) * 33 + 4000;
                        if (v16 > 0x1964) {
                            v16 = 0x1964;
                        }
                        if (*(s16 *)(self + 53) <= v16 && ((T *)g_00b6b7c8)->fn_00757da0(v11, *(s32 *)(self + 249), -1, 52, (u32)(u8 *)&o_frame_0) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 20:
                    if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        v15 = *(s16 *)(v8 + 0x8ed0) / 11 * 33 - *(s8 *)(self + 31) * 33 + 4000;
                        if (v15 > 0x1964) {
                            v15 = 0x1964;
                        }
                        if (*(s16 *)(self + 53) <= v15 && ((T *)g_00b6b7c8)->fn_00757da0(v11, *(s32 *)(self + 249), -1, 51, (u32)(u8 *)&o_frame_8) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 25:
                    if (*(s8 *)(self + 48) != 0 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 23) <= 8 && *(u8 *)(self + 3) <= 2) {
                        v14 = *(s16 *)(v8 + 0x8ed0) / 11 - *(s8 *)(self + 31);
                        if (v14 >= 55) {
                            v13 = v14 * 33 + 4000;
                            if (v13 > 0x1964) {
                                v13 = 0x1964;
                            }
                            if (*(s16 *)(self + 53) <= v13) {
                                return 1;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 1:
                    if (*(s16 *)(self + 53) >= fn_0090cfc0(2000) + 0x1b58) {
                        do {
                            if (((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, v12, (u32)(u8 *)&o_frame_0) != 0) {
                                goto L104_l;
                            }
                            v12 = v12 + 1;
                        } while (v12 <= 29);
                        return 0;
                    }
                    return 0;
                case 2:
                    if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v11 + 62), *(s32 *)(v11 + 66)) < 90 || *(s16 *)(self + 53) <= fn_0090cfc0(2000) + 0x1b58) {
                        return 0;
                    }
                    v6 = ((T *)g_00b6b7c8)->fn_00735780(*(s32 *)(self + 105));
                    break;
                case 3:
                    if (self != *(s32 *)(v8 + 0xf5aa) || *(s32 *)(v8 + 0xf5a6) == 0 || *(u8 *)(self + 10) <= 4 || *(s16 *)(self + 57) <= 250) {
                        return 0;
                    }
                    v10 = *(s16 *)(v8 + 0x8ed0);
                    if ((v10 / 11 - *(s8 *)(self + 31)) / *(u8 *)(self + 10) >= fn_0090cfc0(6) + 12) {
                        return 0;
                    }
                    v6 = ((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, 82, (u32)(u8 *)&o_frame_0);
                    break;
                case 4:
                    if (self != *(s32 *)(v8 + 0xf5aa) || *(s32 *)(v8 + 0xf5a6) == 0) {
                        return 0;
                    }
                    v9 = *(u8 *)(self + 10);
                    if (v9 >= 3 || v9 <= 0) {
                        return 0;
                    }
                    v7 = *(s16 *)(v8 + 0x8ed0);
                    if (v7 / 11 <= fn_0090cfc0(25) + 50 || (*(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11 - *(s8 *)(self + 31)) / *(u8 *)(self + 10) <= 30) {
                        return 0;
                    }
                    v6 = ((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, 82, (u32)(u8 *)&o_frame_0);
                    break;
                case 18:
                    if (*(s16 *)(self + 53) <= fn_0090cfc0(1000) + 0x1f40) {
                        return 0;
                    }
                    v6 = ((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, 52, (u32)(u8 *)&o_frame_0);
                    break;
                case 21:
                    if (*(s16 *)(self + 53) <= fn_0090cfc0(1000) + 0x1f40) {
                        return 0;
                    }
                    v6 = ((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, 51, (u32)(u8 *)&o_frame_8);
                    break;
                case 22:
                    if (*(s16 *)(self + 53) >= fn_0090cfc0(2000) + 0x1b58) {
                        v5 = 40;
                        while (v5 <= 59) {
                            if (((T *)g_00b6b7c8)->fn_00757da0(*(s32 *)(self + 105), *(s32 *)(self + 249), -1, v5, (u32)(u8 *)&o_frame_0) != 0) {
                                goto L104_l;
                            }
                            v5 = v5 + 1;
                        }
                        return 0;
                    }
                    return 0;
                case 23:
                    if (*(s16 *)(self + 53) > fn_0090cfc0(1000) + 0x1f40 && *(s8 *)(self + 48) != 0) {
                        return 1;
                    }
                    return 0;
                case 24:
                    if (*(s16 *)(self + 53) > fn_0090cfc0(2000) + 0x1c52 && *(s8 *)(self + 12) == 1) {
                        v4 = *(s32 *)(self + 414);
                        if (*(s16 *)(v4 + 0x8ed0) / 11 - *(s8 *)(self + 31) > 65 && *(s8 *)(self + 48) != 0) {
                            *(s32 *)(*(s8 *)(self + 39) * 4000 + v4 + 3058) = 1;
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 26:
                    if (*(s16 *)(self + 53) < 0x1964 && *(u8 *)(self + 20) > fn_0090cfc0(3)) {
                        v3 = *(s32 *)(self + 414);
                        if (v3 != 0) {
                            v2 = ((T *)v3)->fn_006c38c0(self);
                        } else {
                            v2 = 0;
                        }
                        if ((s8)(v2 & 4) != 0 && *(s8 *)(*(s32 *)(self + 109) + 17) > fn_0090cfc0(4) + 15 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 23) < fn_0090cfc0(6)) {
                            v1 = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0);
                            if (v1 / 11 - *(s8 *)(self + 31) > fn_0090cfc0(50) + 30) {
                                goto L104_l;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                default:
                    goto L104_l;
                }
                if (v6 != 0) {
                    return 1;
                }
                return 0;
            L104_l:;
                ;
                return 1;
            }
        }
    }
    return 0;
}
