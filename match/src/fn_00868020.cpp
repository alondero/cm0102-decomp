#include "game.h"

u8 StaffContracts::format_release_clauses(char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(staff_contracts_source, 0x2178);
        return 0;
    }
    s8 minimum_fee = this->field_1d;
    if (minimum_fee != 0) {
        if (minimum_fee != 1) {
            this->field_1d = 1;
        }
        format_text(out, g_00a83b34, empty_text);
        return this->field_1d;
    }
    if (this->field_1c != 0 && this->field_1f != 0) {
        if (this->field_1c == 2) {
            format_text(out, g_00a83aec, empty_text);
            return 2;
        }
        if (this->field_1f == 2) {
            format_text(out, g_00a83aac, empty_text);
            return 2;
        }
        format_text(out, g_00a83a54, empty_text);
        return 1;
    }
    if (this->field_1c != 0) {
        format_text(out, g_00a83aec, empty_text);
        return this->field_1c;
    }
    if (this->field_1f != 0) {
        format_text(out, g_00a83aac, empty_text);
        return this->field_1f;
    }
    if (this->field_20 != 0) {
        format_text(out, g_00a83a10, empty_text);
        return this->field_20;
    }
    print_to_text(out, g_0098ba0c);
    return 0;
}
