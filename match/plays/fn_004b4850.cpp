#include "game.h"

u32 format_stage_name(s32 out, s32 out_size, s16 name_id, s8 short_form)
{
    u8 whole_frame[512];
    s32 arguments;
    u32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    s32 arguments_2;
    u32 value_6;
    u32 value_7;
    u32 value_8;
    u32 arguments_3;
    u32 value_9;
    u32 value_10;
    u32 value_11;
    u32 value_12;
    u32 value_13;
    u32 value_14;
    u32 value_15;
    u32 value_16;
    u32 value_17;
    u32 value_18;
    u32 value_19;
    u32 value_20;
    u32 value_21;
    u32 value_22;
    u32 value_23;
    u32 value_24;
    strcpy((char *)(s8 *)out, empty_text);
    if (out_size < 30) {
        REPORT_ERROR(comp_util_source, 0x110f);
        return out;
    }
    if (short_form == 0) {
        if (name_id < 50) {
            arguments_3 = name_id;
            switch ((s32)arguments_3) {
            case 0:
                break;
            case 1:
                goto L7_l;
            case 2:
                goto L8_l;
            case 3:
                format_text((char *)out, g_009a7c24);
                return out;
            case 4:
                format_text((char *)out, g_009a7c18);
                return out;
            case 5:
                goto L11_l;
            case 10:
                format_text((char *)out, stage_name_format_6);
                return out;
            case 11:
                format_text((char *)out, g_009a7bf0);
                return out;
            case 12:
                format_text((char *)out, g_009a7bd4);
                return out;
            case 13:
                format_text((char *)out, g_009a7bbc);
                return out;
            case 14:
                format_text((char *)out, g_009a7ba4);
                return out;
            case 20:
                format_text((char *)out, stage_name_format_5);
                return out;
            case 21:
                format_text((char *)out, g_009a7b80);
                return out;
            case 22:
                format_text((char *)out, g_009a7b64);
                return out;
            case 23:
                format_text((char *)out, g_009a7b4c);
                return out;
            case 24:
                format_text((char *)out, g_009a7b34);
                return out;
            case 25:
                format_text((char *)out, g_009a7b1c);
                return out;
            case 30:
                format_text((char *)out, g_009a7b10);
                return out;
            case 31:
                format_text((char *)out, g_009a7afc);
                return out;
            case 32:
                format_text((char *)out, g_009a7ae0);
                return out;
            case 33:
                format_text((char *)out, g_009a7ac8);
                return out;
            case 34:
                format_text((char *)out, g_009a7ab0);
                return out;
            case 40:
                format_text((char *)out, g_009a7aa0);
                return out;
            case 41:
                format_text((char *)out, g_009a7a8c);
                return out;
            case 42:
                format_text((char *)out, g_009a7a70);
                return out;
            case 43:
                format_text((char *)out, g_009a7a58);
                return out;
            case 44:
                format_text((char *)out, g_009a7a40);
                return out;
            default:
                goto L547_l;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            value_24 = arguments_2 - 50;
            switch ((s32)value_24) {
            case 0:
                format_text((char *)out, g_009a7a34);
                return out;
            case 1:
                format_text((char *)out, g_009a7a20);
                return out;
            case 2:
                format_text((char *)out, g_009a7a04);
                return out;
            case 3:
                format_text((char *)out, g_009a79ec);
                return out;
            case 4:
                format_text((char *)out, g_009a79d4);
                return out;
            case 10:
                format_text((char *)out, g_009a79c8);
                return out;
            case 11:
                format_text((char *)out, g_009a79b4);
                return out;
            case 12:
                format_text((char *)out, g_009a7998);
                return out;
            case 13:
                format_text((char *)out, g_009a7980);
                return out;
            case 14:
                format_text((char *)out, g_009a7968);
                return out;
            case 20:
                format_text((char *)out, g_009a7958);
                return out;
            case 21:
                format_text((char *)out, g_009a7940);
                return out;
            case 22:
                format_text((char *)out, g_009a7924);
                return out;
            case 23:
                format_text((char *)out, g_009a790c);
                return out;
            case 24:
                format_text((char *)out, g_009a78f0);
                return out;
            case 30:
                format_text((char *)out, g_009a78e0);
                return out;
            case 31:
                format_text((char *)out, g_009a78cc);
                return out;
            case 32:
                format_text((char *)out, g_009a78b0);
                return out;
            case 33:
                format_text((char *)out, g_009a7898);
                return out;
            case 34:
                format_text((char *)out, g_009a7880);
                return out;
            case 40:
                format_text((char *)out, g_009a7874);
                return out;
            case 41:
                format_text((char *)out, g_009a7860);
                return out;
            case 42:
                format_text((char *)out, g_009a7844);
                return out;
            case 43:
                format_text((char *)out, g_009a782c);
                return out;
            case 44:
                format_text((char *)out, g_009a7814);
                return out;
            default:
                goto L812_l;
            }
        } else {
            if (name_id < 160) {
                arguments_2 = name_id;
                value_23 = arguments_2 - 100;
                switch ((s32)value_23) {
                case 0:
                    format_text((char *)out, g_009a7808);
                    return out;
                case 1:
                    format_text((char *)out, g_009a77f4);
                    return out;
                case 2:
                    format_text((char *)out, g_009a77d8);
                    return out;
                case 3:
                    format_text((char *)out, g_009a77c0);
                    return out;
                case 4:
                    format_text((char *)out, g_009a77a8);
                    return out;
                case 10:
                    format_text((char *)out, g_009a7798);
                    return out;
                case 11:
                    format_text((char *)out, g_009a7780);
                    return out;
                case 12:
                    format_text((char *)out, g_009a7760);
                    return out;
                case 13:
                    format_text((char *)out, g_009a7744);
                    return out;
                case 14:
                    format_text((char *)out, g_009a7728);
                    return out;
                case 20:
                    format_text((char *)out, g_009a7718);
                    return out;
                case 21:
                    format_text((char *)out, g_009a7700);
                    return out;
                case 22:
                    format_text((char *)out, g_009a76e4);
                    return out;
                case 23:
                    format_text((char *)out, g_009a76cc);
                    return out;
                case 24:
                    format_text((char *)out, g_009a76b0);
                    return out;
                case 25:
                    format_text((char *)out, g_009a7698);
                    return out;
                case 30:
                    format_text((char *)out, g_009a768c);
                    return out;
                case 31:
                    format_text((char *)out, g_009a7678);
                    return out;
                case 32:
                    format_text((char *)out, g_009a765c);
                    return out;
                case 33:
                    format_text((char *)out, g_009a7644);
                    return out;
                case 34:
                    format_text((char *)out, g_009a762c);
                    return out;
                case 35:
                    format_text((char *)out, g_009a7618);
                    return out;
                case 40:
                    break;
                case 41:
                    goto L87_l;
                case 42:
                    goto L88_l;
                case 43:
                    goto L89_l;
                case 44:
                    goto L90_l;
                case 50:
                    format_text((char *)out, stage_name_format_4);
                    return out;
                case 51:
                    format_text((char *)out, g_009a756c);
                    return out;
                case 52:
                    format_text((char *)out, g_009a7558);
                    return out;
                case 53:
                    format_text((char *)out, g_009a7548);
                    return out;
                case 54:
                    format_text((char *)out, g_009a7534);
                    return out;
                case 55:
                    format_text((char *)out, g_009a7524);
                    return out;
                default:
                    goto L812_l;
                }
            } else if (name_id < 1000) {
                arguments_2 = name_id;
                value_22 = arguments_2 - 160;
                switch ((s32)value_22) {
                case 150:
                    break;
                case 151:
                    goto L87_l;
                case 152:
                    goto L88_l;
                case 153:
                    goto L89_l;
                case 154:
                    goto L90_l;
                case 0:
                    format_text((char *)out, g_009a751c);
                    return out;
                case 1:
                    format_text((char *)out, g_009a750c);
                    return out;
                case 2:
                    format_text((char *)out, g_009a74f4);
                    return out;
                case 3:
                    format_text((char *)out, g_009a74e0);
                    return out;
                case 4:
                    format_text((char *)out, g_009a74cc);
                    return out;
                case 10:
                    format_text((char *)out, g_009a74bc);
                    return out;
                case 11:
                    format_text((char *)out, g_009a74a4);
                    return out;
                case 12:
                    format_text((char *)out, g_009a7488);
                    return out;
                case 13:
                    format_text((char *)out, g_009a7470);
                    return out;
                case 14:
                    format_text((char *)out, g_009a7454);
                    return out;
                case 20:
                    format_text((char *)out, g_009a7440);
                    return out;
                case 21:
                    format_text((char *)out, g_009a7424);
                    return out;
                case 22:
                    format_text((char *)out, g_009a7400);
                    return out;
                case 23:
                    format_text((char *)out, g_009a73e0);
                    return out;
                case 24:
                    format_text((char *)out, g_009a73c0);
                    return out;
                case 30:
                    format_text((char *)out, g_009a73b8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a73a8);
                    return out;
                case 32:
                    format_text((char *)out, g_009a7390);
                    return out;
                case 33:
                    format_text((char *)out, g_009a737c);
                    return out;
                case 34:
                    format_text((char *)out, g_009a7368);
                    return out;
                case 40:
                    format_text((char *)out, g_009a7350);
                    return out;
                case 41:
                    format_text((char *)out, g_009a7330);
                    return out;
                case 42:
                    format_text((char *)out, g_009a7308);
                    return out;
                case 43:
                    format_text((char *)out, g_009a72e4);
                    return out;
                case 44:
                    format_text((char *)out, g_009a72c0);
                    return out;
                case 50:
                    format_text((char *)out, g_009a72a4);
                    return out;
                case 51:
                    format_text((char *)out, g_009a7284);
                    return out;
                case 52:
                    format_text((char *)out, g_009a725c);
                    return out;
                case 53:
                    format_text((char *)out, g_009a7238);
                    return out;
                case 54:
                    format_text((char *)out, g_009a7214);
                    return out;
                case 60:
                    format_text((char *)out, g_009a7200);
                    return out;
                case 61:
                    format_text((char *)out, g_009a71e8);
                    return out;
                case 62:
                    format_text((char *)out, g_009a71c8);
                    return out;
                case 63:
                    format_text((char *)out, g_009a71ac);
                    return out;
                case 64:
                    format_text((char *)out, g_009a7190);
                    return out;
                case 70:
                    format_text((char *)out, g_009a717c);
                    return out;
                case 71:
                    format_text((char *)out, g_009a7160);
                    return out;
                case 72:
                    format_text((char *)out, g_009a7140);
                    return out;
                case 73:
                    format_text((char *)out, g_009a7124);
                    return out;
                case 74:
                    format_text((char *)out, g_009a7104);
                    return out;
                case 80:
                    goto L140_l;
                case 83:
                    goto L141_l;
                case 84:
                    goto L142_l;
                case 90:
                    goto L143_l;
                case 93:
                    format_text((char *)out, g_009a7080);
                    return out;
                case 94:
                    format_text((char *)out, g_009a705c);
                    return out;
                case 100:
                    goto L146_l;
                case 103:
                    format_text((char *)out, g_009a7020);
                    return out;
                case 104:
                    format_text((char *)out, g_009a6ffc);
                    return out;
                case 110:
                    goto L149_l;
                case 113:
                    format_text((char *)out, g_009a6fc0);
                    return out;
                case 114:
                    format_text((char *)out, g_009a6f9c);
                    return out;
                case 120:
                    goto L152_l;
                case 123:
                    format_text((char *)out, g_009a6f7c);
                    return out;
                case 124:
                    format_text((char *)out, g_009a6f64);
                    return out;
                case 130:
                    goto L155_l;
                case 133:
                    format_text((char *)out, g_009a6f44);
                    return out;
                case 134:
                    format_text((char *)out, g_009a6f2c);
                    return out;
                case 140:
                    goto L158_l;
                case 160:
                    format_text((char *)out, g_009a6f08);
                    return out;
                case 163:
                    format_text((char *)out, g_009a6eec);
                    return out;
                case 164:
                    format_text((char *)out, g_009a6ecc);
                    return out;
                case 170:
                    format_text((char *)out, g_009a6eb8);
                    return out;
                case 173:
                    format_text((char *)out, g_009a6e9c);
                    return out;
                case 174:
                    format_text((char *)out, g_009a6e80);
                    return out;
                case 180:
                    format_text((char *)out, g_009a6e6c);
                    return out;
                case 183:
                    format_text((char *)out, g_009a6e50);
                    return out;
                case 184:
                    format_text((char *)out, g_009a6e34);
                    return out;
                case 190:
                    format_text((char *)out, g_009a6e20);
                    return out;
                case 193:
                    format_text((char *)out, g_009a6e04);
                    return out;
                case 194:
                    format_text((char *)out, g_009a6de4);
                    return out;
                case 200:
                    format_text((char *)out, g_009a6dd8);
                    return out;
                case 203:
                    format_text((char *)out, g_009a6dc0);
                    return out;
                case 204:
                    format_text((char *)out, g_009a6da8);
                    return out;
                case 210:
                    format_text((char *)out, g_009a6d94);
                    return out;
                case 213:
                    format_text((char *)out, g_009a6d78);
                    return out;
                case 214:
                    format_text((char *)out, g_009a6d58);
                    return out;
                default:
                    goto L812_l;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                value_21 = arguments - 1000;
                switch ((s32)value_21) {
                case 0:
                    goto L180_l;
                case 1:
                    goto L181_l;
                case 2:
                    goto L182_l;
                case 3:
                    goto L183_l;
                case 4:
                    goto L184_l;
                case 5:
                    goto L185_l;
                case 6:
                    goto L186_l;
                case 7:
                    goto L187_l;
                case 8:
                    goto L188_l;
                case 9:
                    goto L189_l;
                case 10:
                    goto L190_l;
                case 11:
                    goto L191_l;
                case 12:
                    goto L192_l;
                case 13:
                    goto L193_l;
                case 14:
                    goto L194_l;
                case 15:
                    goto L195_l;
                case 16:
                    goto L196_l;
                case 17:
                    goto L197_l;
                case 18:
                    goto L198_l;
                case 19:
                    goto L199_l;
                default:
                    goto L971_l;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_20 = arguments - 1020;
                switch ((s32)value_20) {
                case 0:
                    goto L203_l;
                case 1:
                    goto L204_l;
                case 2:
                    goto L205_l;
                case 3:
                    goto L206_l;
                case 4:
                    goto L207_l;
                case 5:
                    goto L208_l;
                case 6:
                    goto L209_l;
                case 7:
                    goto L210_l;
                case 8:
                    goto L211_l;
                case 9:
                    goto L212_l;
                case 10:
                    goto L213_l;
                case 11:
                    goto L214_l;
                case 12:
                    goto L215_l;
                case 13:
                    goto L216_l;
                case 14:
                    goto L217_l;
                case 15:
                    goto L218_l;
                default:
                    goto L971_l;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_19 = arguments - 1036;
                switch ((s32)value_19) {
                case 0:
                    goto L222_l;
                case 1:
                    goto L223_l;
                case 2:
                    goto L224_l;
                case 3:
                    goto L225_l;
                case 4:
                    goto L226_l;
                case 5:
                    goto L227_l;
                case 6:
                    goto L228_l;
                case 7:
                    goto L229_l;
                case 8:
                    goto L230_l;
                case 9:
                    format_text((char *)out, g_009a6a5c);
                    return out;
                case 10:
                    format_text((char *)out, g_009a6a40);
                    return out;
                case 11:
                    goto L233_l;
                default:
                    goto L971_l;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_18 = arguments - 1048;
                    switch ((s32)value_18) {
                    case 0:
                        goto L237_l;
                    case 1:
                        goto L238_l;
                    case 2:
                        goto L239_l;
                    case 3:
                        goto L240_l;
                    case 4:
                        format_text((char *)out, stage_name_format_2);
                        return out;
                    case 5:
                        goto L242_l;
                    case 6:
                        goto L243_l;
                    default:
                        goto L971_l;
                    }
                } else {
                    value_17 = arguments - 1055;
                    switch ((s32)value_17) {
                    case 68:
                        goto L180_l;
                    case 69:
                        goto L181_l;
                    case 70:
                        goto L182_l;
                    case 71:
                        goto L183_l;
                    case 72:
                        goto L184_l;
                    case 73:
                        goto L185_l;
                    case 74:
                        goto L186_l;
                    case 75:
                        goto L187_l;
                    case 0:
                        goto L246_l;
                    case 1:
                        goto L247_l;
                    case 2:
                        goto L248_l;
                    case 3:
                        goto L249_l;
                    case 4:
                        goto L250_l;
                    case 5:
                        goto L251_l;
                    case 6:
                        goto L252_l;
                    case 7:
                        goto L253_l;
                    case 8:
                        goto L254_l;
                    case 9:
                        goto L255_l;
                    case 10:
                        goto L256_l;
                    case 11:
                        goto L257_l;
                    case 12:
                        goto L258_l;
                    case 13:
                        goto L259_l;
                    case 14:
                        goto L260_l;
                    case 15:
                        goto L261_l;
                    case 16:
                        goto L262_l;
                    case 17:
                        goto L263_l;
                    case 18:
                        goto L264_l;
                    case 19:
                        goto L265_l;
                    case 20:
                        goto L266_l;
                    case 21:
                        goto L267_l;
                    case 22:
                        goto L268_l;
                    case 23:
                        goto L269_l;
                    case 24:
                        goto L270_l;
                    case 25:
                        goto L271_l;
                    case 26:
                        goto L272_l;
                    case 27:
                        goto L273_l;
                    case 28:
                        goto L274_l;
                    case 29:
                        goto L275_l;
                    case 30:
                        goto L276_l;
                    case 31:
                        goto L277_l;
                    case 32:
                        goto L278_l;
                    case 33:
                        goto L279_l;
                    case 34:
                        goto L280_l;
                    case 35:
                        goto L281_l;
                    case 36:
                        goto L282_l;
                    case 37:
                        goto L283_l;
                    case 38:
                        goto L284_l;
                    case 39:
                        goto L285_l;
                    case 40:
                        goto L286_l;
                    case 41:
                        goto L287_l;
                    case 42:
                        goto L288_l;
                    case 43:
                        goto L289_l;
                    case 44:
                        goto L290_l;
                    case 45:
                        goto L291_l;
                    case 46:
                        goto L292_l;
                    case 47:
                        goto L293_l;
                    case 48:
                        goto L294_l;
                    case 49:
                        goto L295_l;
                    case 50:
                        goto L296_l;
                    case 51:
                        goto L297_l;
                    case 52:
                    case 77:
                        goto L298_l;
                    case 53:
                        goto L299_l;
                    case 54:
                        goto L300_l;
                    case 55:
                        goto L301_l;
                    case 56:
                        goto L302_l;
                    case 57:
                        goto L303_l;
                    case 58:
                        goto L304_l;
                    case 59:
                        goto L305_l;
                    case 60:
                        goto L306_l;
                    case 61:
                        goto L307_l;
                    case 62:
                        goto L308_l;
                    case 63:
                        goto L309_l;
                    case 64:
                        goto L310_l;
                    case 65:
                        goto L311_l;
                    case 66:
                        goto L312_l;
                    case 67:
                        goto L313_l;
                    case 78:
                        goto L314_l;
                    case 79:
                        goto L315_l;
                    case 80:
                        goto L316_l;
                    case 81:
                        goto L317_l;
                    case 82:
                        goto L318_l;
                    case 83:
                        goto L319_l;
                    case 84:
                        goto L320_l;
                    case 85:
                        goto L321_l;
                    case 86:
                        goto L322_l;
                    case 87:
                        goto L323_l;
                    case 88:
                        goto L324_l;
                    case 89:
                        goto L325_l;
                    case 90:
                        goto L326_l;
                    case 91:
                        goto L327_l;
                    case 92:
                        goto L328_l;
                    case 93:
                        goto L329_l;
                    case 94:
                        goto L330_l;
                    case 95:
                        goto L331_l;
                    case 96:
                        format_text((char *)out, g_009a63ec);
                        return out;
                    case 99:
                        format_text((char *)out, g_009a63d8);
                        return out;
                    case 100:
                        format_text((char *)out, g_009a63c4);
                        return out;
                    case 76:
                        goto L513_l;
                    case 97:
                        goto L967_l;
                    case 98:
                        goto L968_l;
                    default:
                        goto L971_l;
                    }
                }
            }
            format_text((char *)out, g_009a7604);
            return out;
        L87_l:;
            ;
            format_text((char *)out, g_009a75e8);
            return out;
        L88_l:;
            ;
            format_text((char *)out, g_009a75c4);
            return out;
        L89_l:;
            ;
            format_text((char *)out, g_009a75a4);
            return out;
        L90_l:;
            ;
            format_text((char *)out, g_009a7584);
            return out;
        }
    } else if (short_form == 3) {
        if (name_id < 50) {
            arguments_3 = name_id;
            switch ((s32)arguments_3) {
            case 0:
                break;
            case 1:
                goto L7_l;
            case 2:
                goto L8_l;
            case 5:
                goto L11_l;
            case 3:
                format_text((char *)out, g_009a63b8);
                return out;
            case 4:
                format_text((char *)out, g_009a63ac);
                return out;
            case 10:
                format_text((char *)out, g_009a6384, empty_text);
                return out;
            case 11:
                format_text((char *)out, g_009a6370);
                return out;
            case 12:
                format_text((char *)out, g_009a6354);
                return out;
            case 13:
                format_text((char *)out, g_009a633c);
                return out;
            case 14:
                format_text((char *)out, g_009a6324);
                return out;
            case 20:
                format_text((char *)out, g_009a62fc, empty_text);
                return out;
            case 21:
                format_text((char *)out, g_009a62e4);
                return out;
            case 22:
                format_text((char *)out, g_009a62c8);
                return out;
            case 23:
                format_text((char *)out, g_009a62b0);
                return out;
            case 24:
                format_text((char *)out, g_009a6294);
                return out;
            case 25:
                format_text((char *)out, g_009a627c);
                return out;
            case 30:
                format_text((char *)out, g_009a6254, empty_text);
                return out;
            case 31:
                format_text((char *)out, g_009a6240);
                return out;
            case 32:
                format_text((char *)out, g_009a6224);
                return out;
            case 33:
                format_text((char *)out, g_009a620c);
                return out;
            case 34:
                format_text((char *)out, g_009a61f4);
                return out;
            case 40:
                format_text((char *)out, g_009a61cc, empty_text);
                return out;
            case 41:
                format_text((char *)out, g_009a61b4);
                return out;
            case 42:
                format_text((char *)out, g_009a6198);
                return out;
            case 43:
                format_text((char *)out, g_009a6180);
                return out;
            case 44:
                format_text((char *)out, g_009a6164);
                return out;
            default:
                goto L547_l;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            value_16 = arguments_2 - 50;
            switch ((s32)value_16) {
            case 0:
                format_text((char *)out, g_009a613c, empty_text);
                return out;
            case 1:
                format_text((char *)out, g_009a6128);
                return out;
            case 2:
                format_text((char *)out, g_009a610c);
                return out;
            case 3:
                format_text((char *)out, g_009a60f4);
                return out;
            case 4:
                format_text((char *)out, g_009a60dc);
                return out;
            case 10:
                format_text((char *)out, g_009a60b4, empty_text);
                return out;
            case 11:
                format_text((char *)out, g_009a60a0);
                return out;
            case 12:
                format_text((char *)out, g_009a6084);
                return out;
            case 13:
                format_text((char *)out, g_009a606c);
                return out;
            case 14:
                format_text((char *)out, g_009a6054);
                return out;
            case 20:
                format_text((char *)out, g_009a6028, empty_text);
                return out;
            case 21:
                format_text((char *)out, g_009a6010);
                return out;
            case 22:
                format_text((char *)out, g_009a5ff0);
                return out;
            case 23:
                format_text((char *)out, g_009a5fd4);
                return out;
            case 24:
                format_text((char *)out, g_009a5fb8);
                return out;
            case 30:
                format_text((char *)out, g_009a5f90, empty_text);
                return out;
            case 31:
                format_text((char *)out, g_009a5f78);
                return out;
            case 32:
                format_text((char *)out, g_009a5f5c);
                return out;
            case 33:
                format_text((char *)out, g_009a5f44);
                return out;
            case 34:
                format_text((char *)out, g_009a5f28);
                return out;
            case 40:
                format_text((char *)out, g_009a5f00, empty_text);
                return out;
            case 41:
                format_text((char *)out, g_009a5eec);
                return out;
            case 42:
                format_text((char *)out, g_009a5ed0);
                return out;
            case 43:
                format_text((char *)out, g_009a5eb8);
                return out;
            case 44:
                format_text((char *)out, g_009a5ea0);
                return out;
            default:
                goto L812_l;
            }
        } else {
            if (name_id < 160) {
                arguments_2 = name_id;
                value_15 = arguments_2 - 100;
                switch ((s32)value_15) {
                case 0:
                    format_text((char *)out, g_009a5e78, empty_text);
                    return out;
                case 1:
                    format_text((char *)out, g_009a5e64);
                    return out;
                case 2:
                    format_text((char *)out, g_009a5e48);
                    return out;
                case 3:
                    format_text((char *)out, g_009a5e30);
                    return out;
                case 4:
                    format_text((char *)out, g_009a5e18);
                    return out;
                case 10:
                    format_text((char *)out, g_009a5dec, empty_text);
                    return out;
                case 11:
                    format_text((char *)out, g_009a5dd4);
                    return out;
                case 12:
                    format_text((char *)out, g_009a5db4);
                    return out;
                case 13:
                    format_text((char *)out, g_009a5d98);
                    return out;
                case 14:
                    format_text((char *)out, g_009a5d7c);
                    return out;
                case 20:
                    format_text((char *)out, g_009a5d6c);
                    return out;
                case 21:
                    format_text((char *)out, g_009a5d54);
                    return out;
                case 22:
                    format_text((char *)out, g_009a5d34);
                    return out;
                case 23:
                    format_text((char *)out, g_009a5d18);
                    return out;
                case 24:
                    format_text((char *)out, g_009a5cfc);
                    return out;
                case 25:
                    format_text((char *)out, g_009a5ce4);
                    return out;
                case 30:
                    format_text((char *)out, g_009a5cd8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a5cc4);
                    return out;
                case 32:
                    format_text((char *)out, g_009a5ca8);
                    return out;
                case 33:
                    format_text((char *)out, g_009a5c90);
                    return out;
                case 34:
                    format_text((char *)out, g_009a5c78);
                    return out;
                case 35:
                    format_text((char *)out, g_009a5c64);
                    return out;
                case 40:
                    break;
                case 41:
                    goto L416_l;
                case 42:
                    goto L417_l;
                case 43:
                    goto L418_l;
                case 44:
                    goto L419_l;
                case 50:
                    format_text((char *)out, g_009a5bc4);
                    return out;
                case 51:
                    format_text((char *)out, g_009a5bb4);
                    return out;
                case 52:
                    format_text((char *)out, g_009a5b9c);
                    return out;
                case 53:
                    format_text((char *)out, g_009a5b88);
                    return out;
                case 54:
                    format_text((char *)out, g_009a5b74);
                    return out;
                case 55:
                    format_text((char *)out, g_009a5b64);
                    return out;
                default:
                    goto L812_l;
                }
            } else if (name_id < 1000) {
                arguments_2 = name_id;
                value_14 = arguments_2 - 160;
                switch ((s32)value_14) {
                case 80:
                    goto L140_l;
                case 83:
                    goto L141_l;
                case 84:
                    goto L142_l;
                case 90:
                    goto L143_l;
                case 100:
                    goto L146_l;
                case 110:
                    goto L149_l;
                case 120:
                    goto L152_l;
                case 130:
                    goto L155_l;
                case 140:
                    goto L158_l;
                case 150:
                    break;
                case 151:
                    goto L416_l;
                case 152:
                    goto L417_l;
                case 153:
                    goto L418_l;
                case 154:
                    goto L419_l;
                case 0:
                    format_text((char *)out, g_009a5b58);
                    return out;
                case 1:
                    format_text((char *)out, g_009a5b48);
                    return out;
                case 2:
                    format_text((char *)out, g_009a5b30);
                    return out;
                case 3:
                    format_text((char *)out, g_009a5b1c);
                    return out;
                case 4:
                    format_text((char *)out, g_009a5b08);
                    return out;
                case 10:
                    format_text((char *)out, g_009a5af8);
                    return out;
                case 11:
                    format_text((char *)out, g_009a5ae0);
                    return out;
                case 12:
                    format_text((char *)out, g_009a5ac0);
                    return out;
                case 13:
                    format_text((char *)out, g_009a5aa4);
                    return out;
                case 14:
                    format_text((char *)out, g_009a5a88);
                    return out;
                case 20:
                    format_text((char *)out, g_009a5a74);
                    return out;
                case 21:
                    format_text((char *)out, g_009a5a58);
                    return out;
                case 22:
                    format_text((char *)out, g_009a5a34);
                    return out;
                case 23:
                    format_text((char *)out, g_009a5a14);
                    return out;
                case 24:
                    format_text((char *)out, g_009a59f4);
                    return out;
                case 30:
                    format_text((char *)out, g_009a59e8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a59d8);
                    return out;
                case 32:
                    format_text((char *)out, g_009a59c0);
                    return out;
                case 33:
                    format_text((char *)out, g_009a59ac);
                    return out;
                case 34:
                    format_text((char *)out, g_009a5998);
                    return out;
                case 40:
                    format_text((char *)out, g_009a5964, empty_text);
                    return out;
                case 41:
                    format_text((char *)out, g_009a5944);
                    return out;
                case 42:
                    format_text((char *)out, g_009a591c);
                    return out;
                case 43:
                    format_text((char *)out, g_009a58f8);
                    return out;
                case 44:
                    format_text((char *)out, g_009a58d4);
                    return out;
                case 50:
                    format_text((char *)out, g_009a58a0, empty_text);
                    return out;
                case 51:
                    format_text((char *)out, g_009a587c);
                    return out;
                case 52:
                    format_text((char *)out, g_009a5854);
                    return out;
                case 53:
                    format_text((char *)out, g_009a5830);
                    return out;
                case 54:
                    format_text((char *)out, g_009a5808);
                    return out;
                case 60:
                    format_text((char *)out, g_009a57dc, empty_text);
                    return out;
                case 61:
                    format_text((char *)out, g_009a57c0);
                    return out;
                case 62:
                    format_text((char *)out, g_009a57a0);
                    return out;
                case 63:
                    format_text((char *)out, g_009a5784);
                    return out;
                case 64:
                    format_text((char *)out, g_009a5764);
                    return out;
                case 70:
                    format_text((char *)out, g_009a5734, empty_text);
                    return out;
                case 71:
                    format_text((char *)out, g_009a5718);
                    return out;
                case 72:
                    format_text((char *)out, g_009a56f4);
                    return out;
                case 73:
                    format_text((char *)out, g_009a56d4);
                    return out;
                case 74:
                    format_text((char *)out, g_009a56b4);
                    return out;
                case 93:
                    format_text((char *)out, g_009a5690);
                    return out;
                case 94:
                    format_text((char *)out, g_009a566c);
                    return out;
                case 103:
                    format_text((char *)out, g_009a5648);
                    return out;
                case 104:
                    format_text((char *)out, g_009a5624);
                    return out;
                case 113:
                    format_text((char *)out, g_009a5600);
                    return out;
                case 114:
                    format_text((char *)out, g_009a55dc);
                    return out;
                case 123:
                    format_text((char *)out, g_009a55c4);
                    return out;
                case 124:
                    format_text((char *)out, g_009a55ac);
                    return out;
                case 133:
                    format_text((char *)out, g_009a5594);
                    return out;
                case 134:
                    format_text((char *)out, g_009a557c);
                    return out;
                case 160:
                    format_text((char *)out, g_009a5568);
                    return out;
                case 163:
                    format_text((char *)out, g_009a5548);
                    return out;
                case 164:
                    format_text((char *)out, g_009a5528);
                    return out;
                case 170:
                    format_text((char *)out, g_009a5514);
                    return out;
                case 173:
                    format_text((char *)out, g_009a54f8);
                    return out;
                case 174:
                    format_text((char *)out, g_009a54d8);
                    return out;
                case 180:
                    format_text((char *)out, g_009a54c4);
                    return out;
                case 183:
                    format_text((char *)out, g_009a54a8);
                    return out;
                case 184:
                    format_text((char *)out, g_009a5488);
                    return out;
                case 190:
                    format_text((char *)out, g_009a5474);
                    return out;
                case 193:
                    format_text((char *)out, g_009a5454);
                    return out;
                case 194:
                    format_text((char *)out, g_009a5434);
                    return out;
                case 200:
                    format_text((char *)out, g_009a5424);
                    return out;
                case 203:
                    format_text((char *)out, g_009a540c);
                    return out;
                case 204:
                    format_text((char *)out, g_009a53f4);
                    return out;
                case 210:
                    format_text((char *)out, g_009a53e0);
                    return out;
                case 213:
                    format_text((char *)out, g_009a53c0);
                    return out;
                case 214:
                    format_text((char *)out, g_009a53a0);
                    return out;
                default:
                    goto L812_l;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                value_13 = arguments - 1000;
                switch ((s32)value_13) {
                case 0:
                    goto L180_l;
                case 1:
                    goto L181_l;
                case 2:
                    goto L182_l;
                case 3:
                    goto L183_l;
                case 4:
                    goto L184_l;
                case 5:
                    goto L185_l;
                case 6:
                    goto L186_l;
                case 7:
                    goto L187_l;
                case 8:
                    goto L188_l;
                case 9:
                    goto L189_l;
                case 10:
                    goto L190_l;
                case 11:
                    goto L191_l;
                case 12:
                    goto L192_l;
                case 13:
                    goto L193_l;
                case 14:
                    goto L194_l;
                case 15:
                    goto L195_l;
                case 16:
                    goto L196_l;
                case 17:
                    goto L197_l;
                case 18:
                    goto L198_l;
                case 19:
                    goto L199_l;
                default:
                    goto L971_l;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_12 = arguments - 1020;
                switch ((s32)value_12) {
                case 0:
                    goto L203_l;
                case 1:
                    goto L204_l;
                case 2:
                    goto L205_l;
                case 3:
                    goto L206_l;
                case 4:
                    goto L207_l;
                case 5:
                    goto L208_l;
                case 6:
                    goto L209_l;
                case 7:
                    goto L210_l;
                case 8:
                    goto L211_l;
                case 9:
                    goto L212_l;
                case 10:
                    goto L213_l;
                case 11:
                    goto L214_l;
                case 12:
                    goto L215_l;
                case 13:
                    goto L216_l;
                case 14:
                    goto L217_l;
                case 15:
                    goto L218_l;
                default:
                    goto L971_l;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_11 = arguments - 1036;
                switch ((s32)value_11) {
                case 0:
                    goto L222_l;
                case 1:
                    goto L223_l;
                case 2:
                    goto L224_l;
                case 3:
                    goto L225_l;
                case 4:
                    goto L226_l;
                case 5:
                    goto L227_l;
                case 6:
                    goto L228_l;
                case 7:
                    goto L229_l;
                case 8:
                    goto L230_l;
                case 11:
                    goto L233_l;
                case 9:
                    format_text((char *)out, g_009a5384);
                    return out;
                case 10:
                    format_text((char *)out, g_009a5368);
                    return out;
                default:
                    goto L971_l;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_10 = arguments - 1048;
                    switch ((s32)value_10) {
                    case 0:
                        goto L237_l;
                    case 1:
                        goto L238_l;
                    case 2:
                        goto L239_l;
                    case 3:
                        goto L240_l;
                    case 5:
                        goto L242_l;
                    case 6:
                        goto L243_l;
                    default:
                        goto L971_l;
                    }
                } else {
                    value_9 = arguments - 1055;
                    switch ((s32)value_9) {
                    case 68:
                        goto L180_l;
                    case 69:
                        goto L181_l;
                    case 70:
                        goto L182_l;
                    case 71:
                        goto L183_l;
                    case 72:
                        goto L184_l;
                    case 73:
                        goto L185_l;
                    case 74:
                        goto L186_l;
                    case 75:
                        goto L187_l;
                    case 0:
                        goto L246_l;
                    case 1:
                        goto L247_l;
                    case 2:
                        goto L248_l;
                    case 3:
                        goto L249_l;
                    case 4:
                        goto L250_l;
                    case 5:
                        goto L251_l;
                    case 6:
                        goto L252_l;
                    case 7:
                        goto L253_l;
                    case 8:
                        goto L254_l;
                    case 9:
                        goto L255_l;
                    case 10:
                        goto L256_l;
                    case 11:
                        goto L257_l;
                    case 12:
                        goto L258_l;
                    case 13:
                        goto L259_l;
                    case 14:
                        goto L260_l;
                    case 15:
                        goto L261_l;
                    case 16:
                        goto L262_l;
                    case 17:
                        goto L263_l;
                    case 18:
                        goto L264_l;
                    case 19:
                        goto L265_l;
                    case 20:
                        goto L266_l;
                    case 21:
                        goto L267_l;
                    case 22:
                        goto L268_l;
                    case 23:
                        goto L269_l;
                    case 24:
                        goto L270_l;
                    case 25:
                        goto L271_l;
                    case 26:
                        goto L272_l;
                    case 27:
                        goto L273_l;
                    case 28:
                        goto L274_l;
                    case 29:
                        goto L275_l;
                    case 30:
                        goto L276_l;
                    case 31:
                        goto L277_l;
                    case 32:
                        goto L278_l;
                    case 33:
                        goto L279_l;
                    case 34:
                        goto L280_l;
                    case 35:
                        goto L281_l;
                    case 36:
                        goto L282_l;
                    case 37:
                        goto L283_l;
                    case 38:
                        goto L284_l;
                    case 39:
                        goto L285_l;
                    case 40:
                        goto L286_l;
                    case 41:
                        goto L287_l;
                    case 42:
                        goto L288_l;
                    case 43:
                        goto L289_l;
                    case 44:
                        goto L290_l;
                    case 45:
                        goto L291_l;
                    case 46:
                        goto L292_l;
                    case 47:
                        goto L293_l;
                    case 48:
                        goto L294_l;
                    case 49:
                        goto L295_l;
                    case 50:
                        goto L296_l;
                    case 51:
                        goto L297_l;
                    case 52:
                    case 77:
                        goto L298_l;
                    case 53:
                        goto L299_l;
                    case 54:
                        goto L300_l;
                    case 55:
                        goto L301_l;
                    case 56:
                        goto L302_l;
                    case 57:
                        goto L303_l;
                    case 58:
                        goto L304_l;
                    case 59:
                        goto L305_l;
                    case 60:
                        goto L306_l;
                    case 61:
                        goto L307_l;
                    case 62:
                        goto L308_l;
                    case 63:
                        goto L309_l;
                    case 64:
                        goto L310_l;
                    case 65:
                        goto L311_l;
                    case 66:
                        goto L312_l;
                    case 67:
                        goto L313_l;
                    case 78:
                        goto L314_l;
                    case 79:
                        goto L315_l;
                    case 80:
                        goto L316_l;
                    case 81:
                        goto L317_l;
                    case 82:
                        goto L318_l;
                    case 83:
                        goto L319_l;
                    case 84:
                        goto L320_l;
                    case 85:
                        goto L321_l;
                    case 86:
                        goto L322_l;
                    case 87:
                        goto L323_l;
                    case 88:
                        goto L324_l;
                    case 89:
                        goto L325_l;
                    case 90:
                        goto L326_l;
                    case 91:
                        goto L327_l;
                    case 92:
                        goto L328_l;
                    case 93:
                        goto L329_l;
                    case 94:
                        goto L330_l;
                    case 95:
                        goto L331_l;
                    case 76:
                        goto L513_l;
                    case 96:
                        format_text((char *)out, g_009a63ec);
                        return out;
                    case 99:
                        format_text((char *)out, g_009a5344);
                        return out;
                    case 100:
                        format_text((char *)out, g_009a5330);
                        return out;
                    case 97:
                        goto L967_l;
                    case 98:
                        goto L968_l;
                    default:
                        goto L971_l;
                    }
                }
            }
            format_text((char *)out, g_009a5c4c);
            return out;
        L416_l:;
            ;
            format_text((char *)out, g_009a5c30);
            return out;
        L417_l:;
            ;
            format_text((char *)out, g_009a5c0c);
            return out;
        L418_l:;
            ;
            format_text((char *)out, g_009a5bec);
            return out;
        L419_l:;
            ;
            format_text((char *)out, g_009a5bcc);
            return out;
        }
    } else {
        if (short_form != 1) {
            REPORT_ERROR(comp_util_source, 0x15e2);
            return out;
        }
        if (name_id < 50) {
            arguments_3 = name_id;
            switch ((s32)arguments_3) {
            case 0:
                print_to_text((char *)out, empty_text);
                return out;
            case 1:
            case 2:
                format_text((char *)out, g_009a5314, empty_text);
                return out;
            case 3:
                format_text((char *)out, g_009a530c);
                return out;
            case 4:
                format_text((char *)out, g_009a5304);
                return out;
            case 5:
                format_text((char *)out, g_009a7c10);
                return out;
            case 10:
                format_text((char *)out, g_009a52fc);
                return out;
            case 11:
                format_text((char *)out, g_009a52ec);
                return out;
            case 12:
                format_text((char *)out, g_009a52dc);
                return out;
            case 13:
                format_text((char *)out, g_009a52cc);
                return out;
            case 14:
                format_text((char *)out, g_009a52bc);
                return out;
            case 20:
                format_text((char *)out, g_009a52b4);
                return out;
            case 21:
                format_text((char *)out, g_009a52a4);
                return out;
            case 22:
                format_text((char *)out, g_009a5290);
                return out;
            case 23:
                format_text((char *)out, g_009a5280);
                return out;
            case 24:
                format_text((char *)out, g_009a5270);
                return out;
            case 25:
                format_text((char *)out, g_009a5260);
                return out;
            case 30:
                format_text((char *)out, g_009a5258);
                return out;
            case 31:
                format_text((char *)out, g_009a5248);
                return out;
            case 32:
                format_text((char *)out, g_009a5234);
                return out;
            case 33:
                format_text((char *)out, g_009a5224);
                return out;
            case 34:
                format_text((char *)out, g_009a5214);
                return out;
            case 40:
                format_text((char *)out, g_009a520c);
                return out;
            case 41:
                format_text((char *)out, g_009a51fc);
                return out;
            case 42:
                format_text((char *)out, g_009a51e8);
                return out;
            case 43:
                format_text((char *)out, g_009a51d8);
                return out;
            case 44:
                format_text((char *)out, g_009a51c8);
                return out;
            default:
                goto L547_l;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            value_8 = arguments_2 - 50;
            switch ((s32)value_8) {
            case 0:
                format_text((char *)out, g_009a51a8);
                return out;
            case 1:
                format_text((char *)out, g_009a5198);
                return out;
            case 2:
                format_text((char *)out, g_009a5184);
                return out;
            case 3:
                format_text((char *)out, g_009a5174);
                return out;
            case 4:
                format_text((char *)out, g_009a5164);
                return out;
            case 10:
                format_text((char *)out, g_009a515c);
                return out;
            case 11:
                format_text((char *)out, g_009a514c);
                return out;
            case 12:
                format_text((char *)out, g_009a5138);
                return out;
            case 13:
                format_text((char *)out, g_009a512c);
                return out;
            case 14:
                format_text((char *)out, g_009a5120);
                return out;
            case 20:
                format_text((char *)out, g_009a5114);
                return out;
            case 21:
                format_text((char *)out, g_009a5104);
                return out;
            case 22:
                format_text((char *)out, g_009a50f0);
                return out;
            case 23:
                format_text((char *)out, g_009a50e0);
                return out;
            case 24:
                format_text((char *)out, g_009a50d0);
                return out;
            case 30:
                format_text((char *)out, g_009a50c8);
                return out;
            case 31:
                format_text((char *)out, g_009a50b8);
                return out;
            case 32:
                format_text((char *)out, g_009a50a4);
                return out;
            case 33:
                format_text((char *)out, g_009a5094);
                return out;
            case 34:
                format_text((char *)out, g_009a5084);
                return out;
            case 40:
                format_text((char *)out, g_009a507c);
                return out;
            case 41:
                format_text((char *)out, g_009a506c);
                return out;
            case 42:
                format_text((char *)out, g_009a5058);
                return out;
            case 43:
                format_text((char *)out, g_009a5048);
                return out;
            case 44:
                format_text((char *)out, g_009a5038);
                return out;
            default:
                goto L812_l;
            }
        } else if (name_id < 160) {
            arguments_2 = name_id;
            value_7 = arguments_2 - 100;
            switch ((s32)value_7) {
            case 0:
                format_text((char *)out, g_009a502c);
                return out;
            case 1:
                format_text((char *)out, g_009a501c);
                return out;
            case 2:
                format_text((char *)out, g_009a5008);
                return out;
            case 3:
                format_text((char *)out, g_009a4ff8);
                return out;
            case 4:
                format_text((char *)out, g_009a4fe8);
                return out;
            case 10:
                format_text((char *)out, g_009a4fdc);
                return out;
            case 11:
                format_text((char *)out, g_009a4fcc);
                return out;
            case 12:
                format_text((char *)out, g_009a4fb8);
                return out;
            case 13:
                format_text((char *)out, g_009a4fa8);
                return out;
            case 14:
                format_text((char *)out, g_009a4f98);
                return out;
            case 20:
                format_text((char *)out, g_009a4f8c);
                return out;
            case 21:
                format_text((char *)out, g_009a4f78);
                return out;
            case 22:
                format_text((char *)out, g_009a4f64);
                return out;
            case 23:
                format_text((char *)out, g_009a4f54);
                return out;
            case 24:
                format_text((char *)out, g_009a4f44);
                return out;
            case 25:
                format_text((char *)out, g_009a4f30);
                return out;
            case 30:
                format_text((char *)out, g_009a768c);
                return out;
            case 31:
                format_text((char *)out, g_009a7678);
                return out;
            case 32:
                format_text((char *)out, g_009a4f1c);
                return out;
            case 33:
                format_text((char *)out, g_009a4f08);
                return out;
            case 34:
                format_text((char *)out, g_009a4ef4);
                return out;
            case 35:
                format_text((char *)out, g_009a7618);
                return out;
            case 40:
                format_text((char *)out, g_009a4ee0);
                return out;
            case 41:
                format_text((char *)out, g_009a4ecc);
                return out;
            case 42:
                format_text((char *)out, g_009a4eb8);
                return out;
            case 43:
                format_text((char *)out, g_009a4ea4);
                return out;
            case 44:
                format_text((char *)out, g_009a4e90);
                return out;
            case 50:
                format_text((char *)out, stage_name_format_4);
                return out;
            case 51:
                format_text((char *)out, g_009a756c);
                return out;
            case 52:
                format_text((char *)out, g_009a4e80);
                return out;
            case 53:
                format_text((char *)out, g_009a4e74);
                return out;
            case 54:
                format_text((char *)out, g_009a4e68);
                return out;
            case 55:
                format_text((char *)out, g_009a7524);
                return out;
            default:
                goto L812_l;
            }
        } else {
            if (name_id < 1000) {
                arguments_2 = name_id;
                value_6 = arguments_2 - 160;
                switch ((s32)value_6) {
                case 0:
                    break;
                case 1:
                    format_text((char *)out, g_009a750c);
                    return out;
                case 2:
                    format_text((char *)out, g_009a4e54);
                    return out;
                case 3:
                    format_text((char *)out, g_009a4e44);
                    return out;
                case 4:
                    format_text((char *)out, g_009a4e34);
                    return out;
                case 10:
                    format_text((char *)out, g_009a4e28);
                    return out;
                case 11:
                    format_text((char *)out, g_009a4e14);
                    return out;
                case 12:
                    format_text((char *)out, g_009a4e00);
                    return out;
                case 13:
                    format_text((char *)out, g_009a4df0);
                    return out;
                case 14:
                    format_text((char *)out, g_009a4de0);
                    return out;
                case 20:
                    format_text((char *)out, g_009a4dd0);
                    return out;
                case 21:
                    format_text((char *)out, g_009a4dbc);
                    return out;
                case 22:
                    format_text((char *)out, g_009a4da4);
                    return out;
                case 23:
                    format_text((char *)out, g_009a4d8c);
                    return out;
                case 24:
                    format_text((char *)out, g_009a4d74);
                    return out;
                case 30:
                    format_text((char *)out, g_009a73b8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a73a8);
                    return out;
                case 32:
                    format_text((char *)out, g_009a4d60);
                    return out;
                case 33:
                    format_text((char *)out, g_009a4d50);
                    return out;
                case 34:
                    format_text((char *)out, g_009a4d40);
                    return out;
                case 40:
                    format_text((char *)out, g_009a4d30);
                    return out;
                case 41:
                    format_text((char *)out, g_009a4d1c);
                    return out;
                case 42:
                    format_text((char *)out, g_009a4d04);
                    return out;
                case 43:
                    format_text((char *)out, g_009a4cf0);
                    return out;
                case 44:
                    format_text((char *)out, g_009a4cdc);
                    return out;
                case 50:
                    format_text((char *)out, g_009a4ccc);
                    return out;
                case 51:
                    format_text((char *)out, g_009a4cb8);
                    return out;
                case 52:
                    format_text((char *)out, g_009a4ca0);
                    return out;
                case 53:
                    format_text((char *)out, g_009a4c8c);
                    return out;
                case 54:
                    format_text((char *)out, g_009a4c78);
                    return out;
                case 60:
                    format_text((char *)out, g_009a4c6c);
                    return out;
                case 61:
                    format_text((char *)out, g_009a4c5c);
                    return out;
                case 62:
                    format_text((char *)out, g_009a4c48);
                    return out;
                case 63:
                    format_text((char *)out, g_009a4c38);
                    return out;
                case 64:
                    format_text((char *)out, g_009a4c28);
                    return out;
                case 70:
                    format_text((char *)out, g_009a4c1c);
                    return out;
                case 71:
                    format_text((char *)out, g_009a4c08);
                    return out;
                case 72:
                    format_text((char *)out, g_009a4bf4);
                    return out;
                case 73:
                    format_text((char *)out, g_009a4be0);
                    return out;
                case 74:
                    format_text((char *)out, g_009a4bcc);
                    return out;
                case 80:
                    format_text((char *)out, g_009a4bc0);
                    return out;
                case 83:
                    format_text((char *)out, g_009a4bac);
                    return out;
                case 84:
                    format_text((char *)out, g_009a4b98);
                    return out;
                case 90:
                    format_text((char *)out, g_009a4b90);
                    return out;
                case 93:
                    format_text((char *)out, g_009a4b80);
                    return out;
                case 94:
                    format_text((char *)out, g_009a4b70);
                    return out;
                case 100:
                    format_text((char *)out, g_009a4b68);
                    return out;
                case 103:
                    format_text((char *)out, g_009a4b58);
                    return out;
                case 104:
                    format_text((char *)out, g_009a4b48);
                    return out;
                case 110:
                    format_text((char *)out, g_009a4b40);
                    return out;
                case 113:
                    format_text((char *)out, g_009a4b30);
                    return out;
                case 114:
                    format_text((char *)out, g_009a4b20);
                    return out;
                case 120:
                    format_text((char *)out, g_009a4af4, empty_text);
                    return out;
                case 123:
                    format_text((char *)out, g_009a4ac0, empty_text);
                    return out;
                case 124:
                    format_text((char *)out, g_009a4a8c, empty_text);
                    return out;
                case 130:
                    format_text((char *)out, g_009a4a60, empty_text);
                    return out;
                case 133:
                    format_text((char *)out, g_009a4a2c, empty_text);
                    return out;
                case 134:
                    format_text((char *)out, g_009a49f8, empty_text);
                    return out;
                case 140:
                    format_text((char *)out, g_009a49d0, empty_text);
                    return out;
                case 150:
                    format_text((char *)out, g_009a4ee0);
                    return out;
                case 151:
                    format_text((char *)out, g_009a4ecc);
                    return out;
                case 152:
                    format_text((char *)out, g_009a4eb8);
                    return out;
                case 153:
                    format_text((char *)out, g_009a4ea4);
                    return out;
                case 154:
                    format_text((char *)out, g_009a4e90);
                    return out;
                case 160:
                    format_text((char *)out, g_009a49c4);
                    return out;
                case 163:
                    format_text((char *)out, g_009a49b0);
                    return out;
                case 164:
                    format_text((char *)out, g_009a499c);
                    return out;
                case 170:
                    format_text((char *)out, g_009a6eb8);
                    return out;
                case 173:
                    format_text((char *)out, g_009a4984);
                    return out;
                case 174:
                    format_text((char *)out, g_009a496c);
                    return out;
                case 180:
                    format_text((char *)out, g_009a6e6c);
                    return out;
                case 183:
                    format_text((char *)out, g_009a4954);
                    return out;
                case 184:
                    format_text((char *)out, g_009a493c);
                    return out;
                case 190:
                    format_text((char *)out, g_009a492c);
                    return out;
                case 193:
                    format_text((char *)out, g_009a4918);
                    return out;
                case 194:
                    format_text((char *)out, g_009a4904);
                    return out;
                case 200:
                    format_text((char *)out, g_009a6dd8);
                    return out;
                case 203:
                    format_text((char *)out, g_009a48f0);
                    return out;
                case 204:
                    format_text((char *)out, g_009a48dc);
                    return out;
                case 210:
                    format_text((char *)out, g_009a48cc);
                    return out;
                case 213:
                    format_text((char *)out, g_009a48b8);
                    return out;
                case 214:
                    format_text((char *)out, g_009a48a4);
                    return out;
                default:
                    goto L812_l;
                }
            } else {
                if (name_id < 1020) {
                    arguments = name_id;
                    value_5 = arguments - 1000;
                    switch ((s32)value_5) {
                    case 0:
                        break;
                    case 1:
                        goto L817_l;
                    case 2:
                        goto L818_l;
                    case 3:
                        goto L819_l;
                    case 4:
                        goto L820_l;
                    case 5:
                        goto L821_l;
                    case 6:
                        goto L822_l;
                    case 7:
                        goto L823_l;
                    case 8:
                        format_text((char *)out, g_009a485c);
                        return out;
                    case 9:
                        format_text((char *)out, g_009a4854);
                        return out;
                    case 10:
                        format_text((char *)out, g_009a484c);
                        return out;
                    case 11:
                        format_text((char *)out, g_009a4844);
                        return out;
                    case 12:
                        format_text((char *)out, g_009a483c);
                        return out;
                    case 13:
                        format_text((char *)out, g_009a4834);
                        return out;
                    case 14:
                        format_text((char *)out, g_009a482c);
                        return out;
                    case 15:
                        format_text((char *)out, g_009a4824);
                        return out;
                    case 16:
                        format_text((char *)out, g_009a481c);
                        return out;
                    case 17:
                        format_text((char *)out, g_009a4814);
                        return out;
                    case 18:
                        format_text((char *)out, g_009a480c);
                        return out;
                    case 19:
                        format_text((char *)out, g_009a4804);
                        return out;
                    default:
                        goto L971_l;
                    }
                } else if (name_id < 1036) {
                    arguments = name_id;
                    value_4 = arguments - 1020;
                    switch ((s32)value_4) {
                    case 0:
                        format_text((char *)out, g_009a6c78);
                        return out;
                    case 1:
                        format_text((char *)out, g_009a47f4);
                        return out;
                    case 2:
                        format_text((char *)out, g_009a47e4);
                        return out;
                    case 3:
                        format_text((char *)out, g_009a47d4);
                        return out;
                    case 4:
                        format_text((char *)out, g_009a47c4);
                        return out;
                    case 5:
                        format_text((char *)out, g_009a47b4);
                        return out;
                    case 6:
                        format_text((char *)out, g_009a47a4);
                        return out;
                    case 7:
                        format_text((char *)out, g_009a4794);
                        return out;
                    case 8:
                        format_text((char *)out, g_009a4784);
                        return out;
                    case 9:
                        format_text((char *)out, g_009a4774);
                        return out;
                    case 10:
                        format_text((char *)out, g_009a4764);
                        return out;
                    case 11:
                        format_text((char *)out, g_009a4754);
                        return out;
                    case 12:
                        format_text((char *)out, g_009a4744);
                        return out;
                    case 13:
                        format_text((char *)out, g_009a4734);
                        return out;
                    case 14:
                        format_text((char *)out, g_009a4724);
                        return out;
                    case 15:
                        format_text((char *)out, g_009a4714);
                        return out;
                    default:
                        goto L971_l;
                    }
                } else if (name_id < 1048) {
                    arguments = name_id;
                    value_3 = arguments - 1036;
                    switch ((s32)value_3) {
                    case 5:
                    case 6:
                        goto L615_l;
                    case 0:
                        format_text((char *)out, g_009a4700);
                        return out;
                    case 1:
                        format_text((char *)out, g_009a46ec);
                        return out;
                    case 2:
                        format_text((char *)out, g_009a46d8);
                        return out;
                    case 3:
                        format_text((char *)out, g_009a46cc);
                        return out;
                    case 4:
                        format_text((char *)out, g_009a46bc);
                        return out;
                    case 7:
                        format_text((char *)out, g_009a46b0);
                        return out;
                    case 8:
                        format_text((char *)out, g_009a46a4);
                        return out;
                    case 9:
                        format_text((char *)out, g_009a4690);
                        return out;
                    case 10:
                        format_text((char *)out, g_009a467c);
                        return out;
                    case 11:
                        format_text((char *)out, g_009a6a38);
                        return out;
                    default:
                        goto L971_l;
                    }
                } else {
                    arguments = name_id;
                    if (name_id < 1055) {
                        value_2 = arguments - 1048;
                        switch ((s32)value_2) {
                        case 0:
                            format_text((char *)out, g_009a466c);
                            return out;
                        case 1:
                            format_text((char *)out, g_009a465c);
                            return out;
                        case 2:
                            format_text((char *)out, g_009a4654);
                            return out;
                        case 3:
                            format_text((char *)out, g_009a464c);
                            return out;
                        case 4:
                            format_text((char *)out, stage_name_format_2);
                            return out;
                        case 5:
                            format_text((char *)out, g_009a66d0);
                            return out;
                        case 6:
                            format_text((char *)out, g_009a66ac);
                            return out;
                        default:
                            goto L971_l;
                        }
                    } else {
                        value = arguments - 1055;
                        switch ((s32)value) {
                        case 16:
                            goto L615_l;
                        case 68:
                            break;
                        case 69:
                            goto L817_l;
                        case 70:
                            goto L818_l;
                        case 71:
                            goto L819_l;
                        case 72:
                            goto L820_l;
                        case 73:
                            goto L821_l;
                        case 74:
                            goto L822_l;
                        case 75:
                            goto L823_l;
                        case 0:
                            format_text((char *)out, g_009a4644);
                            return out;
                        case 1:
                            format_text((char *)out, g_009a463c);
                            return out;
                        case 2:
                            format_text((char *)out, g_009a4634);
                            return out;
                        case 3:
                            format_text((char *)out, g_009a462c);
                            return out;
                        case 4:
                            format_text((char *)out, g_009a4624);
                            return out;
                        case 5:
                            format_text((char *)out, g_009a461c);
                            return out;
                        case 6:
                            format_text((char *)out, g_009a4614);
                            return out;
                        case 7:
                            format_text((char *)out, g_009a460c);
                            return out;
                        case 8:
                            format_text((char *)out, g_009a4604);
                            return out;
                        case 9:
                            format_text((char *)out, g_009a45fc);
                            return out;
                        case 10:
                            format_text((char *)out, g_009a45f4);
                            return out;
                        case 11:
                            format_text((char *)out, g_009a45ec);
                            return out;
                        case 12:
                            format_text((char *)out, g_009a45e4);
                            return out;
                        case 13:
                            format_text((char *)out, g_009a45dc);
                            return out;
                        case 14:
                            format_text((char *)out, g_009a45d4);
                            return out;
                        case 15:
                            format_text((char *)out, g_009a45cc);
                            return out;
                        case 17:
                            format_text((char *)out, g_009a6924);
                            return out;
                        case 18:
                            format_text((char *)out, g_009a6910);
                            return out;
                        case 19:
                            format_text((char *)out, g_009a45c0);
                            return out;
                        case 20:
                            format_text((char *)out, g_009a45b4);
                            return out;
                        case 21:
                            format_text((char *)out, g_009a45ac);
                            return out;
                        case 22:
                            format_text((char *)out, g_009a45a4);
                            return out;
                        case 23:
                            format_text((char *)out, g_009a459c);
                            return out;
                        case 24:
                            format_text((char *)out, g_009a4594);
                            return out;
                        case 25:
                            format_text((char *)out, g_009a458c);
                            return out;
                        case 26:
                            format_text((char *)out, g_009a4580);
                            return out;
                        case 27:
                            format_text((char *)out, g_009a4574);
                            return out;
                        case 28:
                            format_text((char *)out, g_009a4568);
                            return out;
                        case 29:
                            format_text((char *)out, g_009a455c);
                            return out;
                        case 30:
                            format_text((char *)out, g_009a4550);
                            return out;
                        case 31:
                            format_text((char *)out, g_009a4544);
                            return out;
                        case 32:
                            format_text((char *)out, g_009a4538);
                            return out;
                        case 33:
                            format_text((char *)out, g_009a452c);
                            return out;
                        case 34:
                            format_text((char *)out, g_009a4520);
                            return out;
                        case 35:
                            format_text((char *)out, g_009a4514);
                            return out;
                        case 36:
                            format_text((char *)out, g_009a4508);
                            return out;
                        case 37:
                            format_text((char *)out, g_009a44fc);
                            return out;
                        case 38:
                            format_text((char *)out, g_009a44f0);
                            return out;
                        case 39:
                            format_text((char *)out, g_009a44e4);
                            return out;
                        case 40:
                            format_text((char *)out, g_009a44d8);
                            return out;
                        case 41:
                            format_text((char *)out, g_009a44cc);
                            return out;
                        case 42:
                            format_text((char *)out, g_009a44c4);
                            return out;
                        case 43:
                            format_text((char *)out, g_009a44bc);
                            return out;
                        case 44:
                            format_text((char *)out, g_009a44b0);
                            return out;
                        case 45:
                            format_text((char *)out, g_009a44a4);
                            return out;
                        case 46:
                            format_text((char *)out, g_009a4498);
                            return out;
                        case 47:
                            format_text((char *)out, g_009a448c);
                            return out;
                        case 48:
                            format_text((char *)out, g_009a4480);
                            return out;
                        case 49:
                            format_text((char *)out, g_009a4474);
                            return out;
                        case 50:
                            format_text((char *)out, g_009a4460);
                            return out;
                        case 51:
                            format_text((char *)out, g_009a4434, empty_text);
                            return out;
                        case 53:
                            format_text((char *)out, g_009a4414, empty_text);
                            return out;
                        case 54:
                            format_text((char *)out, g_009a43f0, empty_text);
                            return out;
                        case 55:
                            format_text((char *)out, g_009a43d8, empty_text);
                            return out;
                        case 56:
                            format_text((char *)out, g_009a43a4, empty_text);
                            return out;
                        case 57:
                            format_text((char *)out, g_009a4394);
                            return out;
                        case 58:
                            format_text((char *)out, g_009a4360, empty_text);
                            return out;
                        case 59:
                            format_text((char *)out, g_009a432c, empty_text);
                            return out;
                        case 60:
                            format_text((char *)out, g_009a42f8, empty_text);
                            return out;
                        case 61:
                            format_text((char *)out, g_009a42c4, empty_text);
                            return out;
                        case 62:
                            format_text((char *)out, g_009a42b4);
                            return out;
                        case 63:
                            format_text((char *)out, g_009a42a4);
                            return out;
                        case 64:
                            format_text((char *)out, g_009a4294);
                            return out;
                        case 65:
                            format_text((char *)out, g_009a4284);
                            return out;
                        case 66:
                            format_text((char *)out, g_009a4274);
                            return out;
                        case 67:
                            format_text((char *)out, g_009a4264);
                            return out;
                        case 76:
                            format_text((char *)out, g_009a4234, empty_text);
                            return out;
                        case 52:
                        case 77:
                            format_text((char *)out, g_009a421c, empty_text);
                            return out;
                        case 78:
                            format_text((char *)out, g_009a41f8, empty_text);
                            return out;
                        case 79:
                            format_text((char *)out, g_009a41d4, empty_text);
                            return out;
                        case 80:
                            format_text((char *)out, g_009a41b0, empty_text);
                            return out;
                        case 81:
                            format_text((char *)out, g_009a418c, empty_text);
                            return out;
                        case 82:
                            format_text((char *)out, g_009a4168, empty_text);
                            return out;
                        case 83:
                            format_text((char *)out, g_009a4158);
                            return out;
                        case 84:
                            format_text((char *)out, g_009a4140);
                            return out;
                        case 85:
                            format_text((char *)out, g_009a4128);
                            return out;
                        case 86:
                            format_text((char *)out, g_009a411c);
                            return out;
                        case 87:
                            format_text((char *)out, g_009a4110);
                            return out;
                        case 88:
                            format_text((char *)out, g_009a4104);
                            return out;
                        case 89:
                            format_text((char *)out, g_009a40f8);
                            return out;
                        case 90:
                            format_text((char *)out, g_009a40ec);
                            return out;
                        case 91:
                            format_text((char *)out, g_009a40e0);
                            return out;
                        case 92:
                            format_text((char *)out, g_009a40d4);
                            return out;
                        case 93:
                            format_text((char *)out, g_009a40c8);
                            return out;
                        case 94:
                            format_text((char *)out, g_009a40bc);
                            return out;
                        case 95:
                            format_text((char *)out, g_009a40ac);
                            return out;
                        case 96:
                            format_text((char *)out, g_009a409c);
                            return out;
                        case 97:
                            goto L967_l;
                        case 98:
                            goto L968_l;
                        case 99:
                            format_text((char *)out, g_009a407c);
                            return out;
                        case 100:
                            format_text((char *)out, g_009a406c);
                            return out;
                        default:
                            goto L971_l;
                        }
                    }
                }
                format_text((char *)out, g_009a489c);
                return out;
            L817_l:;
                ;
                format_text((char *)out, g_009a4894);
                return out;
            L818_l:;
                ;
                format_text((char *)out, g_009a488c);
                return out;
            L819_l:;
                ;
                format_text((char *)out, g_009a4884);
                return out;
            L820_l:;
                ;
                format_text((char *)out, g_009a487c);
                return out;
            L821_l:;
                ;
                format_text((char *)out, g_009a4874);
                return out;
            L822_l:;
                ;
                format_text((char *)out, g_009a486c);
                return out;
            L823_l:;
                ;
                format_text((char *)out, g_009a4864);
                return out;
            }
        L615_l:;
            ;
            format_text((char *)out, g_009a751c);
            return out;
        }
    }
    print_to_text((char *)out, empty_text);
    return out;
L7_l:;
    ;
    format_text((char *)out, g_009a7c3c);
    return out;
L8_l:;
    ;
    format_text((char *)out, g_009a7c30);
    return out;
L11_l:;
    ;
    format_text((char *)out, g_009a7c10);
    return out;
L140_l:;
    ;
    format_text((char *)out, g_009a70f4);
    return out;
L141_l:;
    ;
    format_text((char *)out, g_009a70d8);
    return out;
L142_l:;
    ;
    format_text((char *)out, g_009a70bc);
    return out;
L143_l:;
    ;
    format_text((char *)out, g_009a70a4);
    return out;
L146_l:;
    ;
    format_text((char *)out, g_009a7044);
    return out;
L149_l:;
    ;
    format_text((char *)out, g_009a6fe4);
    return out;
L152_l:;
    ;
    format_text((char *)out, g_009a6f90);
    return out;
L155_l:;
    ;
    format_text((char *)out, g_009a6f58);
    return out;
L158_l:;
    ;
    format_text((char *)out, g_009a6f1c);
    return out;
L180_l:;
    ;
    format_text((char *)out, g_009a6d50);
    return out;
L181_l:;
    ;
    format_text((char *)out, g_009a6d48);
    return out;
L182_l:;
    ;
    format_text((char *)out, g_009a6d40);
    return out;
L183_l:;
    ;
    format_text((char *)out, g_009a6d38);
    return out;
L184_l:;
    ;
    format_text((char *)out, g_009a6d30);
    return out;
L185_l:;
    ;
    format_text((char *)out, g_009a6d28);
    return out;
L186_l:;
    ;
    format_text((char *)out, g_009a6d20);
    return out;
L187_l:;
    ;
    format_text((char *)out, g_009a6d18);
    return out;
L188_l:;
    ;
    format_text((char *)out, g_009a6d10);
    return out;
L189_l:;
    ;
    format_text((char *)out, g_009a6d04);
    return out;
L190_l:;
    ;
    format_text((char *)out, g_009a6cf8);
    return out;
L191_l:;
    ;
    format_text((char *)out, g_009a6cec);
    return out;
L192_l:;
    ;
    format_text((char *)out, g_009a6ce0);
    return out;
L193_l:;
    ;
    format_text((char *)out, g_009a6cd4);
    return out;
L194_l:;
    ;
    format_text((char *)out, g_009a6cc8);
    return out;
L195_l:;
    ;
    format_text((char *)out, g_009a6cbc);
    return out;
L196_l:;
    ;
    format_text((char *)out, g_009a6cb0);
    return out;
L197_l:;
    ;
    format_text((char *)out, g_009a6ca4);
    return out;
L198_l:;
    ;
    format_text((char *)out, g_009a6c98);
    return out;
L199_l:;
    ;
    format_text((char *)out, g_009a6c8c);
    return out;
L203_l:;
    ;
    format_text((char *)out, g_009a6c78);
    return out;
L204_l:;
    ;
    format_text((char *)out, g_009a6c64);
    return out;
L205_l:;
    ;
    format_text((char *)out, g_009a6c50);
    return out;
L206_l:;
    ;
    format_text((char *)out, g_009a6c3c);
    return out;
L207_l:;
    ;
    format_text((char *)out, g_009a6c28);
    return out;
L208_l:;
    ;
    format_text((char *)out, g_009a6c14);
    return out;
L209_l:;
    ;
    format_text((char *)out, g_009a6c00);
    return out;
L210_l:;
    ;
    format_text((char *)out, g_009a6bec);
    return out;
L211_l:;
    ;
    format_text((char *)out, g_009a6bd8);
    return out;
L212_l:;
    ;
    format_text((char *)out, g_009a6bc4);
    return out;
L213_l:;
    ;
    format_text((char *)out, g_009a6bac);
    return out;
L214_l:;
    ;
    format_text((char *)out, g_009a6b94);
    return out;
L215_l:;
    ;
    format_text((char *)out, g_009a6b7c);
    return out;
L216_l:;
    ;
    format_text((char *)out, g_009a6b64);
    return out;
L217_l:;
    ;
    format_text((char *)out, g_009a6b4c);
    return out;
L218_l:;
    ;
    format_text((char *)out, g_009a6b34);
    return out;
L222_l:;
    ;
    format_text((char *)out, g_009a6b20);
    return out;
L223_l:;
    ;
    format_text((char *)out, g_009a6b0c);
    return out;
L224_l:;
    ;
    format_text((char *)out, g_009a6af8);
    return out;
L225_l:;
    ;
    format_text((char *)out, g_009a6ae8);
    return out;
L226_l:;
    ;
    format_text((char *)out, g_009a6ad0);
    return out;
L227_l:;
    ;
    format_text((char *)out, g_009a6ab8);
    return out;
L228_l:;
    ;
    format_text((char *)out, g_009a6aa0);
    return out;
L229_l:;
    ;
    format_text((char *)out, g_009a6a8c);
    return out;
L230_l:;
    ;
    format_text((char *)out, g_009a6a78);
    return out;
L233_l:;
    ;
    format_text((char *)out, g_009a6a38);
    return out;
L237_l:;
    ;
    format_text((char *)out, g_009a6a28);
    return out;
L238_l:;
    ;
    format_text((char *)out, g_009a6a18);
    return out;
L239_l:;
    ;
    format_text((char *)out, g_009a6a08);
    return out;
L240_l:;
    ;
    format_text((char *)out, g_009a69f8);
    return out;
L242_l:;
    ;
    format_text((char *)out, g_009a69e4);
    return out;
L243_l:;
    ;
    format_text((char *)out, g_009a69d0);
    return out;
L246_l:;
    ;
    format_text((char *)out, g_009a69c8);
    return out;
L247_l:;
    ;
    format_text((char *)out, g_009a69c0);
    return out;
L248_l:;
    ;
    format_text((char *)out, g_009a69b8);
    return out;
L249_l:;
    ;
    format_text((char *)out, g_009a69b0);
    return out;
L250_l:;
    ;
    format_text((char *)out, g_009a69a8);
    return out;
L251_l:;
    ;
    format_text((char *)out, g_009a69a0);
    return out;
L252_l:;
    ;
    format_text((char *)out, g_009a6998);
    return out;
L253_l:;
    ;
    format_text((char *)out, g_009a6990);
    return out;
L254_l:;
    ;
    format_text((char *)out, g_009a6988);
    return out;
L255_l:;
    ;
    format_text((char *)out, g_009a6980);
    return out;
L256_l:;
    ;
    format_text((char *)out, g_009a6978);
    return out;
L257_l:;
    ;
    format_text((char *)out, g_009a6970);
    return out;
L258_l:;
    ;
    format_text((char *)out, g_009a6968);
    return out;
L259_l:;
    ;
    format_text((char *)out, g_009a6960);
    return out;
L260_l:;
    ;
    format_text((char *)out, g_009a6958);
    return out;
L261_l:;
    ;
    format_text((char *)out, g_009a6950);
    return out;
L262_l:;
    ;
    format_text((char *)out, g_009a6938);
    return out;
L263_l:;
    ;
    format_text((char *)out, g_009a6924);
    return out;
L264_l:;
    ;
    format_text((char *)out, g_009a6910);
    return out;
L265_l:;
    ;
    format_text((char *)out, g_009a6904);
    return out;
L266_l:;
    ;
    format_text((char *)out, g_009a68f4);
    return out;
L267_l:;
    ;
    format_text((char *)out, g_009a68e4);
    return out;
L268_l:;
    ;
    format_text((char *)out, g_009a68d4);
    return out;
L269_l:;
    ;
    format_text((char *)out, g_009a68c4);
    return out;
L270_l:;
    ;
    format_text((char *)out, g_009a68b0);
    return out;
L271_l:;
    ;
    format_text((char *)out, g_009a68a4);
    return out;
L272_l:;
    ;
    format_text((char *)out, g_009a6894);
    return out;
L273_l:;
    ;
    format_text((char *)out, g_009a6884);
    return out;
L274_l:;
    ;
    format_text((char *)out, g_009a6874);
    return out;
L275_l:;
    ;
    format_text((char *)out, g_009a6864);
    return out;
L276_l:;
    ;
    format_text((char *)out, g_009a6854);
    return out;
L277_l:;
    ;
    format_text((char *)out, g_009a6844);
    return out;
L278_l:;
    ;
    format_text((char *)out, g_009a6834);
    return out;
L279_l:;
    ;
    format_text((char *)out, g_009a6824);
    return out;
L280_l:;
    ;
    format_text((char *)out, g_009a6814);
    return out;
L281_l:;
    ;
    format_text((char *)out, g_009a6804);
    return out;
L282_l:;
    ;
    format_text((char *)out, g_009a67f4);
    return out;
L283_l:;
    ;
    format_text((char *)out, g_009a67e4);
    return out;
L284_l:;
    ;
    format_text((char *)out, g_009a67d4);
    return out;
L285_l:;
    ;
    format_text((char *)out, g_009a67c4);
    return out;
L286_l:;
    ;
    format_text((char *)out, g_009a67b4);
    return out;
L287_l:;
    ;
    format_text((char *)out, g_009a67a4);
    return out;
L288_l:;
    ;
    format_text((char *)out, g_009a6790);
    return out;
L289_l:;
    ;
    format_text((char *)out, g_009a677c);
    return out;
L290_l:;
    ;
    format_text((char *)out, g_009a6768);
    return out;
L291_l:;
    ;
    format_text((char *)out, g_009a6754);
    return out;
L292_l:;
    ;
    format_text((char *)out, g_009a6740);
    return out;
L293_l:;
    ;
    format_text((char *)out, g_009a672c);
    return out;
L294_l:;
    ;
    format_text((char *)out, g_009a6718);
    return out;
L295_l:;
    ;
    format_text((char *)out, g_009a6704);
    return out;
L296_l:;
    ;
    format_text((char *)out, g_009a66ec);
    return out;
L297_l:;
    ;
    format_text((char *)out, g_009a66d8);
    return out;
L298_l:;
    ;
    format_text((char *)out, g_009a66d0);
    return out;
L299_l:;
    ;
    format_text((char *)out, g_009a66c4);
    return out;
L300_l:;
    ;
    format_text((char *)out, g_009a66b4);
    return out;
L301_l:;
    ;
    format_text((char *)out, g_009a66ac);
    return out;
L302_l:;
    ;
    format_text((char *)out, g_009a6684, empty_text);
    return out;
L303_l:;
    ;
    format_text((char *)out, g_009a6670);
    return out;
L304_l:;
    ;
    format_text((char *)out, g_009a6660);
    return out;
L305_l:;
    ;
    format_text((char *)out, g_009a664c);
    return out;
L306_l:;
    ;
    format_text((char *)out, g_009a663c);
    return out;
L307_l:;
    ;
    format_text((char *)out, g_009a6628);
    return out;
L308_l:;
    ;
    format_text((char *)out, g_009a6610);
    return out;
L309_l:;
    ;
    format_text((char *)out, g_009a65f8);
    return out;
L310_l:;
    ;
    format_text((char *)out, g_009a65e0);
    return out;
L311_l:;
    ;
    format_text((char *)out, g_009a65c8);
    return out;
L312_l:;
    ;
    format_text((char *)out, g_009a65b0);
    return out;
L313_l:;
    ;
    format_text((char *)out, g_009a6598);
    return out;
L314_l:;
    ;
    format_text((char *)out, g_009a6588);
    return out;
L315_l:;
    ;
    format_text((char *)out, g_009a6578);
    return out;
L316_l:;
    ;
    format_text((char *)out, g_009a6568);
    return out;
L317_l:;
    ;
    format_text((char *)out, g_009a6558);
    return out;
L318_l:;
    ;
    format_text((char *)out, g_009a6548);
    return out;
L319_l:;
    ;
    format_text((char *)out, g_009a6530);
    return out;
L320_l:;
    ;
    format_text((char *)out, g_009a6510);
    return out;
L321_l:;
    ;
    format_text((char *)out, g_009a64f0);
    return out;
L322_l:;
    ;
    format_text((char *)out, g_009a64d8);
    return out;
L323_l:;
    ;
    format_text((char *)out, g_009a64c0);
    return out;
L324_l:;
    ;
    format_text((char *)out, g_009a64a8);
    return out;
L325_l:;
    ;
    format_text((char *)out, g_009a6490);
    return out;
L326_l:;
    ;
    format_text((char *)out, g_009a6478);
    return out;
L327_l:;
    ;
    format_text((char *)out, g_009a6460);
    return out;
L328_l:;
    ;
    format_text((char *)out, g_009a644c);
    return out;
L329_l:;
    ;
    format_text((char *)out, g_009a6430);
    return out;
L330_l:;
    ;
    format_text((char *)out, g_009a6414);
    return out;
L331_l:;
    ;
    format_text((char *)out, g_009a6400);
    return out;
L513_l:;
    ;
    format_text((char *)out, g_009a5358);
    return out;
L547_l:;
    ;
    print_to_text(text_buffer, stage_name_format_3, arguments_3);
    return out;
L812_l:;
    ;
    print_to_text(text_buffer, stage_name_format_3, arguments_2);
    return out;
L967_l:;
    ;
    format_text((char *)out, g_009a4094);
    return out;
L968_l:;
    ;
    format_text((char *)out, g_009a408c);
    return out;
L971_l:;
    ;
    print_to_text(text_buffer, stage_name_format_3, arguments);
    return out;
}
