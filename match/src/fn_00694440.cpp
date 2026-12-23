#include "match.h"

extern "C" u8 g_009cfa10[];
extern "C" u8 g_00a03038[];
extern "C" u8 g_00a030a4[];
extern "C" u8 g_00a03118[];
extern "C" u8 g_00a031cc[];
extern "C" u8 g_00a03258[];
extern "C" u8 g_00a0331c[];
extern "C" u8 g_00a033ac[];
extern "C" u8 g_00a03480[];
extern "C" u8 g_00a034ec[];
extern "C" u8 g_00a03598[];
extern "C" u8 g_00a0361c[];
extern "C" u8 g_00a036d8[];
extern "C" u8 g_00a03760[];
extern "C" u8 g_00a03828[];
extern "C" u8 g_00a038a0[];
extern "C" u8 g_00a03958[];
extern "C" u8 g_00a039e8[];
extern "C" u8 g_00a03ab0[];
extern "C" u8 g_00a03b44[];
extern "C" u8 g_00a03c18[];
extern "C" u8 g_00a03c7c[];
extern "C" u8 g_00a03d18[];
extern "C" u8 g_00a03d9c[];
extern "C" u8 g_00a03e58[];
extern "C" u8 g_00a03edc[];
extern "C" u8 g_00a03f98[];
extern "C" u8 g_00a03ffc[];
extern "C" u8 g_00a040a0[];
extern "C" u8 g_00a04124[];
extern "C" u8 g_00a041e8[];
extern "C" u8 g_00a04268[];
extern "C" u8 g_00a0432c[];
extern "C" u8 g_00a04390[];
extern "C" u8 g_00a04438[];
extern "C" u8 g_00a044b0[];
extern "C" u8 g_00a04528[];
extern "C" u8 g_00a045e4[];
extern "C" u8 g_00a046a0[];
extern "C" u8 g_00a046f0[];
extern "C" u8 g_00a04744[];
extern "C" u8 g_00a047c0[];
extern "C" u8 g_00a04840[];
extern "C" u8 g_00a048a4[];
extern "C" u8 g_00a0490c[];
extern "C" u8 g_00a049b4[];
extern "C" u8 g_00a04a60[];
extern "C" u8 g_00a04ae8[];
extern "C" u8 g_00a04b80[];
extern "C" u8 g_00a04c4c[];
extern "C" u8 g_00adadfc[];
s32 fn_0066f4e0(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00694440(s32, s16, s32, u32);
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };

s32 T::fn_00694440(s32 a1, s16 a2, s32 a3, u32 a4)
{
    s32 self = (s32)this;
    *(s8 *)a3 = 0;
    if ((s8)(a2 & 1) != 0) {
        if ((s16)(a2 & 1024) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                if (*(s32 *)(a1 + 83) != 0 && *(s32 *)(*(s32 *)(a1 + 83) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) != *(s32 *)g_009cfa10) {
                    return fn_0066f4e0(a3, (u32)g_00a04c4c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
                }
                return fn_0066f4e0(a3, (u32)g_00a04b80, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            if (*(s32 *)(a1 + 83) != 0 && *(s32 *)(*(s32 *)(a1 + 83) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) != *(s32 *)g_009cfa10) {
                return fn_0066f4e0(a3, (u32)g_00a04ae8, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a04a60, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 256) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                if (*(s32 *)(a1 + 83) != 0 && *(s32 *)(*(s32 *)(a1 + 83) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) != *(s32 *)g_009cfa10) {
                    return fn_0066f4e0(a3, (u32)g_00a049b4, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
                }
                return fn_0066f4e0(a3, (u32)g_00a0490c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            if (*(s32 *)(a1 + 83) != 0 && *(s32 *)(*(s32 *)(a1 + 83) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) != *(s32 *)g_009cfa10) {
                return fn_0066f4e0(a3, (u32)g_00a048a4, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a04840, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 2048) != 0) {
            if (*(s32 *)(a1 + 83) != 0 && *(s32 *)(*(s32 *)(a1 + 83) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) != *(s32 *)g_009cfa10) {
                return fn_0066f4e0(a3, (u32)g_00a047c0, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a04744, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if (*(s32 *)(a1 + 83) != 0 && *(s32 *)(*(s32 *)(a1 + 83) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) != *(s32 *)g_009cfa10) {
            return fn_0066f4e0(a3, (u32)g_00a046f0, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        return fn_0066f4e0(a3, (u32)g_00a046a0, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
    }
    if ((s8)(a2 & 2) != 0) {
        if ((s16)(a2 & 1024) == 0 && (s16)(a2 & 256) == 0) {
            if ((s16)(a2 & 2048) != 0) {
                if (*(s32 *)(a1 + 87) != 0 && ((V98_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4))->call() != 0) {
                    return fn_0066f4e0(a3, (u32)g_00a045e4, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
                }
                return fn_0066f4e0(a3, (u32)g_00a04528, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            if (*(s32 *)(a1 + 87) != 0 && ((V98_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4))->call() != 0) {
                return fn_0066f4e0(a3, (u32)g_00a044b0, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a04438, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 2048) != 0) {
            return fn_0066f4e0(a3, (u32)g_00a04390, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        return fn_0066f4e0(a3, (u32)g_00a0432c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
    }
    if ((s8)(a2 & 4) != 0) {
        if ((s16)(a2 & 1024) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a04268, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a041e8, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 256) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a04124, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a040a0, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 2048) != 0) {
            return fn_0066f4e0(a3, (u32)g_00a03ffc, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        return fn_0066f4e0(a3, (u32)g_00a03f98, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
    }
    if ((s8)(a2 & 8) != 0) {
        if ((s16)(a2 & 1024) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a03edc, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a03e58, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 256) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a03d9c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a03d18, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 2048) != 0) {
            return fn_0066f4e0(a3, (u32)g_00a03c7c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        return fn_0066f4e0(a3, (u32)g_00a03c18, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
    }
    if ((s8)(a2 & 64) != 0) {
        if ((s16)(a2 & 1024) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a03b44, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a03ab0, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 256) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a039e8, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a03958, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 2048) != 0) {
            return fn_0066f4e0(a3, (u32)g_00a038a0, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        return fn_0066f4e0(a3, (u32)g_00a03828, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
    }
    if ((s8)(a2 & 16) != 0) {
        if ((s16)(a2 & 1024) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a03760, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a036d8, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 256) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a0361c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a03598, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 2048) != 0) {
            return fn_0066f4e0(a3, (u32)g_00a034ec, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        return fn_0066f4e0(a3, (u32)g_00a03480, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
    }
    if ((s8)(a2 & 32) != 0) {
        if ((s16)(a2 & 1024) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a033ac, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a0331c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 256) != 0) {
            if ((s16)(a2 & 2048) != 0) {
                return fn_0066f4e0(a3, (u32)g_00a03258, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            }
            return fn_0066f4e0(a3, (u32)g_00a031cc, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        if ((s16)(a2 & 2048) != 0) {
            return fn_0066f4e0(a3, (u32)g_00a03118, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
        }
        return fn_0066f4e0(a3, (u32)g_00a030a4, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
    }
    return fn_0066f4e0(a3, (u32)g_00a03038, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
}
