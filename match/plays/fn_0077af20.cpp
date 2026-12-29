#include "game.h"
struct T {
    void fn_008ae140(s32, s32);
    s32 receive_from_connection(s32, s32, s32);  // fn_008ae9c0
    s32 fn_008aee00(s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}

u32 Tcpip::receive_packet(s32 value, s32 sender)
{
    s32 whole_frame[520];
    s32 n;
    s32 unused;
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
    s32 unused_2;
    s16 server_count;
    s32 reply_address;
    s32 on_join;
    s32 i;
    s16 new_socket;
    s16 *socket_slot;
    if (this->field_c3a5e != 0) {
        i = 0;
        socket_slot = this->field_4ba;
        while (i < 16) {
            if (*socket_slot == -1) {
                new_socket = accept_connection();
                this->field_4ba[i] = new_socket;
                if (new_socket != -1) {
                    *(s32 *)((s32)this + i * 4 + 1242) = -4;
                    this->message_sizes[i] = -4;
                    on_join = this->field_c3a62;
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
                if (receive_datagram((s8 *)(u32)*(u8 (*)[50])(s32)&whole_frame[20], 2000, (void *)(u32)*(u8 (*)[16])(s32)&whole_frame[3], whole_frame, (u16 *)&whole_frame[1]) > 0) {
                    if (strcmp((char *)(s8 *)*(u8 (*)[50])(s32)&whole_frame[20], discovery_message) == 0) {
                        memcpy((s32 *)*(u8 (*)[50])(s32)&whole_frame[20], (s32 *)packet_signature_2, strlen(packet_signature_2));
                        reply_address = *whole_frame;
                        memcpy((s32 *)((u32)*(u8 (*)[50])(s32)&whole_frame[20] + strlen(packet_signature_2)), (s32 *)((s32)this + 0xc3c60), 50);
                        {
                            memcpy((s32 *)((u32)*(u8 (*)[1950])((s32)whole_frame + 130) + strlen(packet_signature_2)), (s32 *)((s32)this + 0xc3a6c), 50);
                        }
                        send_datagram((char *)(u32)*(u8 (*)[50])(s32)&whole_frame[20], strlen(packet_signature_2) + 100, 0x1a0b, (u32)*(u8 (*)[16])(s32)&whole_frame[3], reply_address, whole_frame[1]);
                    }
                }
            }
        }
    } else {
        {
            {
                if (receive_datagram((s8 *)(u32)*(u8 (*)[50])(s32)&whole_frame[20], 2000, (void *)(u32)*(u8 (*)[16])(s32)&whole_frame[3], whole_frame, (u16 *)&whole_frame[1]) > 0) {
                    if (here::fn_00946fa0((u32)*(u8 (*)[50])(s32)&whole_frame[20], (u32)packet_signature_2, strlen(packet_signature_2)) == 0) {
                        server_count = this->server_count;
                        if (server_count < 9) {
                            ((T *)this)->fn_008ae140((u32)*(u8 (*)[16])(s32)&whole_frame[3], (s32)this + server_count * 50 + 0xc3c60);
                            {
                                memcpy((s32 *)((s32)this + this->server_count * 50 + 0xc3a6c), (s32 *)((u32)*(u8 (*)[1950])((s32)whole_frame + 130) + strlen(packet_signature_2)), 50);
                            }
                            found_count = this->server_count;
                            j = 0;
                            other_server = this;
                            for (j = 0; j < found_count; j++) {
                                if (strcmp((char *)(s8 *)((s32)this + found_count * 50 + 0xc3c60), (char *)(s8 *)((s32)other_server + 0xc3c60)) == 0) {
                                    break;
                                }
                                other_server = (Tcpip *)((s32)other_server + 50);
                            }
                            if (j == found_count && ((T *)this)->fn_008aee00((u32)*(u8 (*)[16])(s32)&whole_frame[3]) != 0) {
                                this->server_count++;
                                do {
                                    k = 1;
                                    has_swapped = 0;
                                    if (this->server_count <= 1) {
                                        break;
                                    }
                                    name_slot = (char *)((s32)this + 0xc3c92);
                                    do {
                                        if (strcmp(name_slot - 550, name_slot - 500) > 0) {
                                            previous_name = name_slot - 50;
                                            strcpy((char *)(s8 *)*(u8 (*)[50])(s32)&whole_frame[20], previous_name);
                                            strcpy(previous_name, name_slot);
                                            strcpy(name_slot, (char *)(s8 *)(u32)*(u8 (*)[50])(s32)&whole_frame[20]);
                                            previous_address = name_slot - 500;
                                            strcpy((char *)(s8 *)*(u8 (*)[50])(s32)&whole_frame[20], name_slot - 550);
                                            strcpy(name_slot - 550, previous_address);
                                            strcpy(previous_address, (char *)(s8 *)(u32)*(u8 (*)[50])(s32)&whole_frame[20]);
                                            has_swapped = 1;
                                        }
                                        name_slot += 50;
                                        k++;
                                    } while (k < this->server_count);
                                } while (has_swapped != 0);
                            }
                            goto L46_l;
                        }
                    }
                    if (here::fn_00946fa0((u32)*(u8 (*)[50])(s32)&whole_frame[20], (u32)packet_signature, strlen(packet_signature)) == 0) {
                        ((T *)this)->fn_008ae140((u32)*(u8 (*)[16])(s32)&whole_frame[3], (u32)*(u8 (*)[52])(s32)&whole_frame[7]);
                        known_count = this->server_count;
                        if (known_count > 0) {
                            m = 0;
                            do {
                                if (strcmp((char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[7], (char *)(s8 *)((s32)this + m * 50 + 0xc3c60)) == 0) {
                                    m++;
                                    if (m < known_count) {
                                        remove_slot = (char *)((s32)this + m * 50 + 0xc3c2e);
                                        do {
                                            strcpy(remove_slot, remove_slot + 50);
                                            strcpy(remove_slot - 500, remove_slot - 450);
                                            remove_slot += 50;
                                            m++;
                                        } while (m < this->server_count);
                                    }
                                    this->server_count--;
                                }
                                known_count = this->server_count;
                                m++;
                            } while (m < known_count);
                        } else {
                            m = 0;
                        }
                        final_count = this->server_count;
                        if (m == final_count) {
                            this->server_count = final_count + 1;
                        }
                    }
                }
            }
        }
    }
L46_l:;
    ;
    socket_pointer = this->field_4ba;
    n = 0;
    state_slot = this->message_sizes;
    do {
        socket_id = *socket_pointer;
        if (socket_id != -1) {
            state = *state_slot;
            if (state < 0) {
                header_offset = (s32)state_slot - (s32)this - 1306;
                received = ((T *)this)->receive_from_connection(socket_id, state + header_offset + (s32)this + 1246, 1);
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
                        received = ((T *)this)->receive_from_connection(*socket_pointer, *state_slot + header_offset + (s32)this + 1246, 1);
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
                body_read = ((T *)this)->receive_from_connection(*socket_pointer, n * 50000 + body_left + (s32)this - state_slot[-16] + 1370, state_slot[-16]);
                if (body_read > 0) {
                    do {
                        remaining = state_slot[-16] -= body_read;
                        if (remaining <= 0) {
                            *(s16 *)sender = n + 1;
                            memcpy((s32 *)value, (s32 *)(n * 0xc350 + (s32)this + 1370), this->message_sizes[n]);
                            this->message_sizes[n] = -4;
                            return 1;
                        }
                        body_read = ((T *)this)->receive_from_connection(*socket_pointer, n * 50000 + *state_slot + (s32)this - remaining + 1370, remaining);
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
