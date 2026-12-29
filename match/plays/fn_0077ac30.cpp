#include "game.h"
struct T {
    s32 send_all(s32, s32, s32);  // fn_008ae8d0
    u32 send_packet(s32, s32, s32);  // fn_0077ac30
};
#pragma pack(1)

u32 T::send_packet(s32 value, s32 size, s32 client_number)
{
    struct Frame {
        s8 value_2;
        s8 value_3;
        s8 value_4;
        s8 value_5;
        u8 unused[516];
    } frame;
    s32 self = (s32)this;
    s32 result;
    s16 *socket_slot;
    if (size <= 0) {
        REPORT_ERROR(new_transfer_rule_screens_source, 211);
        return 0;
    }
    if (size >= 0xc350) {
        return 0;
    }
    if (*(s32 *)(self + 0xc3a5e) != 0) {
        if ((s16)client_number == 0) {
            s32 i = 0;
            socket_slot = (s16 *)(self + 1210);
            s32 is_sent = 0;
            do {
                s16 socket_id = *socket_slot;
                if (socket_id != -1) {
                    *(s32 *)&frame.value_2 = size;
                    ((T *)self)->send_all(socket_id, (u32)&frame.value_2, 1);
                    ((T *)self)->send_all(*socket_slot, (u32)&frame.value_3, 1);
                    ((T *)self)->send_all(*socket_slot, (u32)&frame.value_4, 1);
                    ((T *)self)->send_all(*socket_slot, (u32)&frame.value_5, 1);
                    s32 sent = ((T *)self)->send_all(*socket_slot, value, size);
                    is_sent = sent != -2;
                    if (sent == -2) {
                        *socket_slot = -1;
                        s32 on_leave = *(s32 *)(self + 0xc3a66);
                        if (on_leave != 0) {
                            ((void (*)(s32))on_leave)(i + 1);
                        }
                    }
                }
                socket_slot = socket_slot + 1;
                i = i + 1;
            } while ((s16)i < 16);
            return is_sent;
        }
        s32 client = (s16)client_number;
        s16 client_socket = ((s16 *)self)[client + 604];
        s32 socket_pointer = self + client * 2 + 1208;
        if (client_socket == -1) {
            return 0;
        }
        *(s32 *)&frame.value_2 = size;
        ((T *)self)->send_all(client_socket, (u32)&frame.value_2, 1);
        ((T *)self)->send_all(*(s16 *)socket_pointer, (u32)&frame.value_3, 1);
        ((T *)self)->send_all(*(s16 *)socket_pointer, (u32)&frame.value_4, 1);
        ((T *)self)->send_all(*(s16 *)socket_pointer, (u32)&frame.value_5, 1);
        s32 client_sent = ((T *)self)->send_all(*(s16 *)socket_pointer, value, size);
        result = client_sent != -2;
        if (client_sent == -2) {
            *(s16 *)socket_pointer = -1;
            s32 leave_callback = *(s32 *)(self + 0xc3a66);
            if (leave_callback != 0) {
                ((void (*)(s32))leave_callback)(client_number);
                return result;
            }
        }
    } else {
        s16 server_socket = *(s16 *)(self + 1210);
        if (server_socket == -1) {
            return 0;
        }
        *(s32 *)&frame.value_2 = size;
        ((T *)self)->send_all(server_socket, (u32)&frame.value_2, 1);
        ((T *)self)->send_all(*(s16 *)(self + 1210), (u32)&frame.value_3, 1);
        ((T *)self)->send_all(*(s16 *)(self + 1210), (u32)&frame.value_4, 1);
        ((T *)self)->send_all(*(s16 *)(self + 1210), (u32)&frame.value_5, 1);
        s32 server_sent = ((T *)self)->send_all(*(s16 *)(self + 1210), value, size);
        result = server_sent != -2;
        if (server_sent == -2) {
            *(s16 *)(self + 1210) = -1;
        }
    }
    return result;
}
