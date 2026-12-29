#include "game.h"

u32 create_hinter(Finance *memory, s32 max_points, s16 units_per_em, s32 out_hinter)
{
    Finance *owner;
    Club *flags;
    s32 hinter = allocate_guarded_memory(memory, 1104);
    if (hinter == 0) {
        return -1;
    }
    *(s16 *)(hinter + 962) = 0;
    *(s16 *)(hinter + 966) = 0;
    s32 point_total = max_points + 4;
    *(s16 *)(hinter + 956) = 16;
    *(s16 *)(hinter + 958) = 16;
    *(s32 *)(hinter + 1092) = (s32)memory;
    *(s32 *)hinter = -0x5a5f0a5b;
    *(s32 *)(hinter + 1100) = 0xfa55af0;
    *(s16 *)(hinter + 954) = 2;
    *(s16 *)(hinter + 960) = 32;
    *(s16 *)(hinter + 964) = 256;
    *(s32 *)(hinter + 678) = 1;
    *(s8 *)(hinter + 1090) = 0;
    *(s8 *)(hinter + 1091) = 0;
    *(s32 *)(hinter + 842) = point_total;
    *(s16 *)(hinter + 668) = units_per_em;
    *(s32 *)(hinter + 976) = allocate_guarded_memory(memory, point_total);
    s32 double_longs = point_total * 8;
    s32 scaled_block = allocate_guarded_memory(memory, double_longs);
    s32 long_bytes = point_total * 4;
    *(s32 *)(hinter + 968) = scaled_block;
    *(s32 *)(hinter + 972) = long_bytes + scaled_block;
    s32 triple_words = point_total * 6;
    s32 link_block = allocate_guarded_memory(memory, triple_words);
    s32 word_bytes = point_total * 2;
    s32 list_block = long_bytes + link_block;
    s32 previous_block = word_bytes + link_block;
    *(s32 *)(hinter + 28) = link_block;
    *(s32 *)(hinter + 32) = previous_block;
    *(s32 *)(hinter + 36) = list_block;
    *(s32 *)(hinter + 40) = allocate_guarded_memory(memory, word_bytes);
    s32 middle_block = allocate_guarded_memory(memory, long_bytes);
    s32 middle_second = word_bytes + middle_block;
    *(s32 *)(hinter + 44) = middle_block;
    *(s32 *)(hinter + 48) = middle_second;
    s32 partner_block = allocate_guarded_memory(memory, triple_words);
    *(s32 *)(hinter + 52) = partner_block;
    s32 partner_third = long_bytes + partner_block;
    *(s32 *)(hinter + 56) = word_bytes + partner_block;
    *(s32 *)(hinter + 60) = partner_third;
    s32 vector_block = allocate_guarded_memory(memory, point_total * 16);
    s32 vector_second = double_longs + vector_block;
    *(s32 *)(hinter + 68) = long_bytes + vector_block;
    *(s32 *)(hinter + 64) = vector_block;
    *(s32 *)(hinter + 72) = vector_second;
    *(s32 *)(hinter + 76) = vector_block + point_total * 12;
    *(s32 *)(hinter + 84) = word_bytes;
    s32 links = allocate_guarded_memory(memory, word_bytes * 8);
    flags = (Club *)*(s32 *)(hinter + 976);
    *(s32 *)(hinter + 88) = links;
    if (flags != 0 && *(s32 *)(hinter + 968) != 0 && *(s32 *)(hinter + 972) != 0 && *(s32 *)(hinter + 28) != 0 && *(s32 *)(hinter + 40) != 0 && *(s32 *)(hinter + 44) != 0 && *(s32 *)(hinter + 52) != 0 && *(s32 *)(hinter + 64) != 0 && links != 0) {
        *(s32 *)out_hinter = hinter;
        return 0;
    }
    if (*(s32 *)hinter == -0x5a5f0a5b && *(s32 *)(hinter + 1100) == 0xfa55af0) {
        owner = (Finance *)*(s32 *)(hinter + 1092);
        check_guarded_memory(owner, flags);
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 968));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 28));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 40));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 44));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 52));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 64));
        check_guarded_memory(owner, (Club *)*(s32 *)(hinter + 88));
        check_guarded_memory(owner, (Club *)hinter);
    }
    *(s32 *)out_hinter = 0;
    return -1;
}
