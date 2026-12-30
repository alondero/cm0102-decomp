// search_filters.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00806450 exact
namespace here {
    void fn_00800000();
}

void SearchFilters::construct_search_filters()
{
    SearchFilters *self = this;
    s8 *staff_range;
    s8 *range;
    self->field_8 = 16;
    self->field_10 = (u32)here::fn_00800000;
    s32 value = (s32)&self->field_c;
    *(s32 *)value = 0;
    self->field_14 = 0;
    *(s32 *)self = 0x14140081;
    self->nation_id = (Person *)-1;
    self->region_id = -1;
    self->work_nation_id = (Person *)-1;
    self->work_region_id = -1;
    *(s32 *)((s32)self + 4) = 0x44aaa884;
    s32 value_2 = (s32)&self->language_mode;
    *(s8 *)value_2 = 1;
    self->status_filter = 0;
    self->level_filter = 5;
    range = (s8 *)((s32)self + 68);
    for (s32 left = 31; left != 0; left--) {
        range[-31] = 1;
        *range = 20;
        range++;
    }
    self->field_63 = 0;
    self->field_64 = 0;
    staff_range = (s8 *)((s32)self + 113);
    for (s32 remaining = 12; remaining != 0; remaining--) {
        staff_range[-12] = 1;
        *staff_range = 20;
        staff_range++;
    }
    self->field_7d = 0;
    self->field_7e = 0;
    self->field_7f = 0;
}

// fn_008064d0 exact
namespace here {
    void fn_00800000();
}

void SearchFilters::reset_general_filters()
{
    set_filter_bit(1, 0);
    set_filter_bit(128, 0);
    set_filter_bit(0x40000, 0);
    set_filter_bit(0x100000, 0);
    set_filter_bit(0x4000000, 0);
    set_filter_bit(0x10000000, 0);
    set_filter_bit(0x80000000u, 3);
    set_filter_bit(0, 4);
    set_filter_bit(0, 128);
    set_filter_bit(0, 2048);
    set_filter_bit(0, 0x2000);
    set_filter_bit(0, 0x8000);
    set_filter_bit(0, 0x200000);
    set_filter_bit(0, (u32)here::fn_00800000);
    set_filter_bit(0, 0x4000000);
    this->field_8 = 16;
    this->field_10 = (u32)here::fn_00800000;
    this->field_c = 0;
    this->field_14 = 0;
    this->nation_id = (Person *)-1;
    this->region_id = -1;
    this->language_mode = 1;
    this->work_nation_id = (Person *)-1;
    this->work_region_id = -1;
    this->status_filter = 0;
    this->level_filter = 5;
    this->field_7f = 0;
}

// fn_008065d0 exact
void SearchFilters::reset_attribute_filters()
{
    s8 *staff_range;
    s8 *range;
    set_filter_bit(0, 0x20000);
    range = (s8 *)((s32)this + 68);
    for (s32 left = 31; left != 0; left--) {
        range[-31] = 1;
        *range = 20;
        range++;
    }
    this->field_63 = 0;
    this->field_64 = 0;
    set_filter_bit(0, 0x80000);
    staff_range = (s8 *)((s32)this + 113);
    for (s32 remaining = 12; remaining != 0; remaining--) {
        staff_range[-12] = 1;
        *staff_range = 20;
        staff_range++;
    }
    this->field_7d = 0;
    this->field_7e = 0;
}

// fn_00806630 plays
struct T {
    s32 set_filter_bit(u32, s32);  // fn_00806630
};
// number 0x00800000

s32 T::set_filter_bit(u32 low_bits, s32 high_bits)
{
    u8 whole_frame[512];
    SearchCriteria *self = (SearchCriteria *)this;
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
    old_low = self->filter_bits_low;
    old_high = self->filter_bits_high;
    if (high_bits <= 1 && (high_bits < 1 || low_bits <= 0)) {
        if (low_bits != 0 || high_bits != 1) {
            if (high_bits <= 0) {
                if (high_bits >= 0 && low_bits > 0x10000) {
                    if (high_bits <= 0) {
                        if (high_bits >= 0 && low_bits > 0x1000000) {
                            if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x10000000)) {
                                if (low_bits == 0x10000000 && high_bits == 0) {
                                    goto go_on_6;
                                }
                                if (low_bits != 0x2000000 || high_bits != 0) {
                                    if ((low_bits != 0x4000000 || high_bits != 0) && (low_bits != 0x8000000 || high_bits != 0)) {
                                        goto go_on_14;
                                    }
                                    new_low = old_low & 0xf3ffffffu;
                                    new_high = old_high;
                                    goto go_on_12;
                                }
                            } else {
                                goto go_on_5;
                            }
                        } else {
                            if (low_bits != 0x1000000 || high_bits != 0) {
                                if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x100000)) {
                                    if (low_bits != 0x100000 || high_bits != 0) {
                                        if (low_bits == 0x20000 && high_bits == 0) {
                                            goto go_on_4;
                                        }
                                        if ((low_bits != 0x40000 || high_bits != 0) && (low_bits != 0x80000 || high_bits != 0)) {
                                            goto go_on_14;
                                        }
                                        new_low = old_low & 0xfff3ffffu;
                                        new_high = old_high;
                                        goto go_on_12;
                                    }
                                } else if ((low_bits != 0x200000 || high_bits != 0) && (low_bits != 0x400000 || high_bits != 0)) {
                                    if (low_bits == 0x800000) {
                                        if (high_bits != 0) {
                                            goto go_on_14;
                                        }
                                    } else {
                                        goto go_on_14;
                                    }
                                }
                            }
                            if (low_bits != 0x2000000 || high_bits != 0) {
                                if ((low_bits != 0x800000 || high_bits != 0) && (low_bits != 0x1000000 || high_bits != 0)) {
                                    goto go_on;
                                }
                                self->field_10 = low_bits;
                                self->field_14 = high_bits;
                                goto go_on;
                            }
                        }
                        low_bits = self->field_10;
                        high_bits = self->field_14;
                    go_on:;
                        self->filter_bits_low = old_low & 0xfe0fffffu;
                        self->filter_bits_high = old_high;
                        self->filter_bits_low = self->filter_bits_low | low_bits;
                        self->filter_bits_high = self->filter_bits_high | high_bits;
                        if (low_bits == 0x800000 && high_bits == 0) {
                            if (self->club_nation_id == -1) {
                                manager = (Person *)page_managers[current_page].field_0;
                                if (manager == 0) {
                                    REPORT_ERROR(search_filters_source, 907);
                                } else {
                                    club = manager->club;
                                    if (club != 0) {
                                        nation = club->nation;
                                        if (nation != 0) {
                                            self->club_nation_id = nation->id;
                                            goto go_on_14;
                                        }
                                    }
                                    own_nation = manager->nation;
                                    if (own_nation != 0) {
                                        self->club_nation_id = own_nation->id;
                                        goto go_on_14;
                                    }
                                }
                                self->club_nation_id = -1;
                            }
                            goto go_on_14;
                        }
                        if (low_bits == 0x1000000 && high_bits == 0 && self->club_nation_region == -1) {
                            user = (Person *)page_managers[current_page].field_0;
                            if (user == 0) {
                                REPORT_ERROR(search_filters_source, 937);
                            } else {
                                user_club = user->club;
                                if (user_club != 0) {
                                    club_nation = user_club->nation;
                                    if (club_nation != 0) {
                                        self->club_nation_region = club_nation->actual_region;
                                        goto go_on_14;
                                    }
                                }
                                user_nation = user->nation;
                                if (user_nation != 0) {
                                    self->club_nation_region = user_nation->actual_region;
                                    goto go_on_14;
                                }
                            }
                            self->club_nation_region = -1;
                        }
                        goto go_on_14;
                    }
                    goto go_on_5;
                }
                if (low_bits != 0x10000 || high_bits != 0) {
                    if (high_bits <= 0 && (high_bits < 0 || low_bits <= 256)) {
                        if (low_bits == 256 && high_bits == 0) {
                            goto go_on_4;
                        }
                        if (high_bits <= 0 && (high_bits < 0 || low_bits <= 16)) {
                            if (low_bits != 16 || high_bits != 0) {
                                if (high_bits <= 0 && (high_bits < 0 || low_bits <= 4)) {
                                    if (low_bits != 4 || high_bits != 0) {
                                        if (low_bits == 0 && high_bits == 0x80000000u) {
                                            goto otherwise;
                                        }
                                        if (high_bits >= 0 && (high_bits > 0 || low_bits > 0)) {
                                            if (high_bits >= 0) {
                                                if (high_bits <= 0) {
                                                    if (low_bits > 2) {
                                                        goto go_on_14;
                                                    }
                                                } else {
                                                    goto go_on_14;
                                                }
                                            }
                                        } else {
                                            goto go_on_14;
                                        }
                                    }
                                } else if (low_bits == 8) {
                                    if (high_bits != 0) {
                                        goto go_on_14;
                                    }
                                } else {
                                    goto go_on_14;
                                }
                            }
                        } else if (low_bits != 32 || high_bits != 0) {
                            if (low_bits == 64 && high_bits == 0) {
                                goto go_on_2;
                            }
                            if (low_bits == 128) {
                                if (high_bits != 0) {
                                    goto go_on_14;
                                }
                                new_low = old_low & 0xfffc007fu;
                                new_high = old_high;
                                goto go_on_12;
                            }
                            goto go_on_14;
                        }
                        if (low_bits != 64 || high_bits != 0) {
                            if ((low_bits != 4 || high_bits != 0) && (low_bits != 8 || high_bits != 0) && (low_bits != 16 || high_bits != 0) && (low_bits != 32 || high_bits != 0)) {
                                goto go_on_3;
                            }
                            self->field_8 = low_bits;
                            self->field_c = high_bits;
                            goto go_on_3;
                        }
                    go_on_2:;
                        low_bits = self->field_8;
                        high_bits = self->field_c;
                    go_on_3:;
                        self->filter_bits_low = old_low & 0xffffffc0u;
                        self->filter_bits_high = old_high;
                        self->filter_bits_low = self->filter_bits_low | low_bits;
                        self->filter_bits_high = self->filter_bits_high | high_bits;
                        if (low_bits == 16 && high_bits == 0) {
                            if (self->nation_id == -1) {
                                person_2 = (Person *)page_managers[current_page].field_0;
                                if (person_2 == 0) {
                                    REPORT_ERROR(search_filters_source, 907);
                                } else {
                                    club_3 = person_2->club;
                                    if (club_3 != 0) {
                                        nation_5 = club_3->nation;
                                        if (nation_5 != 0) {
                                            self->nation_id = nation_5->id;
                                            goto go_on_14;
                                        }
                                    }
                                    nation_4 = person_2->nation;
                                    if (nation_4 != 0) {
                                        self->nation_id = nation_4->id;
                                        goto go_on_14;
                                    }
                                }
                                self->nation_id = -1;
                            }
                            goto go_on_14;
                        }
                        if (low_bits == 32 && high_bits == 0 && self->nation_region == -1) {
                            person = (Person *)page_managers[current_page].field_0;
                            if (person == 0) {
                                REPORT_ERROR(search_filters_source, 937);
                            } else {
                                club_2 = person->club;
                                if (club_2 != 0) {
                                    nation_3 = club_2->nation;
                                    if (nation_3 != 0) {
                                        self->nation_region = nation_3->actual_region;
                                        goto go_on_14;
                                    }
                                }
                                nation_2 = person->nation;
                                if (nation_2 != 0) {
                                    self->nation_region = nation_2->actual_region;
                                    goto go_on_14;
                                }
                            }
                            self->nation_region = -1;
                        }
                        goto go_on_14;
                    }
                    if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x1000)) {
                        if ((low_bits != 0x1000 || high_bits != 0) && (low_bits != 512 || high_bits != 0) && (low_bits != 1024 || high_bits != 0)) {
                            if (low_bits == 2048) {
                                if (high_bits != 0) {
                                    goto go_on_14;
                                }
                                goto go_on_4;
                            }
                            goto go_on_14;
                        }
                    } else if ((low_bits != 0x2000 || high_bits != 0) && (low_bits != 0x4000 || high_bits != 0)) {
                        if (low_bits == 0x8000) {
                            if (high_bits != 0) {
                                goto go_on_14;
                            }
                        } else {
                            goto go_on_14;
                        }
                    }
                }
            go_on_4:;
                new_low = old_low & 0xfffc007fu;
                new_high = old_high;
                goto go_on_12;
            }
        go_on_5:;
            if ((low_bits != 0x20000000 || high_bits != 0) && (low_bits != 0x40000000 || high_bits != 0)) {
                if (low_bits == 0x80000000u) {
                    if (high_bits != 0) {
                        goto go_on_14;
                    }
                    goto go_on_11;
                }
                goto go_on_14;
            }
        go_on_6:;
            new_low = old_low & 0x8fffffffu;
            new_high = old_high;
            goto go_on_12;
        }
    } else {
        if (high_bits <= 0x8000 && (high_bits < 0x8000 || low_bits <= 0)) {
            if (low_bits != 0 || high_bits != 0x8000) {
                if (high_bits <= 128 && (high_bits < 128 || low_bits <= 0)) {
                    if (low_bits != 0 || high_bits != 128) {
                        if (high_bits <= 8) {
                            if (high_bits >= 8 && low_bits > 0) {
                                goto go_on_14;
                            }
                            if (low_bits == 0) {
                                if (high_bits != 8) {
                                    if (low_bits == 0 && high_bits == 2) {
                                        goto go_on_11;
                                    }
                                } else {
                                    goto go_on_7;
                                }
                            }
                            if (low_bits == 0x80000000u && high_bits == 3) {
                                goto go_on_11;
                            }
                            if (low_bits == 0) {
                                if (high_bits != 4) {
                                    goto go_on_14;
                                }
                            } else {
                                goto go_on_14;
                            }
                        } else if (low_bits != 0 || high_bits != 16 && (low_bits != 0 || high_bits != 32 && (low_bits != 0 || high_bits != 64))) {
                            goto go_on_14;
                        }
                    go_on_7:;
                        new_high = old_high & 0xffffff83u;
                        new_low = old_low;
                        goto go_on_12;
                    }
                } else {
                    if (high_bits <= 2048) {
                        if ((high_bits < 2048 || low_bits <= 0) && low_bits == 0) {
                            if (high_bits != 2048) {
                                if (low_bits == 0 && (high_bits == 256 || low_bits == 0 && (high_bits == 512 || low_bits == 0 && high_bits == 1024))) {
                                    goto go_on_8;
                                }
                                goto go_on_14;
                            }
                        } else {
                            goto go_on_14;
                        }
                    } else if (low_bits == 0) {
                        if (high_bits != 0x1000) {
                            if (low_bits == 0 && (high_bits == 0x2000 || low_bits == 0 && high_bits == 0x4000)) {
                                new_high = old_high & 0xffff9fffu;
                                new_low = old_low;
                                goto go_on_12;
                            }
                            goto go_on_14;
                        }
                    } else {
                        goto go_on_14;
                    }
                    new_high = old_high & 0xffffe7ffu;
                    new_low = old_low;
                    goto go_on_12;
                }
            go_on_8:;
                new_high = old_high & 0xfffff87fu;
                new_low = old_low;
                goto go_on_12;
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
                                            goto go_on_12;
                                        }
                                    } else {
                                        goto go_on_10;
                                    }
                                }
                                goto go_on_14;
                            }
                        } else {
                            goto go_on_14;
                        }
                    } else if (low_bits == 0) {
                        if (high_bits != 0x100000) {
                            if (low_bits == 0 && (high_bits == 0x200000 || low_bits == 0 && high_bits == 0x400000)) {
                                new_high = old_high & 0xff9fffffu;
                                new_low = old_low;
                                goto go_on_12;
                            }
                            goto go_on_14;
                        }
                    } else {
                        goto go_on_14;
                    }
                    new_high = old_high & 0xffe7ffffu;
                    new_low = old_low;
                    goto go_on_12;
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
                                                    goto go_on_14;
                                                }
                                            } else {
                                                goto go_on_14;
                                            }
                                        } else {
                                            goto go_on_9;
                                        }
                                    } else {
                                        goto go_on_14;
                                    }
                                } else {
                                    goto go_on_9;
                                }
                            } else {
                                goto go_on_14;
                            }
                        }
                    } else {
                        goto go_on_14;
                    }
                } else if (low_bits == 0) {
                    if (high_bits != 0x10000000) {
                        if (low_bits == 0) {
                            if (high_bits != 0x20000000) {
                                if (low_bits == 0 && high_bits == 0x40000000) {
                                    goto otherwise;
                                }
                                goto go_on_14;
                            }
                        } else {
                            goto go_on_14;
                        }
                    }
                } else {
                    goto go_on_14;
                }
                new_high = old_high & 0xc3ffffffu;
                new_low = old_low;
                goto go_on_12;
            }
        go_on_9:;
            new_high = old_high & 0xfc7fffffu;
            new_low = old_low;
            goto go_on_12;
        }
    go_on_10:;
        new_high = old_high & 0xfffe7fffu;
        new_low = old_low;
        goto go_on_12;
    }
go_on_11:;
    cleared = old_high & 0xfffffffcu;
    self->filter_bits_low = old_low & 0x7fffffff;
    self->filter_bits_high = cleared;
    if (low_bits == 0x80000000u) {
        if (high_bits != 3) {
            goto go_on_13;
        }
        goto go_on_14;
    }
    goto go_on_13;
otherwise:;
    new_high = old_high & 0x3fffffff;
    new_low = old_low;
go_on_12:;
    self->filter_bits_low = new_low;
    self->filter_bits_high = new_high;
go_on_13:;
    self->filter_bits_low = self->filter_bits_low | low_bits;
    self->filter_bits_high = self->filter_bits_high | high_bits;
go_on_14:;
    if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
        return 0;
    }
    return 1;
}

// fn_00806ff0 exact
s32 SearchFilters::set_nationality_filter(Person *nation_id)
{
    char unused[256];
    char unused_2[256];
    if ((s32)nation_id < -1 || (s32)nation_id > nation_count - 1) {
        REPORT_ERROR(search_filters_source, 330);
        return 0;
    }
    this->nation_id = nation_id;
    return 1;
}

// fn_00807090 exact
s32 SearchFilters::set_region_filter(s8 region)
{
    char unused[256];
    char unused_2[256];
    if (region < 1 || region > 14) {
        REPORT_ERROR(search_filters_source, 353);
        return 0;
    }
    this->region_id = region;
    return 1;
}

// fn_00807130 exact
s32 SearchFilters::set_language_filter(s8 mode)
{
    char unused[256];
    char unused_2[256];
    if (mode < 1 || mode > 3) {
        REPORT_ERROR(search_filters_source, 376);
        return 0;
    }
    this->language_mode = mode;
    return 1;
}

// fn_008071d0 exact
s32 SearchFilters::set_work_nation_filter(Person *nation_id)
{
    char unused[256];
    char unused_2[256];
    if ((s32)nation_id < -1 || (s32)nation_id > nation_count - 1) {
        REPORT_ERROR(search_filters_source, 399);
        return 0;
    }
    this->work_nation_id = nation_id;
    return 1;
}

// fn_00807270 exact
s32 SearchFilters::set_work_region_filter(s8 region)
{
    char unused[256];
    char unused_2[256];
    if (region < 1 || region > 14) {
        REPORT_ERROR(search_filters_source, 422);
        return 0;
    }
    this->work_region_id = region;
    return 1;
}

// fn_00807310 exact
s32 SearchFilters::set_status_filter(s8 status)
{
    char unused[256];
    char unused_2[256];
    if (status < -1 || status > 7) {
        REPORT_ERROR(search_filters_source, 445);
        return 0;
    }
    this->status_filter = status;
    return 1;
}

// fn_008073b0 exact
s32 SearchFilters::set_level_filter(s8 level)
{
    char unused[256];
    char unused_2[256];
    if (level < 1 || level > 9) {
        REPORT_ERROR(search_filters_source, 468);
        return 0;
    }
    this->level_filter = level;
    return 1;
}

// fn_00807450 plays alone
#include "game.h"
struct T {
    s32 set_from_preset(s32);  // fn_0043f620
    s32 fn_0076d9b0(s32, s32);
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    s16 get_days_until_expiry();  // fn_0085fa00
};
#pragma optimize("p", on)
namespace here {
    s8 fn_00543280(s32, s32, s32);
    s32 fn_005b7d20(s32);
}
void before() {}
// number 0x00800000

u32 SearchFilters::does_person_pass_filters(SearchResultEntry *a1)
{
    PersonSearchCriteria *self = (PersonSearchCriteria *)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    Nation *v7;
    s8 v8;
    Person *v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 *v15;
    s8 v16;
    Person *v17;
    s32 v18;
    char *v19;
    Continent *v20;
    Nation *v21;
    Club *v22;
    Nation *v23;
    Club *v24;
    Competition *v25;
    Club *v26;
    Club *v27;
    Continent *v28;
    Nation *v29;
    Nation *v30;
    double v31;
    s8 v32;
    Club *v33;
    NonPlayer *v34;
    Player *v35;
    s8 v36;
    s8 v37;
    s16 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    StaffContracts *v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    Nation *v47;
    s32 v48;
    Club *v49;
    Nation *v50;
    s8 v51;
    s8 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    Nation *v58;
    Nation *v59;
    Nation *v60;
    Nation *v61;
    Nation *v62;
    Nation *v63;
    Nation *v64;
    Nation *v65;
    s32 v66;
    s32 v67;
    Club *v68;
    s32 v69;
    Search o_frame_218;
    v39 = -1;
    if (a1 == 0) {
        REPORT_ERROR(search_filters_source, 498);
        v1 = 0;
        return v1;
    }
    v57 = self->filter_flags;
    v69 = self->extra_filter_flags;
    if (v57 != 0x14140081 || v69 != 0x44aaa884) {
        v17 = (Person *)page_managers[current_page].field_0;
        if (v17 == 0) {
            REPORT_ERROR(search_filters_source, 511);
            v1 = 0;
            return v1;
        }
        v68 = v17->club;
        if (v68 == 0 || (v66 = (s32)v68->nation) == 0) {
            v67 = (s32)v17->national_job_nation;
            if (v67 != 0) {
                v66 = *(s32 *)(v67 + 83);
            } else {
                v66 = (s32)v17->nation;
            }
        }
        Money o_frame_0(v66);
        if (v66 == 0) {
            REPORT_ERROR(search_filters_source, 526);
            v1 = 0;
            return v1;
        }
        v9 = (Person *)(*(s32 *)&persons + a1->person_id * 110);
        if ((v57 & 1) == 0) {
            v56 = v57 & 2;
            if (v56 != 0) {
                v65 = (Nation *)*(s32 *)&o_frame_0;
                if (v9->nation != v65 && v9->second_nation != v65) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            if ((v57 & 4) != 0) {
                v64 = v9->nation;
                if (v64 == 0 || v64->group_membership != 2) {
                    v63 = v9->second_nation;
                    if (v63 == 0 || v63->group_membership != 2) {
                        {
                            v1 = 0;
                            return v1;
                        }
                    }
                }
            }
            if ((v57 & 8) != 0) {
                v62 = v9->second_nation;
                if (v62 == 0 || v62->id != PAYS_BASQUE) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            if ((v57 & 16) != 0) {
                v61 = v9->nation;
                if (v61 == 0 || v61->id != self->field_18) {
                    v60 = v9->second_nation;
                    if (v60 == 0 || v60->id != self->field_18) {
                        {
                            v1 = 0;
                            return v1;
                        }
                    }
                }
            }
            if ((v57 & 32) != 0) {
                v59 = v9->nation;
                if (v59 == 0 || v59->actual_region != self->region) {
                    v58 = v9->second_nation;
                    if (v58 == 0 || v58->actual_region != self->region) {
                        {
                            v1 = 0;
                            return v1;
                        }
                    }
                }
            }
            v55 = (s32)v17->national_job_nation;
            if (v55 != 0 && v9->player != 0 && (v56 != 0 && *(s32 *)&o_frame_0 == *(s32 *)(v55 + 83) && ((T *)competition_manager)->fn_0076d9b0((s32)v9, (s32)v17) == 0 || (self->filter_flags & 16) != 0 && self->field_18 == ((Nation *)*(s32 *)v17->national_job_nation->code)->id && ((T *)competition_manager)->fn_0076d9b0((s32)v9, (s32)v17) == 0)) {
                {
                    v1 = 0;
                    return v1;
                }
            }
        }
        v53 = self->filter_flags;
        if ((v53 & 128) == 0) {
            v54 = *(s8 *)&v9->year_of_birth;
            if ((v53 & 256) != 0 && v54 > 21 || (v53 & 512) != 0 && (v54 < 19 || v54 > 25) || (v53 & 1024) != 0 && (v54 < 20 || v54 > 30) || (v53 & 2048) != 0 && (v54 < 25 || v54 > 32) || (v53 & 0x1000) != 0 && v54 < 30 || (v53 & 0x2000) != 0 && v54 > 30 || (v53 & 0x4000) != 0 && (v54 < 30 || v54 > 40) || (v53 & 0x8000) != 0 && (v54 < 40 || v54 > 50) || (v53 & 0x10000) != 0 && (v54 < 50 || v54 > 60) || (v53 & 0x20000) != 0 && v54 < 60) {
                {
                    v1 = 0;
                    return v1;
                }
            }
        }
        if ((v53 & 0x40000) == 0) {
            if (self->field_1d == 1) {
                v50 = (Nation *)*(s32 *)&o_frame_0;
                if (((T *)player_stats)->get_language_level((s32)v9, 0, v50->first_language, 1) < 4) {
                    v1 = 0;
                    return v1;
                }
            } else {
                v50 = (Nation *)*(s32 *)&o_frame_0;
            }
            if (self->field_1d == 2) {
                v52 = v50->second_language;
                if (v52 >= 1 && v52 <= 64 && ((T *)player_stats)->get_language_level((s32)v9, 0, v52, 1) < 4) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            if (self->field_1d == 3) {
                v51 = v50->third_language;
                if (v51 >= 1 && v51 <= 64 && ((T *)player_stats)->get_language_level((s32)v9, 0, v51, 1) < 4) {
                    v1 = 0;
                    return v1;
                }
            }
        } else {
            v50 = (Nation *)*(s32 *)&o_frame_0;
        }
        v46 = self->filter_flags;
        if ((v46 & 0x100000) == 0) {
            v49 = v9->club;
            if (v49 == 0 || (v47 = v49->nation) == 0) {
                v48 = (s32)v9->national_job_nation;
                if (v48 != 0 && v9->national_job != 11) {
                    v47 = (Nation *)*(s32 *)(v48 + 83);
                } else {
                    v47 = v9->nation;
                }
            }
            if ((v46 & 0x200000) != 0 && v47 != v50 || (v46 & 0x400000) != 0 && v47 == v50 || (v46 & 0x800000) != 0 && (v47 == 0 || v47->id != self->field_1e) || (v46 & 0x1000000) != 0 && (v47 == 0 || v47->actual_region != self->field_22)) {
                {
                    v1 = 0;
                    return v1;
                }
            }
        }
        if ((v46 & 0x4000000) == 0) {
            v42 = contract_manager_2->find_contract(v9);
            if ((self->filter_flags & 0x8000000) != 0 && self->field_23 == -1 && v42 != 0 && (v42->is_rolling() == 0 || is_special_rules_nation(clubs[(s32)v42->club_index].nation) == 0)) {
                {
                    v1 = 0;
                    return v1;
                }
            }
            if ((self->filter_flags & 0x8000000) != 0) {
                v45 = self->field_23;
                if (v45 >= 0 && v45 < 7) {
                    Money o_frame_26c(0);
                    if (v9->value > ((T *)&o_frame_26c)->set_from_preset(v45)) {
                        {
                            v1 = 0;
                            return v1;
                        }
                    }
                }
            }
            if ((self->filter_flags & 0x8000000) != 0 && self->field_23 == 7) {
                Money o_frame_268(0);
                if (v9->value < ((T *)&o_frame_268)->set_from_preset(6)) {
                    v1 = 0;
                    return v1;
                }
            }
        } else {
            v42 = 0;
        }
        v44 = self->filter_flags;
        if (((v44 & 0x10000000) != 0 || ((v44 & 0x20000000) == 0 || has_contract_status_flags(v9, 0) != 0) && ((self->filter_flags & 0x40000000) == 0 || has_contract_status_flags_database(v9, 0) != 0)) && ((self->extra_filter_flags & 0x40000000) != 0 || ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(v9, 0, 0) != 0)) {
            if ((self->filter_flags & 0x80000000u | self->extra_filter_flags & 3) != 0) {
                if (v42 == 0) {
                    v42 = contract_manager_2->find_contract(v9);
                }
                if ((self->extra_filter_flags & 1) != 0 && v42 != 0 && v42->is_rolling() == 0) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
                v43 = self->extra_filter_flags & 2;
                if (v43 != 0 && (v9->club == 0 || v42 == 0) || v43 != 0 && v42 != 0 && (v42->is_rolling() != 0 || ((T *)v42)->get_days_until_expiry() >= 365) || (self->filter_flags & 0x80000000u) != 0 && (v42 == 0 || ((Person *)v42)->is_recently_joined(v17->club, 0, 0) != 0)) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            if ((self->extra_filter_flags & 4) == 0) {
                v39 = here::fn_005b7d20((s32)v9->player);
                v41 = self->extra_filter_flags;
                if ((v41 & 8) != 0 && (s8)(v39 & 1) == 0 || (v41 & 16) != 0 && (s8)(v39 & 6) == 0 || (v41 & 32) != 0 && (s8)(v39 & 56) == 0 || (v41 & 64) != 0 && (s8)(v39 & 64) == 0) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            v38 = v39;
            if ((self->extra_filter_flags & 128) == 0) {
                if ((s16)v39 == -1) {
                    v38 = here::fn_005b7d20((s32)v9->player);
                }
                v40 = self->extra_filter_flags;
                if ((v40 & 256) != 0 && (s8)(v38 & 128) == 0 || (v40 & 512) != 0 && (s16)(v38 & 256) == 0 && (s16)(v38 & 512) == 0 && (s16)(v38 & 1024) == 0 || (v40 & 1024) != 0 && (s16)(v38 & 2048) == 0) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            if (v9->club != 0) {
                v32 = v9->club_job;
            } else {
                if (v9->national_job_nation == 0 || (v32 = v9->national_job) == 11) {
                    if (self->field_24 != 9) {
                        v32 = v9->club_job;
                    } else {
                        v32 = 0;
                    }
                }
            }
            if ((self->extra_filter_flags & 2048) == 0) {
                v37 = self->field_24;
                if (v37 == 1 && v32 != v37 || v37 == 2 && v32 != v37 && v32 != 3 && v32 != 4 || v37 == 3 && v32 != 5 && v32 != 12 || v37 == 4 && v32 != 6 && v32 != 7 && v32 != 13 || v37 == 5 && v32 != 8 && v32 != 15 || v37 == 6 && v32 != 9 || v37 == 7 && v32 != 10 || v37 == 8 && v32 != 11 && v32 != 12 && v32 != 13 && v32 != 15 || v37 == 9 && v32 != 0) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            if ((self->extra_filter_flags & 0x2000) == 0) {
                v36 = ((Injury *)(T *)*(s32 *)&injury_manager)->get_injury_state(v9);
                if ((self->extra_filter_flags & 0x4000) != 0 && (v36 == 2 || v36 == 1)) {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
            if ((self->extra_filter_flags & 0x8000) == 0 && (self->extra_filter_flags & 0x10000) != 0) {
                v33 = v17->club;
                if (v33 != 0) {
                    v35 = v9->player;
                    if (v35 != 0) {
                        if (v35->world_reputation <= v33->reputation + 0x1388) {
                            v31 = ((ShortlistManager *)*(s32 *)(*(s32 *)&all_transfers + 2134))->rate_player_interest(v9, v33, 1, 0, 1, 0);
                        } else {
                            v1 = 0;
                            return v1;
                        }
                    } else {
                        v34 = v9->non_player;
                        if (v34 != 0) {
                            if (v34->world_reputation <= v33->reputation + 0x1388) {
                                v31 = ((ShortlistManager *)*(s32 *)(*(s32 *)&all_transfers + 2134))->rate_staff_job_interest(v9, v33, 1, v32, 0);
                            } else {
                                {
                                    v1 = 0;
                                    return v1;
                                }
                            }
                        } else {
                            goto go_on_4;
                        }
                    }
                    if (v31 < 3.15) {
                        {
                            v1 = 0;
                            return v1;
                        }
                    }
                } else {
                    {
                        v1 = 0;
                        return v1;
                    }
                }
            }
        go_on_4:;
            if ((self->extra_filter_flags & 0x200000) == 0) {
                v19 = (char *)&self->search_text;
                if (self->search_text != 0 && person_matches_text(v9, v19) == 0) {
                    v30 = v9->nation;
                    if (v30 == 0 || nation_matches_text(v30, v19) == 0) {
                        if (((v29 = v9->nation) == 0 || (v28 = v29->continent) == 0 || continent_matches_text(v28, v19) == 0)
                        && ((v27 = v9->club) == 0 || club_matches_text(v27, v19) == 0)
                        && ((v26 = v9->club) == 0 || (v25 = v26->division) == 0 || competition_matches_text(v25, v19) == 0)
                        && ((v24 = v9->club) == 0 || (v23 = v24->nation) == 0 || nation_matches_text(v23, v19) == 0)
                        && ((v22 = v9->club) == 0 || (v21 = v22->nation) == 0 || (v20 = v21->continent) == 0 || continent_matches_text(v20, v19) == 0)) {
                            v1 = 0;
                            return v1;
                        }
                    }
                }
            }
            v18 = self->extra_filter_flags;
            if ((v18 & 0x800000) == 0) {
                if ((v18 & 0x1000000) != 0 && a1->field_29 == 0) {
                    v1 = 0;
                    return v1;
                }
                if ((v18 & 0x2000000) != 0 && a1->field_2a == 0) {
                    v1 = 0;
                    return v1;
                }
            }
            if ((v18 & 0x20000) == 0) {
                v12 = 1;
                v13 = 0;
                v11 = 0;
                while (v12 <= 31) {
                    v15 = (s8 *)(v12 + (s32)self);
                    if (*(s8 *)(v12 + (s32)self + 36) > 1 || v15[67] < 20) {
                        if (here::fn_00543280((s32)v17, (s32)v9, v12) != 0) {
                            v16 = get_player_attribute(v9, v12);
                            if (v16 >= v15[36] && v16 <= v15[67]) {
                                v10 = v11 + 1;
                                if (v11 != self->field_64 - 1) {
                                    v11 = v10;
                                } else {
                                    break;
                                }
                            }
                            v14 = v13 + 1;
                            v10 = v11;
                            if (v13 != self->field_63 - 1) {
                                v13 = v14;
                            } else {
                                break;
                            }
                        } else {
                            {
                                v1 = 0;
                                return v1;
                            }
                        }
                    }
                    v12++;
                    v10 = v11;
                }
                if (v10 < self->field_64) {
                    v1 = 0;
                    return v1;
                }
            }
            if ((self->extra_filter_flags & 0x80000) == 0) {
                v4 = 1;
                v5 = 0;
                v3 = 0;
                while (v4 <= 12) {
                    v7 = (Nation *)(v4 + (s32)self);
                    if (*(s8 *)(v4 + (s32)self + 100) > 1 || v7->nationality[25] < 20) {
                        v8 = get_staff_attribute(v9, v4);
                        if (v8 >= v7->nationality[13] && v8 <= v7->nationality[25]) {
                            v2 = v3 + 1;
                            if (v3 != self->field_7e - 1) {
                                v3 = v2;
                            } else {
                                break;
                            }
                        }
                        v6 = v5 + 1;
                        v2 = v3;
                        if (v5 != self->field_7d - 1) {
                            v5 = v6;
                        } else {
                            break;
                        }
                    }
                    v4++;
                    v2 = v3;
                }
                if (v2 >= self->field_7e) {
                    v1 = 1;
                    return v1;
                }
            } else {
                {
                    v1 = 1;
                    return v1;
                }
            }
            v1 = 0;
            return v1;
        }
        v1 = 0;
        return v1;
    }
    v1 = 1;
    return v1;
    return v1;
}

// fn_00808190 exact
s8 SearchFilters::get_attribute_minimum(s8 attribute, s32 is_staff)
{
    if (is_staff != 0) {
        if (attribute >= 1 && attribute <= 12) {
            return *(s8 *)(attribute + (s32)this + 100);
        }
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(search_filters_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 966);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 1;
    }
    if (attribute >= 1 && attribute <= 31) {
        return *(s8 *)(attribute + (s32)this + 36);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(search_filters_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 978);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 1;
}

// fn_00808280 exact
s32 SearchFilters::set_attribute_minimum(s8 attribute, s8 value, s32 is_staff)
{
    char unused[256];
    char unused_2[256];
    if (is_staff != 0) {
        if (attribute >= 1 && attribute <= 12 && value >= 1) {
            s32 entry = attribute + (s32)this;
            s8 maximum = *(s8 *)(attribute + (s32)this + 112);
            if (value <= maximum) {
                s8 current = *(s8 *)(entry + 100);
                if (current != value) {
                    if (current == 1 && maximum == 20) {
                        this->field_7d++;
                        this->field_7e++;
                        set_filter_bit(0, 0x100000);
                        *(s8 *)(entry + 100) = value;
                        return 1;
                    }
                    if (value == 1 && maximum == 20) {
                        s8 count = this->field_7d -= 1;
                        s8 required = this->field_7e;
                        if (required > value) {
                            this->field_7e = required - 1;
                        }
                        if (count == 0) {
                            this->field_7e = count;
                            set_filter_bit(0, 0x80000);
                        }
                    }
                    *(s8 *)(entry + 100) = value;
                    return 1;
                }
                return 0;
            }
        }
        REPORT_ERROR(search_filters_source, 1004);
        return 0;
    }
    if (attribute >= 1 && attribute <= 31 && value >= 1) {
        s8 top = *(s8 *)(attribute + (s32)this + 67);
        s32 slot = attribute + (s32)this;
        if (value <= top) {
            s8 old_value = *(s8 *)(slot + 36);
            if (old_value != value) {
                if (old_value == 1 && top == 20) {
                    this->field_63++;
                    this->field_64++;
                    set_filter_bit(0, 0x40000);
                    *(s8 *)(slot + 36) = value;
                    return 1;
                }
                if (value == 1 && top == 20) {
                    s8 total = this->field_63 -= 1;
                    s8 needed = this->field_64;
                    if (needed > value) {
                        this->field_64 = needed - 1;
                    }
                    if (total == 0) {
                        this->field_64 = total;
                        set_filter_bit(0, 0x20000);
                    }
                }
                *(s8 *)(slot + 36) = value;
                return 1;
            }
            return 0;
        }
    }
    REPORT_ERROR(search_filters_source, 1056);
    return 0;
    return 0;
}
