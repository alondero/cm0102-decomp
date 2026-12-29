#include "game.h"
extern "C" s32 _setjmp(s32 *);
namespace here {
    void fn_00944350(s32);
}

void release_resources_checked(s32 scaler, s32 level, s32 out_error)
{
    s32 jump_code = _setjmp(&((Finance *)*(s32 *)(scaler + 4))->field_10);
    *(s32 *)out_error = jump_code;
    if (jump_code == 0) {
        release_resources(scaler, level);
        return;
    }
    here::fn_00944350(*(s32 *)(scaler + 4));
}
