#include "game.h"
extern "C" s32 _setjmp(s32 *);
namespace here {
    void fn_00944350(s32);
}

extern "C" void close_font(s32 font, s32 *out_error)
{
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(*(s32 *)(font + 0x5c) + 0x10))) != 0) {
        here::fn_00944350(*(s32 *)(font + 0x5c));
        return;
    }
    s32 i;
    s32 *table = *(s32 **)(font + 8);
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)font);
    if (table != 0) {
        for (i = 0; i < *(s16 *)(table + 2); i++) {
            s32 *entry = ((s32 **)table[4])[i];
            check_guarded_memory((Finance *)entry[0], (Club *)entry);
        }
        check_guarded_memory((Finance *)table[0], (Club *)table[4]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0xc));
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0x18));
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0x1c));
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0x20));
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table[4]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0x24));
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table[4]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0x10));
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0x14));
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[1]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)(*(s32 **)(font + 0x28));
    if (table != 0) {
        for (i = 0; i < *(s16 *)((s32)table + 6); i++) {
            check_guarded_memory((Finance *)table[0], (Club *)((s32 *)table[2])[i]);
        }
        check_guarded_memory((Finance *)table[0], (Club *)table[2]);
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    s32 kerning = *(s32 *)(font + 0x2c);
    if (kerning != 0) {
        for (i = 0; i < *(s32 *)(kerning + 6); i++) {
            s32 *part = (*(s32 ***)(kerning + 0xa))[i];
            if (*(s16 *)(part + 1) == 0) {
                s32 *pairs = (s32 *)part[3];
                if (pairs != 0) {
                    check_guarded_memory((Finance *)pairs[0], (Club *)pairs[3]);
                    check_guarded_memory((Finance *)pairs[0], (Club *)pairs);
                }
            }
            check_guarded_memory((Finance *)part[0], (Club *)part);
        }
        check_guarded_memory((Finance *)*(s32 *)kerning, (Club *)*(s32 *)(kerning + 0xa));
        check_guarded_memory((Finance *)*(s32 *)kerning, (Club *)kerning);
    }
    destroy_hinting_context(*(s32 *)(font + 4));
    check_guarded_memory((Finance *)*(s32 *)(font + 0x5c), (Club *)font);
}
