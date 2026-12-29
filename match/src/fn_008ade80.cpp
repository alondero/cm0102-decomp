#include "game.h"
namespace here {
    void fn_00800000();
}

u64 get_bit_of_index(s8 value)
{
    if (value == '\0') {
        return 1;
    }
    if (value == '\x01') {
        return 2;
    }
    if (value == '\x02') {
        return 4;
    }
    if (value == '\x03') {
        return 8;
    }
    if (value == '\x04') {
        return 0x10;
    }
    if (value == '\x05') {
        return 0x20;
    }
    if (value == '\x06') {
        return 0x40;
    }
    if (value == '\a') {
        return 0x80;
    }
    if (value == '\b') {
        return 0x100;
    }
    if (value == '\t') {
        return 0x200;
    }
    if (value == '\n') {
        return 0x400;
    }
    if (value == '\v') {
        return 0x800;
    }
    if (value == '\f') {
        return 0x1000;
    }
    if (value == '\r') {
        return 0x2000;
    }
    if (value == '\x0e') {
        return 0x4000;
    }
    if (value == '\x0f') {
        return 0x8000;
    }
    if (value == '\x10') {
        return 0x10000;
    }
    if (value == '\x11') {
        return 0x20000;
    }
    if (value == '\x12') {
        return 0x40000;
    }
    if (value == '\x13') {
        return 0x80000;
    }
    if (value == '\x14') {
        return 0x100000;
    }
    if (value == '\x15') {
        return 0x200000;
    }
    if (value == '\x16') {
        return 0x400000;
    }
    if (value == '\x17') {
        return (u32)here::fn_00800000;
    }
    if (value == '\x18') {
        return 0x1000000;
    }
    if (value == '\x19') {
        return 0x2000000;
    }
    if (value == '\x1a') {
        return 0x4000000;
    }
    if (value == '\x1b') {
        return 0x8000000;
    }
    if (value == '\x1c') {
        return 0x10000000;
    }
    if (value == '\x1d') {
        return 0x20000000;
    }
    if (value == '\x1e') {
        return 0x40000000;
    }
    if (value == '\x1f') {
        return 0x80000000u;
    }
    if (value == ' ') {
        return 0x100000000i64;
    }
    if (value == '!') {
        return 0x200000000i64;
    }
    if (value == '\"') {
        return 0x400000000i64;
    }
    if (value == '#') {
        return 0x800000000i64;
    }
    if (value == '$') {
        return 0x1000000000i64;
    }
    if (value == '%') {
        return 0x2000000000i64;
    }
    if (value == '&') {
        return 0x4000000000i64;
    }
    if (value == '\'') {
        return 0x8000000000i64;
    }
    if (value == '(') {
        return 0x10000000000i64;
    }
    if (value == ')') {
        return 0x20000000000i64;
    }
    if (value == '*') {
        return 0x40000000000i64;
    }
    if (value == '+') {
        return 0x80000000000i64;
    }
    if (value == ',') {
        return 0x100000000000i64;
    }
    if (value == '-') {
        return 0x200000000000i64;
    }
    if (value == '.') {
        return 0x400000000000i64;
    }
    if (value == '/') {
        return 0x800000000000i64;
    }
    return 0;
}
