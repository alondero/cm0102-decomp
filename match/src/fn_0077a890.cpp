#include "match.h"
extern "C" void *memcpy(void *, const void *, u32);
extern "C" u32 strlen(const char *);

extern "C" u8 g_00a64980[];
extern "C" void fn_00944c94(void *p);
struct fn_0077a870 {
    void *p;
    void fn_008ae2a0();
    ~fn_0077a870()
    {
        fn_008ae2a0();
        if (p != 0) {
            fn_00944c94(p);
        }
    }
};
struct fn_0077a890 : fn_0077a870 {
    void fn_008aec90(u8 *text, s32 size, s32 kind, s32 a, s32 b, s32 c);
    ~fn_0077a890();
};

fn_0077a890::~fn_0077a890()
{
    if (*(s32 *)((u8 *)this + 0xc3a5e) != 0) {
        u8 text[2000];
        memcpy(text, g_00a64980, strlen((char *)g_00a64980));
        memcpy(text + strlen((char *)g_00a64980), (u8 *)this + 0xc3c60, 50);
        fn_008aec90(text, strlen((char *)g_00a64980) + 100, 0x1a0b, 0, 0, 0);
    }
    fn_008ae2a0();
}
