#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 init_year_day(s32, s32);  // fn_00549ef0
    s8 get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae2c74;
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
// unplaced: objects overlap

void StadiumObject::assign_match_stadium(s32 choice, s32 fixture, s32 value)
{
    s32 whole_frame[138];
    u8 frame[48];
    s32 value_2;
    Nation *second_nation;
    Nation *nation;
    Nation *nation_2;
    Stadium *stadium;
    Nation *venue_nation;
    s32 value_3;
    Stadium *chosen;
    s8 host_nations;
    s32 value_4;
    s32 value_5;
    s32 stadium_2;
    s32 value_6;
    Stadium *stadium_3;
    s32 value_7;
    s32 value_8;
    Nation *nation_3;
    Club *host_club;
    Stadium *national_stadium;
    s32 value_9;
    Club *home_club;
    Nation *home_nation;
    Stadium *stadium_4;
    s32 value_10;
    s32 value_11;
    Stadium *stadium_5;
    s32 value_12;
    ((Date *)frame)->init_default_date_2();
    stadium_2 = 0;
    if (fixture == 0) {
        REPORT_ERROR(stadium_source, 496);
    } else {
        *(s32 *)(fixture + 24) = 0;
        *(s32 *)(fixture + 4) = -1;
        ((T *)frame)->copy_date((u32)&frame[32], ((T *)&frame[20])->init_year_day(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40)));
        if (choice == 0x8000) {
            value_12 = g_009d0264;
            if (*(s32 *)*(s32 *)(fixture + 28) != value_12 && *(s32 *)*(s32 *)(fixture + 32) != value_12) {
                stadium_5 = clubs[value_12].stadium;
                *(s32 *)(fixture + 24) = (s32)stadium_5;
                *(s32 *)(fixture + 4) = *(s32 *)stadium_5;
                return;
            }
            choice = 4;
        } else if (choice != 4) {
            if (choice == 0) {
                if (*(u16 *)&frame[2] < 2003 && is_human_club((Club *)*(s32 *)(fixture + 28)) != 0 && *(s32 *)*(s32 *)(*(s32 *)(fixture + 28) + 83) == g_009cf2e4) {
                    choice = 32;
                }
                home_club = (Club *)*(s32 *)(fixture + 28);
                home_nation = home_club->nation;
                if (home_nation != 0) {
                    value_9 = g_009cf2fc;
                    if (*(s32 *)home_nation == value_9 && *(s8 *)(fixture + 66) != -1 && *(s32 *)fixture == g_009cf6e8 && home_club->stadium != 0) {
                        national_stadium = (Stadium *)*(s32 *)(g_00ae23a8 + value_9 * 290 + 128);
                        ((Date *)&frame[24])->init_default_date_2();
                        if (*(s32 *)this != 0) {
                            *(s32 *)&frame[20] = *(s32 *)national_stadium;
                            ((T *)&frame[24])->copy_date((u32)&frame[40], (u32)frame);
                            if (here::fn_00946464((u32)&frame[20], *(s32 *)this, this->pending_count, 12, (u32)compare_bookings) == 0) {
                                goto L36_l;
                            }
                        } else {
                            goto L36_l;
                        }
                    L27_l:;
                        ;
                        stadium_2 = 0;
                        goto L28_l;
                    L36_l:;
                        ;
                        if (*(s32 *)(*(s32 *)(*(s32 *)(fixture + 28) + 105) + 60) < 0x9c40) {
                            *(s8 *)(fixture + 60) = 1;
                            stadium_3 = (Stadium *)*(s32 *)(g_00ae23a8 + g_009cf2fc * 290 + 128);
                            *(s32 *)(fixture + 24) = (s32)stadium_3;
                            value_6 = *(s32 *)stadium_3;
                            *(s8 *)(fixture + 60) = 1;
                            *(s32 *)(fixture + 4) = value_6;
                            goto L38_l;
                        }
                        goto L27_l;
                    }
                }
            L28_l:;
                ;
                *(s8 *)(fixture + 60) = 0;
                if (choice != 32) {
                    host_club = (Club *)*(s32 *)(fixture + 28);
                    if ((s32)host_club != stadium_2 && (s32)host_club->stadium != stadium_2) {
                        nation_3 = host_club->nation;
                        if ((s32)nation_3 != stadium_2) {
                            value_8 = *(s32 *)nation_3;
                            if ((value_8 == g_009cf360 || value_8 == g_009cf300) && ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) != 0) {
                                goto L40_l;
                            }
                        }
                        value_7 = *(s32 *)(*(s32 *)(fixture + 28) + 105);
                        *(s32 *)(fixture + 24) = value_7;
                        *(s32 *)(fixture + 4) = *(s32 *)value_7;
                        return;
                    }
                }
                if (is_human_club((Club *)*(s32 *)(fixture + 28)) == 0) {
                    goto L45_l;
                }
            L40_l:;
                ;
                choice = 32;
            }
            goto L41_l;
        }
        value_11 = *(s32 *)(fixture + 20);
        if (value_11 != 0) {
            value_10 = *(s32 *)(value_11 + 93);
            if (value_10 != 0 && *(s32 *)value_10 == g_009cf2e4 && is_human_club((Club *)*(s32 *)(fixture + 28)) == 0 && *(s32 *)special_stadium_index != -1) {
                *(s8 *)(fixture + 60) = 1;
                stadium_4 = (Stadium *)*(s32 *)(g_00ae23a8 + g_009cf510 * 290 + 128);
                *(s32 *)(fixture + 24) = (s32)stadium_4;
                *(s32 *)(fixture + 4) = *(s32 *)stadium_4;
                return;
            }
        }
        goto L41_l;
    L38_l:;
        ;
        book_stadium(*(s32 *)(fixture + 24), (Date *)frame);
        return;
    L41_l:;
        ;
        *(s8 *)(fixture + 60) = 1;
        if ((s8)(choice & 16) != 0) {
            if (value != -1) {
                *(s32 *)(fixture + 4) = value;
                *(s32 *)(fixture + 24) = (s32)&stadiums[value];
                return;
            }
        } else if (choice != 1) {
            value_3 = *(s32 *)(fixture + 20);
            host_nations = ((T *)host_countries)->get_host_nations(*(s32 *)value_3, *(s16 *)(fixture + 44), (u32)whole_frame, (u32)&whole_frame[1], 1);
            if (host_nations == 2) {
                nation_2 = (Nation *)(g_00ae23a8);
                value_4 = choice & 128;
                second_nation = &nation_2[whole_frame[1]];
                if (value_4 == 0 && (choice & 0x2a00) == 0) {
                    value_5 = choice & 64;
                    if (value_5 == 0) {
                        venue_nation = second_nation;
                        if ((choice & 0x5500) == 0) {
                            second_nation = 0;
                            goto L76_l;
                        }
                    }
                    if (value_5 != 0) {
                        choice = 4;
                    } else if ((choice & 256) != 0) {
                        choice = 64;
                    } else if ((choice & 1024) != 0) {
                        choice = 128;
                    } else if ((choice & 0x1000) != 0) {
                        choice = 256;
                    } else if ((choice & 0x4000) != 0) {
                        choice = 512;
                    }
                    venue_nation = &nation_2[*whole_frame];
                } else {
                    if (value_4 != 0) {
                        choice = 64;
                    } else if ((choice & 512) != 0) {
                        choice = 128;
                    } else if ((choice & 2048) != 0) {
                        choice = 256;
                    } else if ((choice & 0x2000) != 0) {
                        choice = 512;
                    }
                    nation = &nation_2[*whole_frame];
                    venue_nation = second_nation;
                    second_nation = nation;
                }
            } else if (host_nations == 1) {
                venue_nation = (Nation *)(g_00ae23a8 + *whole_frame * 290);
                second_nation = 0;
            } else {
                venue_nation = (Nation *)*(s32 *)(value_3 + 93);
                second_nation = 0;
            }
        L76_l:;
            ;
            if ((s8)(choice & 32) != 0 && is_human_club((Club *)*(s32 *)(fixture + 28)) != 0) {
                venue_nation = (Nation *)*(s32 *)(*(s32 *)(fixture + 28) + 83);
            }
            if ((s8)(choice & 4) != 0 && venue_nation != 0) {
                stadium = venue_nation->national_stadium;
                if (stadium == 0) {
                    choice = is_human_club((Club *)*(s32 *)(fixture + 28)) != 0 ? 32 : 64;
                } else {
                    *(s32 *)(fixture + 24) = (s32)stadium;
                    *(s32 *)(fixture + 4) = *(s32 *)stadium;
                    goto L38_l;
                }
            }
            chosen = find_stadium(choice, *(s32 *)(*(s32 *)(fixture + 20) + 89), venue_nation, (Date *)frame, (Club *)*(s32 *)(fixture + 28), *(s32 *)(fixture + 32), (Preferences *)fixture);
            *(s32 *)(fixture + 24) = (s32)chosen;
            if (chosen == 0 && second_nation != 0) {
                if (choice == 64) {
                    choice = 1024;
                } else if (choice == 128) {
                    choice = 2048;
                } else if (choice == 256) {
                    choice = 0x1000;
                } else if (choice == 512) {
                    choice = 0x2000;
                }
                *(s32 *)(fixture + 24) = (s32)find_stadium(choice, *(s32 *)(*(s32 *)(fixture + 20) + 89), second_nation, (Date *)frame, (Club *)*(s32 *)(fixture + 28), *(s32 *)(fixture + 32), (Preferences *)fixture);
            }
            value_2 = *(s32 *)(fixture + 24);
            if (value_2 != 0) {
                *(s32 *)(fixture + 4) = *(s32 *)value_2;
                return;
            }
            goto L46_l;
        }
    L45_l:;
        ;
        *(s32 *)(fixture + 24) = stadium_2;
    L46_l:;
        ;
        *(s32 *)(fixture + 4) = -1;
    }
}
