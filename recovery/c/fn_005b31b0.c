#include "cmre.h"

extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void cm_fn_005e8290(const char *, const char *, int);

u32 CM_THISCALL cm_fn_005b31b0(int self, int out, int count)
{
    u8 scratch[0x43c];
    void *a = scratch + 0x3c;
    void *b = scratch + 0x13c;
    char *message;

    if (out == 0) {
        cm_fn_00944cff(0x009cc3dc, 0, 0, a, b);
        message = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)message, (u32)a, (u32)b, 0x221);
    } else if (count < 11) {
        cm_fn_00944cff(0x009cc3dc, 0, 0, b, a);
        message = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)message, (u32)b, (u32)a, 0x229);
    } else {
        u32 used[11];
        int slot;
        int i;

        for (i = 0; i < 11; i++) {
            used[i] = 0;
        }
        slot = 0;
        for (;;) {
            u32 best = 1000;
            volatile u16 *flags = (volatile u16 *)(self + 0x12d);

            for (i = 0; i < 11; i++) {
                if (used[i] == 0) {
                    u32 f = *flags;
                    u32 weight;

                    if ((f & 1) == 0) {
                        if ((f & 2) != 0) {
                            weight = 10;
                        } else if ((f & 4) != 0) {
                            weight = 0x14;
                        } else if ((f & 8) != 0) {
                            weight = 0x1e;
                        } else if ((f & 0x10) != 0) {
                            weight = 0x28;
                        } else if ((f & 0x20) != 0) {
                            weight = 0x32;
                        } else if ((f & 0x40) != 0) {
                            weight = 0x3c;
                        } else {
                            cm_fn_00944cff(0x009cc3dc, 0, 0, scratch + 0x100, scratch + 0x200);
                            message = cm_fn_0090d130();
                            cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)message,
                                           (u32)(scratch + 0x100), (u32)(scratch + 0x200), 0xe50);
                            cm_fn_005e8290((const char *)0x009870e0,
                                           (const char *)0x00ae24d0, 0);
                            CM_GLOBAL(u32, 0x00b67a34) = 0;
                            weight = 0;
                            goto have_weight;
                        }
                    } else {
                        weight = 0;
                    }
                    if ((f & 0x80) == 0) {
                        if ((f & 0x100) == 0) {
                            if (((f & 0x200) == 0) && ((f & 1) == 0)) {
                                if ((f & 0x400) == 0) {
                                    if ((f & 0x800) == 0) {
                                        cm_fn_00944cff(0x009cc3dc, 0, 0,
                                                       scratch + 0x200, scratch + 0x300);
                                        message = cm_fn_0090d130();
                                        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)message,
                                                       (u32)(scratch + 0x200),
                                                       (u32)(scratch + 0x300), 0xe79);
                                        cm_fn_005e8290((const char *)0x009870e0,
                                                       (const char *)0x00ae24d0, 0);
                                        CM_GLOBAL(u32, 0x00b67a34) = 0;
                                        weight = 0;
                                    } else {
                                        weight = weight + 1;
                                    }
                                } else {
                                    weight = weight + 4;
                                }
                            } else {
                                weight = weight + 3;
                            }
                        } else {
                            weight = weight + 2;
                        }
                    }
have_weight:
                    if (weight < best) {
                        *(volatile u8 *)(out + slot) = (u8)i;
                        best = weight;
                    }
                }
                flags++;
            }
            {
                u8 chosen = *(volatile u8 *)(out + slot);

                slot++;
                used[chosen] = 1;
            }
            if (slot > 10) {
                return 1;
            }
        }
    }
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    return 0;
}
