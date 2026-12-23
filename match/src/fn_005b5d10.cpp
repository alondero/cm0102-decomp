#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ec54[];
extern "C" u8 g_0098ec59[];
extern "C" u8 g_0098ec5a[];
extern "C" u8 g_0098ec5c[];
extern "C" u8 g_0098ec5d[];
extern "C" u8 g_0098ec5e[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_009cc408[];
extern "C" u8 g_009cc43c[];
extern "C" u8 g_009cc478[];
extern "C" u8 g_009cc4bc[];
extern "C" u8 g_009cc4fc[];
extern "C" u8 g_009cc53c[];
extern "C" u8 g_009cc57c[];
extern "C" u8 g_009cc5c4[];
extern "C" u8 g_009cc600[];
extern "C" u8 g_009cc640[];
extern "C" u8 g_009cc680[];
extern "C" u8 g_009cc6b8[];
extern "C" u8 g_009cc6f0[];
extern "C" u8 g_009cc730[];
extern "C" u8 g_009cc76c[];
extern "C" u8 g_009cc79c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_0043f2d0(s32, s32);
void fn_0043f300(s32, s32);
void fn_0043f350(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090c140(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);
extern "C" void *memset(void *, int, u32);

struct Point {
    s16 x;
    s16 y;
};
struct T {
    void fn_005b3560(s32, s32, Point, Point);
    void fn_005b3c70(s32, s32, Point, Point *);
    void fn_005b59a0();
    s32 fn_005b5d10(s32, s32, s32);
    void fn_005b7160();
};

inline u32 turned(u32 x)
{
    return (x & 0xff0000 | x >> 16) >> 8 | (x & 0xff00 | x << 16) << 8;
}

s32 T::fn_005b5d10(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 id;
    s32 file;
    s32 same;
    if (a1 == 0) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc79c, 0);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2264);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        return 0;
    }
    file = fn_00945b00(a1, (u32)g_0098f928);
    if (file == 0) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc76c, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2272);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        return 0;
    }
    same = fn_0090c140(file) != 0xf1fffff1;
    if (fn_00945bfe((u32)&id, 4, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc730, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2282);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    if (!same) {
        id = turned(id);
    }
    if (a3 != 0) {
        id -= 0x75bcd15;
    }
    if (id < (s32)(u32)g_0098ec54 || id > (s32)(u32)g_0098ec5e) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc408, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2295);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    if (id < (s32)(u32)g_0098ec59) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc6f0, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2304);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    if (fn_00945bfe(self + 51, 50, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc6b8, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2313);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    for (u32 i = 0; i < strlen((s8 *)(self + 51)); i++) {
        *(u8 *)(self + 51 + i) = *(u8 *)(self + 51 + i) != 0xff ? (u8)~*(u8 *)(self + 51 + i) : 0xff;
    }
    if (fn_00945bfe(self + 101, 200, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc680, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2325);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    if (id >= (s32)(u32)g_0098ec5a) {
        if (fn_00945bfe(self + 0x187b, 4, 1, file) != 1) {
            if (a2 == 0) {
                u8 message[200];
                fn_00944c9f((u32)message, (u32)g_009cc640, a1);
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2336);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            fn_00945a09(file);
            return 0;
        }
        if (!same) {
            *(s32 *)(self + 0x187b) = turned(*(s32 *)(self + 0x187b));
        }
    } else {
        *(s32 *)(self + 0x187b) = 0;
    }
    if (fn_00945bfe(self + 301, 22, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc600, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2352);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    if (!same) {
        fn_0043f2d0(self + 301, 11);
    }
    fn_005b59a0();
    if (id >= (s32)(u32)g_0098ec5c) {
        if (fn_00945bfe(self + 323, 11, 1, file) != 1) {
            if (a2 == 0) {
                u8 message[200];
                fn_00944c9f((u32)message, (u32)g_009cc5c4, a1);
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2368);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            fn_00945a09(file);
            return 0;
        }
    } else {
        memset((s8 *)(self + 323), 0, 11);
    }
    if (fn_00945bfe(self + 334, 22, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc57c, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2383);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    if (!same) {
        fn_0043f2d0(self + 334, 11);
    }
    if (fn_00945bfe(self + 356, 1056, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc53c, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2393);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_00945a09(file);
        return 0;
    }
    if (!same) {
        fn_0043f2d0(self + 356, 528);
    }
    if (id == (s32)(u32)g_0098ec59 || id == (s32)(u32)g_0098ec5a) {
        u8 changed[264];
        if (fn_00945bfe((u32)changed, 264, 1, file) != 1) {
            if (a2 == 0) {
                u8 message[200];
                fn_00944c9f((u32)message, (u32)g_009cc4fc, a1);
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2408);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            fn_00945a09(file);
            return 0;
        }
        if (!same) {
            fn_0043f2d0((u32)changed, 132);
        }
    }
    if (fn_00945bfe(self + 1412, 4, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc4bc, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2417);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    } else if (!same) {
        *(s32 *)(self + 1412) = turned(*(s32 *)(self + 1412));
    }
    if (id < (s32)(u32)g_0098ec5e) {
        u32 old[11];
        if (fn_00945bfe((u32)old, 44, 1, file) != 1) {
            if (a2 == 0) {
                u8 message[200];
                fn_00944c9f((u32)message, (u32)g_009cc478, a1);
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2427);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
        } else if (!same) {
            fn_0043f300((u32)old, 11);
        }
        for (s32 i = 0; i < 11; i++) {
            ((u64 *)(self + 0x188b))[i] = (u64)old[i] | (u64)10 << 32;
        }
    } else {
        if (fn_00945bfe(self + 0x188b, 88, 1, file) != 1) {
            if (a2 == 0) {
                u8 message[200];
                fn_00944c9f((u32)message, (u32)g_009cc478, a1);
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2440);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
        } else if (!same) {
            fn_0043f350(self + 0x188b, 11);
        }
    }
    if (fn_00945bfe(self + 1460, 11, 1, file) != 1) {
        if (a2 == 0) {
            u8 message[200];
            fn_00944c9f((u32)message, (u32)g_009cc43c, a1);
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2447);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
    if ((*(s32 *)(self + 1412) & 0x4000) == 0) {
        *(s32 *)(self + 1412) |= 0x2000;
    }
    if (id < (s32)(u32)g_0098ec5d) {
        *(s32 *)(self + 1412) |= 0x20000;
    }
    {
        Point to;
        Point from;
        to.x = 0;
        to.y = 0;
        from = to;
        for (s32 i = 0; i < 11; i++) {
            fn_005b3c70(i, 0, from, &to);
            fn_005b3560(i, 0, from, to);
        }
    }
    fn_00944cff(a1, 0, 0, self, 0);
    fn_005b7160();
    *(s32 *)(self + 0x187f) = 1;
    *(s32 *)(self + 0x1883) = *(s8 *)(self + 51) != 0;
    *(s32 *)(self + 0x1887) = 1;
    fn_00945a09(file);
    return 1;
}
