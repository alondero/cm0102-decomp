#include "game.h"
extern "C" s32 _setjmp(s32 *);
namespace here {
    void fn_00944350(s32);
}

extern "C" void render_glyph(s32 scaler, s32 code, s32 origin_x, s32 origin_y, s32 sharpness, s32 grey_mode, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)(*(s32 *)(scaler + 4) + 0x10))) == 0) {
        if (*(u32 *)(*(s32 *)(scaler + 4) + 0x9c) != 0xaa005501) {
            raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2723);
        }
        *(s32 *)(scaler + 0xe2) = 0;
        build_glyph_bitmap(scaler, code, 0, origin_x, origin_y, sharpness, grey_mode);
        *(s32 *)(scaler + 0x90) = 1;
        *(s32 *)(scaler + 0xac) = 0;
        if (grey_mode & 0x100) {
            apply_subpixel_filter(scaler);
        }
    } else {
        here::fn_00944350(*(s32 *)(scaler + 4));
    }
}
