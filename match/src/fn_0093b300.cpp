#include "game.h"
namespace here {
    s32 fn_009415c0(s32);
}

u32 load_height_records(s32 records, Club *stream)
{
    s32 result;
    here::fn_009415c0((s32)stream);
    for (s32 i = 0; i < 10; i++) {
        *(s16 *)(records + i * 6) = here::fn_009415c0((s32)stream);
        s16 span = here::fn_009415c0((s32)stream);
        *(s16 *)(records + i * 6 + 4) = span;
        *(s16 *)(records + i * 6 + 2) = *(s16 *)(records + i * 6) + span;
    }
    for (s32 j = 0; j < 12; j++) {
        ((s16 *)records)[j + 30] = here::fn_009415c0((s32)stream);
        result = here::fn_009415c0((s32)stream);
        ((s16 *)records)[j + 42] = result;
    }
    return result;
}
