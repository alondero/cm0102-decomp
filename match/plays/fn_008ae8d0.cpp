#include "game.h"
namespace here {
    s32 fn_00944c4c();
}
void __stdcall fn_00944c3a(s32);
s32 __stdcall fn_00944c52(s32, s32, s32, s32);
struct T {
    u32 fn_008ae8d0(s16, s32, s32);
};

u32 NewTransferRuleScreens::send_all(s16 idx, s32 value, s32 length)
{
    char *text;
    char *sockets;
    sockets = (char *)*(s32 *)this;
    s32 sent_total = 0;
    if (sockets == 0) {
        return -2;
    }
    s32 offset = idx * 4;
    s32 socket = *(s32 *)((s32)sockets + offset);
    if (socket != -1 && value != 0 && length > 0) {
        s32 sent = fn_00944c52(socket, value, length, 0);
        if (sent == -1) {
            do {
                if (here::fn_00944c4c() != 0x2733) {
                    text = (char *)*(s32 *)this;
                    if (text != 0) {
                        s32 value_2 = *(s32 *)((s32)text + offset);
                        if (value_2 != -1) {
                            fn_00944c3a(value_2);
                            *(s32 *)(*(s32 *)this + offset) = -1;
                        }
                    }
                    return -2;
                }
                if (sent >= 0) {
                    sent_total += sent;
                    if (sent_total >= length) {
                        return length;
                    }
                }
                sent = fn_00944c52(*(s32 *)(*(s32 *)this + offset), sent_total + value, length - sent_total, 0);
            } while (sent == -1);
        }
        return sent;
    }
    return -1;
}
