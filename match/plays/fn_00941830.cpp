#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

Club *create_hinting_context(Finance *memory, Club *stream, Finance *font)
{
    Finance *graphics;
    Preferences *zone;
    s16 *max_profile;
    s32 *size_ptr;
    s32 *code_slot;
    s32 *table_entry;
    Club *cvt_stream;
    s16 *cvt_ptr;
    s32 context = allocate_guarded_memory(memory, 332);
    max_profile = (s16 *)font->field_10;
    graphics = (Finance *)(context + 24);
    *(s32 *)context = (s32)memory;
    *(s16 *)(context + 228) = get_units_per_em(font);
    *(s32 *)(context + 4) = -1;
    *(s32 *)(context + 8) = 0x7fffa55a;
    graphics->field_8c = (TeamAward *)allocate_guarded_memory(memory, 1224);
    init_opcode_table(graphics);
    *(s32 *)graphics = allocate_guarded_memory(memory, max_profile[14] * 4);
    graphics->competition = (Club *)allocate_guarded_memory(memory, max_profile[11] * 4);
    s32 function_count = max_profile[11];
    s32 i = 0;
    if (function_count > 0) {
        do {
            i++;
            ((s32 *)graphics->competition)[i - 1] = 0;
        } while (i < function_count);
    }
    s32 max_points = max_profile[5];
    s32 composite_points = max_profile[7];
    if (composite_points > max_points) {
        max_points = composite_points;
    }
    *(s32 *)(context + 20) = allocate_guarded_memory((Finance *)*(s32 *)context, max_points * 9 + 36);
    graphics->club_id = 0;
    *(s32 *)(context + 12) = 0;
    *(s32 *)(context + 16) = 0;
    s32 cvt_entry = find_font_table(font, 0x63767420);
    if (cvt_entry != 0) {
        cvt_stream = create_data_stream((Finance *)*(s32 *)context, (s32 *)stream, *(s32 *)(cvt_entry + 12), *(s32 *)(cvt_entry + 16), 0, 0);
        s32 cvt_count = *(u32 *)(cvt_entry + 16) >> 1;
        s32 scaled_values = allocate_guarded_memory(memory, cvt_count * 4);
        s32 cvt_bytes = cvt_count * 2;
        graphics->club_id = scaled_values;
        cvt_ptr = (s16 *)allocate_guarded_memory(memory, cvt_bytes);
        *(s32 *)(context + 12) = (s32)cvt_ptr;
        *(s32 *)(context + 16) = cvt_count;
        if (cvt_count > 0) {
            do {
                *cvt_ptr = read_word(cvt_stream);
                cvt_ptr++;
                cvt_count--;
            } while (cvt_count != 0);
        }
        close_stream(cvt_stream, 0);
    }
    graphics->field_90 = allocate_guarded_memory(memory, max_profile[12] * 8);
    graphics->field_94 = allocate_guarded_memory(memory, max_profile[13] * 8);
    size_ptr = (s32 *)(context + 232);
    code_slot = &graphics->field_9c;
    s32 program_index = 0;
    do {
        *code_slot = 0;
        table_entry = (s32 *)find_font_table(font, program_index != 0 ? 0x6670676d : 0x70726570);
        if (table_entry != 0) {
            seek_stream(stream, table_entry[3]);
            s32 length = table_entry[4];
            *size_ptr = length;
            s32 code = allocate_guarded_memory(memory, length);
            *code_slot = code;
            copy_stream_bytes(stream, code, *size_ptr);
        }
        program_index++;
        code_slot++;
        size_ptr++;
    } while (program_index < 2);
    s32 defaults = (s32)&graphics->field_24;
    *(s32 *)(defaults + 24) = (u32)round_up_to_grid_zipdir;
    *(s32 *)(defaults + 20) = 64;
    *(s32 *)defaults = 68;
    *(s32 *)(defaults + 4) = 0;
    *(s16 *)(defaults + 48) = 0;
    *(s8 *)(defaults + 50) = 1;
    *(s16 *)(defaults + 42) = 9;
    *(s16 *)(defaults + 44) = 3;
    *(s16 *)(defaults + 46) = 128;
    *(s32 *)(defaults + 12) = 0;
    *(s32 *)(defaults + 16) = 0;
    s16 twilight_count = max_profile[10];
    *(s16 *)(context + 230) = twilight_count;
    s32 zone_block = allocate_guarded_memory(memory, twilight_count * 22);
    zone = (Preferences *)(context + 244);
    s32 long_bytes = twilight_count * 4;
    *(s16 *)(context + 240) = 0;
    *(s16 *)(context + 242) = 0;
    *(s32 *)zone = zone_block;
    s32 second_array = zone_block + long_bytes;
    *(s32 *)(context + 248) = second_array;
    s32 third_array = second_array + long_bytes;
    *(s32 *)(context + 252) = third_array;
    s32 fourth_array = third_array + long_bytes;
    *(s32 *)(context + 256) = fourth_array;
    s32 fifth_array = fourth_array + long_bytes;
    s32 word_bytes = twilight_count * 2;
    *(s32 *)(context + 260) = fifth_array;
    s32 sixth_array = fifth_array + word_bytes;
    *(s16 *)(context + 272) = 1;
    *(s32 *)(context + 264) = sixth_array;
    s32 seventh_array = sixth_array + word_bytes;
    *(s32 *)(context + 268) = seventh_array;
    *(s32 *)(context + 284) = seventh_array + twilight_count;
    s32 first_count = context + 240;
    s32 second_count = context + 242;
    *(s16 *)(context + 274) = 0;
    *(s32 *)(context + 276) = first_count;
    *(s32 *)(context + 280) = second_count;
    s32 font_program = graphics->field_a0;
    if (font_program != 0) {
        memcpy((s32 *)&graphics->field_58, (s32 *)defaults, 52);
        *(s8 *)((s32)graphics + 201) = 1;
        *(s8 *)&graphics->field_c8 = 1;
        run_bytecode(zone, font_program, *(s32 *)(context + 236) + font_program, graphics, 0);
    }
    return (Club *)context;
}
