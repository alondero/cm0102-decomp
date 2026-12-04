#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007e82e0(u32, u32, u32);
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern int CM_FASTCALL cm_fn_0054a3f0(short *);
extern u32 CM_THISCALL cm_fn_0054c5b0(short *, u32 *, int);
extern void CM_THISCALL cm_fn_00417c10(u32 *, u32 *, u16 *);
extern u32 CM_THISCALL cm_fn_00556940(u32, u32, u32);
extern void CM_STDCALL cm_fn_00557280(int, char *, int);

void CM_THISCALL cm_fn_007e0b40(u32 self, u8 *p, u32 arg)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 buf[36];
    u8 count = 0, mode = 255, n;
    u16 old, value, result;
    u32 rec, r;
    frame.prev = CM_FS(void *, 0);
    frame.handler = 0x960340;
    frame.state = 0xffffffff;
    CM_FS(void *, 0) = (void *)&frame;
    if (p[0x2c] || p[0x2d]) {
        rec = cm_fn_007e82e0(self, *(u32 *)p, 1);
        old = *(u16 *)(rec + 8);
        result = old;
        if (p[0x2d] == 1) {
            if (p[0x2c] == 1)
                *(u16 *)(rec + 8) = old + 12;
            count = 1;
            mode = 2;
            result = 1;
        }
        n = 0;
        if (p[0x2c]) {
            do {
                *(volatile u16 *)(rec + 8) += 4;
                n++;
            } while ((s8)n < (int)p[0x2c]);
        }
        value = *(u16 *)(rec + 8);
        if (value >= 0x33 && (s16)old < 0x33) {
            count += 6; mode = 0; result = 0x33;
            *(u16 *)(rec + 8) = 0;
        } else if (value >= 0x2a && (s16)old < 0x2a) {
            count += 4; mode = 0; result = 0x2a;
        } else if (value >= 0x20 && (s16)old < 0x20) {
            count += 2; mode = 0; result = 0x20;
        } else if (value >= 0x14 && (s16)old < 0x14) {
            count++; mode = 0; result = 0x14;
        }
        if (count) {
            cm_fn_0054a110((u16 *)(buf + 20));
            frame.state = 0;
            buf[16] = count;
            *(u16 *)(buf + 18) = 0xffff;
            buf[17] = 0;
            cm_fn_00417c10((u32 *)(buf + 20), (u32 *)buf, (u16 *)0xae2c90);
            while ((u16)cm_fn_0054a3f0((short *)(buf + 20))) {
                r = cm_fn_0054c5b0((short *)(buf + 20), (u32 *)buf, 1);
                *(volatile u8 *)&frame.state = 1;
                cm_fn_00417c10((u32 *)(buf + 20), (u32 *)(buf + 8), (u16 *)r);
                *(volatile u8 *)&frame.state = 0;
            }
            buf[32] = mode;
            buf[35] = (buf[35] & 0xf9) | ((p[0x48] == 0) << 2);
            *(u16 *)(buf + 33) = result;
            buf[28] = 0x24;
            buf[29] = 0xff;
            buf[30] = 0xff;
            buf[31] = 0xff;
            cm_fn_00556940(CM_GLOBAL(u32, 0xae28f0), *(u32 *)p, (u32)(buf + 16));
            cm_fn_00557280(CM_GLOBAL(u32, 0xae23bc) + *(u32 *)p * 110, (char *)(buf + 16), arg);
        }
    }
    CM_FS(void *, 0) = frame.prev;
}
