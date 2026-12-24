#include "match.h"
#pragma optimize("s", on)

struct XA { u32 code; s32 sig; void (*action)(s32, s32); };
extern "C" XA *fn_0094e5d8(u32);
extern "C" void *g_00de3148;
extern "C" XA g_00ad9550[];
extern "C" s32 g_00ad95c8;
extern "C" s32 g_00ad95cc;
extern "C" s32 g_00ad95d4;
typedef s32 (__stdcall *UEF)(void *);
extern "C" UEF g_00967090;

extern "C" s32 fn_0094e497(u32 xcptnum, void *pxcptinfoptrs)
{
    XA *pxcptact;
    void (*phandler)(s32, s32);
    void *oldpxcptinfoptrs;
    s32 oldfpecode;
    s32 indx;
    if ((pxcptact = fn_0094e5d8(xcptnum)) != 0 && (phandler = pxcptact->action) != 0) {
        if (phandler == (void (*)(s32, s32))5) {
            pxcptact->action = 0;
            return 1;
        }
        if (phandler != (void (*)(s32, s32))1) {
            oldpxcptinfoptrs = g_00de3148;
            g_00de3148 = pxcptinfoptrs;
            if (pxcptact->sig == 8) {
                for (indx = g_00ad95c8; indx < g_00ad95c8 + g_00ad95cc; indx++) {
                    g_00ad9550[indx].action = 0;
                }
                oldfpecode = g_00ad95d4;
                if (pxcptact->code == 0xc000008e) {
                    g_00ad95d4 = 0x83;
                } else if (pxcptact->code == 0xc0000090) {
                    g_00ad95d4 = 0x81;
                } else if (pxcptact->code == 0xc0000091) {
                    g_00ad95d4 = 0x84;
                } else if (pxcptact->code == 0xc0000093) {
                    g_00ad95d4 = 0x85;
                } else if (pxcptact->code == 0xc000008d) {
                    g_00ad95d4 = 0x82;
                } else if (pxcptact->code == 0xc000008f) {
                    g_00ad95d4 = 0x86;
                } else if (pxcptact->code == 0xc0000092) {
                    g_00ad95d4 = 0x8a;
                }
                ((void (*)(s32, s32))phandler)(8, g_00ad95d4);
                g_00ad95d4 = oldfpecode;
            } else {
                pxcptact->action = 0;
                ((void (*)(s32))phandler)(pxcptact->sig);
            }
            g_00de3148 = oldpxcptinfoptrs;
        }
        return -1;
    }
    return g_00967090(pxcptinfoptrs);
}
