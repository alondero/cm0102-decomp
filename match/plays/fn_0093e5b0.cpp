#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_009365d0(s32, s32, s32, s32);
}

u32 prepare_hinter(s32 scaler)
{
    char records[108];
    s32 result;
    s32 x_ppem;
    s32 font_data;
    s32 small_flag;
    s32 size_error;
    s32 hinter_slot;
    s32 zone_error;
    Club *table_stream;
    Stadium *font;
    s32 glyph_total;
    s32 create_error;
    s16 max_points;
    hinter_slot = scaler + 317;
    if (*(s32 *)(scaler + 317) == 0) {
        max_points = get_max_point_count(*(s32 *)(scaler + 313));
        create_error = here::fn_009365d0(*(s32 *)(scaler + 4), max_points, *(s16 *)(scaler + 311), hinter_slot);
        if (create_error != 0) {
            raise_font_error((Finance *)*(s32 *)(scaler + 4), create_error);
        }
        glyph_total = get_last_glyph_index((Preferences *)*(s32 *)(scaler + 313));
        font = (Stadium *)*(s32 *)(scaler + 313);
        *(s32 *)(scaler + 303) = glyph_total >= 1000 ? 2 : 1;
        if (font->city == 0) {
            if (font->capacity == 0) {
                table_stream = open_font_table(font, 0x54324b47);
                if (table_stream != 0) {
                    load_height_records((u32)records, table_stream);
                    close_stream(table_stream, 0);
                    goto L8_l;
                }
            }
            measure_font_metrics(*(s32 *)(scaler + 313), *(s32 *)hinter_slot, (u32)records, *(s32 *)(scaler + 303) == 2);
        L8_l:;
            ;
            *(s32 *)(*(s32 *)(scaler + 313) + 56) = allocate_guarded_memory((Finance *)*(s32 *)(scaler + 4), 108);
            memcpy((s32 *)*(s32 *)(*(s32 *)(scaler + 313) + 56), (s32 *)records, 108);
        }
        zone_error = set_blue_zones(*(s32 *)hinter_slot, *(s32 *)(*(s32 *)(scaler + 313) + 56), *(s32 *)(scaler + 303));
        if (zone_error != 0) {
            raise_font_error((Finance *)*(s32 *)(scaler + 4), zone_error);
        }
    }
    x_ppem = *(s32 *)(scaler + 230);
    if (*(s32 *)(scaler + 294) == x_ppem && *(s32 *)(scaler + 298) == *(s32 *)(scaler + 234)) {
        return x_ppem;
    }
    small_flag = scaler + 302;
    size_error = set_hinter_size(*(s32 *)hinter_slot, x_ppem, *(s32 *)(scaler + 234), small_flag);
    if (size_error != 0) {
        raise_font_error((Finance *)*(s32 *)(scaler + 4), size_error);
    }
    font_data = *(s32 *)(scaler + 313);
    if (*(s32 *)(font_data + 4) != 0) {
        *(s8 *)small_flag = 0;
        set_hinting_size(*(s32 *)(font_data + 4), *(s32 *)(scaler + 230), *(s32 *)(scaler + 234));
    }
    result = *(s32 *)(scaler + 230);
    *(s32 *)(scaler + 294) = result;
    *(s32 *)(scaler + 298) = *(s32 *)(scaler + 234);
    return result;
}
