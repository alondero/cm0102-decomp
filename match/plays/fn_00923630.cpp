#include "game.h"
struct T {

};
extern "C" s32 g_00ae2a38;
namespace here {
    s32 fn_00669360(s32);
}

u32 Weather::get_postponement_reason(Preferences *match)
{
    s32 result;
    Preferences *game;
    s8 value;
    Finance *balance;
    s32 roll;
    s8 finance_state;
    s32 home_club;
    s16 days_left;
    game = match;
    result = (s32)game->disliked_clubs[2];
    if (result != 0 && *(s32 *)(result + 56) != 0 && *(s32 *)(result + 60) != 0) {
        result = (s32)game->disliked_clubs[1];
        if (result != 0) {
            result = (s32)game->favourite_staff[0];
            if (*(s32 *)(result + 87) != 0) {
                if (result != 0) {
                    result = here::fn_00669360(result);
                } else {
                    result = 255;
                }
                home_club = (s32)game->favourite_staff[0];
                if ((s32)game->disliked_clubs[1] == *(s32 *)(home_club + 87) && game->disliked_clubs[2]->short_name[20] == 0) {
                    if ((s8)result >= 0 && (s8)result < 35) {
                        result = (s8)result * 72;
                        days_left = *(s16 *)((u32)&g_00b63d99 + result);
                        if (days_left > 60) {
                            if (*(s16 *)((u32)g_00b63d9b + result) == game_year) {
                                result = *(s16 *)&game_date;
                                if (days_left - 60 < result) {
                                    goto L15_l;
                                }
                            }
                        } else if (*(s16 *)((u32)g_00b63d9b + result) == game_year && *(s16 *)&game_date > 340) {
                            goto L15_l;
                        }
                    }
                    if (*(s8 *)((s32)game + 63) == 2) {
                        balance = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)home_club);
                        if (balance != 0) {
                            finance_state = balance->get_wealth_rating();
                            if (finance_state != -2) {
                                if (finance_state == -1 && balance->crowding_score > 15) {
                                    roll = random_below(2500);
                                } else {
                                    roll = random_below(0x1388);
                                }
                            } else {
                                roll = random_below(1000);
                            }
                            if (roll == 0) {
                                return 18;
                            }
                        }
                    }
                    get_match_weather((u32)&match, game);
                    result = (s32)match;
                    if ((s8)((u32)result >> 8) == 5) {
                        value = *(s8 *)((u8 *)&match + 2);
                        result = (u8)value;
                        if (value < 14 && value >= 1) {
                            result = (s32)game->disliked_clubs[2];
                            if (*(s8 *)(result + 77) == 0) {
                                result = *(s32 *)(result + 60);
                                if (result <= 0x4e20) {
                                    if (result > 0x30d4) {
                                        result = random_below(250);
                                    } else if (result > 0x1388) {
                                        if (*(s8 *)((s32)game->favourite_staff[0] + 100) == 1) {
                                            result = random_below(150);
                                        } else {
                                            result = random_below(30);
                                        }
                                    } else if (*(s8 *)((s32)game->favourite_staff[0] + 100) == 1) {
                                        result = random_below(50);
                                    } else {
                                        result = random_below(10);
                                    }
                                    if (result == 0) {
                                        return 9;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s8)((u32)result >> 8) == 8) {
                            result = (s32)game->disliked_clubs[2];
                            if (*(s8 *)(result + 77) == 0) {
                                result = *(s32 *)(result + 60);
                                if (result <= 0x3a98) {
                                    if (result > 0x1d4c) {
                                        if (*(s8 *)((s32)game->favourite_staff[0] + 100) == 1) {
                                            if (random_below(4) != 0) {
                                                return 5;
                                            }
                                            goto L80_l;
                                        }
                                    } else if (*(s8 *)((s32)game->favourite_staff[0] + 100) != 1) {
                                        result = random_below(25);
                                        if (result == 0) {
                                            result = random_below(3);
                                            if (result != 0) {
                                                return 6;
                                            }
                                            goto L15_l;
                                        }
                                        return 5;
                                    }
                                    result = random_below(30);
                                    if (result != 0) {
                                        result = random_below(15);
                                        goto L91_l;
                                    }
                                    return 6;
                                }
                                goto L15_l;
                            }
                            goto L15_l;
                        }
                        if ((s8)((u32)result >> 8) != 9) {
                            goto L15_l;
                        }
                        if ((s8)result == 4) {
                            if (game->disliked_clubs[2]->short_name[21] != 0) {
                                result = random_below(10);
                                if (result != 0) {
                                    goto L15_l;
                                }
                            }
                            if (*(s32 *)&game->disliked_clubs[2]->short_name[4] > 0x2710) {
                                result = random_below(20);
                                if (result == 0) {
                                    result = random_below(10);
                                    goto L83_l;
                                }
                                return 5;
                            }
                            if (random_below(50) == 0) {
                                return 6;
                            }
                            result = random_below(8);
                            goto L91_l;
                        }
                        if (game->disliked_clubs[2]->short_name[21] != 0) {
                            result = random_below(20);
                            if (result != 0) {
                                goto L15_l;
                            }
                        }
                        if (*(s32 *)&game->disliked_clubs[2]->short_name[4] > 0x2710) {
                            if (random_below(10) != 0) {
                                return 5;
                            }
                        } else {
                            if (random_below(50) == 0) {
                                return 6;
                            }
                            result = random_below(4);
                            goto L91_l;
                        }
                    L80_l:;
                        ;
                        result = random_below(4);
                    L83_l:;
                        ;
                        if (result != 0) {
                            goto L15_l;
                        }
                        return 6;
                    L91_l:;
                        ;
                        if (result == 0) {
                            goto L15_l;
                        }
                        return 5;
                    }
                }
            }
        }
    }
L15_l:;
    ;
    return 0;
}
