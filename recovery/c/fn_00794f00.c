#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define S_ERR     ((u32)0x00a69a18)
#define S_ERROR   ((const char *)0x009870e0)
#define S_NOTES   ((u8 *)0x00a69a40)
#define S_FMT     ((u32)0x009870e8)

extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern char * cm_fn_0090d130(void);
extern int * cm_fn_009326e0(u32 param_1,u8 *param_2,int param_3,int param_4,u32 param_5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u8 CM_THISCALL cm_fn_00794f00(int *param_1,int param_2)
{
    union {
        u8 b[0x208];
        u32 w[0x208 / 4];
    } frame;
    u32 stream, ret, code;
    u8 *p4, *p5;
    s32 j;
    u32 i;

#define BUF200 (frame.b + 0x8)
#define BUF100 (frame.b + 0x108)

#define EMIT_ERROR(code_, p4_, p5_) do { \
    code = (u32)(code_); \
    p4 = (u8 *)(p4_); \
    p5 = (u8 *)(p5_); \
    ret = (u32)(char *)cm_fn_0090d130(); \
    cm_fn_00944c9f((u32)&DAT_00ae24d0, S_FMT, ret, (u32)p4, (u32)p5, code); \
    cm_fn_005e8290(S_ERROR, (const char *)&DAT_00ae24d0, 0); \
    DAT_00b67a34 = 0; \
} while (0)

#define EMIT_ERROR_CLOSE(code_, p4_, p5_) do { \
    EMIT_ERROR(code_, p4_, p5_); \
    cm_fn_00932b00((int *)&frame.w[0]); \
    return 0; \
} while (0)

    if (param_2 == 0) {
        cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF100, (void *)BUF200);
        EMIT_ERROR(0xb2, BUF100, BUF200);
        return 0;
    } else {
        stream = (u32)(int *)cm_fn_009326e0((u32)param_2, S_NOTES, 1, 0x16, 4);
        frame.w[0] = stream;
        if (stream == 0) {
            cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF200, (void *)BUF100);
            EMIT_ERROR(0xba, BUF200, BUF100);
            return 0;
        }
        for (i = 0; i < 16; i++) {
            frame.w[1] = (u32)(s32)*(s16 *)((void *)*param_1);
            ret = cm_fn_00932e10((u32)&frame.w[1], 4, 1, frame.w[0]);
            if (ret != 1) {
                cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF200, (void *)BUF100);
                EMIT_ERROR_CLOSE(0xc4, BUF200, BUF100);
            }
            *(u32 *)((u8 *)*param_1 + 10) = *(u32 *)((u8 *)*param_1 + 2);
            for (j = 0; j < (s32)*(s16 *)((void *)*param_1); j++) {
                ret = cm_fn_0068d1b0((u32)*param_1);
                if (ret == 0) {
                    cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF200, (void *)BUF100);
                    EMIT_ERROR_CLOSE(0xce, BUF200, BUF100);
                }
                ret = cm_fn_00932e10(ret, 0x114, 1, frame.w[0]);
                if (ret != 1) {
                    cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF200, (void *)BUF100);
                    EMIT_ERROR_CLOSE(0xd4, BUF200, BUF100);
                }
            }

            frame.w[1] = (u32)(s32)*(s16 *)((void *)param_1[1]);
            ret = cm_fn_00932e10((u32)&frame.w[1], 4, 1, frame.w[0]);
            if (ret != 1) {
                cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF200, (void *)BUF100);
                EMIT_ERROR_CLOSE(0xdd, BUF200, BUF100);
            }
            *(u32 *)((u8 *)param_1[1] + 10) = *(u32 *)((u8 *)param_1[1] + 2);
            for (j = 0; j < (s32)*(s16 *)((void *)param_1[1]); j++) {
                ret = cm_fn_0068d1b0((u32)param_1[1]);
                if (ret == 0) {
                    cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF200, (void *)BUF100);
                    EMIT_ERROR_CLOSE(0xe7, BUF200, BUF100);
                }
                ret = cm_fn_00932e10(ret, 0x10c, 1, frame.w[0]);
                if (ret != 1) {
                    cm_fn_00944cff(S_ERR, 0, 0, (void *)BUF200, (void *)BUF100);
                    EMIT_ERROR_CLOSE(0xed, BUF200, BUF100);
                }
            }
            param_1 += 2;
        }
        cm_fn_00932b00((int *)&frame.w[0]);
        return 1;
    }
}
