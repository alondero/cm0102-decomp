#include "match.h"

extern "C" u8 g_00969468[];
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_00518690();
    void fn_00523300();
};

void T::fn_00523300()
{
    u32 self = (u32)this;
    u32 value;
    u32 element;
    s32 index;
    value = *(u32 *)(self + 0xa7);
    *(u32 *)(self + 0x00) = (u32)g_00969468;
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)(self + 0xa3);
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)(self + 0xad);
    if (value != 0) {
        index = 0;
        if ((s16)*(u16 *)(self + 0x3c) > 0) {
            do {
                element = *(u32 *)(*(u32 *)(self + 0xad) + (u32)index * 4u);
                if (element != 0) {
                    fn_009452ca(element);
                }
                index = index + 1;
            } while (index < (s32)(s16)*(u16 *)(self + 0x3c));
        }
        value = *(u32 *)(self + 0xad);
        fn_009452ca(value);
    }
    ((T *)(void *)self)->fn_00518690();
}
