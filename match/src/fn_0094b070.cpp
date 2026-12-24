#include "match.h"
#pragma optimize("s", on)

struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
extern "C" s32 g_00de3290;
extern "C" s32 g_00de3144;
extern "C" s32 fn_0094fe81(char *, s32, s32, s32);

extern "C" F9 *fn_0094b070(char *name, char *mode, s32 share, F9 *f)
{
    s32 oflag;
    s32 sflag = g_00de3290;
    s32 cset = 0;
    s32 sset = 0;
    s32 go;
    s32 fd;
    switch (*mode) {
    case 114:
        oflag = 0;
        sflag |= 1;
        break;
    case 119:
        oflag = 0x301;
        sflag |= 2;
        break;
    case 97:
        oflag = 0x109;
        sflag |= 2;
        break;
    default:
        return 0;
    }
    go = 1;
    while (*++mode != 0 && go) {
        switch (*mode) {
        case 43:
            if (!(oflag & 2)) {
                oflag &= ~1;
                sflag &= ~3;
                oflag |= 2;
                sflag |= 0x80;
            } else {
                go = 0;
            }
            break;
        case 98:
            if (oflag & 0xc000) {
                go = 0;
            } else {
                oflag |= 0x8000;
            }
            break;
        case 116:
            if (!(oflag & 0xc000)) {
                oflag |= 0x4000;
            } else {
                go = 0;
            }
            break;
        case 99:
            if (cset == 0) {
                cset = 1;
                sflag |= 0x4000;
            } else {
                go = 0;
            }
            break;
        case 110:
            if (cset == 0) {
                cset = 1;
                sflag &= ~0x4000;
            } else {
                go = 0;
            }
            break;
        case 83:
            if (sset == 0) {
                sset = 1;
                oflag |= 0x20;
            } else {
                go = 0;
            }
            break;
        case 82:
            if (sset == 0) {
                sset = 1;
                oflag |= 0x10;
            } else {
                go = 0;
            }
            break;
        case 84:
            if (!(oflag & 0x1000)) {
                oflag |= 0x1000;
            } else {
                go = 0;
            }
            break;
        case 68:
            if (!(oflag & 0x40)) {
                oflag |= 0x40;
            } else {
                go = 0;
            }
            break;
        default:
            go = 0;
            break;
        }
    }
    fd = fn_0094fe81(name, oflag, share, 0x1a4);
    if (fd < 0) {
        return 0;
    }
    g_00de3144++;
    f->flag = sflag;
    f->cnt = 0;
    f->ptr = 0;
    f->base = 0;
    f->tmp = 0;
    f->file = fd;
    return f;
}
