#include "match.h"

extern "C" __declspec(dllimport) void __stdcall GlobalFree(s32);
extern "C" s32 g_009b5984;
extern "C" u8 g_009b5b38[];
extern "C" s32 g_00ae2340;
extern "C" s32 g_00ae234c;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae2354;
extern "C" s32 g_00ae2358;
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae2360;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2368;
extern "C" s32 g_00ae236c;
extern "C" s32 g_00ae2370;
extern "C" s32 g_00ae2374;
extern "C" s32 g_00ae2378;
extern "C" s32 g_00ae237c;
extern "C" s32 g_00ae2380;
extern "C" s32 g_00ae2384;
extern "C" s32 g_00ae2388;
extern "C" s32 g_00ae238c;
extern "C" s32 g_00ae2390;
extern "C" s32 g_00ae2394;
extern "C" s32 g_00ae2398;
extern "C" s32 g_00ae239c;
extern "C" s32 g_00ae23a0;
extern "C" s32 g_00ae23a4;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23ac;
extern "C" s32 g_00ae23b0;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23b8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23c0;
extern "C" s32 g_00ae23c4;
extern "C" s32 g_00ae23c8;
extern "C" s32 g_00ae23cc;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae23d4;
extern "C" s32 g_00ae23d8;
extern "C" s32 g_00ae23dc;
extern "C" s32 g_00ae23e0;
extern "C" s32 g_00ae23e4;
extern "C" s32 g_00ae23e8;
extern "C" s32 g_00ae23ec;
extern "C" s32 g_00ae23f0;
extern "C" s32 g_00ae23f4;
extern "C" s32 g_00ae23f8;
extern "C" s32 g_00ae23fc;
extern "C" s32 g_00ae2400;
extern "C" s32 g_00ae2404;
extern "C" s32 g_00ae2408;
s32 fn_0090cd50(s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00544f30();
};

u32 fn_00528080()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v26 = g_00ae23a4;
    if (v26 != 0) {
        if (g_00ae2340 != 0) {
            GlobalFree(v26);
        } else {
            fn_009452ca(v26);
        }
        g_00ae23a4 = 0;
        g_00ae234c = 0;
    }
    v25 = g_00ae23cc;
    if (v25 != 0) {
        if (g_00ae2340 != 0) {
            GlobalFree(v25);
        } else {
            fn_009452ca(v25);
        }
        g_00ae23cc = 0;
        g_00ae2374 = 0;
    }
    v24 = g_00ae23e4;
    if (v24 != 0) {
        if (g_00ae2340 != 0) {
            GlobalFree(v24);
        } else {
            fn_009452ca(v24);
        }
        g_00ae23e4 = 0;
        g_00ae238c = 0;
    }
    v23 = g_00ae23d4;
    if (v23 != 0) {
        fn_009452ca(v23);
        g_00ae23d4 = 0;
        g_00ae237c = 0;
    }
    v22 = g_00ae23c8;
    if (v22 != 0) {
        fn_009452ca(v22);
        g_00ae23c8 = 0;
        g_00ae2370 = 0;
    }
    v21 = g_00ae2404;
    if (v21 != 0) {
        fn_009452ca(v21);
        g_00ae2404 = 0;
        g_00ae2400 = 0;
    }
    v20 = *(s32 *)g_00ae23bc;
    if (v20 != 0) {
        fn_009452ca(v20);
        *(s32 *)g_00ae23bc = 0;
        *(s32 *)g_00ae2364 = 0;
    }
    v19 = g_00ae23c4;
    if (v19 != 0) {
        fn_009452ca(v19);
        g_00ae23c4 = 0;
        g_00ae236c = 0;
    }
    v18 = g_00ae23c0;
    if (v18 != 0) {
        fn_009452ca(v18);
        g_00ae23c0 = 0;
        g_00ae2368 = 0;
    }
    v17 = g_00ae23e8;
    if (v17 != 0) {
        fn_009452ca(v17);
        g_00ae23e8 = 0;
        g_00ae2390 = 0;
    }
    v16 = *(s32 *)g_00ae23b4;
    if (v16 != 0) {
        fn_009452ca(v16);
        *(s32 *)g_00ae23b4 = 0;
        *(s32 *)g_00ae235c = 0;
        g_00ae23b8 = 0;
        g_00ae2360 = 0;
    }
    if (g_00ae2340 != 0) {
        g_00ae23f0 = 0;
        g_00ae23f4 = 0;
        g_00ae23f8 = 0;
        g_00ae23ac = 0;
        g_00ae23e0 = 0;
        g_00ae23d0 = 0;
        g_00ae23d8 = 0;
        g_00ae23dc = 0;
        g_00ae23ec = 0;
        g_00ae23a8 = 0;
        g_00ae23b0 = 0;
        g_00ae23c0 = 0;
        g_00ae23c4 = 0;
        g_00ae2398 = 0;
        g_00ae239c = 0;
        g_00ae23a0 = 0;
        g_00ae2354 = 0;
        g_00ae2388 = 0;
        g_00ae2378 = 0;
        g_00ae2380 = 0;
        g_00ae2384 = 0;
        g_00ae2394 = 0;
        *(s32 *)g_00ae2350 = 0;
        g_00ae2358 = 0;
        g_00ae2368 = 0;
    } else {
        v15 = g_00ae23f0;
        if (v15 != 0) {
            fn_009452ca(v15);
            g_00ae23f0 = 0;
            g_00ae2398 = 0;
        }
        v14 = g_00ae23f4;
        if (v14 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v14);
            } else {
                fn_009452ca(v14);
            }
            g_00ae23f4 = 0;
            g_00ae239c = 0;
        }
        v13 = g_00ae23f8;
        if (v13 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v13);
            } else {
                fn_009452ca(v13);
            }
            g_00ae23f8 = 0;
            g_00ae23a0 = 0;
        }
        v12 = g_00ae23ac;
        if (v12 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v12);
            } else {
                fn_009452ca(v12);
            }
            g_00ae23ac = 0;
            g_00ae2354 = 0;
        }
        v11 = g_00ae23e0;
        if (v11 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v11);
            } else {
                fn_009452ca(v11);
            }
            g_00ae23e0 = 0;
            g_00ae2388 = 0;
        }
        v10 = g_00ae23d0;
        if (v10 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v10);
            } else {
                fn_009452ca(v10);
            }
            g_00ae23d0 = 0;
            g_00ae2378 = 0;
        }
        v9 = g_00ae23d8;
        if (v9 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v9);
            } else {
                fn_009452ca(v9);
            }
            g_00ae23d8 = 0;
            g_00ae2380 = 0;
        }
        v8 = g_00ae23dc;
        if (v8 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v8);
            } else {
                fn_009452ca(v8);
            }
            g_00ae23dc = 0;
            g_00ae2384 = 0;
        }
        v7 = g_00ae23ec;
        if (v7 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v7);
            } else {
                fn_009452ca(v7);
            }
            g_00ae23ec = 0;
            g_00ae2394 = 0;
        }
        v6 = g_00ae23a8;
        if (v6 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v6);
            } else {
                fn_009452ca(v6);
            }
            g_00ae23a8 = 0;
            *(s32 *)g_00ae2350 = 0;
        }
        v5 = g_00ae23b0;
        if (v5 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v5);
            } else {
                fn_009452ca(v5);
            }
            g_00ae23b0 = 0;
            g_00ae2358 = 0;
        }
        v4 = g_00ae23c0;
        if (v4 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v4);
            } else {
                fn_009452ca(v4);
            }
            g_00ae23c0 = 0;
            g_00ae2368 = 0;
        }
        v3 = g_00ae23c4;
        if (v3 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree(v3);
            } else {
                fn_009452ca(v3);
            }
            g_00ae23c4 = 0;
        } else {
            goto L126_l;
        }
    }
    g_00ae236c = 0;
L126_l:;
    ;
    v2 = g_00ae23fc;
    if (v2 != 0) {
        fn_009452ca(v2);
        g_00ae23fc = 0;
    }
    v1 = g_00ae2408;
    if (v1 != 0) {
        ((T *)v1)->fn_00544f30();
        fn_00944c94(v1);
        g_00ae2408 = 0;
    }
    g_009b5984 = -1;
    return fn_0090cd50((u32)g_009b5b38);
}
