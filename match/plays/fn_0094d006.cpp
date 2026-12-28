#include "match.h"
/* scanf and its like: reads what `format` describes from a file, to the places that `args` names. Returns how many it filled, or -1 at the end of
   the file. */
extern "C" s32 g_00ad91dc;                      /* the most bytes of a letter */
extern "C" u8 *g_00ad8fd0;                      /* what a letter is, 2 bytes each */
extern "C" s8 g_00ad91e0;                       /* the decimal point */
extern "C" u8 g_00ad92ac[];                     /* the letters that end a word, as in `[...]` */
extern "C" u8 g_00ad92b4[];                     /* none */
extern "C" void (*g_00ad8da8)(s32, void *, s8 *);       /* text to float or double */
extern "C" s32 fn_0094c322(s32, s32);           /* whether a letter is of a kind, with letters of many bytes */
extern "C" s32 fn_00947090(s32);                /* whether it is a space */
extern "C" s32 fn_0094da2b(s32);                /* a digit of a hexadecimal number, as if a to f followed 9 */
extern "C" s32 fn_0094da62(u32);                /* the next letter of the file */
extern "C" void fn_0094da7c(s32, u32);          /* puts one back */
extern "C" s32 fn_0094da93(s32 *, u32);         /* the next one that is no space */
extern "C" s32 fn_0094e2fc(u16 *, s8 *, s32);   /* a letter of 1 or more bytes as one of 2 */
extern "C" void fn_0094a640(void *, s32, u32);  /* memset */

enum { DIGIT = 4, SPACE = 8, HEXADECIMAL = 0x80 };

static inline s32 is(s32 letter, s32 kind)
{
    return g_00ad91dc > 1 ? fn_0094c322(letter, kind) : g_00ad8fd0[letter * 2] & kind;
}

#define NEXT (read++, c = fn_0094da62(file))
#define BACK (read--, fn_0094da7c(c, file))

extern "C" s32 fn_0094d006(u32 file, const u8 *format, u32 *args)
{
    s8 number[352];
    u8 wanted[32];
    s32 c = 0;                                  /* the last letter; the original leaves it unset until it reads one */
    s32 read = 0;
    s32 filled = 0;
    s8 fitted = 0;
    while (*format != 0) {
        if (is(*format, SPACE) != 0) {
            read--;
            fn_0094da7c(fn_0094da93(&read, file), file);
            do {
                format++;
            } while (fn_00947090(*format) != 0);
        }
        if (*format == '%') {
            s8 negative = 0;
            s8 others = 0;                      /* -1: the letters that are not named */
            s8 skip = 0;
            s8 ready = 0;
            s8 to_wide = 0;
            s8 wide = 0;
            s8 is_long = 1;
            s32 digits = 0;
            s32 limited = 0;
            s32 width = 0;
            s32 is_64 = 0;
            s32 value = 0;
            s64 value_64 = 0;
            u32 place;
            u32 *before;
            do {
                s32 x = *++format;
                if (is(x, DIGIT) != 0) {
                    limited++;
                    width = width * 10 + x - '0';
                } else {
                    switch (x) {
                    case 'F':
                    case 'N':
                        break;
                    case '*':
                        skip++;
                        break;
                    case 'I':
                        if (format[1] == '6' && format[2] == '4') {
                            format += 2;
                            is_64++;
                            value_64 = 0;
                        } else {
                            ready++;
                        }
                        break;
                    case 'L':
                        is_long++;
                        break;
                    case 'h':
                        is_long--;
                        wide--;
                        break;
                    case 'l':
                        is_long++;
                    case 'w':
                        wide++;
                        break;
                    default:
                        ready++;
                    }
                }
            } while (ready == 0);
            if (skip == 0) {
                before = args;
                place = *args++;
            }
            ready = 0;
            if (wide == 0) {
                wide = *format == 'S' || *format == 'C' ? 1 : -1;
            }
            s32 kind = *format | ' ';
            if (kind != 'n') {
                if (kind == 'c' || kind == '{') {
                    NEXT;
                } else {
                    c = fn_0094da93(&read, file);
                }
            }
            if (limited != 0 && width == 0) {
                BACK;
                goto end;
            }
            const u8 *set;
            switch (kind) {
            case 'n':
                value = read;
                if (skip != 0) {
                    break;
                }
                goto store;
            case 'e':
            case 'f':
            case 'g': {
                s8 *p = number;
                if (c == '-' || c == '+') {
                    if (c == '-') {
                        *p++ = '-';
                    }
                    width--;
                    NEXT;
                }
                if (limited == 0 || width > 349) {
                    width = 349;
                }
                while (is(c, DIGIT) != 0 && width-- != 0) {
                    digits++;
                    *p++ = (s8)c;
                    NEXT;
                }
                if (g_00ad91e0 == (s8)c && width-- != 0) {
                    NEXT;
                    *p++ = g_00ad91e0;
                    while (is(c, DIGIT) != 0 && width-- != 0) {
                        digits++;
                        *p++ = (s8)c;
                        NEXT;
                    }
                }
                if (digits != 0 && (c == 'e' || c == 'E') && width-- != 0) {
                    *p++ = 'e';
                    NEXT;
                    if (c == '-' || c == '+') {
                        if (c == '-') {
                            *p++ = '-';
                        }
                        if (width-- != 0) {
                            NEXT;
                        } else {
                            width = 0;
                        }
                    }
                    while (is(c, DIGIT) != 0 && width-- != 0) {
                        digits++;
                        *p++ = (s8)c;
                        NEXT;
                    }
                }
                BACK;
                if (digits == 0) {
                    goto end;
                }
                if (skip == 0) {
                    filled++;
                    *p = 0;
                    g_00ad8da8(is_long - 1, (void *)place, number);
                }
                break;
            }
            case 'c':
                if (limited == 0) {
                    width++;
                    limited = 1;
                }
                set = g_00ad92b4;
                others = -1;
                goto letters;
            case 's':
                set = g_00ad92ac;
                others = -1;
                goto letters;
            case '{':                           /* [ */
                format++;
                set = format;
                if (*set == '^') {
                    set++;
                    others = -1;
                }
            letters: {
                if (wide > 0) {
                    to_wide = 1;
                }
                fn_0094a640(wanted, 0, 32);
                u8 last = 0;
                if (kind == '{' && *set == ']') {
                    last = ']';
                    set++;
                    wanted[']' >> 3] = 1 << (']' & 7);
                }
                while (*set != ']') {
                    u8 x = *set++;
                    if (x == '-' && last != 0 && *set != ']') {
                        u8 y = *set++;
                        u32 from = last < y ? last : y;
                        u32 to = last < y ? y : last;
                        for (; from <= to; from++) {
                            wanted[from >> 3] |= 1 << (from & 7);
                        }
                        last = 0;
                    } else {
                        last = x;
                        wanted[x >> 3] |= 1 << (x & 7);
                    }
                }
                if (*set == 0) {
                    goto end;
                }
                if (kind == '{') {
                    format = set;
                }
                u32 start = place;
                u32 p = place;
                BACK;
                while (limited == 0 || width-- != 0) {
                    NEXT;
                    if (c == -1 || (((s8)wanted[c >> 3] ^ others) & 1 << (c & 7)) == 0) {
                        BACK;
                        break;
                    }
                    if (skip != 0) {
                        start++;
                    } else if (to_wide != 0) {
                        s8 bytes[2];
                        u16 letter;
                        bytes[0] = (s8)c;
                        if ((g_00ad8fd0[(u8)c * 2 + 1] & 0x80) != 0) {
                            read++;
                            bytes[1] = (s8)fn_0094da62(file);
                        }
                        fn_0094e2fc(&letter, bytes, g_00ad91dc);
                        *(u16 *)p = letter;
                        p += 2;
                    } else {
                        *(s8 *)p = (s8)c;
                        p++;
                    }
                }
                if (start == p) {
                    goto end;
                }
                if (skip == 0) {
                    filled++;
                    if (kind != 'c') {
                        if (to_wide != 0) {
                            *(u16 *)p = 0;
                        } else {
                            *(s8 *)p = 0;
                        }
                    }
                }
                break;
            }
            case 'i':
                kind = 'd';
            case 'x':
                if (c == '-' || c == '+') {
                    if (c == '-') {
                        negative = 1;
                    }
                    if (--width == 0 && limited != 0) {
                        ready = 1;
                    } else {
                        NEXT;
                    }
                }
                if (c == '0') {
                    NEXT;
                    if ((s8)c == 'x' || (s8)c == 'X') {
                        NEXT;
                        kind = 'x';
                    } else {
                        digits = 1;
                        if (kind != 'x') {
                            kind = 'o';
                        } else {
                            BACK;
                            c = '0';
                        }
                    }
                }
                goto whole;
            case 'p':
                is_long = 1;
            case 'd':
            case 'o':
            case 'u':
                if (c == '-' || c == '+') {
                    if (c == '-') {
                        negative = 1;
                    }
                    if (--width == 0 && limited != 0) {
                        ready = 1;
                    } else {
                        NEXT;
                    }
                }
            whole:
                if (is_64 != 0) {
                    while (ready == 0) {
                        if (kind == 'x') {
                            if (is(c, HEXADECIMAL) == 0) {
                                BACK;
                                break;
                            }
                            value_64 <<= 4;
                            c = fn_0094da2b(c);
                        } else {
                            if (is(c, DIGIT) == 0 || kind == 'o' && c >= '8') {
                                BACK;
                                break;
                            }
                            value_64 = kind == 'o' ? value_64 << 3 : value_64 * 10;
                        }
                        digits++;
                        value_64 += c - '0';
                        if (limited != 0 && --width == 0) {
                            break;
                        }
                        NEXT;
                    }
                    if (negative != 0) {
                        value_64 = -value_64;
                    }
                } else {
                    while (ready == 0) {
                        if (kind == 'x' || kind == 'p') {
                            if (is(c, HEXADECIMAL) == 0) {
                                BACK;
                                break;
                            }
                            value <<= 4;
                            c = fn_0094da2b(c);
                        } else {
                            if (is(c, DIGIT) == 0 || kind == 'o' && c >= '8') {
                                BACK;
                                break;
                            }
                            value = kind == 'o' ? value << 3 : value * 10;
                        }
                        digits++;
                        value += c - '0';
                        if (limited != 0 && --width == 0) {
                            break;
                        }
                        NEXT;
                    }
                    if (negative != 0) {
                        value = -value;
                    }
                }
                if (digits == 0) {
                    goto end;
                }
                if (skip != 0) {
                    break;
                }
                filled++;
            store:
                if (is_64 != 0) {
                    *(s64 *)place = value_64;
                } else if (is_long != 0) {
                    *(s32 *)place = value;
                } else {
                    *(s16 *)place = (s16)value;
                }
                break;
            default:
                if (*format != c) {
                    BACK;
                    goto end;
                }
                fitted--;
                if (skip == 0) {
                    args = before;
                }
            }
            fitted++;
            format++;
        } else {
            NEXT;
            if (*format++ != c) {
                BACK;
                goto end;
            }
            if ((g_00ad8fd0[(u8)c * 2 + 1] & 0x80) != 0) {
                read++;
                s32 second = fn_0094da62(file);
                if (*format++ != second) {
                    read--;
                    fn_0094da7c(second, file);
                    BACK;
                    goto end;
                }
                read--;
            }
        }
        if (c == -1 && (format[0] != '%' || format[1] != 'n')) {
            break;
        }
    }
end:
    if (c == -1 && filled == 0 && fitted == 0) {
        return -1;
    }
    return filled;
}
