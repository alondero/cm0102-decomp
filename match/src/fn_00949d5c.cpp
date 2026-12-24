#include "match.h"
#pragma optimize("s", on)

typedef s32 (*FWD)(void *, void *, void *, void *, void *, s32, void *, u32);
struct TI { s32 a; s32 b; FWD forward; };
struct Rec { u32 code; u8 flags; u8 pad[15]; u32 magic; u32 q; TI *ti; };
struct Info { u32 magic; s32 maxState; s32 u; s32 nTry; };
extern "C" void fn_0094a5e2();
extern "C" void fn_0094a0a3(void *, void *, Info *, s32);
extern "C" void fn_00949df7(Rec *, void *, void *, void *, Info *, u8, s32, void *);

extern "C" s32 fn_00949d5c(Rec *rec, void *frame, void *ctx, void *disp, Info *info, s32 a, void *b, u8 c)
{
    if (info->magic != 0x19930520) {
        fn_0094a5e2();
    }
    if (rec->flags & 0x66) {
        if (info->maxState != 0 && a == 0) {
            fn_0094a0a3(frame, disp, info, -1);
        }
    } else if (info->nTry != 0) {
        if (rec->code == 0xe06d7363 && rec->magic > 0x19930520 && rec->ti->forward != 0) {
            return rec->ti->forward(rec, frame, ctx, disp, info, a, b, c);
        }
        fn_00949df7(rec, frame, ctx, disp, info, c, a, b);
    }
    return 1;
}
