#include "match.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_009cf218[];
extern "C" u8 g_009cf224[];
extern "C" u8 g_009cf244[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf2fc[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf31c[];
extern "C" u8 g_009cf338[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf36c[];
extern "C" u8 g_009cf3e4[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf430[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf448[];
extern "C" u8 g_009cf45c[];
extern "C" u8 g_009cf484[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009cf4a8[];
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_009cf510[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005ef330(s32, s32, s32);
    s32 fn_005ef5e0(s8, s32, s32);
};

s32 T::fn_005ef330(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    if (a1 == 0 || a2 < 0 || a2 > *(s32 *)g_00ae2350 - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 283);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (*(s32 *)a1 >= *(s32 *)g_00ae2364 - 16) {
            if (a2 == *(s32 *)g_009cf218) {
                v1 = 1;
            } else {
                if (a2 == *(s32 *)g_009cf224) {
                    v1 = 2;
                } else {
                    if (a2 == *(s32 *)g_009cf244) {
                        v1 = 3;
                    } else {
                        if (a2 == *(s32 *)g_009cf260) {
                            v1 = 4;
                        } else {
                            if (a2 == *(s32 *)g_009cf2ac) {
                                v1 = 5;
                            } else {
                                if (a2 == *(s32 *)g_009cf2c0) {
                                    v1 = 6;
                                } else {
                                    if (a2 == *(s32 *)g_009cf2e4) {
                                        v1 = 7;
                                    } else {
                                        if (a2 == *(s32 *)g_009cf2fc) {
                                            v1 = 8;
                                        } else {
                                            if (a2 == *(s32 *)g_009cf300) {
                                                v1 = 9;
                                            } else {
                                                if (a2 == *(s32 *)g_009cf314) {
                                                    v1 = 10;
                                                } else {
                                                    if (a2 == *(s32 *)g_009cf31c) {
                                                        v1 = 11;
                                                    } else {
                                                        if (a2 == *(s32 *)g_009cf338) {
                                                            v1 = 12;
                                                        } else {
                                                            if (a2 == *(s32 *)g_009cf2dc) {
                                                                v1 = 13;
                                                            } else {
                                                                if (a2 == *(s32 *)g_009cf360) {
                                                                    v1 = 14;
                                                                } else {
                                                                    if (a2 == *(s32 *)g_009cf36c) {
                                                                        v1 = 15;
                                                                    } else {
                                                                        if (a2 == *(s32 *)g_009cf3e4) {
                                                                            v1 = 16;
                                                                        } else {
                                                                            if (a2 == *(s32 *)g_009cf408) {
                                                                                v1 = 17;
                                                                            } else {
                                                                                if (a2 == *(s32 *)g_009cf430) {
                                                                                    v1 = 18;
                                                                                } else {
                                                                                    if (a2 == *(s32 *)g_009cf434) {
                                                                                        v1 = 19;
                                                                                    } else {
                                                                                        if (a2 == *(s32 *)g_009cf448) {
                                                                                            v1 = 20;
                                                                                        } else {
                                                                                            if (a2 == *(s32 *)g_009cf45c) {
                                                                                                v1 = 21;
                                                                                            } else {
                                                                                                if (a2 == *(s32 *)g_009cf488) {
                                                                                                    v1 = 22;
                                                                                                } else {
                                                                                                    if (a2 == *(s32 *)g_009cf4a8) {
                                                                                                        v1 = 23;
                                                                                                    } else {
                                                                                                        if (a2 == *(s32 *)g_009cf4dc) {
                                                                                                            v1 = 24;
                                                                                                        } else {
                                                                                                            if (a2 == *(s32 *)g_009cf4f8) {
                                                                                                                v1 = 25;
                                                                                                            } else {
                                                                                                                if (a2 == *(s32 *)g_009cf510) {
                                                                                                                    v1 = 26;
                                                                                                                } else {
                                                                                                                    v1 = a2 == *(s32 *)g_009cf484 ? 27 : -1;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            return ((T *)self)->fn_005ef5e0(v1, a1, a3);
        }
    }
    return 0;
}
