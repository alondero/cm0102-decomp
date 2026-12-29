#include "game.h"
#pragma pack(1)
void __stdcall fn_00944c3a(s32);
s16 __stdcall fn_00944c64(s32);
s32 __stdcall fn_00944c70(s32, s32);
s32 __stdcall fn_00944c76(s32, s32, s32);
s32 __stdcall fn_00944c7c(s32, s32, s32);
s32 __stdcall fn_00944c82(s32, s32, s32);
s32 __stdcall fn_00944c88(s32, s32, s32, s32, s32);
s32 __stdcall fn_00944c8e(s32, s32, s32);

u32 Tcpip::test_loopback_connection()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        s32 part_c;
        s32 value_3;
        s32 value_4;
        s32 value_5;
        s32 value_6;
        char text[16];
    } frame;
    frame.value = 1;
    if (this->is_listening != 0) {
        s32 listener = fn_00944c8e(2, 1, 0);
        if (listener != -1) {
            if (fn_00944c88(listener, 0xffff, 4, (u32)&frame.value, 4) == -1) {
                fn_00944c3a(listener);
                return 0;
            }
            frame.part_c = 1;
            if (fn_00944c7c(listener, -0x7ffb9982, (u32)&frame.part_c) == -1) {
                fn_00944c3a(listener);
                return 0;
            }
            *(s16 *)&frame.value_2 = 0;
            *(s16 *)((u8 *)&frame.value_2 + 2) = 0;
            if (fn_00944c88(listener, 0xffff, 128, (u32)&frame.value_2, 4) == -1) {
                fn_00944c3a(listener);
                return 0;
            }
            fn_00944c88(listener, 0xffff, 8, (u32)&frame.value, 4);
            fn_00944c88(listener, 0xffff, 1, (u32)&frame.value, 4);
            frame.value = 0x3a98;
            fn_00944c88(listener, 0xffff, 0x1001, (u32)&frame.value, 4);
            fn_00944c88(listener, 0xffff, 0x1002, (u32)&frame.value, 4);
            fn_00946fd8(g_00a8c6fc, ip_address_format, &frame.value_3, &frame.value_4, &frame.value_5, &frame.value_6);
            frame.text[4] = *(s8 *)&frame.value_3;
            frame.text[5] = *(s8 *)&frame.value_4;
            frame.text[6] = *(s8 *)&frame.value_5;
            frame.text[7] = *(s8 *)&frame.value_6;
            *(s16 *)frame.text = 2;
            *(s16 *)&frame.text[2] = fn_00944c64(0x1a0b);
            if (fn_00944c76(listener, (u32)frame.text, 16) == -1) {
                fn_00944c3a(listener);
                return 0;
            }
            if (fn_00944c70(listener, this->max_connections) == -1) {
                fn_00944c3a(listener);
                return 0;
            }
            s32 client = fn_00944c8e(2, 1, 0);
            if (client == -1) {
                fn_00944c3a(listener);
                return 0;
            }
            if (fn_00944c88(client, 0xffff, 4, (u32)&frame.value, 4) != -1) {
                fn_00946fd8(g_00a8c6fc, ip_address_format, &frame.value_6, &frame.value_5, &frame.value_4, &frame.value_3);
                frame.text[4] = *(s8 *)&frame.value_6;
                frame.text[5] = *(s8 *)&frame.value_5;
                frame.text[6] = *(s8 *)&frame.value_4;
                frame.text[7] = *(s8 *)&frame.value_3;
                *(s16 *)frame.text = 2;
                *(s16 *)&frame.text[2] = fn_00944c64(0x1a0b);
                if (fn_00944c82(client, (u32)frame.text, 16) != -1) {
                    fn_00944c3a(listener);
                    fn_00944c3a(client);
                    return 1;
                }
            }
            fn_00944c3a(listener);
            fn_00944c3a(client);
        }
    }
    return 0;
}
