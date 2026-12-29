#include "game.h"
#pragma pack(1)
s32 __stdcall fn_00944c2e(s32, s32);
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
void __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c82(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);

u32 Tcpip::connect_to_peer(s32 port, s32 address)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        s32 part_c;
        char text[16];
    } frame;
    char *result;
    s16 idx;
    s32 free_index_2;
    char *text_2;
    char *text_3;
    char *text_4;
    char *text_5;
    s16 net_port;
    s32 status;
    s32 new_socket;
    char *sockets;
    s32 value_3;
    s16 max_count;
    free_index_2 = -1;
    result = (char *)*(s32 *)this;
    frame.value = 1;
    if (result != 0) {
        if (this->is_listening == 0) {
            result = (char *)(fn_00944c2e(257, (s32)&this->listen_sockets[20]));
            if (result == 0) {
                this->is_listening = 1;
                result = (char *)test_loopback_connection();
                if (result == 0) {
                    return 0xffff;
                }
            } else {
                return 0xffff;
            }
        }
        max_count = this->max_connections;
        if (max_count > 0) {
            result = 0;
            do {
                idx = free_index_2;
                if ((s16)free_index_2 != -1) {
                    goto L10_l;
                }
                if (((s32 *)*(s32 *)this)[(s16)(s32)result] == -1) {
                    free_index_2 = (s32)result;
                }
                idx = free_index_2;
                result++;
            } while ((s16)(s32)result < max_count);
            if ((s16)free_index_2 == -1) {
                return 0xffff;
            }
        L10_l:;
            ;
            ((s32 *)*(s32 *)this)[idx] = fn_00944c8e(2, 1, 0);
            sockets = (char *)*(s32 *)this;
            new_socket = ((s32 *)sockets)[idx];
            value_3 = (s32)sockets + idx * 4;
            if (new_socket == -1) {
                *(s32 *)value_3 = new_socket;
                return (u16)(new_socket | new_socket);
            }
            status = fn_00944c88(new_socket, 0xffff, 4, (u32)&frame.value, 4);
            if (status == -1) {
                ((s32 *)*(s32 *)this)[idx] = status;
                return (u16)(status | status);
            }
            *(s16 *)frame.text = 2;
            *(s32 *)&frame.text[4] = *(s32 *)(address + 4);
            net_port = fn_00944c64(port);
            text_5 = (char *)*(s32 *)this;
            *(s16 *)&frame.text[2] = net_port;
            if (fn_00944c82(((s32 *)text_5)[idx], (u32)frame.text, 16) != -1) {
                text_4 = (char *)*(s32 *)this;
                frame.part_c = 1;
                fn_00944c7c(((s32 *)text_4)[idx], -0x7ffb9982, (u32)&frame.part_c);
                text_3 = (char *)*(s32 *)this;
                *(s16 *)&frame.value_2 = 0;
                *(s16 *)((u8 *)&frame.value_2 + 2) = 0;
                fn_00944c88(((s32 *)text_3)[idx], 0xffff, 128, (u32)&frame.value_2, 4);
                fn_00944c88(((s32 *)*(s32 *)this)[idx], 0xffff, 8, (u32)&frame.value, 4);
                fn_00944c88(((s32 *)*(s32 *)this)[idx], 0xffff, 1, (u32)&frame.value, 4);
                text_2 = (char *)*(s32 *)this;
                frame.value = 0x3a98;
                fn_00944c88(((s32 *)text_2)[idx], 0xffff, 0x1001, (u32)&frame.value, 4);
                fn_00944c88(((s32 *)*(s32 *)this)[idx], 0xffff, 0x1002, (u32)&frame.value, 4);
                return (u16)idx;
            }
            fn_00944c3a(idx);
            result = (char *)*(s32 *)this;
            ((s32 *)result)[idx] = -1;
        } else {
            result = 0;
        }
    }
    return 0xffff;
}
