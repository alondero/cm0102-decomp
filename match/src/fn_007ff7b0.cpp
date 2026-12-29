#include "game.h"

void remove_sender_seats(s16 sender)
{
    s16 *depth;
    if (g_00b77c80 != 0) {
        s32 seat = 0;
        depth = (s16 *)g_00b77c5a;
        s32 row = (u32)page_managers;
        do {
            if (*(s16 *)(row - 2) == sender) {
                if (*depth > 0) {
                    do {
                        screens.close_player_seat((Person *)*(s32 *)row, seat);
                    } while (*depth > 0);
                }
                *depth = 0;
            }
            seat++;
            row += 768;
            depth++;
        } while ((s16)seat < 16);
    }
}
