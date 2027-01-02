// search_filters.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00806450 exact
// number 0x00800000

void SearchFilters::construct_search_filters()
{
    SearchFilters *self = this;
    s8 *staff_range;
    s8 *range;
    self->field_8 = 16;
    self->field_10 = 0x800000;
    s32 field_c_address = (s32)&self->field_c;
    *(s32 *)field_c_address = 0;
    self->field_14 = 0;
    *(s32 *)self = 0x14140081;
    self->nation_id = (Person *)-1;
    self->region_id = -1;
    self->work_nation_id = (Person *)-1;
    self->work_region_id = -1;
    *(s32 *)((s32)self + 4) = 0x44aaa884;
    s32 language_mode_address = (s32)&self->language_mode;
    *(s8 *)language_mode_address = 1;
    self->status_filter = 0;
    self->level_filter = 5;
    range = (s8 *)((s32)self + 68);
    for (s32 left = 31; left != 0; left--) {
        range[-31] = 1;
        *range = 20;
        range++;
    }
    self->player_filter_count = 0;
    self->player_required_count = 0;
    staff_range = (s8 *)((s32)self + 113);
    for (s32 remaining = 12; remaining != 0; remaining--) {
        staff_range[-12] = 1;
        *staff_range = 20;
        staff_range++;
    }
    self->staff_filter_count = 0;
    self->staff_required_count = 0;
    self->search_text = 0;
}

// fn_008064d0 exact
// number 0x00800000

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
    set_filter_bit(0, 0x800000);
    set_filter_bit(0, 0x4000000);
    this->field_8 = 16;
    this->field_10 = 0x800000;
    this->field_c = 0;
    this->field_14 = 0;
    this->nation_id = (Person *)-1;
    this->region_id = -1;
    this->language_mode = 1;
    this->work_nation_id = (Person *)-1;
    this->work_region_id = -1;
    this->status_filter = 0;
    this->level_filter = 5;
    this->search_text = 0;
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
    this->player_filter_count = 0;
    this->player_required_count = 0;
    set_filter_bit(0, 0x80000);
    staff_range = (s8 *)((s32)this + 113);
    for (s32 remaining = 12; remaining != 0; remaining--) {
        staff_range[-12] = 1;
        *staff_range = 20;
        staff_range++;
    }
    this->staff_filter_count = 0;
    this->staff_required_count = 0;
}

// fn_00806630 plays
struct T {
    s32 set_filter_bit(u32, s32);  // fn_00806630
};
// number 0x00800000

s32 T::set_filter_bit(u32 low_bits, s32 high_bits)
{
    char unused[512];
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
                                    new_low = old_low & 0x8fffffffu;
                                    new_high = old_high;
                                    goto go_on_12;
                                }
                                if (low_bits != 0x2000000 || high_bits != 0) {
                                    if ((low_bits != 0x4000000 || high_bits != 0) && (low_bits != 0x8000000 || high_bits != 0)) {
                                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                            return 0;
                                        }
                                        return 1;
                                    }
                                    new_low = old_low & 0xf3ffffffu;
                                    new_high = old_high;
                                    goto go_on_12;
                                } else {
                                    low_bits = self->club_location_bits_low;
                                    high_bits = self->club_location_bits_high;
                                }
                            } else {
                                goto go_on_5;
                            }
                        } else {
                            if (low_bits != 0x1000000 || high_bits != 0) {
                                if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x100000)) {
                                    if (low_bits != 0x100000 || high_bits != 0) {
                                        if (low_bits == 0x20000 && high_bits == 0) {
                                            new_low = old_low & 0xfffc007fu;
                                            new_high = old_high;
                                            goto go_on_12;
                                        }
                                        if ((low_bits != 0x40000 || high_bits != 0) && (low_bits != 0x80000 || high_bits != 0)) {
                                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                                return 0;
                                            }
                                            return 1;
                                        }
                                        new_low = old_low & 0xfff3ffffu;
                                        new_high = old_high;
                                        goto go_on_12;
                                    }
                                } else if ((low_bits != 0x200000 || high_bits != 0) && (low_bits != 0x400000 || high_bits != 0)) {
                                    if (low_bits == 0x800000) {
                                        if (high_bits != 0) {
                                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                                return 0;
                                            }
                                            return 1;
                                        }
                                    } else {
                                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                            return 0;
                                        }
                                        return 1;
                                    }
                                }
                            }
                            if (low_bits != 0x2000000 || high_bits != 0) {
                                if (!((low_bits != 0x800000 || high_bits != 0) && (low_bits != 0x1000000 || high_bits != 0))) {
                                    self->club_location_bits_low = low_bits;
                                    self->club_location_bits_high = high_bits;
                                }
                            } else {
                                low_bits = self->club_location_bits_low;
                                high_bits = self->club_location_bits_high;
                            }
                        }
                        self->filter_bits_low = old_low & 0xfe0fffffu;
                        self->filter_bits_high = old_high;
                        self->filter_bits_low = self->filter_bits_low | low_bits;
                        self->filter_bits_high = self->filter_bits_high | high_bits;
                        if (low_bits == 0x800000 && high_bits == 0) {
                            if (self->club_nation_id == -1) {
                                manager = (Person *)page_managers[current_page].manager;
                                if (manager == 0) {
                                    REPORT_ERROR(search_filters_source, 907);
                                    self->club_nation_id = -1;
                                } else {
                                    club = manager->club;
                                    if (club != 0) {
                                        nation = club->nation;
                                        if (nation != 0) {
                                            self->club_nation_id = nation->id;
                                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                                return 0;
                                            }
                                            return 1;
                                        }
                                    }
                                    own_nation = manager->nation;
                                    if (own_nation != 0) {
                                        self->club_nation_id = own_nation->id;
                                    } else {
                                        self->club_nation_id = -1;
                                    }
                                }
                            }
                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                return 0;
                            }
                            return 1;
                        }
                        if (low_bits == 0x1000000 && high_bits == 0 && self->club_nation_region == -1) {
                            user = (Person *)page_managers[current_page].manager;
                            if (user == 0) {
                                REPORT_ERROR(search_filters_source, 937);
                                self->club_nation_region = -1;
                            } else {
                                user_club = user->club;
                                if (user_club != 0) {
                                    club_nation = user_club->nation;
                                    if (club_nation != 0) {
                                        self->club_nation_region = club_nation->actual_region;
                                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                            return 0;
                                        }
                                        return 1;
                                    }
                                }
                                user_nation = user->nation;
                                if (user_nation != 0) {
                                    self->club_nation_region = user_nation->actual_region;
                                } else {
                                    self->club_nation_region = -1;
                                }
                            }
                        }
                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                            return 0;
                        }
                        return 1;
                    }
                    goto go_on_5;
                }
                if (low_bits != 0x10000 || high_bits != 0) {
                    if (high_bits <= 0 && (high_bits < 0 || low_bits <= 256)) {
                        if (low_bits == 256 && high_bits == 0) {
                            new_low = old_low & 0xfffc007fu;
                            new_high = old_high;
                            goto go_on_12;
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
                                                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                                            return 0;
                                                        }
                                                        return 1;
                                                    }
                                                } else {
                                                    if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                                        return 0;
                                                    }
                                                    return 1;
                                                }
                                            }
                                        } else {
                                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                                return 0;
                                            }
                                            return 1;
                                        }
                                    }
                                } else if (low_bits == 8) {
                                    if (high_bits != 0) {
                                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                            return 0;
                                        }
                                        return 1;
                                    }
                                } else {
                                    if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                        return 0;
                                    }
                                    return 1;
                                }
                            }
                        } else if (low_bits != 32 || high_bits != 0) {
                            if (low_bits == 64 && high_bits == 0) {
                                goto go_on_2;
                            }
                            if (low_bits == 128) {
                                if (high_bits == 0) {
                                    new_low = old_low & 0xfffc007fu;
                                    new_high = old_high;
                                    goto go_on_12;
                                }
                            }
                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                return 0;
                            }
                            return 1;
                        }
                        if (low_bits != 64 || high_bits != 0) {
                            if (!((low_bits != 4 || high_bits != 0) && (low_bits != 8 || high_bits != 0) && (low_bits != 16 || high_bits != 0) && (low_bits != 32 || high_bits != 0))) {
                                self->field_8 = low_bits;
                                self->field_c = high_bits;
                            }
                        } else {
                            go_on_2:;
                            low_bits = self->field_8;
                            high_bits = self->field_c;
                        }
                        self->filter_bits_low = old_low & 0xffffffc0u;
                        self->filter_bits_high = old_high;
                        self->filter_bits_low = self->filter_bits_low | low_bits;
                        self->filter_bits_high = self->filter_bits_high | high_bits;
                        if (low_bits == 16 && high_bits == 0) {
                            if (self->nation_id == -1) {
                                person_2 = (Person *)page_managers[current_page].manager;
                                if (person_2 == 0) {
                                    REPORT_ERROR(search_filters_source, 907);
                                    self->nation_id = -1;
                                } else {
                                    club_3 = person_2->club;
                                    if (club_3 != 0) {
                                        nation_5 = club_3->nation;
                                        if (nation_5 != 0) {
                                            self->nation_id = nation_5->id;
                                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                                return 0;
                                            }
                                            return 1;
                                        }
                                    }
                                    nation_4 = person_2->nation;
                                    if (nation_4 != 0) {
                                        self->nation_id = nation_4->id;
                                    } else {
                                        self->nation_id = -1;
                                    }
                                }
                            }
                            if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                return 0;
                            }
                            return 1;
                        }
                        if (low_bits == 32 && high_bits == 0 && self->nation_region == -1) {
                            person = (Person *)page_managers[current_page].manager;
                            if (person == 0) {
                                REPORT_ERROR(search_filters_source, 937);
                                self->nation_region = -1;
                            } else {
                                club_2 = person->club;
                                if (club_2 != 0) {
                                    nation_3 = club_2->nation;
                                    if (nation_3 != 0) {
                                        self->nation_region = nation_3->actual_region;
                                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                            return 0;
                                        }
                                        return 1;
                                    }
                                }
                                nation_2 = person->nation;
                                if (nation_2 != 0) {
                                    self->nation_region = nation_2->actual_region;
                                } else {
                                    self->nation_region = -1;
                                }
                            }
                        }
                        if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                            return 0;
                        }
                        return 1;
                    }
                    if (high_bits <= 0 && (high_bits < 0 || low_bits <= 0x1000)) {
                        if ((low_bits != 0x1000 || high_bits != 0) && (low_bits != 512 || high_bits != 0) && (low_bits != 1024 || high_bits != 0)) {
                            if (low_bits == 2048) {
                                if (high_bits != 0) {
                                    if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                        return 0;
                                    }
                                    return 1;
                                }
                            } else {
                                if (self->filter_bits_low == old_low && self->filter_bits_high == old_high) {
                                    return 0;
                                }
                                return 1;
                            }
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
                new_low = old_low & 0xfffc007fu;
                new_high = old_high;
                goto go_on_12;
            }
            go_on_5:;
            if ((low_bits != 0x20000000 || high_bits != 0) && (low_bits != 0x40000000 || high_bits != 0)) {
                if (low_bits == 0x80000000u) {
                    if (high_bits == 0) {
                        goto go_on_11;
                    }
                }
                goto go_on_14;
            }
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
                                    new_high = old_high & 0xffffff83u;
                                    new_low = old_low;
                                    goto go_on_12;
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
                        new_high = old_high & 0xffffff83u;
                        new_low = old_low;
                        goto go_on_12;
                    }
                } else {
                    if (high_bits <= 2048) {
                        if ((high_bits < 2048 || low_bits <= 0) && low_bits == 0) {
                            if (high_bits != 2048) {
                                if (low_bits == 0 && (high_bits == 256 || low_bits == 0 && (high_bits == 512 || low_bits == 0 && high_bits == 1024))) {
                                    new_high = old_high & 0xfffff87fu;
                                    new_low = old_low;
                                    goto go_on_12;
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
                                        new_high = old_high & 0xfffe7fffu;
                                        new_low = old_low;
                                        goto go_on_12;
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
                                            new_high = old_high & 0xfc7fffffu;
                                            new_low = old_low;
                                            goto go_on_12;
                                        }
                                    } else {
                                        goto go_on_14;
                                    }
                                } else {
                                    new_high = old_high & 0xfc7fffffu;
                                    new_low = old_low;
                                    goto go_on_12;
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
            new_high = old_high & 0xfc7fffffu;
            new_low = old_low;
            goto go_on_12;
        }
        new_high = old_high & 0xfffe7fffu;
        new_low = old_low;
        goto go_on_12;
    }
    go_on_11:;
    cleared = old_high & 0xfffffffcu;
    self->filter_bits_low = old_low & 0x7fffffff;
    self->filter_bits_high = cleared;
    if (low_bits == 0x80000000u) {
        if (high_bits == 3) {
            goto go_on_14;
        }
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
    s32 set_from_preset(s8);  // fn_0043f620
    s32 can_manager_select_for_team(s32, s32);  // fn_0076d9b0
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
    s16 get_days_until_expiry();  // fn_0085fa00
};
#pragma optimize("p", on)
namespace here {
    s8 is_attribute_known(s32, s32, s32);  // fn_00543280
    s32 get_player_position_mask(s32);  // fn_005b7d20
}
void before() {}
// number 0x00800000

u32 SearchFilters::does_person_pass_filters(SearchResultEntry *a1)
{
    PersonSearchCriteria *self = (PersonSearchCriteria *)this;
    s32 passes;
    s8 staff_matched_total;
    s8 staff_matched;
    s8 staff_index;
    s8 staff_checked;
    s8 next_staff_checked;
    Nation *staff_bounds;
    s8 staff_attribute;
    Person *person;
    s8 matched_total;
    s8 attributes_matched;
    s8 index;
    s8 attributes_checked;
    s8 next_checked;
    s8 *attribute_bounds;
    s8 player_attribute;
    Person *page_person;
    s32 note_extra_flags;
    char *pattern;
    Continent *text_club_continent;
    Nation *text_club_continent_nation;
    Club *text_continent_club;
    Nation *text_club_nation;
    Club *text_nation_club;
    Competition *text_division;
    Club *text_division_club;
    Club *text_club;
    Continent *text_continent;
    Nation *text_continent_nation;
    Nation *text_nation;
    double interest_rating;
    s8 job_code;
    Club *interest_club;
    NonPlayer *target_non_player;
    Player *target_player;
    s8 injury_state;
    s8 wanted_job;
    s16 side_bits;
    s32 position_bits;
    s32 side_extra_flags;
    s32 position_extra_flags;
    StaffContracts *contract;
    s32 expiring_flag;
    s32 status_flags;
    s8 value_preset;
    s32 based_flags;
    Nation *based_nation;
    s32 job_nation_address;
    Club *based_club;
    Nation *viewer_nation;
    s8 wanted_third_language;
    s8 wanted_second_language;
    s32 age_flags;
    s8 age;
    s32 managed_nation_address;
    s32 own_nationality_flag;
    s32 initial_flags;
    Nation *region_second_nation;
    Nation *region_nation;
    Nation *chosen_second_nation;
    Nation *nation_7;
    Nation *basque_second_nation;
    Nation *eu_second_nation;
    Nation *eu_nation;
    Nation *home_nation;
    s32 v66;
    s32 viewer_job_nation_address;
    Club *viewer_club;
    s32 initial_extra_flags;
    Search o_frame_218;
    position_bits = -1;
    if (a1 == 0) {
        REPORT_ERROR(search_filters_source, 498);
        passes = 0;
        return passes;
    }
    initial_flags = self->filter_flags;
    initial_extra_flags = self->extra_filter_flags;
    if (initial_flags != 0x14140081 || initial_extra_flags != 0x44aaa884) {
        page_person = (Person *)page_managers[current_page].manager;
        if (page_person == 0) {
            REPORT_ERROR(search_filters_source, 511);
            passes = 0;
            return passes;
        }
        viewer_club = page_person->club;
        if (viewer_club == 0 || (v66 = (s32)viewer_club->nation) == 0) {
            viewer_job_nation_address = (s32)page_person->national_job_nation;
            if (viewer_job_nation_address != 0) {
                v66 = *(s32 *)(viewer_job_nation_address + 83);
            } else {
                v66 = (s32)page_person->nation;
            }
        }
        Money o_frame_0(v66);
        if (v66 == 0) {
            REPORT_ERROR(search_filters_source, 526);
            passes = 0;
            return passes;
        }
        person = &persons[a1->person_id];
        if ((initial_flags & 1) == 0) {
            own_nationality_flag = initial_flags & 2;
            if (own_nationality_flag != 0) {
                home_nation = (Nation *)*(s32 *)&o_frame_0;
                if (person->nation != home_nation && person->second_nation != home_nation) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            if ((initial_flags & 4) != 0) {
                eu_nation = person->nation;
                if (eu_nation == 0 || eu_nation->group_membership != 2) {
                    eu_second_nation = person->second_nation;
                    if (eu_second_nation == 0 || eu_second_nation->group_membership != 2) {
                        {
                            passes = 0;
                            return passes;
                        }
                    }
                }
            }
            if ((initial_flags & 8) != 0) {
                basque_second_nation = person->second_nation;
                if (basque_second_nation == 0 || basque_second_nation->id != PAYS_BASQUE) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            if ((initial_flags & 16) != 0) {
                nation_7 = person->nation;
                if (nation_7 == 0 || nation_7->id != self->nation_id) {
                    chosen_second_nation = person->second_nation;
                    if (chosen_second_nation == 0 || chosen_second_nation->id != self->nation_id) {
                        {
                            passes = 0;
                            return passes;
                        }
                    }
                }
            }
            if ((initial_flags & 32) != 0) {
                region_nation = person->nation;
                if (region_nation == 0 || region_nation->actual_region != self->region) {
                    region_second_nation = person->second_nation;
                    if (region_second_nation == 0 || region_second_nation->actual_region != self->region) {
                        {
                            passes = 0;
                            return passes;
                        }
                    }
                }
            }
            managed_nation_address = (s32)page_person->national_job_nation;
            if (managed_nation_address != 0 && person->player != 0 && (own_nationality_flag != 0 && *(s32 *)&o_frame_0 == *(s32 *)(managed_nation_address + 83) && ((T *)competition_manager)->can_manager_select_for_team((s32)person, (s32)page_person) == 0 || (self->filter_flags & 16) != 0 && self->nation_id == ((Nation *)*(s32 *)page_person->national_job_nation->code)->id && ((T *)competition_manager)->can_manager_select_for_team((s32)person, (s32)page_person) == 0)) {
                {
                    passes = 0;
                    return passes;
                }
            }
        }
        age_flags = self->filter_flags;
        if ((age_flags & 128) == 0) {
            age = *(s8 *)&person->age;
            if ((age_flags & 256) != 0 && age > 21 || (age_flags & 512) != 0 && (age < 19 || age > 25) || (age_flags & 1024) != 0 && (age < 20 || age > 30) || (age_flags & 2048) != 0 && (age < 25 || age > 32) || (age_flags & 0x1000) != 0 && age < 30 || (age_flags & 0x2000) != 0 && age > 30 || (age_flags & 0x4000) != 0 && (age < 30 || age > 40) || (age_flags & 0x8000) != 0 && (age < 40 || age > 50) || (age_flags & 0x10000) != 0 && (age < 50 || age > 60) || (age_flags & 0x20000) != 0 && age < 60) {
                {
                    passes = 0;
                    return passes;
                }
            }
        }
        if ((age_flags & 0x40000) == 0) {
            if (self->required_language_choice == 1) {
                viewer_nation = (Nation *)*(s32 *)&o_frame_0;
                if (((T *)player_stats)->get_language_level((s32)person, 0, viewer_nation->first_language, 1) < 4) {
                    passes = 0;
                    return passes;
                }
            } else {
                viewer_nation = (Nation *)*(s32 *)&o_frame_0;
            }
            if (self->required_language_choice == 2) {
                wanted_second_language = viewer_nation->second_language;
                if (wanted_second_language >= 1 && wanted_second_language <= 64 && ((T *)player_stats)->get_language_level((s32)person, 0, wanted_second_language, 1) < 4) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            if (self->required_language_choice == 3) {
                wanted_third_language = viewer_nation->third_language;
                if (wanted_third_language >= 1 && wanted_third_language <= 64 && ((T *)player_stats)->get_language_level((s32)person, 0, wanted_third_language, 1) < 4) {
                    passes = 0;
                    return passes;
                }
            }
        } else {
            viewer_nation = (Nation *)*(s32 *)&o_frame_0;
        }
        based_flags = self->filter_flags;
        if ((based_flags & 0x100000) == 0) {
            based_club = person->club;
            if (based_club == 0 || (based_nation = based_club->nation) == 0) {
                job_nation_address = (s32)person->national_job_nation;
                if (job_nation_address != 0 && person->national_job != 11) {
                    based_nation = (Nation *)*(s32 *)(job_nation_address + 83);
                } else {
                    based_nation = person->nation;
                }
            }
            if ((based_flags & 0x200000) != 0 && based_nation != viewer_nation || (based_flags & 0x400000) != 0 && based_nation == viewer_nation || (based_flags & 0x800000) != 0 && (based_nation == 0 || based_nation->id != self->field_1e) || (based_flags & 0x1000000) != 0 && (based_nation == 0 || based_nation->actual_region != self->field_22)) {
                {
                    passes = 0;
                    return passes;
                }
            }
        }
        if ((based_flags & 0x4000000) == 0) {
            contract = contract_manager_2->find_contract(person);
            if ((self->filter_flags & 0x8000000) != 0 && self->value_limit_choice == -1 && contract != 0 && (contract->is_rolling() == 0 || is_special_rules_nation(clubs[(s32)contract->club_index].nation) == 0)) {
                {
                    passes = 0;
                    return passes;
                }
            }
            if ((self->filter_flags & 0x8000000) != 0) {
                value_preset = self->value_limit_choice;
                if (value_preset >= 0 && value_preset < 7) {
                    Money maximum_value(0);
                    if (person->value > ((T *)&maximum_value)->set_from_preset(value_preset)) {
                        {
                            passes = 0;
                            return passes;
                        }
                    }
                }
            }
            if ((self->filter_flags & 0x8000000) != 0 && self->value_limit_choice == 7) {
                Money minimum_value(0);
                if (person->value < ((T *)&minimum_value)->set_from_preset(6)) {
                    passes = 0;
                    return passes;
                }
            }
        } else {
            contract = 0;
        }
        status_flags = self->filter_flags;
        if (((status_flags & 0x10000000) != 0 || ((status_flags & 0x20000000) == 0 || has_contract_status_flags(person, 0) != 0) && ((self->filter_flags & 0x40000000) == 0 || has_contract_status_flags_database(person, 0) != 0)) && ((self->extra_filter_flags & 0x40000000) != 0 || ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) != 0)) {
            if ((self->filter_flags & 0x80000000u | self->extra_filter_flags & 3) != 0) {
                if (contract == 0) {
                    contract = contract_manager_2->find_contract(person);
                }
                if ((self->extra_filter_flags & 1) != 0 && contract != 0 && contract->is_rolling() == 0) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
                expiring_flag = self->extra_filter_flags & 2;
                if (expiring_flag != 0 && (person->club == 0 || contract == 0) || expiring_flag != 0 && contract != 0 && (contract->is_rolling() != 0 || ((T *)contract)->get_days_until_expiry() >= 365) || (self->filter_flags & 0x80000000u) != 0 && (contract == 0 || ((Person *)contract)->is_contract_protected(page_person->club, 0, 0) != 0)) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            if ((self->extra_filter_flags & 4) == 0) {
                position_bits = here::get_player_position_mask((s32)person->player);
                position_extra_flags = self->extra_filter_flags;
                if ((position_extra_flags & 8) != 0 && (s8)(position_bits & 1) == 0 || (position_extra_flags & 16) != 0 && (s8)(position_bits & 6) == 0 || (position_extra_flags & 32) != 0 && (s8)(position_bits & 56) == 0 || (position_extra_flags & 64) != 0 && (s8)(position_bits & 64) == 0) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            side_bits = position_bits;
            if ((self->extra_filter_flags & 128) == 0) {
                if ((s16)position_bits == -1) {
                    side_bits = here::get_player_position_mask((s32)person->player);
                }
                side_extra_flags = self->extra_filter_flags;
                if ((side_extra_flags & 256) != 0 && (s8)(side_bits & 128) == 0 || (side_extra_flags & 512) != 0 && (s16)(side_bits & 256) == 0 && (s16)(side_bits & 512) == 0 && (s16)(side_bits & 1024) == 0 || (side_extra_flags & 1024) != 0 && (s16)(side_bits & 2048) == 0) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            if (person->club != 0) {
                job_code = person->club_job;
            } else {
                if (person->national_job_nation == 0 || (job_code = person->national_job) == 11) {
                    if (self->field_24 != 9) {
                        job_code = person->club_job;
                    } else {
                        job_code = 0;
                    }
                }
            }
            if ((self->extra_filter_flags & 2048) == 0) {
                wanted_job = self->field_24;
                if (wanted_job == 1 && job_code != wanted_job || wanted_job == 2 && job_code != wanted_job && job_code != 3 && job_code != 4 || wanted_job == 3 && job_code != 5 && job_code != 12 || wanted_job == 4 && job_code != 6 && job_code != 7 && job_code != 13 || wanted_job == 5 && job_code != 8 && job_code != 15 || wanted_job == 6 && job_code != 9 || wanted_job == 7 && job_code != 10 || wanted_job == 8 && job_code != 11 && job_code != 12 && job_code != 13 && job_code != 15 || wanted_job == 9 && job_code != 0) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            if ((self->extra_filter_flags & 0x2000) == 0) {
                injury_state = injury_manager->get_injury_state(person);
                if ((self->extra_filter_flags & 0x4000) != 0 && (injury_state == 2 || injury_state == 1)) {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
            if ((self->extra_filter_flags & 0x8000) == 0 && (self->extra_filter_flags & 0x10000) != 0) {
                interest_club = page_person->club;
                if (interest_club != 0) {
                    target_player = person->player;
                    if (target_player != 0) {
                        if (target_player->world_reputation <= interest_club->reputation + 0x1388) {
                            interest_rating = all_transfers->player_search->rate_player_interest(person, interest_club, 1, 0, 1, 0);
                        } else {
                            passes = 0;
                            return passes;
                        }
                    } else {
                        target_non_player = person->non_player;
                        if (target_non_player != 0) {
                            if (target_non_player->world_reputation <= interest_club->reputation + 0x1388) {
                                interest_rating = all_transfers->player_search->rate_staff_job_interest(person, interest_club, 1, job_code, 0);
                            } else {
                                {
                                    passes = 0;
                                    return passes;
                                }
                            }
                        } else {
                            goto go_on_4;
                        }
                    }
                    if (interest_rating < 3.15) {
                        {
                            passes = 0;
                            return passes;
                        }
                    }
                } else {
                    {
                        passes = 0;
                        return passes;
                    }
                }
            }
        go_on_4:;
            if ((self->extra_filter_flags & 0x200000) == 0) {
                pattern = (char *)&self->search_text;
                if (self->search_text != 0 && person_matches_text(person, pattern) == 0) {
                    text_nation = person->nation;
                    if (text_nation == 0 || nation_matches_text(text_nation, pattern) == 0) {
                        if (((text_continent_nation = person->nation) == 0 || (text_continent = text_continent_nation->continent) == 0 || continent_matches_text(text_continent, pattern) == 0)
                        && ((text_club = person->club) == 0 || club_matches_text(text_club, pattern) == 0)
                        && ((text_division_club = person->club) == 0 || (text_division = text_division_club->division) == 0 || competition_matches_text(text_division, pattern) == 0)
                        && ((text_nation_club = person->club) == 0 || (text_club_nation = text_nation_club->nation) == 0 || nation_matches_text(text_club_nation, pattern) == 0)
                        && ((text_continent_club = person->club) == 0 || (text_club_continent_nation = text_continent_club->nation) == 0 || (text_club_continent = text_club_continent_nation->continent) == 0 || continent_matches_text(text_club_continent, pattern) == 0)) {
                            passes = 0;
                            return passes;
                        }
                    }
                }
            }
            note_extra_flags = self->extra_filter_flags;
            if ((note_extra_flags & 0x800000) == 0) {
                if ((note_extra_flags & 0x1000000) != 0 && a1->current_stars == 0) {
                    passes = 0;
                    return passes;
                }
                if ((note_extra_flags & 0x2000000) != 0 && a1->potential_stars == 0) {
                    passes = 0;
                    return passes;
                }
            }
            if ((note_extra_flags & 0x20000) == 0) {
                index = 1;
                attributes_checked = 0;
                attributes_matched = 0;
                while (index <= 31) {
                    attribute_bounds = (s8 *)(index + (s32)self);
                    if (*(s8 *)(index + (s32)self + 36) > 1 || attribute_bounds[67] < 20) {
                        if (here::is_attribute_known((s32)page_person, (s32)person, index) != 0) {
                            player_attribute = get_player_attribute(person, index);
                            if (player_attribute >= attribute_bounds[36] && player_attribute <= attribute_bounds[67]) {
                                matched_total = attributes_matched + 1;
                                if (attributes_matched != self->field_64 - 1) {
                                    attributes_matched = matched_total;
                                } else {
                                    break;
                                }
                            }
                            next_checked = attributes_checked + 1;
                            matched_total = attributes_matched;
                            if (attributes_checked != self->field_63 - 1) {
                                attributes_checked = next_checked;
                            } else {
                                break;
                            }
                        } else {
                            {
                                passes = 0;
                                return passes;
                            }
                        }
                    }
                    index++;
                    matched_total = attributes_matched;
                }
                if (matched_total < self->field_64) {
                    passes = 0;
                    return passes;
                }
            }
            if ((self->extra_filter_flags & 0x80000) == 0) {
                staff_index = 1;
                staff_checked = 0;
                staff_matched = 0;
                while (staff_index <= 12) {
                    staff_bounds = (Nation *)(staff_index + (s32)self);
                    if (*(s8 *)(staff_index + (s32)self + 100) > 1 || staff_bounds->nationality[25] < 20) {
                        staff_attribute = get_staff_attribute(person, staff_index);
                        if (staff_attribute >= staff_bounds->nationality[13] && staff_attribute <= staff_bounds->nationality[25]) {
                            staff_matched_total = staff_matched + 1;
                            if (staff_matched != self->field_7e - 1) {
                                staff_matched = staff_matched_total;
                            } else {
                                break;
                            }
                        }
                        next_staff_checked = staff_checked + 1;
                        staff_matched_total = staff_matched;
                        if (staff_checked != self->field_7d - 1) {
                            staff_checked = next_staff_checked;
                        } else {
                            break;
                        }
                    }
                    staff_index++;
                    staff_matched_total = staff_matched;
                }
                if (staff_matched_total >= self->field_7e) {
                    passes = 1;
                    return passes;
                }
            } else {
                {
                    passes = 1;
                    return passes;
                }
            }
            passes = 0;
            return passes;
        }
        passes = 0;
        return passes;
    }
    passes = 1;
    return passes;
    return passes;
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
                        this->staff_filter_count++;
                        this->staff_required_count++;
                        set_filter_bit(0, 0x100000);
                        *(s8 *)(entry + 100) = value;
                        return 1;
                    }
                    if (value == 1 && maximum == 20) {
                        s8 count = this->staff_filter_count -= 1;
                        s8 required = this->staff_required_count;
                        if (required > value) {
                            this->staff_required_count = required - 1;
                        }
                        if (count == 0) {
                            this->staff_required_count = count;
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
                    this->player_filter_count++;
                    this->player_required_count++;
                    set_filter_bit(0, 0x40000);
                    *(s8 *)(slot + 36) = value;
                    return 1;
                }
                if (value == 1 && top == 20) {
                    s8 total = this->player_filter_count -= 1;
                    s8 needed = this->player_required_count;
                    if (needed > value) {
                        this->player_required_count = needed - 1;
                    }
                    if (total == 0) {
                        this->player_required_count = total;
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
