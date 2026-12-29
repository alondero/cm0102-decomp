#include "game.h"

u32 SpaCup::release_all_sounds()
{
    s32 *self = (s32 *)this;
    s32 result;
    s32 device = self[10];
    if (device != 0) {
        for (s16 i = 0; i < 10; i++) {
            result = self[10];
            if (result != 0 && (s8)i >= 0 && (s8)i < 10) {
                result = self[(s8)i];
                if (result != 0) {
                    ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)result + 72))(result);
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)self[(s8)i] + 52))(self[(s8)i], 0);
                    result = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)self[(s8)i] + 8))(self[(s8)i]);
                    self[(s8)i] = 0;
                }
            }
        }
        return result;
    }
    return device;
}
