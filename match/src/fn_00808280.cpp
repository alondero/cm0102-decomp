#include "game.h"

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
