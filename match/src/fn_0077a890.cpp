#include "match.h"
extern "C" void *memcpy(void *, const void *, u32);
extern "C" u32 strlen(const char *);

extern "C" u8 packet_signature[];  // g_00a64980
extern "C" void delete_object(void *p);  // fn_00944c94
struct fn_0077a870 {
    void *p;
    void fn_008ae2a0();  // close_all_sockets
    ~fn_0077a870()
    {
        fn_008ae2a0();
        if (p != 0) {
            delete_object(p);
        }
    }
};
struct fn_0077a890 : fn_0077a870 {
    void fn_008aec90(u8 *text, s32 size, s32 kind, s32 a, s32 b, s32 c);  // send_datagram
    ~fn_0077a890();
};

fn_0077a890::~fn_0077a890()
{
    if (*(s32 *)((u8 *)this + 0xc3a5e) != 0) {
        u8 text[2000];
        memcpy(text, packet_signature, strlen((char *)packet_signature));
        memcpy(text + strlen((char *)packet_signature), (u8 *)this + 0xc3c60, 50);
        fn_008aec90(text, strlen((char *)packet_signature) + 100, 0x1a0b, 0, 0, 0);
    }
    fn_008ae2a0();
}
