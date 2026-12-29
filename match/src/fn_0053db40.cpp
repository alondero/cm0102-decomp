#include "game.h"
#pragma pack(push, 1)
struct R { s32 id; u8 p[577]; };
#pragma pack(pop)
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

u32 sort_club_id_list(s8 refill)
{
    if (refill != 0) {
        for (s32 i = 0; i < club_count; i++) {
            (*(s32 **)(s32)&sorted_club_ids)[i] = (*(R **)(s32)&clubs)[i].id;
        }
    }
    return here::fn_00945333((s32)sorted_club_ids, club_count, 4, (u32)compare_club_indexes_by_reputation);
}
