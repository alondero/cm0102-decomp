#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
struct T {
    void fn_008ae0d0(s32, s32);
    void fn_00944c28(s32, s32);
};

u32 Tcpip::start_list_server(s32 is_client, char *server_name)
{
    struct Frame {
        char address[16];
        char text[50];
        char text_2[1950];
    } frame;
    char *chosen_address;
    char *own_name;
    s32 is_ready = start_winsock();
    if (is_ready == 0) {
        return is_ready;
    }
    if (is_client == 0) {
        this->field_c3a5e = 1;
        if (open_listen_sockets(0x1a0b) != 0) {
            this->field_c3a5a = 1;
        }
        own_name = (char *)((s32)this + 0xc3a6c);
        strcpy(own_name, server_name);
        ((T *)0)->fn_00944c28((s32)this + 0xc3c60, 50);
        memcpy((s32 *)frame.text, (s32 *)packet_signature_2, strlen(packet_signature_2));
        memcpy((s32 *)((u32)frame.text + strlen(packet_signature_2)), (s32 *)((s32)this + 0xc3c60), 50);
        memcpy((s32 *)((u32)frame.text_2 + strlen(packet_signature_2)), (s32 *)own_name, 50);
        send_datagram(frame.text, strlen(packet_signature_2) + 100, 0x1a0b, 0, 0, 0);
        return this->field_c3a5a;
    }
    s16 i = 0;
    g_00b77c88 = 1;
    chosen_address = server_name;
    if (this->server_count > 0) {
        do {
            s32 record = (s32)this + i * 50;
            s32 difference = strcmp(server_name, (char *)(s8 *)(record + 0xc3a6c));
            if (difference == 0) {
                chosen_address = (char *)(record + 0xc3c60);
                g_00b77c88 = difference;
            }
            i++;
        } while (i < this->server_count);
        server_name = chosen_address;
    }
    this->field_c3a5e = 0;
    this->message_sizes[0] = -4;
    ((T *)this)->fn_008ae0d0((u32)frame.address, (s32)server_name);
    s16 socket_id = connect_to_peer(0x1a0b, (u32)frame.address);
    this->field_4ba[0] = socket_id;
    if (socket_id != -1) {
        close_broadcast_sockets();
        this->field_c3a5a = 1;
    }
    return this->field_c3a5a;
}
