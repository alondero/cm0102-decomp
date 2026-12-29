#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall HeapAlloc(s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall HeapReAlloc(s32, s32, s32, s32);
extern "C" s32 g_00de4400;
namespace here {
    s32 fn_00948b90(s32) throw();
    void fn_00948bbb(s32, s32) throw();
    s32 fn_00949399(s32, s32, s32) throw();
    s32 fn_00949cb3(s32, s32, s32, s32) throw();
    void fn_0094ab50(s32, s32, s32) throw();
}

extern "C" u32 fn_00945667(s32 value, s32 value_2)
{
    s32 value_3;
    char *allocate_2;
    u32 small_block_threshold_2;
    s32 value_4;
    u32 value_5;
    u32 value_6;
    s32 value_7;
    s32 active_heap_kind_2;
    s32 value_8;
    u32 value_9;
    u32 value_10;
    if (value == 0) {
        allocate_2 = (char *)allocate(value_2);
    } else {
        small_block_threshold_2 = value_2;
        if (small_block_threshold_2 == 0) {
            free_memory(value);
        } else {
            active_heap_kind_2 = active_heap_kind;
            if (active_heap_kind_2 == 3) {
                while (1) {
                    allocate_2 = 0;
                    if (small_block_threshold_2 <= 0xffffffe0u) {
                        value_8 = here::fn_00948b90(value);
                        if (value_8 != 0) {
                            if (small_block_threshold_2 <= small_block_threshold) {
                                allocate_2 = (char *)value;
                                if (here::fn_00949399(value_8, value, small_block_threshold_2) == 0) {
                                    allocate_2 = fn_00948ee4(small_block_threshold_2);
                                    if (allocate_2 != 0) {
                                        value_10 = *(s32 *)(value - 4) - 1;
                                        if (value_10 >= small_block_threshold_2) {
                                            value_10 = small_block_threshold_2;
                                        }
                                        here::fn_0094ab50((s32)allocate_2, value, value_10);
                                        value_8 = here::fn_00948b90(value);
                                        here::fn_00948bbb(value_8, value);
                                    } else {
                                        goto L14_l;
                                    }
                                }
                                if (allocate_2 != 0) {
                                    goto L20_l;
                                }
                            }
                        L14_l:;
                            ;
                            if (small_block_threshold_2 == 0) {
                                small_block_threshold_2 = 1;
                            }
                            small_block_threshold_2 = small_block_threshold_2 + 15 & 0xfffffff0u;
                            allocate_2 = (char *)(HeapAlloc(g_00de4400, 0, small_block_threshold_2));
                            if (allocate_2 != 0) {
                                value_9 = *(s32 *)(value - 4) - 1;
                                if (value_9 >= small_block_threshold_2) {
                                    value_9 = small_block_threshold_2;
                                }
                                here::fn_0094ab50((s32)allocate_2, value, value_9);
                                here::fn_00948bbb(value_8, value);
                            }
                        L20_l:;
                            ;
                            if (value_8 != 0) {
                                goto L24_l;
                            }
                        }
                        if (small_block_threshold_2 == 0) {
                            small_block_threshold_2 = 1;
                        }
                        small_block_threshold_2 = small_block_threshold_2 + 15 & 0xfffffff0u;
                        allocate_2 = (char *)(HeapReAlloc(g_00de4400, 0, value, small_block_threshold_2));
                    L24_l:;
                        ;
                        if (allocate_2 != 0) {
                            break;
                        }
                    }
                    if (new_handler_mode != 0) {
                        if (fn_0094895b(small_block_threshold_2) == 0) {
                            goto L59_l;
                        }
                    } else {
                        break;
                    }
                }
            } else if (active_heap_kind_2 == 2) {
                if (small_block_threshold_2 <= 0xffffffe0u) {
                    if (small_block_threshold_2 > 0) {
                        small_block_threshold_2 = small_block_threshold_2 + 15 & 0xfffffff0u;
                    } else {
                        small_block_threshold_2 = 16;
                    }
                }
                while (1) {
                    allocate_2 = 0;
                    if (small_block_threshold_2 <= 0xffffffe0u) {
                        value_4 = fn_009498eb(value, (u32)&value_3, (u32)&value_2);
                        if (value_4 != 0) {
                            if (small_block_threshold_2 < g_00ad8d7c) {
                                value_7 = small_block_threshold_2 >> 4;
                                if (here::fn_00949cb3(value_3, value_2, value_4, value_7) != 0) {
                                    allocate_2 = (char *)value;
                                } else {
                                    allocate_2 = fn_00949987(value_7);
                                    if (allocate_2 != 0) {
                                        value_6 = *(u8 *)value_4 * 16;
                                        if (value_6 >= small_block_threshold_2) {
                                            value_6 = small_block_threshold_2;
                                        }
                                        here::fn_0094ab50((s32)allocate_2, value, value_6);
                                        fn_00949942(value_3, value_2, value_4);
                                    } else {
                                        goto L44_l;
                                    }
                                }
                                if (allocate_2 != 0) {
                                    break;
                                }
                            }
                        L44_l:;
                            ;
                            allocate_2 = (char *)(HeapAlloc(g_00de4400, 0, small_block_threshold_2));
                            if (allocate_2 != 0) {
                                value_5 = *(u8 *)value_4 * 16;
                                if (value_5 >= small_block_threshold_2) {
                                    value_5 = small_block_threshold_2;
                                }
                                here::fn_0094ab50((s32)allocate_2, value, value_5);
                                fn_00949942(value_3, value_2, value_4);
                            } else {
                                goto L50_l;
                            }
                        } else {
                            allocate_2 = (char *)(HeapReAlloc(g_00de4400, 0, value, small_block_threshold_2));
                        }
                        if (allocate_2 != 0) {
                            break;
                        }
                    }
                L50_l:;
                    ;
                    if (new_handler_mode == 0) {
                        break;
                    }
                    if (fn_0094895b(small_block_threshold_2) == 0) {
                        goto L59_l;
                    }
                }
            } else {
                do {
                    allocate_2 = 0;
                    if (small_block_threshold_2 <= 0xffffffe0u) {
                        if (small_block_threshold_2 == 0) {
                            small_block_threshold_2 = 1;
                        }
                        small_block_threshold_2 = small_block_threshold_2 + 15 & 0xfffffff0u;
                        allocate_2 = (char *)(HeapReAlloc(g_00de4400, 0, value, small_block_threshold_2));
                        if (allocate_2 != 0) {
                            goto L60_l;
                        }
                    }
                    if (new_handler_mode == 0) {
                        goto L60_l;
                    }
                } while (fn_0094895b(small_block_threshold_2) != 0);
                goto L59_l;
            }
            goto L60_l;
        }
    L59_l:;
        ;
        allocate_2 = 0;
    }
L60_l:;
    ;
    return (u32)allocate_2;
}
