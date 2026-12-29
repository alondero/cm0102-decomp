#include "game.h"
#pragma optimize("p", on)

u32 League::rate_club_region_fit(s32 club, s32 division_id)
{
    double longitude;
    s32 city;
    s32 stadium;
    double latitude;
    stadium = *(s32 *)(club + 105);
    if (stadium != 0) {
        city = *(s32 *)(stadium + 56);
        if (city != 0) {
            longitude = *(double *)(city + 43);
            latitude = *(double *)(city + 35);
            if (division_id == SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                if (latitude < 54.0) {
                    return 100;
                }
                if (latitude < 55.0) {
                    return 80;
                }
                if (latitude < 56.0) {
                    return 70;
                }
                if (latitude < 57.0) {
                    return 60;
                }
                if (latitude < 59.0) {
                    return 40;
                }
            } else if (division_id == SWEDISH_SECOND_DIVISION_NORTH) {
                if (latitude > 62.0) {
                    return 100;
                }
                if (latitude > 61.0) {
                    return 90;
                }
                if (latitude > 60.0) {
                    return 70;
                }
                if (latitude > 58.0) {
                    return 50;
                }
            } else {
                if (division_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND) {
                    if (latitude > 57.0 && latitude < 59.0 && longitude > 14.0 && longitude < 17.0) {
                        return 100;
                    }
                    if (latitude <= 56.0) {
                        goto L61_l;
                    }
                } else {
                    if (division_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND) {
                        if (latitude > 58.0 && latitude < 58.5 && longitude < 15.0) {
                            return 100;
                        }
                        if (latitude > 57.5) {
                            if (latitude < 59.0) {
                                if (longitude < 16.0) {
                                    goto L60_l;
                                }
                                goto L62_l;
                            }
                            goto L62_l;
                        }
                        goto L61_l;
                    }
                    if (division_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND) {
                        if (latitude > 57.0 && latitude < 59.0 && longitude > 17.0) {
                            return 100;
                        }
                        if (latitude > 56.0) {
                            if (latitude < 60.0 && longitude > 16.0) {
                                return 80;
                            }
                            goto L62_l;
                        }
                        goto L61_l;
                    }
                    if (division_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND) {
                        if (latitude > 59.3 && latitude < 59.7 && longitude > 14.0 && longitude < 17.0) {
                            return 100;
                        }
                        if (latitude <= 59.0) {
                            goto L61_l;
                        }
                    } else {
                        goto L61_l;
                    }
                }
                if (latitude < 60.0 && longitude > 13.0) {
                    if (longitude >= 18.0) {
                        goto L62_l;
                    }
                } else {
                    goto L62_l;
                }
            L60_l:;
                ;
                return 80;
            L61_l:;
                ;
            }
        L62_l:;
            ;
            return 0;
        }
    }
    return 20;
}
