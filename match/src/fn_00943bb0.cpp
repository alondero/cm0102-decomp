#include "game.h"

Club *load_metrics_header(Finance *memory, Club *stream)
{
    s32 header = allocate_guarded_memory(memory, 40);
    *(s32 *)header = (s32)memory;
    *(s32 *)(header + 4) = read_dword(stream);
    *(s16 *)(header + 8) = read_word(stream);
    *(s16 *)(header + 10) = read_word(stream);
    *(s16 *)(header + 12) = read_word(stream);
    *(s16 *)(header + 14) = read_word(stream);
    *(s16 *)(header + 16) = read_word(stream);
    *(s16 *)(header + 18) = read_word(stream);
    *(s16 *)(header + 20) = read_word(stream);
    *(s16 *)(header + 22) = read_word(stream);
    *(s16 *)(header + 24) = read_word(stream);
    *(s16 *)(header + 26) = read_word(stream);
    *(s16 *)(header + 28) = read_word(stream);
    *(s16 *)(header + 30) = read_word(stream);
    *(s16 *)(header + 32) = read_word(stream);
    *(s16 *)(header + 34) = read_word(stream);
    *(s16 *)(header + 36) = read_word(stream);
    *(s16 *)(header + 38) = read_word(stream);
    return (Club *)header;
}
