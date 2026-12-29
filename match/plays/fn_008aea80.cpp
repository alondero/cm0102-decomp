#include "game.h"
struct Words3 {
    u32 at[3];
};
#pragma pack(1)
s32 __stdcall fn_00944c2e(s32, s32);
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
s32 __stdcall fn_00944c76(s32, s32, s32);
void __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);

u32 Tcpip::open_broadcast_sockets(s32 port)
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[4];
        s32 part_c;
        s32 value_3;
        char text[12];
    } frame;
    s32 result;
    s16 i;
    s32 offset;
    s32 socket_c;
    s32 socket_b;
    s32 new_socket;
    s32 count_out;
    s32 left;
    s32 *slot;
    s32 old_socket;
    s32 is_listening;
    i = 0;
    is_listening = this->is_listening;
    frame.value_2 = 1;
    if (is_listening == 0) {
        if (fn_00944c2e(257, (s32)&this->listen_sockets[20]) == 0) {
            this->is_listening = 1;
            if (test_loopback_connection() != 0) {
                goto L4_l;
            }
        }
        return 0;
    }
L4_l:;
    ;
    slot = this->broadcast_sockets;
    for (left = 20; left != 0; left--) {
        old_socket = *slot;
        if (old_socket != -1) {
            fn_00944c3a(old_socket);
            *slot = -1;
        }
        slot++;
    }
    count_out = (s32)&this->field_6;
    list_network_adapters((s32)this + 8, count_out);
    result = 0;
    if (*(s16 *)count_out > 0) {
        result = 0;
        do {
            new_socket = fn_00944c8e(2, 2, 17);
            this->broadcast_sockets[i] = new_socket;
            if (new_socket != -1) {
                if (fn_00944c88(new_socket, 0xffff, 32, (u32)&frame.value_2, 4) == -1) {
                    fn_00944c3a(this->broadcast_sockets[i]);
                } else {
                    socket_b = this->broadcast_sockets[i];
                    frame.part_c = 1;
                    fn_00944c7c(socket_b, -0x7ffb9982, (u32)&frame.part_c);
                    socket_c = this->broadcast_sockets[i];
                    *(s16 *)&frame.value = 1;
                    *(s16 *)((u8 *)&frame.value + 2) = 0;
                    fn_00944c88(socket_c, 0xffff, 128, (u32)&frame.value, 4);
                    fn_00944c88(this->broadcast_sockets[i], 0xffff, 1, (u32)&frame.value_2, 4);
                    offset = i * 32;
                    frame.value_3 = *(s32 *)(offset + (s32)this + 8);
                    *(s16 *)&frame.value_3 = 2;
                    *(Words3 *)(s32)frame.text = *(Words3 *)(offset + (s32)this + 12);
                    *(s16 *)((u8 *)&frame.value_3 + 2) = fn_00944c64(port);
                    if (fn_00944c76(this->broadcast_sockets[i], (u32)&frame.value_3, 16) == -1) {
                        fn_00944c3a(this->broadcast_sockets[i]);
                        fn_00944c3a(this->broadcast_sockets[i]);
                    } else {
                        result = 1;
                        goto L19_l;
                    }
                }
                this->broadcast_sockets[i] = -1;
            }
        L19_l:;
            ;
            i++;
        } while (i < this->field_6);
    }
    return result;
}
