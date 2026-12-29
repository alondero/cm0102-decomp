#include "game.h"
struct Words3 {
    u32 at[3];
};
#pragma pack(1)
s32 __stdcall fn_00944c2e(s32, s32);
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
s32 __stdcall fn_00944c70(s32, s32);
s32 __stdcall fn_00944c76(s32, s32, s32);
s32 __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);

u32 Tcpip::open_listen_sockets(s32 port)
{
    struct Frame {
        u8 text[6];
        u8 count_out[6];
        s32 part_c;
        u8 unused[4];
        s32 value;
        s32 value_2;
        char text_2[12];
        char adapters[640];
    } frame;
    s32 result;
    s32 next;
    s32 i;
    s32 socket_e;
    s16 net_port;
    s32 address;
    s32 offset;
    s32 socket_d;
    s32 socket_c;
    s32 socket_b;
    s32 new_socket;
    s32 left;
    s32 *slot;
    s32 old_socket;
    result = 0;
    *(s32 *)frame.text = 1;
    if (this->field_0 == 0) {
        return 0;
    }
    if (this->is_listening == 0) {
        if (fn_00944c2e(257, (s32)&this->listen_sockets[20]) == 0) {
            this->is_listening = 1;
            if (test_loopback_connection() != 0) {
                goto L6_l;
            }
        }
        return 0;
    }
L6_l:;
    ;
    slot = this->listen_sockets;
    for (left = 20; left != 0; left--) {
        old_socket = *slot;
        if (old_socket != -1) {
            fn_00944c3a(old_socket);
            *slot = -1;
        }
        slot++;
    }
    list_network_adapters((u32)frame.adapters, (u32)frame.count_out);
    *(s32 *)&frame.count_out[2] = 0;
    if (*(s16 *)frame.count_out > 0) {
        do {
            new_socket = fn_00944c8e(2, 1, 0);
            i = *(s16 *)&frame.count_out[2];
            this->listen_sockets[i] = new_socket;
            if (new_socket != -1) {
                if (fn_00944c88(new_socket, 0xffff, 4, (u32)frame.text, 4) == -1) {
                    fn_00944c3a(this->listen_sockets[i]);
                    this->listen_sockets[i] = -1;
                } else {
                    socket_b = this->listen_sockets[i];
                    frame.value = 1;
                    if (fn_00944c7c(socket_b, -0x7ffb9982, (u32)&frame.value) == -1) {
                        fn_00944c3a(this->listen_sockets[i]);
                        this->listen_sockets[i] = -1;
                    } else {
                        socket_c = this->listen_sockets[i];
                        *(s16 *)&frame.part_c = 0;
                        *(s16 *)((u8 *)&frame.part_c + 2) = 0;
                        if (fn_00944c88(socket_c, 0xffff, 128, (u32)&frame.part_c, 4) == -1) {
                            fn_00944c3a(this->listen_sockets[i]);
                            this->listen_sockets[i] = -1;
                        } else {
                            fn_00944c88(this->listen_sockets[i], 0xffff, 8, (u32)frame.text, 4);
                            fn_00944c88(this->listen_sockets[i], 0xffff, 1, (u32)frame.text, 4);
                            socket_d = this->listen_sockets[i];
                            *(s32 *)frame.text = 0x3a98;
                            fn_00944c88(socket_d, 0xffff, 0x1001, (u32)frame.text, 4);
                            fn_00944c88(this->listen_sockets[i], 0xffff, 0x1002, (u32)frame.text, 4);
                            offset = i * 32;
                            address = (u32)frame.adapters + offset;
                            frame.value_2 = *(s32 *)((u32)frame.adapters + offset);
                            *(s16 *)&frame.value_2 = 2;
                            *(Words3 *)(s32)frame.text_2 = *(Words3 *)(address + 4);
                            net_port = fn_00944c64(port);
                            socket_e = this->listen_sockets[i];
                            *(s16 *)((u8 *)&frame.value_2 + 2) = net_port;
                            if (fn_00944c76(socket_e, (u32)&frame.value_2, 16) == -1) {
                                fn_00944c3a(this->listen_sockets[i]);
                                this->listen_sockets[i] = -1;
                            } else if (fn_00944c70(this->listen_sockets[i], this->max_connections) == -1) {
                                fn_00944c3a(this->listen_sockets[i]);
                                this->listen_sockets[i] = -1;
                            } else {
                                result = 1;
                            }
                        }
                    }
                }
            }
            next = *(s32 *)&frame.count_out[2] += 1;
        } while ((s16)next < *(s16 *)frame.count_out);
    }
    return result;
}
