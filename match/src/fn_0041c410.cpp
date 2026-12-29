#include "game.h"
struct T {
    u32 fn_007feeb0(u32);
};
namespace here {
    u32 fn_0090bde0(u32, u32);
}
static __forceinline u32 report(u32 obj, u32 r)
{
    u32 p;
    p = here::fn_0090bde0((u32)(&*(u8 *)((u8 *)&pictures_folder)), r);
    ((T *)obj)->fn_007feeb0(p);
    return 1u;
}

u32 set_competition_background(Competition *competition, s32 variant, s32 no_fallback)
{
    Scrman *obj;
    Nation *e;
    obj = &screens;
    u32 r = (u32)obj->get_page_caption();
    if (*(u8 *)r != 0x5cu) {
        r = (u32)obj->get_page_caption();
        if (*(u8 *)r != 0u) {
            return 0u;
        }
    }
    if (*(u32 *)&g_00989858 == 0u) {
        obj->set_page_caption(g_00989adc);
        return 1u;
    }
    if ((u32)competition != 0u) {
        r = (u32)find_competition_picture(competition, variant);
        if (r != 0u) {
            return report((u32)obj, r);
        }
        if (no_fallback != 0u) {
            return 0u;
        }
        r = (u32)get_latest_placed_club(competition, 0);
        if (r != 0u) {
            r = (u32)find_club_picture(r, variant);
            if (r != 0u) {
                return report((u32)obj, r);
            }
        }
        e = competition->nation;
        if ((u32)e != 0u) {
            r = (u32)find_nation_picture(e, variant);
            if (r != 0u) {
                return report((u32)obj, r);
            }
        }
    } else {
        if (no_fallback != 0u) {
            return 0u;
        }
    }
    r = (u32)find_competition_picture((Competition *)0u, variant);
    if (r != 0u) {
        return report((u32)obj, r);
    }
    show_random_background();
    return 1u;
}
