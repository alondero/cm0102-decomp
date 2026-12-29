#include "game.h"
struct T {
    s32 set_filter_bit(u32, s32);  // fn_00806630
};
// number 0x00800000

s32 T::set_filter_bit(u32 low_bits, s32 high_bits)
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    s32 old_high;
    s32 old_low;
    s32 new_high;
    s32 new_low;
    s32 cleared;
    Nation *user_nation;
    Person *user;
    Nation *club_nation;
    Club *user_club;
    Nation *own_nation;
    Person *manager;
    Nation *nation;
    Club *club;
    Nation *nation_2;
    Person *person;
    Nation *nation_3;
    Club *club_2;
    Nation *nation_4;
    Person *person_2;
    Nation *nation_5;
    Club *club_3;
    old_low = *(s32 *)self;
    old_high = *(s32 *)(self + 4);
    if (high_bits <= 1 && (high_bits < 1 || low_bits <= 0)) {
        if (low_bits != 0 || high_bits != 1) {
            if (high_bits <= 0) {
                if (high_bits >= 0 && low_bits > 0x10000) {
                    if (high_bits <= 0) {
                        if (high_bits >= 0 && low_bits > 0x1000000) {
                            if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x10000000)) {
                                if (low_bits == 0x10000000 && high_bits == 0) {
                                    goto L171_l;
                                }
                                if (low_bits != 0x2000000 || high_bits != 0) {
                                    if ((low_bits != 0x4000000 || high_bits != 0) && (low_bits != 0x8000000 || high_bits != 0)) {
                                        goto L273_l;
                                    }
                                    new_low = old_low & 0xf3ffffffu;
                                    new_high = old_high;
                                    goto L271_l;
                                }
                            } else {
                                goto L164_l;
                            }
                        } else {
                            if (low_bits != 0x1000000 || high_bits != 0) {
                                if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x100000)) {
                                    if (low_bits != 0x100000 || high_bits != 0) {
                                        if (low_bits == 0x20000 && high_bits == 0) {
                                            goto L114_l;
                                        }
                                        if ((low_bits != 0x40000 || high_bits != 0) && (low_bits != 0x80000 || high_bits != 0)) {
                                            goto L273_l;
                                        }
                                        new_low = old_low & 0xfff3ffffu;
                                        new_high = old_high;
                                        goto L271_l;
                                    }
                                } else if ((low_bits != 0x200000 || high_bits != 0) && (low_bits != 0x400000 || high_bits != 0)) {
                                    if (low_bits == 0x800000) {
                                        if (high_bits != 0) {
                                            goto L273_l;
                                        }
                                    } else {
                                        goto L273_l;
                                    }
                                }
                            }
                            if (low_bits != 0x2000000 || high_bits != 0) {
                                if ((low_bits != 0x800000 || high_bits != 0) && (low_bits != 0x1000000 || high_bits != 0)) {
                                    goto L142_l;
                                }
                                *(s32 *)(self + 16) = low_bits;
                                *(s32 *)(self + 20) = high_bits;
                                goto L142_l;
                            }
                        }
                        low_bits = *(s32 *)(self + 16);
                        high_bits = *(s32 *)(self + 20);
                    L142_l:;
                        ;
                        *(s32 *)self = old_low & 0xfe0fffffu;
                        *(s32 *)(self + 4) = old_high;
                        *(s32 *)self = *(s32 *)self | low_bits;
                        *(s32 *)(self + 4) = *(s32 *)(self + 4) | high_bits;
                        if (low_bits == 0x800000 && high_bits == 0) {
                            if (*(s32 *)(self + 30) == -1) {
                                manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                                if (manager == 0) {
                                    REPORT_ERROR(search_filters_source, 907);
                                } else {
                                    club = manager->club;
                                    if (club != 0) {
                                        nation = club->nation;
                                        if (nation != 0) {
                                            *(s32 *)(self + 30) = *(s32 *)nation;
                                            goto L273_l;
                                        }
                                    }
                                    own_nation = manager->nation;
                                    if (own_nation != 0) {
                                        *(s32 *)(self + 30) = *(s32 *)own_nation;
                                        goto L273_l;
                                    }
                                }
                                *(s32 *)(self + 30) = -1;
                                goto L273_l;
                            }
                            goto L273_l;
                        }
                        if (low_bits == 0x1000000 && high_bits == 0 && *(s8 *)(self + 34) == -1) {
                            user = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                            if (user == 0) {
                                REPORT_ERROR(search_filters_source, 937);
                            } else {
                                user_club = user->club;
                                if (user_club != 0) {
                                    club_nation = user_club->nation;
                                    if (club_nation != 0) {
                                        *(s8 *)(self + 34) = club_nation->actual_region;
                                        goto L273_l;
                                    }
                                }
                                user_nation = user->nation;
                                if (user_nation != 0) {
                                    *(s8 *)(self + 34) = user_nation->actual_region;
                                    goto L273_l;
                                }
                            }
                            *(s8 *)(self + 34) = -1;
                            goto L273_l;
                        }
                        goto L273_l;
                    }
                    goto L164_l;
                }
                if (low_bits != 0x10000 || high_bits != 0) {
                    if (high_bits <= 0 && (high_bits < 0 || low_bits <= 256)) {
                        if (low_bits == 256 && high_bits == 0) {
                            goto L114_l;
                        }
                        if (high_bits <= 0 && (high_bits < 0 || low_bits <= 16)) {
                            if (low_bits != 16 || high_bits != 0) {
                                if (high_bits <= 0 && (high_bits < 0 || low_bits <= 4)) {
                                    if (low_bits != 4 || high_bits != 0) {
                                        if (low_bits == 0 && high_bits == 0x80000000u) {
                                            goto L269_l;
                                        }
                                        if (high_bits >= 0 && (high_bits > 0 || low_bits > 0)) {
                                            if (high_bits >= 0) {
                                                if (high_bits <= 0) {
                                                    if (low_bits > 2) {
                                                        goto L273_l;
                                                    }
                                                } else {
                                                    goto L273_l;
                                                }
                                            }
                                        } else {
                                            goto L273_l;
                                        }
                                    }
                                } else if (low_bits == 8) {
                                    if (high_bits != 0) {
                                        goto L273_l;
                                    }
                                } else {
                                    goto L273_l;
                                }
                            }
                        } else if (low_bits != 32 || high_bits != 0) {
                            if (low_bits == 64 && high_bits == 0) {
                                goto L46_l;
                            }
                            if (low_bits == 128) {
                                if (high_bits != 0) {
                                    goto L273_l;
                                }
                                goto L114_l;
                            }
                            goto L273_l;
                        }
                        if (low_bits != 64 || high_bits != 0) {
                            if ((low_bits != 4 || high_bits != 0) && (low_bits != 8 || high_bits != 0) && (low_bits != 16 || high_bits != 0) && (low_bits != 32 || high_bits != 0)) {
                                goto L56_l;
                            }
                            *(s32 *)(self + 8) = low_bits;
                            *(s32 *)(self + 12) = high_bits;
                            goto L56_l;
                        }
                    L46_l:;
                        ;
                        low_bits = *(s32 *)(self + 8);
                        high_bits = *(s32 *)(self + 12);
                    L56_l:;
                        ;
                        *(s32 *)self = old_low & 0xffffffc0u;
                        *(s32 *)(self + 4) = old_high;
                        *(s32 *)self = *(s32 *)self | low_bits;
                        *(s32 *)(self + 4) = *(s32 *)(self + 4) | high_bits;
                        if (low_bits == 16 && high_bits == 0) {
                            if (*(s32 *)(self + 24) == -1) {
                                person_2 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                                if (person_2 == 0) {
                                    REPORT_ERROR(search_filters_source, 907);
                                } else {
                                    club_3 = person_2->club;
                                    if (club_3 != 0) {
                                        nation_5 = club_3->nation;
                                        if (nation_5 != 0) {
                                            *(s32 *)(self + 24) = *(s32 *)nation_5;
                                            goto L273_l;
                                        }
                                    }
                                    nation_4 = person_2->nation;
                                    if (nation_4 != 0) {
                                        *(s32 *)(self + 24) = *(s32 *)nation_4;
                                        goto L273_l;
                                    }
                                }
                                *(s32 *)(self + 24) = -1;
                                goto L273_l;
                            }
                            goto L273_l;
                        }
                        if (low_bits == 32 && high_bits == 0 && *(s8 *)(self + 28) == -1) {
                            person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                            if (person == 0) {
                                REPORT_ERROR(search_filters_source, 937);
                            } else {
                                club_2 = person->club;
                                if (club_2 != 0) {
                                    nation_3 = club_2->nation;
                                    if (nation_3 != 0) {
                                        *(s8 *)(self + 28) = nation_3->actual_region;
                                        goto L273_l;
                                    }
                                }
                                nation_2 = person->nation;
                                if (nation_2 != 0) {
                                    *(s8 *)(self + 28) = nation_2->actual_region;
                                    goto L273_l;
                                }
                            }
                            *(s8 *)(self + 28) = -1;
                            goto L273_l;
                        }
                        goto L273_l;
                    }
                    if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x1000)) {
                        if ((low_bits != 0x1000 || high_bits != 0) && (low_bits != 512 || high_bits != 0) && (low_bits != 1024 || high_bits != 0)) {
                            if (low_bits == 2048) {
                                if (high_bits != 0) {
                                    goto L273_l;
                                }
                                goto L114_l;
                            }
                            goto L273_l;
                        }
                        goto L114_l;
                    }
                    if ((low_bits != 0x2000 || high_bits != 0) && (low_bits != 0x4000 || high_bits != 0)) {
                        if (low_bits == 0x8000) {
                            if (high_bits != 0) {
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    }
                }
            L114_l:;
                ;
                new_low = old_low & 0xfffc007fu;
                new_high = old_high;
                goto L271_l;
            }
        L164_l:;
            ;
            if ((low_bits != 0x20000000 || high_bits != 0) && (low_bits != 0x40000000 || high_bits != 0)) {
                if (low_bits == 0x80000000u) {
                    if (high_bits != 0) {
                        goto L273_l;
                    }
                    goto L194_l;
                }
                goto L273_l;
            }
        L171_l:;
            ;
            new_low = old_low & 0x8fffffffu;
            new_high = old_high;
            goto L271_l;
        }
    } else {
        if (high_bits <= 0x8000 && (high_bits < 0x8000 || low_bits <= 0)) {
            if (low_bits != 0 || high_bits != 0x8000) {
                if (high_bits <= 128 && (high_bits < 128 || low_bits <= 0)) {
                    if (low_bits != 0 || high_bits != 128) {
                        if (high_bits <= 8) {
                            if (high_bits >= 8 && low_bits > 0) {
                                goto L273_l;
                            }
                            if (low_bits == 0) {
                                if (high_bits != 8) {
                                    if (low_bits == 0 && high_bits == 2) {
                                        goto L194_l;
                                    }
                                } else {
                                    goto L203_l;
                                }
                            }
                            if (low_bits == 0x80000000u && high_bits == 3) {
                                goto L194_l;
                            }
                            if (low_bits == 0) {
                                if (high_bits != 4) {
                                    goto L273_l;
                                }
                            } else {
                                goto L273_l;
                            }
                        } else if (low_bits != 0 || high_bits != 16 && (low_bits != 0 || high_bits != 32 && (low_bits != 0 || high_bits != 64))) {
                            goto L273_l;
                        }
                    L203_l:;
                        ;
                        new_high = old_high & 0xffffff83u;
                        new_low = old_low;
                        goto L271_l;
                    }
                } else {
                    if (high_bits <= 2048) {
                        if ((high_bits < 2048 || low_bits <= 0) && low_bits == 0) {
                            if (high_bits != 2048) {
                                if (low_bits == 0 && (high_bits == 256 || low_bits == 0 && (high_bits == 512 || low_bits == 0 && high_bits == 1024))) {
                                    goto L215_l;
                                }
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    } else if (low_bits == 0) {
                        if (high_bits != 0x1000) {
                            if (low_bits == 0 && (high_bits == 0x2000 || low_bits == 0 && high_bits == 0x4000)) {
                                new_high = old_high & 0xffff9fffu;
                                new_low = old_low;
                                goto L271_l;
                            }
                            goto L273_l;
                        }
                    } else {
                        goto L273_l;
                    }
                    new_high = old_high & 0xffffe7ffu;
                    new_low = old_low;
                    goto L271_l;
                }
            L215_l:;
                ;
                new_high = old_high & 0xfffff87fu;
                new_low = old_low;
                goto L271_l;
            }
        } else {
            if (high_bits <= 0x800000 && (high_bits < 0x800000 || low_bits <= 0)) {
                if (low_bits != 0 || high_bits != 0x800000) {
                    if (high_bits <= 0x80000) {
                        if ((high_bits < 0x80000 || low_bits <= 0) && low_bits == 0) {
                            if (high_bits != 0x80000) {
                                if (low_bits == 0) {
                                    if (high_bits != 0x10000) {
                                        if (low_bits == 0 && (high_bits == 0x20000 || low_bits == 0 && high_bits == 0x40000)) {
                                            new_high = old_high & 0xfff9ffffu;
                                            new_low = old_low;
                                            goto L271_l;
                                        }
                                        goto L273_l;
                                    }
                                    goto L241_l;
                                }
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    } else if (low_bits == 0) {
                        if (high_bits != 0x100000) {
                            if (low_bits == 0 && (high_bits == 0x200000 || low_bits == 0 && high_bits == 0x400000)) {
                                new_high = old_high & 0xff9fffffu;
                                new_low = old_low;
                                goto L271_l;
                            }
                            goto L273_l;
                        }
                    } else {
                        goto L273_l;
                    }
                    new_high = old_high & 0xffe7ffffu;
                    new_low = old_low;
                    goto L271_l;
                }
            } else {
                if (high_bits <= 0x8000000) {
                    if ((high_bits < 0x8000000 || low_bits <= 0) && low_bits == 0) {
                        if (high_bits != 0x8000000) {
                            if (low_bits == 0) {
                                if (high_bits != 0x1000000) {
                                    if (low_bits == 0) {
                                        if (high_bits != 0x2000000) {
                                            if (low_bits == 0) {
                                                if (high_bits != 0x4000000) {
                                                    goto L273_l;
                                                }
                                            } else {
                                                goto L273_l;
                                            }
                                        } else {
                                            goto L262_l;
                                        }
                                    } else {
                                        goto L273_l;
                                    }
                                } else {
                                    goto L262_l;
                                }
                            } else {
                                goto L273_l;
                            }
                        }
                    } else {
                        goto L273_l;
                    }
                } else if (low_bits == 0) {
                    if (high_bits != 0x10000000) {
                        if (low_bits == 0) {
                            if (high_bits != 0x20000000) {
                                if (low_bits == 0 && high_bits == 0x40000000) {
                                    goto L269_l;
                                }
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    }
                } else {
                    goto L273_l;
                }
                new_high = old_high & 0xc3ffffffu;
                new_low = old_low;
                goto L271_l;
            }
        L262_l:;
            ;
            new_high = old_high & 0xfc7fffffu;
            new_low = old_low;
            goto L271_l;
        }
    L241_l:;
        ;
        new_high = old_high & 0xfffe7fffu;
        new_low = old_low;
        goto L271_l;
    }
L194_l:;
    ;
    cleared = old_high & 0xfffffffcu;
    *(s32 *)self = old_low & 0x7fffffff;
    *(s32 *)(self + 4) = cleared;
    if (low_bits == 0x80000000u) {
        if (high_bits != 3) {
            goto L272_l;
        }
        goto L273_l;
    }
    goto L272_l;
L269_l:;
    ;
    new_high = old_high & 0x3fffffff;
    new_low = old_low;
L271_l:;
    ;
    *(s32 *)self = new_low;
    *(s32 *)(self + 4) = new_high;
L272_l:;
    ;
    *(s32 *)self = *(s32 *)self | low_bits;
    *(s32 *)(self + 4) = *(s32 *)(self + 4) | high_bits;
L273_l:;
    ;
    if (*(s32 *)self == old_low && *(s32 *)(self + 4) == old_high) {
        return 0;
    }
    return 1;
}
