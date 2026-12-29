#include "game.h"
SLOT(12, V30_0, s32, (s32, s32, s32));

s32 TransferManager::compose_rule_news(s32 news, s32 full_text, CompText *comp_text)
{
    s32 rule_index = ((NewsObject *)news)->get_value(0);
    return ((V30_0 *)((s32 *)this)[rule_index + 555])->call(news, full_text, (s32)comp_text);
}
