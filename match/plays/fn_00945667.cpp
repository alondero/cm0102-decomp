#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall HeapAlloc(s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall HeapReAlloc(s32, s32, s32, s32);
extern "C" u32 g_00ad8d7c;
extern "C" s32 g_00de3008;
extern "C" u32 g_00de43fc;
extern "C" s32 g_00de4400;
extern "C" s32 g_00de4404;
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_0094895b(s32);
extern "C" s32 fn_00948b90(s32);
extern "C" void fn_00948bbb(s32, s32);
extern "C" s32 fn_00948ee4(s32);
extern "C" s32 fn_00949399(s32, s32, s32);
extern "C" s32 fn_009498eb(s32, s32, s32);
extern "C" void fn_00949942(s32, s32, s32);
extern "C" s32 fn_00949987(s32);
extern "C" s32 fn_00949cb3(s32, s32, s32, s32);
extern "C" void fn_0094ab50(s32, s32, s32);

extern "C" u32 fn_00945667(s32 a1, u32 a2)
{
    s32 local_8;
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v10;
    if (a1 == 0) {
        v1 = fn_00944e46(*(s32 *)&a2);
    } else {
        v2 = *(s32 *)&a2;
        if (v2 == 0) {
            fn_009452ca(a1);
        } else {
            v7 = g_00de4404;
            if (v7 == 3) {
                while (1) {
                    v1 = 0;
                    if (v2 <= 0xffffffe0u) {
                        v8 = fn_00948b90(a1);
                        if (v8 != 0) {
                            if (v2 <= g_00de43fc) {
                                v1 = a1;
                                if (fn_00949399(v8, a1, v2) == 0) {
                                    v1 = fn_00948ee4(v2);
                                    if (v1 != 0) {
                                        v10 = *(s32 *)(a1 - 4) - 1;
                                        if (v10 >= v2) {
                                            v10 = v2;
                                        }
                                        fn_0094ab50(v1, a1, v10);
                                        v8 = fn_00948b90(a1);
                                        fn_00948bbb(v8, a1);
                                    } else {
                                        goto L14_l;
                                    }
                                }
                                if (v1 != 0) {
                                    goto L20_l;
                                }
                            }
                        L14_l:;
                            ;
                            if (v2 == 0) {
                                v2 = 1;
                            }
                            v2 = v2 + 15 & 0xfffffff0u;
                            v1 = HeapAlloc(g_00de4400, 0, v2);
                            if (v1 != 0) {
                                v9 = *(s32 *)(a1 - 4) - 1;
                                if (v9 >= v2) {
                                    v9 = v2;
                                }
                                fn_0094ab50(v1, a1, v9);
                                fn_00948bbb(v8, a1);
                            }
                        L20_l:;
                            ;
                            if (v8 != 0) {
                                goto L24_l;
                            }
                        }
                        if (v2 == 0) {
                            v2 = 1;
                        }
                        v2 = v2 + 15 & 0xfffffff0u;
                        v1 = HeapReAlloc(g_00de4400, 0, a1, v2);
                    L24_l:;
                        ;
                        if (v1 != 0) {
                            break;
                        }
                    }
                    if (g_00de3008 != 0) {
                        if (fn_0094895b(v2) == 0) {
                            goto L59_l;
                        }
                    } else {
                        break;
                    }
                }
            } else if (v7 == 2) {
                if (v2 <= 0xffffffe0u) {
                    if (v2 > 0) {
                        v2 = v2 + 15 & 0xfffffff0u;
                    } else {
                        v2 = 16;
                    }
                }
                while (1) {
                    v1 = 0;
                    if (v2 <= 0xffffffe0u) {
                        v3 = fn_009498eb(a1, (u32)&local_8, (u32)&a2);
                        if (v3 != 0) {
                            if (v2 < g_00ad8d7c) {
                                v6 = v2 >> 4;
                                if (fn_00949cb3(*&local_8, *(s32 *)&a2, v3, v6) != 0) {
                                    v1 = a1;
                                } else {
                                    v1 = fn_00949987(v6);
                                    if (v1 != 0) {
                                        v5 = *(u8 *)v3 * 16;
                                        if (v5 >= v2) {
                                            v5 = v2;
                                        }
                                        fn_0094ab50(v1, a1, v5);
                                        fn_00949942(*&local_8, *(s32 *)&a2, v3);
                                    } else {
                                        goto L44_l;
                                    }
                                }
                                if (v1 != 0) {
                                    break;
                                }
                            }
                        L44_l:;
                            ;
                            v1 = HeapAlloc(g_00de4400, 0, v2);
                            if (v1 != 0) {
                                v4 = *(u8 *)v3 * 16;
                                if (v4 >= v2) {
                                    v4 = v2;
                                }
                                fn_0094ab50(v1, a1, v4);
                                fn_00949942(*&local_8, *(s32 *)&a2, v3);
                            } else {
                                goto L50_l;
                            }
                        } else {
                            v1 = HeapReAlloc(g_00de4400, 0, a1, v2);
                        }
                        if (v1 != 0) {
                            break;
                        }
                    }
                L50_l:;
                    ;
                    if (g_00de3008 == 0) {
                        break;
                    }
                    if (fn_0094895b(v2) == 0) {
                        goto L59_l;
                    }
                }
            } else {
                do {
                    v1 = 0;
                    if (v2 <= 0xffffffe0u) {
                        if (v2 == 0) {
                            v2 = 1;
                        }
                        v2 = v2 + 15 & 0xfffffff0u;
                        v1 = HeapReAlloc(g_00de4400, 0, a1, v2);
                        if (v1 != 0) {
                            goto L60_l;
                        }
                    }
                    if (g_00de3008 == 0) {
                        goto L60_l;
                    }
                } while (fn_0094895b(v2) != 0);
                goto L59_l;
            }
            goto L60_l;
        }
    L59_l:;
        ;
        v1 = 0;
    }
L60_l:;
    ;
    return v1;
}
