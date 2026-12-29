#include "game.h"

char *Media::get_response_choice_text(s16 topic, s8 choice, char *out, s16 size)
{
    s32 value;
    u32 value_2;
    if (out != 0) {
        if (size >= 15) {
            value_2 = topic - 3;
            switch ((s32)value_2) {
            case 127:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a277c8);
                case 1:
                    return format_text(out, g_00a27798);
                }
                break;
            case 34:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a27770);
                case 1:
                    return format_text(out, g_00a2773c);
                }
                break;
            case 0:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a2771c);
                case 1:
                    return format_text(out, g_00a27700);
                }
                break;
            case 28:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a276f0);
                case 1:
                    return format_text(out, g_00a276e4);
                }
                break;
            case 16:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a276a4);
                case 1:
                    return format_text(out, g_00a27688);
                }
                break;
            case 7:
            case 30:
            case 31:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a2767c);
                case 1:
                    return format_text(out, g_00a27670);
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
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a2765c);
                case 1:
                    return format_text(out, g_00a2764c);
                }
                break;
            case 60:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a2763c);
                case 1:
                    return format_text(out, g_00a2762c);
                }
                break;
            case 92:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a27610);
                case 1:
                    goto L97_l;
                }
                break;
            case 93:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a275f8);
                case 1:
                    return format_text(out, g_00a275e8);
                }
                break;
            case 63:
                value = choice - 1;
                if (value == 0) {
                    return format_text(out, g_00a275d0);
                }
                break;
            case 79:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a275c0);
                case 1:
                    return format_text(out, g_00a275b4);
                }
                break;
            case 88:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a275a0);
                case 1:
                    return format_text(out, g_00a27588);
                }
                break;
            case 64:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a27574);
                case 1:
                    return format_text(out, g_00a27554);
                }
                break;
            case 65:
                value = choice - 1;
                if (value != 0) {
                    break;
                }
                return format_text(out, g_00a27510);
            case 87:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a274f8);
                case 1:
                    return format_text(out, g_00a274e0);
                }
                break;
            case 89:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a274c4);
                case 1:
                    return format_text(out, g_00a274b4);
                }
                break;
            case 90:
            case 95:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a27494);
                case 1:
                    goto L97_l;
                }
                break;
            case 94:
            case 96:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a2747c);
                case 1:
                    goto L97_l;
                }
                break;
            case 61:
            case 62:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a27460);
                case 1:
                    goto L97_l;
                }
                break;
            case 57:
            case 58:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a2743c);
                case 1:
                    return format_text(out, g_00a27430);
                }
                break;
            default:
                switch (choice) {
                default:
                    return format_text(out, g_00a27808);
                case 2:
                    return format_text(out, g_00a2741c);
                case 1:
                    return format_text(out, g_00a2740c);
                }
                break;
            }
            switch (value) {
            default:
                return format_text(out, g_00a27808);
            case 1:
                return format_text(out, g_00a27534);
            }
        L97_l:;
            ;
            return format_text(out, g_00a2744c);
        }
    }
    return out;
}
