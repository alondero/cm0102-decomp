// new_transfer_rule_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0077a7d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct TcpipObject { u8 body[4]; TcpipObject(u16); ~TcpipObject(); };  // fn_008ae180_0077a870
#pragma pack(push, 1)
struct NetworkConnectionObject : TcpipObject { NetworkConnectionObject(u32, u32, u32); };  // fn_0077a7d0
#pragma pack(pop)

NetworkConnectionObject::NetworkConnectionObject(u32 is_ok, u32 on_join, u32 on_leave)
    : TcpipObject(0x10)
{
    u32 self = (u32)this;
    *(u16 *)(self + 0xc3a6au) = 0;
    *(u32 *)(self + 0xc3a5eu) = 0;
    *(u32 *)(self + 0xc3a5au) = 0;
    for (u32 i = 0; i < 8; i++) {
        *(u32 *)(self + 0x4bau + i * 4u) = 0xffffffffu;
    }
    *(u32 *)(self + 0xc3a62u) = on_join;
    *(u32 *)(self + 0xc3a66u) = on_leave;
    *(u32 *)is_ok = 1;
    if (((Tcpip *)self)->start_winsock() != 0) {
        ((Tcpip *)self)->open_broadcast_sockets(0x1a0bu);
    } else {
        *(u32 *)is_ok = 0;
    }
}

// fn_0077a870 exact
struct T {
    u32 close_all_sockets();  // fn_008ae2a0
};

void NewTransferRuleScreens::close_and_free()
{
    NewTransferRuleScreens *self = this;
    char *address;
    u64 result = ((T *)self)->close_all_sockets();
    address = self->sockets;
    if (address != 0u) {
        result = (s32)delete_object((s32)address);
    }
    result;
}

// fn_0077a890 exact
namespace here {
    void delete_object(void *p);  // fn_00944c94
}

extern "C" void *memcpy(void *, const void *, u32);

struct fn_0077a870 {
    void *p;
    void close_all_sockets();  // fn_008ae2a0
    ~fn_0077a870()
    {
        close_all_sockets();
        if (p != 0) {
            here::delete_object(p);
        }
    }
};
struct NetworkConnectionBase : fn_0077a870 {  // fn_0077a890
    void send_datagram(u8 *text, s32 size, s32 kind, s32 a, s32 b, s32 c);  // fn_008aec90
    ~NetworkConnectionBase();
};

NetworkConnectionBase::~NetworkConnectionBase()
{
    if (*(s32 *)((u8 *)this + 0xc3a5e) != 0) {
        u8 text[2000];
        memcpy(text, ((u8 *)packet_signature), strlen(packet_signature));
        memcpy(text + strlen(packet_signature), (u8 *)this + 0xc3c60, 50);
        send_datagram(text, strlen(packet_signature) + 100, 0x1a0b, 0, 0, 0);
    }
    close_all_sockets();
}

// fn_0077a980 exact
struct T {
    s32 receive_address_list(u32);  // fn_0077a980
    u32 format_socket_ip_address(u32, u32);  // fn_008ae140
    void list_network_adapters(s32, s16 *);  // fn_008aee20
};

s32 T::receive_address_list(u32 output)
{
    void *self = (void *)this;
    u32 frame_words[161];
    u8 *frame;
    s16 *count_home;
    s16 *count_slot;
    u8 *buf;
    frame = (u8 *)frame_words;
    count_home = (s16 *)(frame + 2);
    count_slot = count_home;
    buf = frame + 4;
    ((T *)self)->list_network_adapters((s32)buf, count_home);
    s16 count = *count_slot;
    u16 i = 0;
    if (count > 0) {
        do {
            u32 idx = (u32)(s32)(s16)i;
            ((T *)self)->format_socket_ip_address((u32)(buf + 32u * idx), output + 20u * idx);
            count = *count_slot;
            i = (u16)(i + 1);
        } while ((s16)i < count);
    }
    return (s32)count;
}

// fn_0077a9f0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
struct T {
    void build_socket_address(s32, s32);  // fn_008ae0d0
    void get_local_host_name(s32, s32);  // fn_00944c28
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
        this->is_server = 1;
        if (open_listen_sockets(0x1a0b) != 0) {
            this->is_list_server_started = 1;
        }
        own_name = (char *)(this + 1);
        strcpy(own_name, server_name);
        ((T *)0)->get_local_host_name((s32)this + 0xc3c60, 50);
        memcpy((s32 *)frame.text, (s32 *)packet_signature_2, strlen(packet_signature_2));
        memcpy((s32 *)((u32)frame.text + strlen(packet_signature_2)), (s32 *)((s32)this + 0xc3c60), 50);
        memcpy((s32 *)((u32)frame.text_2 + strlen(packet_signature_2)), (s32 *)own_name, 50);
        send_datagram(frame.text, strlen(packet_signature_2) + 100, 0x1a0b, 0, 0, 0);
        return this->is_list_server_started;
    }
    s16 i = 0;
    is_server_name_unmatched = 1;
    chosen_address = server_name;
    if (this->server_count > 0) {
        do {
            s32 record = (s32)this + i * 50;
            s32 difference = strcmp(server_name, (char *)(record + 0xc3a6c));
            if (difference == 0) {
                chosen_address = (char *)(record + 0xc3c60);
                is_server_name_unmatched = difference;
            }
            i++;
        } while (i < this->server_count);
        server_name = chosen_address;
    }
    this->is_server = 0;
    this->message_sizes[0] = -4;
    ((T *)this)->build_socket_address((u32)frame.address, (s32)server_name);
    s16 socket_id = connect_to_peer(0x1a0b, (u32)frame.address);
    this->peer_sockets[0] = socket_id;
    if (socket_id != -1) {
        close_broadcast_sockets();
        this->is_list_server_started = 1;
    }
    return this->is_list_server_started;
}

// fn_0077ac00 exact

void NewTransferRuleScreens::disconnect_client(s16 client_number)
{
    if (client_number > 0 && client_number <= 16) {
        this->close_connection(((s16 *)this)[client_number + 604]);
    }
}

// fn_0077ac30 plays
struct T {
    s32 send_all(s16, s32, s32);  // fn_008ae8d0
    u32 send_packet(s32, s32, s32);  // fn_0077ac30
};
#pragma pack(1)

u32 T::send_packet(s32 payload, s32 size, s32 client_number)
{
    struct Frame {
        s8 size_low_byte;
        s8 size_second_byte;
        s8 size_third_byte;
        s8 size_high_byte;
        u8 unused[516];
    } frame;
    NewTransferRuleScreens *self = (NewTransferRuleScreens *)this;
    s32 result;
    s16 *socket_slot;
    if (size <= 0) {
        REPORT_ERROR(new_transfer_rule_screens_source, 211);
        return 0;
    }
    if (size >= 0xc350) {
        return 0;
    }
    if (self->field_c3a5e != 0) {
        if ((s16)client_number == 0) {
            s32 i = 0;
            socket_slot = &self->server_socket;
            s32 is_sent = 0;
            do {
                s16 socket_id = *socket_slot;
                if (socket_id != -1) {
                    *(s32 *)&frame.size_low_byte = size;
                    self->send_all(socket_id, (u32)&frame.size_low_byte, 1);
                    self->send_all(*socket_slot, (u32)&frame.size_second_byte, 1);
                    self->send_all(*socket_slot, (u32)&frame.size_third_byte, 1);
                    self->send_all(*socket_slot, (u32)&frame.size_high_byte, 1);
                    s32 sent = self->send_all(*socket_slot, payload, size);
                    is_sent = sent != -2;
                    if (sent == -2) {
                        *socket_slot = -1;
                        s32 on_leave = self->field_c3a66;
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
        s32 socket_pointer = (s32)self + client * 2 + 1208;
        if (client_socket == -1) {
            return 0;
        }
        *(s32 *)&frame.size_low_byte = size;
        self->send_all(client_socket, (u32)&frame.size_low_byte, 1);
        self->send_all(*(s16 *)socket_pointer, (u32)&frame.size_second_byte, 1);
        self->send_all(*(s16 *)socket_pointer, (u32)&frame.size_third_byte, 1);
        self->send_all(*(s16 *)socket_pointer, (u32)&frame.size_high_byte, 1);
        s32 client_sent = self->send_all(*(s16 *)socket_pointer, payload, size);
        result = client_sent != -2;
        if (client_sent == -2) {
            *(s16 *)socket_pointer = -1;
            s32 leave_callback = self->field_c3a66;
            if (leave_callback != 0) {
                ((void (*)(s32))leave_callback)(client_number);
                return result;
            }
        }
    } else {
        s16 server_socket = self->server_socket;
        if (server_socket == -1) {
            return 0;
        }
        *(s32 *)&frame.size_low_byte = size;
        self->send_all(server_socket, (u32)&frame.size_low_byte, 1);
        self->send_all(self->server_socket, (u32)&frame.size_second_byte, 1);
        self->send_all(self->server_socket, (u32)&frame.size_third_byte, 1);
        self->send_all(self->server_socket, (u32)&frame.size_high_byte, 1);
        s32 server_sent = self->send_all(self->server_socket, payload, size);
        result = server_sent != -2;
        if (server_sent == -2) {
            self->server_socket = -1;
        }
    }
    return result;
}

// fn_0077af20 plays
struct T {
    void format_socket_ip_address(s32, s32);  // fn_008ae140
    s32 is_host_address_resolvable(s32);  // fn_008aee00
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}

u32 NewTransferRuleScreens::receive_packet(s32 value, s32 sender)
{
    s32 whole_frame[520];
    s32 n;
    s32 leave_callback;
    s16 *socket_pointer;
    s32 body_read;
    s32 remaining;
    s32 *state_slot;
    s32 body_left;
    s32 on_leave;
    s32 received;
    s32 header_offset;
    s32 new_state;
    s32 state;
    s16 socket_id;
    s16 final_count;
    s32 m;
    s32 known_count;
    char *remove_slot;
    s32 has_swapped;
    s32 k;
    char *previous_address;
    char *name_slot;
    char *previous_name;
    s32 found_count;
    s32 j;
    Tcpip *other_server;
    s16 server_count;
    s32 reply_address;
    s32 on_join;
    s32 i;
    s16 new_socket;
    s16 *socket_slot;
    if (this->field_c3a5e != 0) {
        i = 0;
        socket_slot = ((Tcpip *)this)->peer_sockets;
        while (i < 16) {
            if (*socket_slot == -1) {
                new_socket = ((Tcpip *)this)->accept_connection();
                ((Tcpip *)this)->peer_sockets[i] = new_socket;
                if (new_socket != -1) {
                    *(s32 *)((s32)this + i * 4 + 1242) = -4;
                    ((Tcpip *)this)->message_sizes[i] = -4;
                    on_join = ((Tcpip *)this)->field_c3a62;
                    if (on_join != 0) {
                        ((void (*)(s32))on_join)(i + 1);
                        break;
                    }
                    break;
                }
                break;
            }
            i++;
            socket_slot++;
        }
        {
            {
                if (((Tcpip *)this)->receive_datagram((s8 *)(u32)*(u8 (*)[50])(s32)&whole_frame[20], 2000, (void *)(u32)*(u8 (*)[16])(s32)&whole_frame[3], whole_frame, (u16 *)&whole_frame[1]) > 0) {
                    if (strcmp((char *)(s8 *)*(u8 (*)[50])(s32)&whole_frame[20], discovery_message) == 0) {
                        memcpy((s32 *)*(u8 (*)[50])(s32)&whole_frame[20], (s32 *)packet_signature_2, strlen(packet_signature_2));
                        reply_address = *whole_frame;
                        memcpy((s32 *)((u32)*(u8 (*)[50])(s32)&whole_frame[20] + strlen(packet_signature_2)), (s32 *)((s32)this + 0xc3c60), 50);
                        {
                            memcpy((s32 *)((u32)*(u8 (*)[1950])((s32)whole_frame + 130) + strlen(packet_signature_2)), (s32 *)((Tcpip *)this + 1), 50);
                        }
                        ((Tcpip *)this)->send_datagram((char *)(u32)*(u8 (*)[50])(s32)&whole_frame[20], strlen(packet_signature_2) + 100, 0x1a0b, (u32)*(u8 (*)[16])(s32)&whole_frame[3], reply_address, whole_frame[1]);
                    }
                }
            }
        }
    } else {
        {
            {
                if (((Tcpip *)this)->receive_datagram((s8 *)(u32)*(u8 (*)[50])(s32)&whole_frame[20], 2000, (void *)(u32)*(u8 (*)[16])(s32)&whole_frame[3], whole_frame, (u16 *)&whole_frame[1]) > 0) {
                    if (here::compare_text_prefix((u32)*(u8 (*)[50])(s32)&whole_frame[20], (u32)packet_signature_2, strlen(packet_signature_2)) == 0) {
                        server_count = ((Tcpip *)this)->server_count;
                        if (server_count < 9) {
                            ((T *)this)->format_socket_ip_address((u32)*(u8 (*)[16])(s32)&whole_frame[3], (s32)this + server_count * 50 + 0xc3c60);
                            {
                                memcpy((s32 *)((s32)this + ((Tcpip *)this)->server_count * 50 + 0xc3a6c), (s32 *)((u32)*(u8 (*)[1950])((s32)whole_frame + 130) + strlen(packet_signature_2)), 50);
                            }
                            found_count = ((Tcpip *)this)->server_count;
                            j = 0;
                            other_server = (Tcpip *)this;
                            for (j = 0; j < found_count; j++) {
                                if (strcmp((char *)((s32)this + found_count * 50 + 0xc3c60), (char *)((s32)other_server + 0xc3c60)) == 0) {
                                    break;
                                }
                                other_server = (Tcpip *)((s32)other_server + 50);
                            }
                            if (j == found_count && ((T *)this)->is_host_address_resolvable((u32)*(u8 (*)[16])(s32)&whole_frame[3]) != 0) {
                                ((Tcpip *)this)->server_count++;
                                do {
                                    k = 1;
                                    has_swapped = 0;
                                    if (((Tcpip *)this)->server_count <= 1) {
                                        break;
                                    }
                                    name_slot = (char *)((s32)this + 0xc3c92);
                                    do {
                                        if (strcmp(name_slot - 550, name_slot - 500) > 0) {
                                            previous_name = name_slot - 50;
                                            strcpy((char *)(s8 *)*(u8 (*)[50])(s32)&whole_frame[20], previous_name);
                                            strcpy(previous_name, name_slot);
                                            strcpy(name_slot, (char *)(u32)*(u8 (*)[50])(s32)&whole_frame[20]);
                                            previous_address = name_slot - 500;
                                            strcpy((char *)(s8 *)*(u8 (*)[50])(s32)&whole_frame[20], name_slot - 550);
                                            strcpy(name_slot - 550, previous_address);
                                            strcpy(previous_address, (char *)(u32)*(u8 (*)[50])(s32)&whole_frame[20]);
                                            has_swapped = 1;
                                        }
                                        name_slot += 50;
                                        k++;
                                    } while (k < ((Tcpip *)this)->server_count);
                                } while (has_swapped != 0);
                            }
                            goto go_on;
                        }
                    }
                    if (here::compare_text_prefix((u32)*(u8 (*)[50])(s32)&whole_frame[20], (u32)packet_signature, strlen(packet_signature)) == 0) {
                        ((T *)this)->format_socket_ip_address((u32)*(u8 (*)[16])(s32)&whole_frame[3], (u32)*(u8 (*)[52])(s32)&whole_frame[7]);
                        known_count = ((Tcpip *)this)->server_count;
                        if (known_count > 0) {
                            m = 0;
                            do {
                                if (strcmp((char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[7], (char *)((s32)this + m * 50 + 0xc3c60)) == 0) {
                                    m++;
                                    if (m < known_count) {
                                        remove_slot = (char *)((s32)this + m * 50 + 0xc3c2e);
                                        do {
                                            strcpy(remove_slot, remove_slot + 50);
                                            strcpy(remove_slot - 500, remove_slot - 450);
                                            remove_slot += 50;
                                            m++;
                                        } while (m < ((Tcpip *)this)->server_count);
                                    }
                                    ((Tcpip *)this)->server_count--;
                                }
                                known_count = ((Tcpip *)this)->server_count;
                                m++;
                            } while (m < known_count);
                        } else {
                            m = 0;
                        }
                        final_count = ((Tcpip *)this)->server_count;
                        if (m == final_count) {
                            ((Tcpip *)this)->server_count = final_count + 1;
                        }
                    }
                }
            }
        }
    }
go_on:;
    socket_pointer = ((Tcpip *)this)->peer_sockets;
    n = 0;
    state_slot = ((Tcpip *)this)->message_sizes;
    do {
        socket_id = *socket_pointer;
        if (socket_id != -1) {
            state = *state_slot;
            if (state < 0) {
                header_offset = (s32)state_slot - (s32)this - 1306;
                received = ((Tcpip *)this)->receive_from_connection(socket_id, state + header_offset + (s32)this + 1246, 1);
                if (received > 0) {
                    do {
                        new_state = *state_slot += 1;
                        if (new_state == 0) {
                            if (state_slot[-16] == 0) {
                                *state_slot = -4;
                            } else {
                                *state_slot = state_slot[-16];
                                break;
                            }
                        }
                        received = ((Tcpip *)this)->receive_from_connection(*socket_pointer, *state_slot + header_offset + (s32)this + 1246, 1);
                    } while (received > 0);
                }
                if (received == -1 || received == -2) {
                    *socket_pointer = -1;
                    on_leave = this->field_c3a66;
                    if (on_leave != 0) {
                        ((void (*)(s32))on_leave)(n + 1);
                    }
                }
            }
            body_left = *state_slot;
            if (body_left > 0) {
                body_read = ((Tcpip *)this)->receive_from_connection(*socket_pointer, n * 50000 + body_left + (s32)this - state_slot[-16] + 1370, state_slot[-16]);
                if (body_read > 0) {
                    do {
                        remaining = state_slot[-16] -= body_read;
                        if (remaining <= 0) {
                            *(s16 *)sender = n + 1;
                            memcpy((s32 *)value, (s32 *)(n * 0xc350 + (s32)this + 1370), ((Tcpip *)this)->message_sizes[n]);
                            ((Tcpip *)this)->message_sizes[n] = -4;
                            return 1;
                        }
                        body_read = ((Tcpip *)this)->receive_from_connection(*socket_pointer, n * 50000 + *state_slot + (s32)this - remaining + 1370, remaining);
                    } while (body_read > 0);
                }
                if (body_read == -1 || body_read == -2) {
                    *socket_pointer = -1;
                    leave_callback = this->field_c3a66;
                    if (leave_callback != 0) {
                        ((void (*)(s32))leave_callback)(n + 1);
                    }
                }
            }
        }
        n++;
        state_slot++;
        socket_pointer++;
    } while (n * 50000 < 0xc3500);
    return 0;
}

// fn_0077b630 exact
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934

NewTransferRuleScreens *PacketBuffer::allocate_network_buffer(s32 input)
{
    u32 *self = (u32 *)this;
    char scratch[512];
    self[1] = 0;
    self[2] = input;
    char *allocation = allocate_object(input);
    *self = (u32)allocation;
    if (allocation == 0) {
        split_path(new_transfer_rule_screens_source, 0, 0, &scratch[0x100], &scratch[0]);
        print_to_text(message_text, error_format, version_text(), &scratch[0x100], &scratch[0], 0x232u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(0xffffffffu);
    }
    return (NewTransferRuleScreens *)self;
}

// fn_0077b6e0 exact
char *PacketBuffer::free_network_buffer()
{
    PacketBuffer *self = this;
    char *socket_buffer;
    socket_buffer = (char *)self->start;
    if (socket_buffer != 0) {
        socket_buffer = delete_object((s32)socket_buffer);
    }
    self->start = 0;
    return socket_buffer;
}

// fn_0077b700 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

void open_transfer_rules_screen(Person *first, u32 second)
{
    char work__1e0[256];
    char work__e0[256];
    Person *saved;
    Message o_work(0, 0);
    if (screens.open_page((u32)draw_transfer_rules_screen, (char *)(u32)run_transfer_rules_click, 0, 0, 0) == 0) {
        return;
    }
    saved = first;
    if (saved != 0) {
        if (news_manager->find_news(saved, second, (NewsObject2 *)&o_work) == 0) {
            split_path(open_transfer_rules_screen_text_1, 0, 0, (char *)&work__1e0, (char *)&work__e0);
            print_to_text(message_text, error_format, version_text(), (u8 *)&work__1e0, (u8 *)&work__e0, 0x4au);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    screens.set_page_value(0, 1, 0);
    u32 saved_page_value = saved != 0 ? ((NewsObject *)&o_work)->get_value(0) : 0;
    screens.set_page_value(1, saved_page_value, 0);
}

// fn_0077b850 exact
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
namespace here {
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
}

void draw_transfer_rules_screen()
{
    s32 bottom;
    s32 top;
    s32 second_colour;
    s32 first_colour;
    s8 tab;
    s32 is_current;
    Club *team;
    s32 human;
    PageTabObject tabs[4];
    tab = screens.get_page_value(0);
    is_current = screens.get_page_value(1);
    human = page_managers[current_page].manager;
    team = (Club *)(*(s32 *)(human + 57) != 0 ? *(s32 *)(human + 57) : (s32)&clubs[BRIGHTON_AND_HOVE_ALBION]);
    draw_menubar(4, 0);
    get_club_colours(team, 1, (u32)&second_colour, (u32)&first_colour);
    if (*(s32 *)(human + 57) != 0) {
        screens.draw_title_bar(first_colour, second_colour, team->name);
    } else {
        screens.draw_title_bar(first_colour, second_colour, transfer_rules_screen_text_1);
    }
    if (is_current == 0) {
        format_text(text_buffer, transfer_rules_screen_text_2);
    } else {
        format_text(text_buffer, transfer_rules_screen_text_3);
    }
    screens.draw_heading(text_buffer, 1);
    top = 140;
    bottom = 545;
    format_text((char *)((u8 *)&tabs + 4), transfer_rules_screen_text_4, empty_text);
    *(s32 *)((u8 *)&tabs + 204) = 1;
    *(s32 *)((u8 *)&tabs + 208) = 1;
    format_text((char *)((u8 *)&tabs + 216), transfer_rules_screen_text_5);
    *(s32 *)((u8 *)&tabs + 416) = 1;
    *(s32 *)((u8 *)&tabs + 420) = 2;
    format_text((char *)((u8 *)&tabs + 428), transfer_rules_screen_text_6);
    *(s32 *)((u8 *)&tabs + 628) = 1;
    *(s32 *)((u8 *)&tabs + 632) = 3;
    format_text((char *)((u8 *)&tabs + 640), transfer_rules_screen_text_7);
    *(s32 *)((u8 *)&tabs + 840) = 1;
    *(s32 *)((u8 *)&tabs + 844) = 4;
    here::draw_two_row_page_tabs((u32)&tabs, 4, tab, (u32)&top, (u32)&bottom, 1);
    if (tab == 1) {
        if (is_current != 0) {
            format_text(text_buffer, transfer_rules_screen_text_8);
        } else {
            format_text(text_buffer, transfer_rules_screen_text_9);
        }
        draw_formatted_cell(110, top, 780, bottom, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    } else {
        if (tab == 3) {
            format_text(text_buffer, transfer_rules_screen_text_10);
            draw_formatted_cell(110, top, 780, bottom, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
        } else if (tab == 4) {
            format_text(text_buffer, transfer_rules_screen_text_11);
            draw_formatted_cell(110, top, 780, bottom, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
        } else if (tab == 2) {
            if (get_current_language() == 0) {
                print_to_text(text_buffer, transfer_rules_screen_text_12);
            } else {
                format_text(text_buffer, transfer_rules_screen_text_13);
            }
            draw_formatted_cell(110, top, 780, bottom, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
        }
    }
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}
