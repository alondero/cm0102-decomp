#include "game.h"

u32 load_table_record(Finance *owner, Club *input)
{
    Finance **output;
    output = (Finance **)allocate_guarded_memory(owner, 0x14);
    *output = owner;
    u32 value = read_dword(input);
    output[1] = (Finance *)value;
    value = read_dword(input);
    output[2] = (Finance *)value;
    value = read_dword(input);
    output[3] = (Finance *)value;
    value = read_dword(input);
    output[4] = (Finance *)value;
    return (u32)output;
}
