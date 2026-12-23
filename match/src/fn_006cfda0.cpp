#include "match.h"

struct T {
    u8 fn_006cfda0(u8 *);
    u8 fn_00714d30();
    u32 fn_00717410();
};

u8 T::fn_006cfda0(u8 *record)
{
    u8 *self = (u8 *)this;
    if ((u16)((T *)(u32)record)->fn_00717410() == 1) {
        if (((T *)record)->fn_00714d30() == 1) {
            return self[0x8ead];
        }
        if (((T *)record)->fn_00714d30() == 0) {
            return self[0x8eac];
        }
    }
    if (((T *)record)->fn_00714d30() == 1) {
        return (u32)record == *(u32 *)(self + 0xf58a);
    }
    return (u32)record == *(u32 *)(self + 0xf586);
}
