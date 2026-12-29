#include "game.h"

void push_player_seat(s32 sender)
{
    s16 old_page;
    s32 offset;
    s16 seat;
    s32 row;
    s32 callback;
    Display *display;
    s32 level;
    s16 depth;
    s32 source;
    s32 target;
    if (network_connection == 0 || g_00b77c80 != 0) {
        seat = 0;
        while (1) {
            if (((s16 *)g_00b77c5a)[seat] != 0) {
                if (*(s16 *)((u32)g_00b74c24 + seat * 768) != (s16)sender) {
                    seat++;
                    if (seat >= 16) {
                        break;
                    }
                } else {
                    depth = ((s16 *)g_00b77c5a)[seat];
                    if (depth < 16) {
                        if (depth > 0) {
                            level = depth;
                            target = (u32)g_00b74c24 + (seat * 768 + level * 48);
                            do {
                                source = target - 48;
                                copy_page_row(target, source, 48);
                                level--;
                                target = source;
                            } while (level != 0);
                            goto L11_l;
                        }
                        goto L12_l;
                    }
                    return;
                }
            } else {
                goto L11_l;
            }
        }
        return;
    L11_l:;
        ;
    L12_l:;
        ;
        if (seat < 16) {
            display = (Display *)g_00b77c94;
            ((s16 *)g_00b77c5a)[seat] += 1;
            offset = seat * 768;
            row = (u32)g_00b74c24 + offset;
            *(s16 *)row = sender;
            *(s32 *)((u32)page_managers + offset) = 0;
            *(s32 *)((u32)&g_00b74c2a + offset) = 0;
            *(s32 *)((u32)&g_00b74c2e + offset) = 0;
            *(s32 *)((u32)&g_00b74c32 + offset) = 0;
            *(s16 *)((u32)g_00b74c36 + offset) = 0;
            *(s16 *)((u32)&g_00b74c38 + offset) = 0;
            *(s32 *)((u32)&g_00b74c3a + offset) = 1;
            if ((s16)sender != 0) {
                display = &g_00ca72f5;
            }
            *(s32 *)((u32)page_displays + offset) = (s32)display;
            *(s32 *)((u32)&g_00b74c3e + offset) = 0;
            *(s16 *)((u32)&g_00b74c46 + offset) = -1;
            *(s32 *)((u32)&g_00b74c48 + offset) = 0;
            *(s32 *)((u32)g_00b74c50 + offset) = -1;
            callback = password_callback;
            old_page = current_page;
            current_page = seat;
            if (callback != 0) {
                ((void (*)(s32))callback)(sender);
                g_00b77c7c = seat;
                current_page = old_page;
                return;
            }
            *(s32 *)((u32)&g_00b74c3a + offset) = 0;
            *(s32 *)((u32)&g_00b74c3e + offset) = 1;
            copy_page_row(row, (u32)g_00b74c54 + offset, 48);
            current_page = old_page;
        }
    }
}
