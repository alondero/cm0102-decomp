#include "game.h"

Club *load_glyph_metrics(Finance *memory, Club *stream, s32 glyph_count, s32 metric_count)
{
    Finance **metrics;
    metrics = (Finance **)allocate_guarded_memory(memory, 20);
    *metrics = memory;
    metrics[1] = (Finance *)glyph_count;
    metrics[2] = (Finance *)metric_count;
    metrics[3] = (Finance *)allocate_guarded_memory(memory, glyph_count * 2);
    metrics[4] = (Finance *)allocate_guarded_memory(memory, glyph_count * 2);
    s32 i = 0;
    if (metric_count > 0) {
        do {
            ((s16 *)metrics[4])[i] = read_word(stream);
            ((s16 *)metrics[3])[i] = read_word(stream);
            i++;
        } while (i < metric_count);
    }
    s16 last_advance = ((s16 *)metrics[4])[i - 1];
    if (i < glyph_count) {
        do {
            ((s16 *)metrics[4])[i] = last_advance;
            ((s16 *)metrics[3])[i] = read_word(stream);
            i++;
        } while (i < glyph_count);
    }
    return (Club *)metrics;
}
