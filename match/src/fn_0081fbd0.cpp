#include "match.h"

extern "C" u8 discovery_message[];  // g_00a649d4
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 network_connection[];  // g_00b77c90
extern "C" u8 g_00dd70dc[];
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
s32 start_network_game(s32, s32);  // fn_008388e0
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void close_network_seats();  // fn_007fc690
    void run_network_client();  // fn_007fdc00
    s16 get_page_value(s32);  // fn_007ff010
    void disconnect_network();  // fn_007ff5f0
    void send_datagram(s32, s32, s32, s32, s32, s32);  // fn_008aec90
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;  // g_00b74450
s32 fn_0081fbd0(s32 key)
{
    s32 result;
    s32 result_2;
    s32 value;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 join_result;
    s32 value_2;
    s32 value_3;
    s32 unused_4;
    s32 game_name;
    s32 value_4;
    s32 unused_5;
    s32 value_5;
    s32 unused_6;
    s32 game_count;
    s32 value_6;
    s32 connection;
    s32 action;
    s32 unused_7;
    action = screens.row_first_or_usual((s16)key);
    connection = *(s32 *)network_connection;
    if (action == 21) {
        if (connection == 0) {
            goto L9_l;
        }
        *(s16 *)(connection + 0xc3a6a) = 0;
        ((T *)connection)->send_datagram((u32)discovery_message, strlen((s8 *)discovery_message) + 1, 0x1a0b, 0, 0, 0);
    }
    value_6 = *(s32 *)network_connection;
    if (value_6 == 0) {
L9_l:;
        game_count = 0;
    } else {
        game_count = *(s16 *)(value_6 + 0xc3a6a);
    }
    if ((s16)game_count != (s16)((T *)(u32)&screens)->get_page_value(0)) {
        return -11;
    }
    value_5 = screens.row_first_or_usual((s16)key);
    if (value_5 == 22) {
        return -11;
    }
    value_4 = screens.row_first_or_usual((s16)key);
    if (value_4 == 23) {
        if ((s16)key != -1) {
            game_name = *(s32 *)((u32)page_displays + screens.cur * 768) + (s16)key * 396 + 0xba9de;
        } else {
            game_name = 0;
        }
        strcpy((s8 *)g_00dd70dc, (s8 *)game_name);
        return -11;
    }
    value_3 = screens.row_first_or_usual((s16)key);
    if (value_3 == -3) {
        if (strlen((s8 *)g_00dd70dc) == 0) {
            return -11;
        }
        join_result = start_network_game(1, (u32)g_00dd70dc);
        if (join_result != 0) {
            value_2 = *(s32 *)network_connection;
            if (value_2 != 0) {
                *(s16 *)(value_2 + 0xc3a6a) = 0;
                ((T *)value_2)->send_datagram((u32)discovery_message, strlen((s8 *)discovery_message) + 1, 0x1a0b, 0, 0, 0);
            }
            return join_result;
        }
        ((T *)(u32)&screens)->run_network_client();
        ((T *)(u32)&screens)->close_network_seats();
        ((T *)(u32)&screens)->disconnect_network();
        return -2;
    }
    value = screens.row_first_or_usual((s16)key);
    if (value == -2) {
        ((T *)(u32)&screens)->disconnect_network();
    }
    result_2 = run_menubar_action(key);
    if (result_2 == 0) {
        result = follow_screen_link(key);
        return result;
    }
    return result_2;
}
