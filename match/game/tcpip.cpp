// tcpip.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008ade80 exact
// number 0x00800000

u64 get_bit_of_index(s8 bit_index)
{
    if (bit_index == '\0') {
        return 1;
    }
    if (bit_index == '\x01') {
        return 2;
    }
    if (bit_index == '\x02') {
        return 4;
    }
    if (bit_index == '\x03') {
        return 8;
    }
    if (bit_index == '\x04') {
        return 0x10;
    }
    if (bit_index == '\x05') {
        return 0x20;
    }
    if (bit_index == '\x06') {
        return 0x40;
    }
    if (bit_index == '\a') {
        return 0x80;
    }
    if (bit_index == '\b') {
        return 0x100;
    }
    if (bit_index == '\t') {
        return 0x200;
    }
    if (bit_index == '\n') {
        return 0x400;
    }
    if (bit_index == '\v') {
        return 0x800;
    }
    if (bit_index == '\f') {
        return 0x1000;
    }
    if (bit_index == '\r') {
        return 0x2000;
    }
    if (bit_index == '\x0e') {
        return 0x4000;
    }
    if (bit_index == '\x0f') {
        return 0x8000;
    }
    if (bit_index == '\x10') {
        return 0x10000;
    }
    if (bit_index == '\x11') {
        return 0x20000;
    }
    if (bit_index == '\x12') {
        return 0x40000;
    }
    if (bit_index == '\x13') {
        return 0x80000;
    }
    if (bit_index == '\x14') {
        return 0x100000;
    }
    if (bit_index == '\x15') {
        return 0x200000;
    }
    if (bit_index == '\x16') {
        return 0x400000;
    }
    if (bit_index == '\x17') {
        return 0x800000;
    }
    if (bit_index == '\x18') {
        return 0x1000000;
    }
    if (bit_index == '\x19') {
        return 0x2000000;
    }
    if (bit_index == '\x1a') {
        return 0x4000000;
    }
    if (bit_index == '\x1b') {
        return 0x8000000;
    }
    if (bit_index == '\x1c') {
        return 0x10000000;
    }
    if (bit_index == '\x1d') {
        return 0x20000000;
    }
    if (bit_index == '\x1e') {
        return 0x40000000;
    }
    if (bit_index == '\x1f') {
        return 0x80000000u;
    }
    if (bit_index == ' ') {
        return 0x100000000i64;
    }
    if (bit_index == '!') {
        return 0x200000000i64;
    }
    if (bit_index == '\"') {
        return 0x400000000i64;
    }
    if (bit_index == '#') {
        return 0x800000000i64;
    }
    if (bit_index == '$') {
        return 0x1000000000i64;
    }
    if (bit_index == '%') {
        return 0x2000000000i64;
    }
    if (bit_index == '&') {
        return 0x4000000000i64;
    }
    if (bit_index == '\'') {
        return 0x8000000000i64;
    }
    if (bit_index == '(') {
        return 0x10000000000i64;
    }
    if (bit_index == ')') {
        return 0x20000000000i64;
    }
    if (bit_index == '*') {
        return 0x40000000000i64;
    }
    if (bit_index == '+') {
        return 0x80000000000i64;
    }
    if (bit_index == ',') {
        return 0x100000000000i64;
    }
    if (bit_index == '-') {
        return 0x200000000000i64;
    }
    if (bit_index == '.') {
        return 0x400000000000i64;
    }
    if (bit_index == '/') {
        return 0x800000000000i64;
    }
    return 0;
}

// fn_008ae0d0 exact
union S1 {
    u8 b[8];
    u16 w[4];
};
u16 __stdcall convert_to_network_order(u16);  // fn_00944c64

u16 __stdcall build_socket_address(u16 *out_2, u32 address_text)  // fn_008ae0d0
{
    char scratch[12];
    S1 *out;
    out = (S1 *)out_2;
    parse_formatted_string((char *)address_text, ip_address_format, &address_text, &scratch[0], &scratch[4], &scratch[8]);
    u8 low_byte = (u8)address_text;
    u8 scratch_2 = scratch[0];
    u8 scratch_3 = scratch[4];
    u8 scratch_4 = scratch[8];
    out->b[4] = low_byte;
    out->b[5] = scratch_2;
    out->b[6] = scratch_3;
    out->b[7] = scratch_4;
    out->w[0] = 2;
    u16 id = convert_to_network_order(0);
    out->w[1] = id;
    return id;
}

// fn_008ae140 exact
void __stdcall format_socket_ip_address(u32 source, u32 destination)  // fn_008ae140
{
    char *dest;
    u32 fourth = *(u8 *)(source + 7u);
    u32 third = *(u8 *)(source + 6u);
    u32 second = *(u8 *)(source + 5u);
    u32 first = *(u8 *)(source + 4u);
    dest = (char *)destination;
    print_to_text(dest, ip_address_format, first, second, third, fourth);
}

// fn_008ae180 exact
Tcpip *Tcpip::construct_tcpip(s16 max_connections)
{
    Tcpip *self = this;
    char unused[256];
    char unused_2[256];
    char *sockets;
    s32 *entry;
    self->max_connections = max_connections;
    self->is_listening = 0;
    entry = self->broadcast_sockets;
    for (s32 left = 20; left != 0; left--) {
        entry[20] = -1;
        *entry = -1;
        entry++;
    }
    sockets = allocate_object(self->max_connections * 4);
    self->sockets = sockets;
    if (sockets == 0) {
        REPORT_ERROR(tcpip_source, 124);
    }
    s16 i = 0;
    if (self->max_connections > 0) {
        do {
            ((s32 *)self->sockets)[i++] = -1;
        } while (i < self->max_connections);
    }
    return self;
}

// fn_008ae260 exact
u32 __stdcall start_windows_sockets(u32, u32);  // fn_00944c2e

u32 Tcpip::start_winsock()
{
    u8 *self = (u8 *)this;
    if (*(u32 *)(self + 1206) == 0) {
        if (start_windows_sockets(0x101, (s32)(self + 808)) != 0) {
            return 0;
        }
        *(u32 *)(self + 1206) = 1;
    }
    return ((Tcpip *)self)->test_loopback_connection() != 0;
}

// fn_008ae2a0 exact
s32 __stdcall shut_down_windows_sockets();  // fn_00944c34
s32 __stdcall close_network_socket(u32);  // fn_00944c3a

void NewTransferRuleScreens::close_all_sockets()
{
    void *self = (void *)this;
    u8 *base;
    u32 elem;
    u32 *slot;
    base = (u8 *)self;
    u16 index = 0;
    if (*(s16 *)(base + 4) > (s16)index) {
        do {
            u32 table = *(u32 *)base;
            if (table != 0) {
                elem = *(u32 *)(table + (u32)((s32)(s16)index * 4));
                if (elem != 0xffffffffu) {
                    close_network_socket(elem);
                    table = *(u32 *)base;
                    *(u32 *)(table + (u32)((s32)(s16)index * 4)) = 0xffffffffu;
                }
            }
            index++;
        } while ((s16)index < *(s16 *)(base + 4));
    }
    slot = (u32 *)(base + 728);
    u32 remaining = 0x14;
    do {
        elem = *slot;
        if (elem != 0xffffffffu) {
            close_network_socket(elem);
            *slot = 0xffffffffu;
        }
        slot++;
        remaining--;
    } while (remaining != 0);
    slot = (u32 *)(base + 648);
    remaining = 0x14;
    do {
        elem = *slot;
        if (elem != 0xffffffffu) {
            close_network_socket(elem);
            *slot = 0xffffffffu;
        }
        slot++;
        remaining--;
    } while (remaining != 0);
    elem = *(u32 *)(base + 1206);
    if (elem != 0) {
        shut_down_windows_sockets();
        *(u32 *)(base + 1206) = 0;
    }
}

// fn_008ae340 exact
u32 __stdcall close_network_socket(u32);  // fn_00944c3a

void NewTransferRuleScreens::close_connection(s16 index_arg)
{
    u32 *self = (u32 *)this;
    char *base;
    base = (char *)*self;
    if (!base) {
        0;
        return;
    }
    u32 socket = ((u32 *)base)[(u32)(s32)(s16)index_arg];
    if (socket == 0xffffffffu) {
        socket;
        return;
    }
    close_network_socket(socket);
    base = (char *)*self;
    ((u32 *)base)[(u32)(s32)(s16)index_arg] = 0xffffffffu;
    base;
}

// fn_008ae370 plays alone
#include "game.h"
struct Words3 {
    u32 at[3];
};
#pragma pack(1)
s32 __stdcall start_windows_sockets(s32, s32);  // fn_00944c2e
void __stdcall close_network_socket(s32);  // fn_00944c3a
s16 __stdcall convert_to_network_order(s32);  // fn_00944c64
s32 __stdcall listen_on_socket(s32, s32);  // fn_00944c70
s32 __stdcall bind_socket_address(s32, s32, s32);  // fn_00944c76
s32 __stdcall control_socket_mode(s32, s32, s32);  // fn_00944c7c
s32 __stdcall set_socket_option(s32, s32, s32, s32, s32);  // fn_00944c88
s32 __stdcall open_network_socket(s32, s32, s32);  // fn_00944c8e

u32 Tcpip::open_listen_sockets(s32 port)
{
    struct Frame {
        u8 text[6];
        u8 count_out[6];
        s32 part_c;
        u8 unused[4];
        s32 enable_flag;
        s32 bind_address;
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
    if (this->sockets == 0) {
        return 0;
    }
    if (this->is_listening == 0) {
        if (start_windows_sockets(257, (s32)&this->listen_sockets[20]) != 0) {
            return 0;
        }
        this->is_listening = 1;
        if (test_loopback_connection() == 0) {
            return 0;
        }
    }
    slot = this->listen_sockets;
    for (left = 20; left != 0; left--) {
        old_socket = *slot;
        if (old_socket != -1) {
            close_network_socket(old_socket);
            *slot = -1;
        }
        slot++;
    }
    list_network_adapters((u32)frame.adapters, (u32)frame.count_out);
    *(s32 *)&frame.count_out[2] = 0;
    if (*(s16 *)frame.count_out > 0) {
        do {
            new_socket = open_network_socket(2, 1, 0);
            i = *(s16 *)&frame.count_out[2];
            this->listen_sockets[i] = new_socket;
            if (new_socket != -1) {
                if (set_socket_option(new_socket, 0xffff, 4, (u32)frame.text, 4) == -1) {
                    close_network_socket(this->listen_sockets[i]);
                    this->listen_sockets[i] = -1;
                } else {
                    socket_b = this->listen_sockets[i];
                    frame.enable_flag = 1;
                    if (control_socket_mode(socket_b, -0x7ffb9982, (u32)&frame.enable_flag) == -1) {
                        close_network_socket(this->listen_sockets[i]);
                        this->listen_sockets[i] = -1;
                    } else {
                        socket_c = this->listen_sockets[i];
                        *(s16 *)&frame.part_c = 0;
                        *(s16 *)((u8 *)&frame.part_c + 2) = 0;
                        if (set_socket_option(socket_c, 0xffff, 128, (u32)&frame.part_c, 4) == -1) {
                            close_network_socket(this->listen_sockets[i]);
                            this->listen_sockets[i] = -1;
                        } else {
                            set_socket_option(this->listen_sockets[i], 0xffff, 8, (u32)frame.text, 4);
                            set_socket_option(this->listen_sockets[i], 0xffff, 1, (u32)frame.text, 4);
                            socket_d = this->listen_sockets[i];
                            *(s32 *)frame.text = 0x3a98;
                            set_socket_option(socket_d, 0xffff, 0x1001, (u32)frame.text, 4);
                            set_socket_option(this->listen_sockets[i], 0xffff, 0x1002, (u32)frame.text, 4);
                            offset = i * 32;
                            address = (u32)frame.adapters + offset;
                            frame.bind_address = *(s32 *)((u32)frame.adapters + offset);
                            *(s16 *)&frame.bind_address = 2;
                            *(Words3 *)(s32)frame.text_2 = *(Words3 *)(address + 4);
                            net_port = convert_to_network_order(port);
                            socket_e = this->listen_sockets[i];
                            *(s16 *)((u8 *)&frame.bind_address + 2) = net_port;
                            if (bind_socket_address(socket_e, (u32)&frame.bind_address, 16) == -1) {
                                close_network_socket(this->listen_sockets[i]);
                                this->listen_sockets[i] = -1;
                            } else if (listen_on_socket(this->listen_sockets[i], this->max_connections) == -1) {
                                close_network_socket(this->listen_sockets[i]);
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

// fn_008ae640 plays
#pragma pack(1)
s32 __stdcall start_windows_sockets(s32, s32);  // fn_00944c2e
void __stdcall close_network_socket(s32);  // fn_00944c3a
s16 __stdcall convert_to_network_order(s32);  // fn_00944c64
void __stdcall control_socket_mode(s32, s32, s32);  // fn_00944c7c
s32 __stdcall connect_network_socket(s32, s32, s32);  // fn_00944c82
s32 __stdcall set_socket_option(s32, s32, s32, s32, s32);  // fn_00944c88
s32 __stdcall open_network_socket(s32, s32, s32);  // fn_00944c8e

u32 Tcpip::connect_to_peer(s32 port, s32 address)
{
    struct Frame {
        u8 unused[4];
        s32 option_value;
        s32 linger_option;
        s32 part_c;
        char text[16];
    } frame;
    char *result;
    s16 idx;
    s32 free_index_2;
    char *socket_table;
    char *text_3;
    char *text_4;
    char *text_5;
    s16 net_port;
    s32 status;
    s32 new_socket;
    char *sockets;
    s32 socket_slot;
    s16 max_count;
    free_index_2 = -1;
    result = this->sockets;
    frame.option_value = 1;
    if (result != 0) {
        if (this->is_listening == 0) {
            result = (char *)start_windows_sockets(257, (s32)&this->listen_sockets[20]);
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
                    break;
                }
                if (((s32 *)this->sockets)[(s16)(s32)result] == -1) {
                    free_index_2 = (s32)result;
                }
                idx = free_index_2;
                result++;
            } while ((s16)(s32)result < max_count);
            if ((s16)free_index_2 == -1) {
                return 0xffff;
            }
            ((s32 *)this->sockets)[idx] = open_network_socket(2, 1, 0);
            sockets = this->sockets;
            new_socket = ((s32 *)sockets)[idx];
            socket_slot = (s32)sockets + idx * 4;
            if (new_socket == -1) {
                *(s32 *)socket_slot = new_socket;
                return (u16)(new_socket | new_socket);
            }
            status = set_socket_option(new_socket, 0xffff, 4, (u32)&frame.option_value, 4);
            if (status == -1) {
                ((s32 *)this->sockets)[idx] = status;
                return (u16)(status | status);
            }
            *(s16 *)frame.text = 2;
            *(s32 *)&frame.text[4] = *(s32 *)(address + 4);
            net_port = convert_to_network_order(port);
            text_5 = this->sockets;
            *(s16 *)&frame.text[2] = net_port;
            if (connect_network_socket(((s32 *)text_5)[idx], (u32)frame.text, 16) != -1) {
                text_4 = this->sockets;
                frame.part_c = 1;
                control_socket_mode(((s32 *)text_4)[idx], -0x7ffb9982, (u32)&frame.part_c);
                text_3 = this->sockets;
                *(s16 *)&frame.linger_option = 0;
                *(s16 *)((u8 *)&frame.linger_option + 2) = 0;
                set_socket_option(((s32 *)text_3)[idx], 0xffff, 128, (u32)&frame.linger_option, 4);
                set_socket_option(((s32 *)this->sockets)[idx], 0xffff, 8, (u32)&frame.option_value, 4);
                set_socket_option(((s32 *)this->sockets)[idx], 0xffff, 1, (u32)&frame.option_value, 4);
                socket_table = this->sockets;
                frame.option_value = 0x3a98;
                set_socket_option(((s32 *)socket_table)[idx], 0xffff, 0x1001, (u32)&frame.option_value, 4);
                set_socket_option(((s32 *)this->sockets)[idx], 0xffff, 0x1002, (u32)&frame.option_value, 4);
                return (u16)idx;
            }
            close_network_socket(idx);
            result = this->sockets;
            ((s32 *)result)[idx] = -1;
        } else {
            result = 0;
        }
    }
    return 0xffff;
}

// fn_008ae840 exact
void __stdcall close_network_socket(s32);  // fn_00944c3a
s32 __stdcall accept_network_connection(s32, s32, s32);  // fn_00944c40

u16 Tcpip::accept_connection()
{
    s16 free_index_2 = -1;
    if (this->sockets != 0) {
        s16 i = 0;
        while (i < 20) {
            s32 listener = this->listen_sockets[i];
            if (listener != -1) {
                s32 accepted = accept_network_connection(listener, 0, 0);
                if (accepted != -1) {
                    s16 j = 0;
                    for (j = 0; j < this->max_connections; j++) {
                        if (free_index_2 != -1) {
                            break;
                        }
                        if (((s32 *)this->sockets)[j] == -1) {
                            free_index_2 = j;
                        }
                    }
                    if (j < this->max_connections) {
                        ((s32 *)this->sockets)[free_index_2] = accepted;
                        return free_index_2;
                    }
                    close_network_socket(accepted);
                }
            }
            i++;
        }
    }
    return -1;
}

// fn_008ae8d0 plays
namespace here {
    s32 get_last_socket_error();  // fn_00944c4c
}
void __stdcall close_network_socket(s32);  // fn_00944c3a
s32 __stdcall send_on_socket(s32, s32, s32, s32);  // fn_00944c52

u32 NewTransferRuleScreens::send_all(s16 idx, s32 value, s32 length)
{
    char *text;
    char *sockets;
    sockets = this->sockets;
    s32 sent_total = 0;
    if (sockets == 0) {
        return -2;
    }
    s32 offset = idx * 4;
    s32 socket = *(s32 *)((s32)sockets + offset);
    if (socket != -1 && value != 0 && length > 0) {
        s32 sent = send_on_socket(socket, value, length, 0);
        if (sent == -1) {
            do {
                if (here::get_last_socket_error() != 0x2733) {
                    text = this->sockets;
                    if (text != 0) {
                        s32 socket_handle = *(s32 *)((s32)text + offset);
                        if (socket_handle != -1) {
                            close_network_socket(socket_handle);
                            *(s32 *)((s32)this->sockets + offset) = -1;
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
                sent = send_on_socket(*(s32 *)((s32)this->sockets + offset), sent_total + value, length - sent_total, 0);
            } while (sent == -1);
        }
        return sent;
    }
    return -1;
}

// fn_008ae9c0 exact
namespace here {
    s32 get_last_socket_error();  // fn_00944c4c
}
void __stdcall close_network_socket(s32);  // fn_00944c3a
s32 __stdcall receive_from_socket(s32, s32, s32, s32);  // fn_00944c58
struct Socks { s32 s[64]; };

s32 Tcpip::receive_from_connection(s16 idx, s32 receive_buffer, s32 length)
{
    if (this->sockets == 0) {
        return -2;
    }
    if (((Socks *)this->sockets)->s[idx] != -1 && receive_buffer != 0 && length > 0) {
        s32 received = receive_from_socket(((s32 *)this->sockets)[idx], receive_buffer, length, 0);
        if (received == -1) {
            if (here::get_last_socket_error() == 0x2733) {
                return 0;
            }
            if (this->sockets != 0 && ((s32 *)this->sockets)[idx] != -1) {
                close_network_socket(((s32 *)this->sockets)[idx]);
                ((s32 *)this->sockets)[idx] = -1;
            }
            return -2;
        }
        if (received == 0) {
            if (this->sockets != 0 && ((s32 *)this->sockets)[idx] != -1) {
                close_network_socket(((s32 *)this->sockets)[idx]);
                ((s32 *)this->sockets)[idx] = -1;
            }
            return -2;
        }
        return received;
    }
    return -1;
}

// fn_008aea80 plays alone
#include "game.h"
struct Words3 {
    u32 at[3];
};
#pragma pack(1)
s32 __stdcall start_windows_sockets(s32, s32);  // fn_00944c2e
void __stdcall close_network_socket(s32);  // fn_00944c3a
s16 __stdcall convert_to_network_order(s32);  // fn_00944c64
s32 __stdcall bind_socket_address(s32, s32, s32);  // fn_00944c76
void __stdcall control_socket_mode(s32, s32, s32);  // fn_00944c7c
s32 __stdcall set_socket_option(s32, s32, s32, s32, s32);  // fn_00944c88
s32 __stdcall open_network_socket(s32, s32, s32);  // fn_00944c8e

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
    s32 any_socket_bound;
    s16 i;
    s32 adapter_offset;
    s32 linger_socket;
    s32 nonblocking_socket;
    s32 new_socket;
    s32 adapter_count_address;
    s32 sockets_left;
    s32 *socket_slot;
    s32 old_socket;
    s32 is_listening;
    i = 0;
    is_listening = this->is_listening;
    frame.value_2 = 1;
    if (is_listening == 0) {
        if (start_windows_sockets(257, (s32)&this->listen_sockets[20]) != 0) {
            return 0;
        }
        this->is_listening = 1;
        if (test_loopback_connection() == 0) {
            return 0;
        }
    }
    socket_slot = this->broadcast_sockets;
    for (sockets_left = 20; sockets_left != 0; sockets_left--) {
        old_socket = *socket_slot;
        if (old_socket != -1) {
            close_network_socket(old_socket);
            *socket_slot = -1;
        }
        socket_slot++;
    }
    adapter_count_address = (s32)&this->field_6;
    list_network_adapters((s32)this + 8, adapter_count_address);
    any_socket_bound = 0;
    if (*(s16 *)adapter_count_address > 0) {
        any_socket_bound = 0;
        do {
            new_socket = open_network_socket(2, 2, 17);
            this->broadcast_sockets[i] = new_socket;
            if (new_socket != -1) {
                if (set_socket_option(new_socket, 0xffff, 32, (u32)&frame.value_2, 4) == -1) {
                    close_network_socket(this->broadcast_sockets[i]);
                    this->broadcast_sockets[i] = -1;
                } else {
                    nonblocking_socket = this->broadcast_sockets[i];
                    frame.part_c = 1;
                    control_socket_mode(nonblocking_socket, -0x7ffb9982, (u32)&frame.part_c);
                    linger_socket = this->broadcast_sockets[i];
                    *(s16 *)&frame.value = 1;
                    *(s16 *)((u8 *)&frame.value + 2) = 0;
                    set_socket_option(linger_socket, 0xffff, 128, (u32)&frame.value, 4);
                    set_socket_option(this->broadcast_sockets[i], 0xffff, 1, (u32)&frame.value_2, 4);
                    adapter_offset = i * 32;
                    frame.value_3 = *(s32 *)(adapter_offset + (s32)this + 8);
                    *(s16 *)&frame.value_3 = 2;
                    *(Words3 *)(s32)frame.text = *(Words3 *)(adapter_offset + (s32)this + 12);
                    *(s16 *)((u8 *)&frame.value_3 + 2) = convert_to_network_order(port);
                    if (bind_socket_address(this->broadcast_sockets[i], (u32)&frame.value_3, 16) == -1) {
                        close_network_socket(this->broadcast_sockets[i]);
                        close_network_socket(this->broadcast_sockets[i]);
                        this->broadcast_sockets[i] = -1;
                    } else {
                        any_socket_bound = 1;
                    }
                }
            }
            i++;
        } while (i < this->field_6);
    }
    return any_socket_bound;
}

// fn_008aec60 exact alone
#include "match.h"

s32 __stdcall close_network_socket(u32);  // fn_00944c3a
struct T {
    void close_broadcast_sockets();  // fn_008aec60
};

void T::close_broadcast_sockets()
{
    u8 *self = (u8 *)this;
    u32 *p;
    p = (u32 *)(self + 0x288u);
    u32 n = 0x14u;
    do {
        u32 v = *p;
        if (v != 0xffffffffu) {
            close_network_socket(v);
            *p = 0xffffffffu;
        }
        p++;
    } while (--n != 0);
}

// fn_008aec90 exact
struct Words4 {
    u32 at[4];
};
struct T {
    s32 send_datagram(s32, s32, s32, s32, s32, s16);  // fn_008aec90
};
s32 __stdcall send_socket_datagram(s32, s32, s32, s32, s32, s32);  // fn_00944c5e
s16 __stdcall convert_to_network_order(s32);  // fn_00944c64

s32 T::send_datagram(s32 value, s32 length, s32 port, s32 address, s32 address_length, s16 idx)
{
    Tcpip *self = (Tcpip *)this;
    u8 text[16];
    s16 sent;
    s32 left;
    s16 net_port;
    s32 source_address;
    sent = 0;
    if (value != 0 && length > 0) {
        if (address == 0) {
            s32 slot = (s32)self->broadcast_sockets;
            source_address = (s32)self + 24;
            left = 20;
            do {
                if (*(s32 *)slot != -1) {
                    *(Words4 *)text = *(Words4 *)source_address;
                    *(s16 *)text = 2;
                    net_port = convert_to_network_order(port);
                    *(s16 *)&text[2] = net_port;
                    sent = sent + send_socket_datagram(*(s32 *)slot, value, length, 0, (u32)text, 16);
                }
                slot = slot + 4;
                source_address = source_address + 32;
                left = left - 1;
            } while (left != 0);
            return sent;
        }
        return send_socket_datagram(self->broadcast_sockets[idx], value, length, 0, address, address_length);
    }
    return 0;
}

// fn_008aed80 exact
s32 __stdcall receive_socket_datagram(u32, s8 *, s32, s32, void *, s32 *);  // fn_00944c6a

s32 Tcpip::receive_datagram(s8 *buffer, s32 length, void *from, s32 *from_length, u16 *index_out)
{
    Tcpip *self = this;
    if (!buffer || length <= 0 || !from) {
        return 0;
    }
    for (s16 index = 0; index < 20; ++index) {
        u32 socket = self->broadcast_sockets[index];
        if (socket != 0xffffffffu) {
            s32 result = receive_socket_datagram(socket, buffer, length, 0, from, from_length);
            *index_out = (u16)index;
            if ((s16)result > 0) {
                return (s16)result;
            }
        }
    }
    return 0;
}

// fn_008aee00 exact
void *__stdcall fn_00944c46(s8 *, s32, s32);

u32 __stdcall is_host_address_resolvable(u32 arg)  // fn_008aee00
{
    return fn_00944c46((s8 *)(arg + 4u), 4, 2) != (void *)0;
}

// fn_008aee20 plays alone
#include "match.h"
#include "records.h"

extern "C" __declspec(dllimport) s32 __stdcall GetVersionExA(s32);
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 text_read_mode[];
extern "C" s32 current_font;
extern "C" u8 window_title[];
extern "C" u8 single_space_text[];
extern "C" u8 ip_address_format[];
extern "C" u8 tcpip_source[];
extern "C" u8 loopback_address_text[];
extern "C" u8 list_network_adapters_text_6[];  // g_00a8c708
extern "C" u8 list_network_adapters_text_5[];  // g_00a8c728
extern "C" u8 list_network_adapters_text_4[];  // g_00a8c730
extern "C" u8 list_network_adapters_text_1[];  // g_00a8c738
extern "C" u8 list_network_adapters_text_2[];  // g_00a8c744
extern "C" u8 list_network_adapters_text_3[];  // g_00a8c74c
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
s32 init_display(s32, s32, s32, s32, s32, s32);  // fn_005e2620
s32 is_fullscreen();  // fn_005e2ea0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s16 __stdcall convert_to_network_order(s32);  // fn_00944c64
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void parse_formatted_string(s32, s32, ...);  // fn_00946fd8
extern "C" void read_file_line(s32, s32, s32);  // fn_0094700c
extern "C" void run_system_command(s32);  // fn_009473ea
extern "C" s32 get_environment_value(s32);  // fn_00947480
extern "C" void spawn_program_with_listed_arguments(s32, s32, s32, ...);  // fn_009533ca
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void list_network_adapters(s32, s32);  // fn_008aee20
};
#pragma pack(1)

void T::list_network_adapters(s32 adapters, s32 count_out)
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        s32 part_c;
        s32 part_10;
        s32 part_14;
        s32 part_18;
        s32 part_1c;
        u8 bytes_20[3];
        s8 part_23;
        char text_24[200];
        char text_ec[148];
        u8 unused_180[512];
    } frame;
    Tcpip *self = (Tcpip *)((s32)this);













    s16 mask_start;
    s16 start;
    s16 colon_lines = 0;
    s32 skip_mask = 1;
    s32 address_line = 2;
    s32 lines_per_adapter = 4;
    *(s16 *)count_out = 0;
    *(s32 *)frame.text_ec = 148;
    if (GetVersionExA((u32)frame.text_ec) != 0) {
        if (*(s32 *)(frame.text_ec + 16) == 1) {
            spawn_program_with_listed_arguments(0, (u32)list_network_adapters_text_1, (u32)list_network_adapters_text_2, (u32)list_network_adapters_text_3, 0);
            address_line = 2;
            lines_per_adapter = 4;
        } else if (*(u32 *)(frame.text_ec + 4) <= 4) {
            spawn_program_with_listed_arguments(0, (u32)list_network_adapters_text_4, (u32)single_space_text, 0);
            address_line = 2;
            lines_per_adapter = 4;
        } else {
            if (is_fullscreen() != 0 && init_display(800, 600, 2, current_font, 0, (u32)window_title) == 0 && init_display(800, 600, 2, current_font, 1, (u32)window_title) == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)tcpip_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 999);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            address_line = 3;
            lines_per_adapter = 5;
            s32 environment_value = get_environment_value((u32)list_network_adapters_text_5);
            strcpy((s8 *)frame.text_24, (s8 *)environment_value);
            strcat((s8 *)frame.text_24, (s8 *)list_network_adapters_text_6);
            run_system_command((u32)frame.text_24);
        }
    }
    s32 file = open_file((u32)list_network_adapters_text_3, (u32)text_read_mode);
    if (file != 0) {
        if ((s8)(*(s8 *)(file + 12) & 16) == 0) {
            do {
                read_file_line((u32)frame.text_24, 200, file);
                s32 has_colon = 0;
                s16 i = 0;
                *(s8 *)((u32)&frame.part_23 + strlen((s8 *)frame.text_24)) = 0;
                s8 first_char = *(s8 *)frame.text_24;
                if (first_char != 0) {
                    s8 character = first_char;
                    do {
                        if (character == 58) {
                            has_colon = 1;
                            colon_lines++;
                        }
                        i++;
                        character = *(s8 *)((u32)frame.text_24 + i);
                    } while (character != 0);
                    if (has_colon != 0) {
                        s32 line_in_adapter = colon_lines % (s8)lines_per_adapter;
                        s32 address_line_number = (s8)address_line;
                        if (line_in_adapter == address_line_number) {
                            if (first_char != 58) {
                                start = 0;
                                do {
                                    if (first_char == 0) {
                                        break;
                                    }
                                    start++;
                                    first_char = *(s8 *)((u32)frame.text_24 + start);
                                } while (first_char != 58);
                                if (start != 0) {
                                    start++;
                                }
                            } else {
                                start = 0;
                            }
                            if (*(s8 *)((u32)frame.text_24 + start) == 32) {
                                do {
                                    start++;
                                } while (*(s8 *)((u32)frame.text_24 + start) == 32);
                            }
                            s32 address_text = (u32)frame.text_24 + start;
                            s32 adapter_slot = *(s16 *)count_out * 32 + adapters;
                            parse_formatted_string(address_text, (u32)ip_address_format, (u32)&frame.part_14, (u32)&frame.part_c, (u32)&frame.part_18, (u32)&frame.part_4);
                            s8 second_address_byte = *(s8 *)&frame.part_c;
                            s8 third_address_byte = *(s8 *)&frame.part_18;
                            *(s8 *)(adapter_slot + 4) = *(s8 *)&frame.part_14;
                            s8 fourth_address_byte = *(s8 *)&frame.part_4;
                            *(s8 *)(adapter_slot + 5) = second_address_byte;
                            *(s8 *)(adapter_slot + 6) = third_address_byte;
                            *(s8 *)(adapter_slot + 7) = fourth_address_byte;
                            *(s16 *)adapter_slot = 2;
                            *(s16 *)(adapter_slot + 2) = convert_to_network_order(0);
                            s16 adapter_total = *(s16 *)count_out;
                            if (*(s32 *)(adapter_total * 32 + adapters + 4) != 0) {
                                if (strcmp((s8 *)address_text, (s8 *)loopback_address_text) != 0) {
                                    *(s16 *)count_out = adapter_total + 1;
                                    skip_mask = 0;
                                    continue;
                                }
                            }
                            skip_mask = 1;
                        } else if (line_in_adapter == address_line_number + 1) {
                            s16 found_adapters = *(s16 *)count_out;
                            if (found_adapters > 0 && skip_mask == 0) {
                                if (first_char != 58) {
                                    mask_start = 0;
                                    do {
                                        if (first_char == 0) {
                                            break;
                                        }
                                        mask_start++;
                                        first_char = *(s8 *)((u32)frame.text_24 + mask_start);
                                    } while (first_char != 58);
                                    if (mask_start != 0) {
                                        mask_start++;
                                    }
                                } else {
                                    mask_start = 0;
                                }
                                if (*(s8 *)((u32)frame.text_24 + mask_start) == 32) {
                                    do {
                                        mask_start++;
                                    } while (*(s8 *)((u32)frame.text_24 + mask_start) == 32);
                                }
                                s32 mask_entry = found_adapters * 32 + adapters - 16;
                                parse_formatted_string((u32)frame.text_24 + mask_start, (u32)ip_address_format, (u32)&frame.part_1c, (u32)frame.bytes_20, (u32)&frame.part_8, (u32)&frame.part_10);
                                s8 second_mask_byte = *(s8 *)frame.bytes_20;
                                s8 third_mask_byte = *(s8 *)&frame.part_8;
                                *(s8 *)(mask_entry + 4) = *(s8 *)&frame.part_1c;
                                s8 fourth_mask_byte = *(s8 *)&frame.part_10;
                                *(s8 *)(mask_entry + 5) = second_mask_byte;
                                *(s8 *)(mask_entry + 6) = third_mask_byte;
                                *(s8 *)(mask_entry + 7) = fourth_mask_byte;
                                *(s16 *)mask_entry = 2;
                                *(s16 *)(mask_entry + 2) = convert_to_network_order(0);
                                *(s32 *)(*(s16 *)count_out * 32 + adapters - 12) = *(s32 *)(*(s16 *)count_out * 32 + adapters - 28) & *(s32 *)(*(s16 *)count_out * 32 + adapters - 12) | ~*(s32 *)(*(s16 *)count_out * 32 + adapters - 12);
                            }
                        }
                    }
                }
            } while ((s8)(*(s8 *)(file + 12) & 16) == 0);
        }
        close_file(file);
    }
}
