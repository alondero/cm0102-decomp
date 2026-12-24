#include "match.h"

extern "C" u8 g_00a2740c[];
extern "C" u8 g_00a2741c[];
extern "C" u8 g_00a27430[];
extern "C" u8 g_00a2743c[];
extern "C" u8 g_00a2744c[];
extern "C" u8 g_00a27460[];
extern "C" u8 g_00a2747c[];
extern "C" u8 g_00a27494[];
extern "C" u8 g_00a274b4[];
extern "C" u8 g_00a274c4[];
extern "C" u8 g_00a274e0[];
extern "C" u8 g_00a274f8[];
extern "C" u8 g_00a27510[];
extern "C" u8 g_00a27534[];
extern "C" u8 g_00a27554[];
extern "C" u8 g_00a27574[];
extern "C" u8 g_00a27588[];
extern "C" u8 g_00a275a0[];
extern "C" u8 g_00a275b4[];
extern "C" u8 g_00a275c0[];
extern "C" u8 g_00a275d0[];
extern "C" u8 g_00a275e8[];
extern "C" u8 g_00a275f8[];
extern "C" u8 g_00a27610[];
extern "C" u8 g_00a2762c[];
extern "C" u8 g_00a2763c[];
extern "C" u8 g_00a2764c[];
extern "C" u8 g_00a2765c[];
extern "C" u8 g_00a27670[];
extern "C" u8 g_00a2767c[];
extern "C" u8 g_00a27688[];
extern "C" u8 g_00a276a4[];
extern "C" u8 g_00a276e4[];
extern "C" u8 g_00a276f0[];
extern "C" u8 g_00a27700[];
extern "C" u8 g_00a2771c[];
extern "C" u8 g_00a2773c[];
extern "C" u8 g_00a27770[];
extern "C" u8 g_00a27798[];
extern "C" u8 g_00a277c8[];
extern "C" u8 g_00a27808[];
s32 fn_0066f4e0(s32, s32, ...);
struct T {
    u32 fn_00735160(s16, s8, s32, s16);
};

u32 T::fn_00735160(s16 a1, s8 a2, s32 a3, s16 a4)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    if (a3 != 0) {
        if (a4 >= 15) {
            v2 = a1 - 3;
            switch ((s32)v2) {
            case 127:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a277c8);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a27798);
                }
                break;
            case 34:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a27770);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a2773c);
                }
                break;
            case 0:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a2771c);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a27700);
                }
                break;
            case 28:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a276f0);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a276e4);
                }
                break;
            case 16:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a276a4);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a27688);
                }
                break;
            case 7:
            case 30:
            case 31:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a2767c);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a27670);
                }
                break;
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 49:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a2765c);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a2764c);
                }
                break;
            case 60:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a2763c);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a2762c);
                }
                break;
            case 92:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a27610);
                case 1:
                    goto L97_l;
                }
                break;
            case 93:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a275f8);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a275e8);
                }
                break;
            case 63:
                v1 = a2 - 1;
                if (v1 == 0) {
                    return fn_0066f4e0(a3, (u32)g_00a275d0);
                }
                break;
            case 79:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a275c0);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a275b4);
                }
                break;
            case 88:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a275a0);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a27588);
                }
                break;
            case 64:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a27574);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a27554);
                }
                break;
            case 65:
                v1 = a2 - 1;
                if (v1 != 0) {
                    break;
                }
                return fn_0066f4e0(a3, (u32)g_00a27510);
            case 87:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a274f8);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a274e0);
                }
                break;
            case 89:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a274c4);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a274b4);
                }
                break;
            case 90:
            case 95:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a27494);
                case 1:
                    goto L97_l;
                }
                break;
            case 94:
            case 96:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a2747c);
                case 1:
                    goto L97_l;
                }
                break;
            case 61:
            case 62:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a27460);
                case 1:
                    goto L97_l;
                }
                break;
            case 57:
            case 58:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a2743c);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a27430);
                }
                break;
            default:
                switch (a2) {
                default:
                    return fn_0066f4e0(a3, (u32)g_00a27808);
                case 2:
                    return fn_0066f4e0(a3, (u32)g_00a2741c);
                case 1:
                    return fn_0066f4e0(a3, (u32)g_00a2740c);
                }
                break;
            }
            switch (v1) {
            default:
                return fn_0066f4e0(a3, (u32)g_00a27808);
            case 1:
                return fn_0066f4e0(a3, (u32)g_00a27534);
            }
        L97_l:;
            ;
            return fn_0066f4e0(a3, (u32)g_00a2744c);
        }
    }
    return a3;
}
