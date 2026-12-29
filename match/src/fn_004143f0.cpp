#include "game.h"
SLOT(3, Vc_0, s32, (s32, s32, s32));

u32 AwardManager::describe_award_item(Club *nation_slot, Club *award_slot, NewsObject2 *news, CompText *comp_text, s32 extra)
{
    return ((Vc_0 *)((s32 *)((TransferRules *)((s32 *)this->nation_awards)[(s32)nation_slot])->field_4)[(s32)award_slot])->call((s32)news, (s32)comp_text, extra);
}
