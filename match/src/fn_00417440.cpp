#include "game.h"
#pragma pack(push, 1)
struct R14 { s32 a, b, c; s16 d; };
#pragma pack(pop)
#pragma pack(push, 1)
struct fn_00417440 { u8 gap_0[0x38]; Date m_38; fn_00417440(s32, s32); };
#pragma pack(pop)

fn_00417440::fn_00417440(s32 award_info, s32 load_file)
{
    s32 self = (s32)this;
    u8 frame[4];
    if (award_info == 0) {
        REPORT_ERROR(award_shortlist_source, 48);
        return;
    } else {
        *(s16 *)(self + 54) = -1;
        *(s16 *)(self + 6) = *(s8 *)(award_info + 13);
        *(s16 *)(self + 4) = 0;
        s32 allocate_2 = allocate(*(s16 *)(self + 6) * 14);
        *(s32 *)self = allocate_2;
        if (allocate_2 == 0) {
            REPORT_ERROR(award_shortlist_source, 62);
            return;
        } else {
            *(R14 *)(self + 40) = *(R14 *)award_info;
            if (load_file != 0) {
                ((AwardShortlist *)self)->load_shortlist((char *)load_file);
            }
        }
    }
}
