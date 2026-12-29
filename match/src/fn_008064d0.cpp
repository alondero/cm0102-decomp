#include "game.h"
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
    this->field_18 = (Person *)-1;
    this->field_1c = -1;
    this->language_mode = 1;
    this->field_1e = (Person *)-1;
    this->field_22 = -1;
    this->field_23 = 0;
    this->level_filter = 5;
    this->field_7f = 0;
}
