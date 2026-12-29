#include "game.h"

Club *load_kerning_table(Finance *memory, Club *stream)
{
    s32 kerning = allocate_guarded_memory(memory, 14);
    *(s32 *)kerning = (s32)memory;
    *(s16 *)(kerning + 4) = read_word(stream);
    s16 count_word = read_word(stream);
    s32 is_long_form = 1;
    s32 version_ptr = kerning + 4;
    *(s32 *)(kerning + 6) = count_word;
    if (*(s16 *)version_ptr == 1) {
        if (count_word == 0) {
            *(s32 *)(kerning + 6) = read_dword(stream);
        } else {
            is_long_form = 0;
        }
    } else {
        is_long_form = 0;
    }
    *(s32 *)(kerning + 10) = allocate_guarded_memory(memory, *(s32 *)(kerning + 6) * 4);
    for (s32 i = 0; i < *(s32 *)(kerning + 6); i++) {
        s32 subtable = allocate_guarded_memory(memory, 16);
        *(s32 *)subtable = (s32)memory;
        if (is_long_form != 0) {
            *(s32 *)(subtable + 6) = read_dword(stream);
            *(s16 *)(subtable + 10) = read_word(stream);
            read_word(stream);
            *(s16 *)(subtable + 4) = *(u8 *)(subtable + 10);
        } else {
            *(s16 *)(subtable + 4) = read_word(stream);
            *(s32 *)(subtable + 6) = (u16)read_word(stream);
            *(s16 *)(subtable + 10) = read_word(stream);
        }
        s32 format_ptr = subtable + 4;
        *(s32 *)(subtable + 12) = 0;
        if (*(s16 *)format_ptr == 0 && *(s32 *)(subtable + 6) > 0) {
            s32 pairs = allocate_guarded_memory(memory, 16);
            *(s32 *)pairs = (s32)memory;
            *(s16 *)(pairs + 4) = read_word(stream);
            *(s16 *)(pairs + 6) = read_word(stream);
            *(s16 *)(pairs + 8) = read_word(stream);
            *(s16 *)(pairs + 10) = read_word(stream);
            s32 pair_block = allocate_guarded_memory(memory, *(u16 *)(pairs + 4) * 6);
            s32 pair_count_ptr = pairs + 4;
            *(s32 *)(pairs + 12) = pair_block;
            s32 j = 0;
            if (*(u16 *)pair_count_ptr > 0) {
                do {
                    *(s32 *)(*(s32 *)(pairs + 12) + j * 6) = read_dword(stream);
                    *(s16 *)(*(s32 *)(pairs + 12) + j * 6 + 4) = read_word(stream);
                    j++;
                } while (j < *(u16 *)(pairs + 4));
            }
            *(s32 *)(subtable + 12) = pairs;
        }
        ((s32 *)*(s32 *)(kerning + 10))[i] = subtable;
    }
    return (Club *)kerning;
}
