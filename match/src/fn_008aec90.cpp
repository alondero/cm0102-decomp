#include "game.h"
struct Words4 {
    u32 at[4];
};
struct T {
    s32 send_datagram(s32, s32, s32, s32, s32, s16);  // fn_008aec90
};
s32 __stdcall fn_00944c5e(s32, s32, s32, s32, s32, s32);
s16 __stdcall fn_00944c64(s32);

s32 T::send_datagram(s32 value, s32 length, s32 port, s32 address, s32 address_length, s16 idx)
{
    Tcpip *self = (Tcpip *)this;
    u8 text[16];
    s16 sent;
    s32 left;
    s32 unused;
    s16 net_port;
    s32 local_address;
    sent = 0;
    if (value != 0 && length > 0) {
        if (address == 0) {
            s32 slot = (s32)self->broadcast_sockets;
            local_address = (s32)self + 24;
            left = 20;
            do {
                if (*(s32 *)slot != -1) {
                    *(Words4 *)text = *(Words4 *)local_address;
                    *(s16 *)text = 2;
                    net_port = fn_00944c64(port);
                    *(s16 *)&text[2] = net_port;
                    sent = sent + fn_00944c5e(*(s32 *)slot, value, length, 0, (u32)text, 16);
                }
                slot = slot + 4;
                local_address = local_address + 32;
                left = left - 1;
            } while (left != 0);
            return sent;
        }
        return fn_00944c5e(self->broadcast_sockets[idx], value, length, 0, address, address_length);
    }
    return 0;
}
