#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_009a7f28 CM_GLOBAL(u8, 0x009a7f28)
#define DAT_009cdc88 CM_GLOBAL(u8, 0x009cdc88)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_005f0680(u32 buffer, s32 count, u32 expected);
extern char *cm_fn_0066f4e0(int param_1, char *param_2);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945ce6(u32 destination, u32 size, u32 count, u32 stream);

/* The original reserves one 0x368-byte scratch frame. All named areas below
   are slices of that single allocation so their relative addresses match the
   operand addresses in the listing. */
u32 CM_FASTCALL cm_fn_005f00c0(u8 *param_1)
{
    u8 scratch[0x368];
    u32 *checksum = (u32 *)(scratch + 0x000);
    u32 *header_word = (u32 *)(scratch + 0x004);
    u8 *header_tail = scratch + 0x008;
    u32 *file_home = (u32 *)(scratch + 0x00c);
    u8 *buf358 = scratch + 0x010;
    u8 *buf258 = scratch + 0x110;
    u8 *buf64 = scratch + 0x304;
    u32 stream;
    u32 result;
    u32 line;
    u32 i;
    u32 sum;
    u32 k;
    u32 ret;

    stream = (u32)cm_fn_00945b00((u32)0x009ce450, (volatile s8 *)&DAT_009a7f28);
    *file_home = stream;
    if (stream == 0) {
        cm_fn_0066f4e0((int)buf64, (char *)0x009ce4e4);
        cm_fn_0066f4e0((int)buf258, (char *)0x009ce464);
        cm_fn_005e8290((const char *)buf64, (const char *)buf258, 0);
        return 0;
    }

    *header_word = 0x003abfb2u;
    *header_tail = 1;
    result = cm_fn_00945ce6((u32)(scratch + 0x004), 5, 1, stream);
    if (result == 1) {
        if (param_1 != NULL) {
            *checksum = 0;
            sum = 0;
            for (i = 0; i < 0x52080u; i++) {
                u8 b = param_1[i];
                sum = sum + (u32)b;
                *checksum = sum;
                k = i % 0x1e0u;
                param_1[i] = (u8)(*(u8 *)((u8 *)&DAT_009cdc88 + k * 4) ^ b);
            }

            for (i = 0; i < 0x52080u; i++) {
                u32 idx_a = i % 0x1e0u;
                u32 idx_b = (i + 1) % 0x1e0u;
                s32 earlier = *(s32 *)((u8 *)&DAT_009cdc88 + idx_a * 4);
                s32 later = *(s32 *)((u8 *)&DAT_009cdc88 + idx_b * 4);
                u32 pos_from_later = (u32)(later % 0x52080);
                u32 pos_from_earlier = (u32)(earlier % 0x52080);
                u8 first = param_1[pos_from_later];
                u8 second = param_1[pos_from_earlier];
                param_1[pos_from_earlier] = first;
                param_1[pos_from_later] = second;
            }

            result = cm_fn_00945ce6((u32)param_1, 0x52080, 1, *(u32 *)(scratch + 0x00c));
            if (result == 1) {
                result = cm_fn_00945ce6((u32)scratch, 4, 1, *(u32 *)(scratch + 0x00c));
                if (result == 1) {
                    u32 verify = cm_fn_005f0680((u32)param_1, 0x52080, *(u32 *)scratch);
                    if (verify != 0) {
                        cm_fn_00945a09(*(u32 *)(scratch + 0x00c));
                        return 1;
                    }
                    cm_fn_00944cff((u32)0x009ce408, 0, 0, buf358, buf258);
                    line = 0x2b4;
                } else {
                    cm_fn_00944cff((u32)0x009ce408, 0, 0, buf358, buf258);
                    line = 0x2ac;
                }
            } else {
                cm_fn_00944cff((u32)0x009ce408, 0, 0, buf358, buf258);
                line = 0x2a4;
            }
            ret = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, ret,
                           (u32)buf358, (u32)buf258, line);
            cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00945a09(*(u32 *)(scratch + 0x00c));
            return 0;
        }

        cm_fn_00944cff((u32)0x009ce408, 0, 0, buf358, buf258);
        ret = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, ret,
                       (u32)buf258, (u32)buf358, 0x375);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00944cff((u32)0x009ce408, 0, 0, buf358, buf258);
        ret = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, ret,
                       (u32)buf358, (u32)buf258, 0x29c);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00945a09(*(u32 *)(scratch + 0x00c));
        return 0;
    }

    cm_fn_00944cff((u32)0x009ce408, 0, 0, buf258, buf358);
    ret = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, ret,
                   (u32)buf258, (u32)buf358, 0x294);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    cm_fn_00945a09(*(u32 *)(scratch + 0x00c));
    return 0;
}
