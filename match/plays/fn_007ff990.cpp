#include "game.h"
struct T {
    void fn_0055f290(s32);
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
    s32 close_player_seat(s32, s16);  // fn_007ff990
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

s32 T::close_player_seat(s32 person, s16 seat)
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    s16 i;
    s32 next;
    s16 old_page;
    s32 callback;
    s32 row;
    s16 level;
    s32 found_seat;
    s32 leave;
    s32 page;
    s32 offset;
    if (seat != -1) {
        level = 0;
    } else {
        seat = 0;
        do {
            found_seat = seat;
            level = ((s16 *)self)[found_seat + 7173] - 1;
            if (level >= 0) {
                do {
                    offset = level * 48 + found_seat * 768;
                    if (*(s32 *)(offset + self + 2006) == person) {
                        goto L11_l;
                    }
                    level--;
                } while (level >= 0);
                found_seat = offset;
            }
            seat++;
        } while (seat < 16);
        return found_seat;
    }
L11_l:;
    ;
    if (*(s16 *)(self + 0x382a) == seat) {
        *(s16 *)(self + 0x382a) = 0;
    }
    old_page = current_page;
    current_page = seat;
    if (level == 0) {
        page = *(s32 *)(seat * 768 + self + 2018);
        if (page != 0) {
            leave = *(s32 *)(page + 4);
            if (leave != 0) {
                ((void (*)())leave)();
            }
        }
    } else {
        copy_page_row(seat * 768 + level * 48 + self + 2004, seat * 768 + self + 2004, 48);
    }
    row = seat * 256 + seat * 512;
    screens.clear_page_history();
    ((T *)*(s32 *)(row + self + 2044))->fn_0055f290(seat);
    callback = resume_control_callback;
    if (callback != 0) {
        ((void (*)(s16))callback)(*(s16 *)(row + self + 2004));
    }
    next = 1;
    *(s16 *)&g_00b77c5a[32] = old_page;
    if (((s16 *)g_00b77c5a)[seat] > 1) {
        i = 1;
        do {
            memcpy((s32 *)((u32)g_00b74bf4 + (i * 48 + seat * 768)), (s32 *)((u32)g_00b74c24 + (i * 48 + seat * 768)), 48);
            next++;
            i = next;
        } while (i < ((s16 *)g_00b77c5a)[seat]);
    } else {
        i = 1;
    }
    memset((s32 *)((u32)g_00b74bf4 + (seat * 768 + i * 48)), 0, 48);
    ((s16 *)g_00b77c5a)[seat] -= 1;
    if (((s16 *)g_00b77c5a)[seat] != 0) {
        *(s32 *)((u32)&g_00b74c3a + (seat * 256 + seat * 512)) = 1;
        return 0;
    }
    if (seat == 0) {
        *(s16 *)g_00b74c24 = 0;
        *(s16 *)g_00b77c5a = 1;
        g_00b74c3a = 1;
        *(s32 *)page_managers = 0;
        g_00b74c2a = 0;
        g_00b74c2e = 0;
        g_00b74c32 = 0;
        *(s16 *)g_00b74c36 = 0;
        g_00b74c38 = 0;
        *(s32 *)page_displays = (u32)g_00b77c94;
        g_00b74c3e = 0;
        g_00b74c46 = -1;
        g_00b74c48 = 0;
        *(s32 *)g_00b74c50 = -1;
        return ((Scrman *)self)->open_page(*(s32 *)(self + 0x37d4), (char *)*(s32 *)(self + 0x37d8), *(s32 *)(self + 0x37dc), (char *)*(s32 *)(self + 0x37e0), (char *)*(s32 *)(self + 0x37e4));
    }
    *(s32 *)(self + 0x3802) = 0;
    if (*(u32 *)(self + 0x3806) < 1) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)*(s32 *)(self + 0x37fe) = 4;
        *(s32 *)(self + 0x3802) += 1;
    }
    return ((T *)*(s32 *)(self + 0x3840))->send_packet(*(s32 *)(self + 0x37fe), *(s32 *)(self + 0x3802), seat);
}
