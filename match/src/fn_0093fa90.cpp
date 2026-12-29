#include "game.h"
extern "C" s32 _setjmp(s32 *);
namespace here {
    void fn_00944350(s32);
}

extern "C" void destroy_scaler(s32 scaler, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)(*(s32 *)(scaler + 4) + 0x10))) == 0) {
        if (*(u32 *)scaler != 0x5a1234a5 || *(u32 *)(scaler + 0x5e9) != 0xa5fedc5a) {
            raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2717);
        }
        release_resources(scaler, 2);
        check_guarded_memory((Finance *)*(s32 *)(scaler + 4), (Club *)*(s32 *)(*(s32 *)(scaler + 0x139) + 0x38));
        *(s32 *)(*(s32 *)(scaler + 0x139) + 0x38) = 0;
        check_guarded_memory((Finance *)*(s32 *)(scaler + 4), (Club *)*(s32 *)(scaler + 0x20));
        check_guarded_memory((Finance *)*(s32 *)(scaler + 4), (Club *)*(s32 *)(scaler + 0x24));
        s32 *hints = *(s32 **)(scaler + 0x18);
        if (hints != 0) {
            check_guarded_memory((Finance *)hints[0], (Club *)hints[4]);
            check_guarded_memory((Finance *)hints[0], (Club *)hints);
        }
        release_cached_blocks((Finance *)*(s32 *)(scaler + 4));
        check_guarded_memory((Finance *)*(s32 *)(scaler + 4), (Club *)scaler);
    } else {
        here::fn_00944350(*(s32 *)(scaler + 4));
    }
}
