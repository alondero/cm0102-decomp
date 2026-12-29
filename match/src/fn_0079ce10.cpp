#include "game.h"

void OfficialsManager::record_official_match(s32 match_report)
{
    if (*(s32 *)this != 0 && match_report != 0 && *(s32 *)match_report >= 0 && *(s32 *)match_report < official_count) {
        *(s8 *)(*(s32 *)match_report * 17 + *(s32 *)this + 15) += *(s8 *)(match_report + 4);
        *(s16 *)(*(s32 *)match_report * 17 + *(s32 *)this + 8) += *(s8 *)(match_report + 5);
        *(s16 *)(*(s32 *)match_report * 17 + *(s32 *)this + 10) += *(s8 *)(match_report + 6);
        *(s8 *)(*(s32 *)match_report * 17 + *(s32 *)this + 16) = *(s8 *)(match_report + 6);
        *(s16 *)(*(s32 *)match_report * 17 + *(s32 *)this + 12) += 1;
        if (*(s16 *)(*(s32 *)this + *(s32 *)match_report * 17 + 12) != 0) {
            *(float *)(*(s32 *)this + *(s32 *)match_report * 17 + 4) = (float)*(s16 *)(*(s32 *)this + *(s32 *)match_report * 17 + 10) / (float)*(s16 *)(*(s32 *)this + *(s32 *)match_report * 17 + 12);
        }
    }
}
