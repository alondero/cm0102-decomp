#include "game.h"

WcEuropeLeague *WcEuropeLeague::delete_this(u32 arg)
{
    u32 *self = (u32 *)this;
    ((WcEuropeLeague *)self)->destroy_wc_europe_league();
    if ((*(u8 *)&arg & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (WcEuropeLeague *)self;
}
