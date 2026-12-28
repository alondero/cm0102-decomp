#include "match.h"
/* printf and its like: writes `format` with the arguments at `args` to a file. Returns the count of letters, or -1.
   Each letter has a class, and class and state give the next state. */
extern "C" u8 g_00971434[];                     /* the class of a letter, in the low half, */
extern "C" s8 g_00971454[];                     /* and the next state, in the high half */
extern "C" u8 *g_00ad8fd0;                      /* what a letter is, 2 bytes each; 0x80 in the second: the first half of a letter */
extern "C" s8 *g_00ad6c48;                      /* "(null)" */
extern "C" u16 *g_00ad6c4c;                     /* the same in letters of 2 bytes */
extern "C" void (*g_00ad8da0)(double *, s8 *, s32, s32, s32);   /* a number as text */
extern "C" void (*g_00ad8da4)(s8 *);            /* takes off the zeros at its end */
extern "C" void (*g_00ad8dac)(s8 *);            /* adds a point */
extern "C" s32 fn_00948446(u32 *);              /* the next argument, */
extern "C" s16 fn_00948463(u32 *);              /* one of 2 bytes, */
extern "C" s64 fn_00948453(u32 *);              /* and one of 8 */
extern "C" void fn_009483a8(s32, u32, s32 *);   /* writes a letter, */
extern "C" void fn_009483dd(s32, s32, u32, s32 *);      /* a letter many times, */
extern "C" void fn_0094840e(s8 *, s32, u32, s32 *);     /* and a text */
extern "C" s32 fn_009488e0(const s8 *);         /* strlen */
extern "C" s32 fn_0094eca1(s8 *, u16);          /* a letter of 2 bytes as one or more of 1 */

enum { NORMAL, PERCENT, FLAG, WIDTH, POINT, PRECISION, SIZE, TYPE };
enum { PLUS = 1, SPACE = 2, LEFT = 4, ZERO = 8, LONG = 0x10, SHORT = 0x20, SIGNED = 0x40, OTHER_FORM = 0x80, NEGATIVE = 0x100, OCTAL = 0x200,
       WIDE = 0x800, LONG_64 = 0x8000 };

struct Counted {
    s16 bytes;
    s16 room;
    s8 *text;
};

extern "C" s32 fn_00947c67(u32 file, const s8 *format, u32 args)
{
    s8 buffer[512];
    s8 letters[8];
    s8 prefix[2];
    s8 *text;
    u32 flags;
    s32 width;
    s32 precision;
    s32 prefixes;
    s32 length = 0;
    s32 silent;
    s32 wide;
    s32 capital;
    s32 letter_a;                               /* from the digit 9 to the letter for 10 */
    s32 base;
    s32 count = 0;
    s32 state = NORMAL;
    s8 c;
    while ((c = *format++) != 0 && count >= 0) {
        s32 kind = c >= ' ' && c <= 'x' ? g_00971434[c] & 15 : 0;
        state = g_00971454[kind * 8 + state] >> 4;
        switch (state) {
        case NORMAL:
        normal:
            wide = 0;
            if ((g_00ad8fd0[(u8)c * 2 + 1] & 0x80) != 0) {
                fn_009483a8(c, file, &count);
                c = *format++;
            }
            fn_009483a8(c, file, &count);
            break;
        case PERCENT:
            precision = -1;
            capital = 0;
            silent = 0;
            width = 0;
            prefixes = 0;
            flags = 0;
            wide = 0;
            break;
        case FLAG:
            switch (c) {
            case ' ':
                flags |= SPACE;
                break;
            case '#':
                flags |= OTHER_FORM;
                break;
            case '+':
                flags |= PLUS;
                break;
            case '-':
                flags |= LEFT;
                break;
            case '0':
                flags |= ZERO;
                break;
            }
            break;
        case WIDTH:
            if (c == '*') {
                width = fn_00948446(&args);
                if (width < 0) {
                    flags |= LEFT;
                    width = -width;
                }
            } else {
                width = width * 10 + c - '0';
            }
            break;
        case POINT:
            precision = 0;
            break;
        case PRECISION:
            if (c == '*') {
                precision = fn_00948446(&args);
                if (precision < 0) {
                    precision = -1;
                }
            } else {
                precision = precision * 10 + c - '0';
            }
            break;
        case SIZE:
            switch (c) {
            case 'I':
                if (format[0] == '6' && format[1] == '4') {
                    format += 2;
                    flags |= LONG_64;
                } else {
                    state = NORMAL;
                    goto normal;
                }
                break;
            case 'h':
                flags |= SHORT;
                break;
            case 'l':
                flags |= LONG;
                break;
            case 'w':
                flags |= WIDE;
                break;
            }
            break;
        case TYPE:
            base = 0;
            switch (c) {
            case 'C':
                if ((flags & (SHORT | LONG | WIDE)) == 0) {
                    flags |= WIDE;
                }
            case 'c':
                if ((flags & (LONG | WIDE)) != 0) {
                    length = fn_0094eca1(buffer, fn_00948463(&args));
                    if (length < 0) {
                        silent = 1;
                    }
                } else {
                    buffer[0] = (s8)fn_00948446(&args);
                    length = 1;
                }
                text = buffer;
                break;
            case 'Z': {
                Counted *counted = (Counted *)fn_00948446(&args);
                if (counted == 0 || counted->text == 0) {
                    text = g_00ad6c48;
                    length = fn_009488e0(text);
                } else if ((flags & WIDE) != 0) {
                    text = counted->text;
                    length = (u32)counted->bytes >> 1;
                    wide = 1;
                } else {
                    wide = 0;
                    text = counted->text;
                    length = counted->bytes;
                }
                break;
            }
            case 'S':
                if ((flags & (SHORT | LONG | WIDE)) == 0) {
                    flags |= WIDE;
                }
            case 's': {
                s32 most = precision == -1 ? 0x7fffffff : precision;
                text = (s8 *)fn_00948446(&args);
                if ((flags & (LONG | WIDE)) != 0) {
                    if (text == 0) {
                        text = (s8 *)g_00ad6c4c;
                    }
                    wide = 1;
                    u16 *p = (u16 *)text;
                    while (most-- != 0 && *p != 0) {
                        p++;
                    }
                    length = (s32)p - (s32)text >> 1;
                } else {
                    if (text == 0) {
                        text = g_00ad6c48;
                    }
                    s8 *p = text;
                    while (most-- != 0 && *p != 0) {
                        p++;
                    }
                    length = p - text;
                }
                break;
            }
            case 'n': {
                u32 place = fn_00948446(&args);
                if ((flags & SHORT) != 0) {
                    *(s16 *)place = (s16)count;
                } else {
                    *(s32 *)place = count;
                }
                silent = 1;
                break;
            }
            case 'E':
            case 'G':
                capital = 1;
                c += ' ';
            case 'e':
            case 'f':
            case 'g': {
                flags |= SIGNED;
                text = buffer;
                if (precision < 0) {
                    precision = 6;
                } else if (precision == 0 && c == 'g') {
                    precision = 1;
                }
                double number;
                args += 8;
                ((u32 *)&number)[0] = ((u32 *)args)[-2];
                ((u32 *)&number)[1] = ((u32 *)args)[-1];
                g_00ad8da0(&number, buffer, c, precision, capital);
                if ((flags & OTHER_FORM) != 0 && precision == 0) {
                    g_00ad8dac(buffer);
                }
                if (c == 'g' && (flags & OTHER_FORM) == 0) {
                    g_00ad8da4(buffer);
                }
                if (buffer[0] == '-') {
                    flags |= NEGATIVE;
                    text = buffer + 1;
                }
                length = fn_009488e0(text);
                break;
            }
            case 'd':
            case 'i':
                flags |= SIGNED;
            case 'u':
                base = 10;
                break;
            case 'p':
                precision = 8;
            case 'X':
                letter_a = 'A' - '9' - 1;
                goto hexadecimal;
            case 'x':
                letter_a = 'a' - '9' - 1;
            hexadecimal:
                base = 16;
                if ((flags & OTHER_FORM) != 0) {
                    prefix[0] = '0';
                    prefix[1] = (s8)(letter_a + 'Q');       /* X or x */
                    prefixes = 2;
                }
                break;
            case 'o':
                base = 8;
                if ((flags & OTHER_FORM) != 0) {
                    flags |= OCTAL;
                }
                break;
            }
            if (base != 0) {
                s64 value;
                if ((flags & LONG_64) != 0) {
                    value = fn_00948453(&args);
                } else if ((flags & SHORT) != 0) {
                    if ((flags & SIGNED) != 0) {
                        value = (s16)fn_00948446(&args);
                    } else {
                        value = (u16)fn_00948446(&args);
                    }
                } else if ((flags & SIGNED) != 0) {
                    value = fn_00948446(&args);
                } else {
                    value = (u32)fn_00948446(&args);
                }
                u64 rest = value;
                if ((flags & SIGNED) != 0 && value < 0) {
                    rest = -value;
                    flags |= NEGATIVE;
                }
                if ((flags & LONG_64) == 0) {
                    rest = (u32)rest;
                }
                if (precision < 0) {
                    precision = 1;
                } else {
                    flags &= ~ZERO;
                }
                if (rest == 0) {
                    prefixes = 0;
                }
                text = buffer + 511;
                while (precision-- > 0 || rest != 0) {
                    s32 digit = (s32)(rest % (u32)base) + '0';
                    rest /= (u32)base;
                    if (digit > '9') {
                        digit += letter_a;
                    }
                    *text-- = (s8)digit;
                }
                length = buffer + 511 - text;
                text++;
                if ((flags & OCTAL) != 0 && (*text != '0' || length == 0)) {
                    *--text = '0';
                    length++;
                }
            }
            if (silent == 0) {
                if ((flags & SIGNED) != 0) {
                    if ((flags & NEGATIVE) != 0) {
                        prefix[0] = '-';
                        prefixes = 1;
                    } else if ((flags & PLUS) != 0) {
                        prefix[0] = '+';
                        prefixes = 1;
                    } else if ((flags & SPACE) != 0) {
                        prefix[0] = ' ';
                        prefixes = 1;
                    }
                }
                s32 fill = width - prefixes - length;
                if ((flags & (LEFT | ZERO)) == 0) {
                    fn_009483dd(' ', fill, file, &count);
                }
                fn_0094840e(prefix, prefixes, file, &count);
                if ((flags & ZERO) != 0 && (flags & LEFT) == 0) {
                    fn_009483dd('0', fill, file, &count);
                }
                if (wide != 0 && length > 0) {
                    u16 *p = (u16 *)text;
                    s32 left = length;
                    do {
                        s32 bytes = fn_0094eca1(letters, *p++);
                        if (bytes <= 0) {
                            break;
                        }
                        fn_0094840e(letters, bytes, file, &count);
                    } while (--left != 0);
                } else {
                    fn_0094840e(text, length, file, &count);
                }
                if ((flags & LEFT) != 0) {
                    fn_009483dd(' ', fill, file, &count);
                }
            }
            break;
        }
    }
    return count;
}
