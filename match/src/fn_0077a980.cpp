#include "match.h"

struct T {
    s32 receive_address_list(u32);  // fn_0077a980
    u32 fn_008ae140(u32, u32);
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
    count_home = (s16 *)(void *)(frame + 2);
    count_slot = (s16 *)(void *)count_home;
    buf = frame + 4;
    ((T *)self)->list_network_adapters((s32)(u32)buf, count_home);
    s16 count = *count_slot;
    u16 i = 0;
    if (count > 0) {
        do {
            u32 idx = (u32)(s32)(s16)i;
            ((T *)self)->fn_008ae140((u32)(buf + 32u * idx), output + 20u * idx);
            count = *count_slot;
            i = (u16)(i + 1);
        } while ((s16)i < count);
    }
    return (s32)count;
}
