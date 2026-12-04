#include "cmre.h"

typedef struct { u32 prev; u32 handler; u32 state; } cm_seh_frame_t;

#define SEH_HEAD   CM_FS(void *, 0)
#define TEXT       0x00de1f64u
#define G_ADADFC   CM_GLOBAL(volatile u32, 0x00adadfc)
#define G_AE3184   CM_GLOBAL(volatile u16, 0x00ae3184)
#define G_AEBDD4   CM_GLOBAL(volatile u16, 0x00aebdd4)
#define G_AEBDE8   CM_GLOBAL(volatile u16, 0x00aebde8)
#define G_AEBDEC   CM_GLOBAL(volatile u16, 0x00aebdec)
#define G_LANG     CM_GLOBAL(volatile s16, 0x00b77c7a)
#define SELF_OBJ   ((u32)0xb74450u)
#define TABLE_SELF() (*(volatile u32 *)(u32)(((u32)((s32)(s16)G_LANG * 3) << 8) + 0xb74c4cu))

#define S_SEARCH      ((char *)0x009ca0f0)
#define S_ALL_NON     ((char *)0x009ca164)
#define S_MATCH       ((char *)0x009ca174)
#define S_NO_CLUB     ((char *)0x009ca15c)
#define S_NO_DIV      ((char *)0x009ca150)
#define S_UNKNOWN_DIV ((char *)0x009ca0fc)

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_THISCALL cm_fn_0055f990(u32 self,
    volatile u32 a0, volatile u32 a1, volatile u32 a2, volatile u32 a3,
    volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7,
    volatile u32 a8, volatile u32 a9, volatile u32 a10, volatile u32 a11,
    volatile u32 a12, volatile u32 a13, volatile u32 a14, volatile u32 a15,
    volatile u32 a16, volatile u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3,
    u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 CM_CDECL cm_fn_005ede20(volatile u32 p1, volatile u32 p2, volatile u32 p3,
    volatile u32 p4, volatile u32 p5, volatile u32 p6, volatile u32 p7, volatile u32 p8);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern char *CM_CDECL cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3,
    u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4,
    u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3,
    u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_THISCALL cm_fn_00804f00(u32 self);
extern u32 CM_THISCALL cm_fn_00805310(u32 self, u32 query, u32 flag);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);

void cm_fn_005a3af0(int param_1, int param_2)
{
    volatile cm_seh_frame_t seh;
    union {
        u8 bytes[0x7e4];
        u32 words[0x7e4 / 4];
    } scratch;
    u32 first_obj;
    u32 search_obj;
    u32 idx;
    u32 r;
    unsigned long long alloc_res;
    unsigned long long wide_res;
    u32 color;
    u32 total;
    u32 len;
    const volatile u8 *p;
    u32 entry;
    u32 elem;
    u32 cursor;
    u32 person;
    u32 div_ptr;
    u32 div_index;
    s32 quotient;
    u32 qbyte;
    u32 display_obj;
    u32 disp_result;
    u32 last_call;
    u32 loop_i;
    u32 end;
    u32 start;
    u32 next_index;
    u32 use_alt_color;
    u32 text_result;

#define L_WORD(n) (*(volatile u32 *)&scratch.words[n])
#define L_OBJ     L_WORD(0)
#define L_MODES   (scratch.bytes + 0x04)
#define L_QBYTE   (*(volatile u8 *)&scratch.bytes[0x08])
#define L_CURSOR  L_WORD(2)
#define L_FLAG    L_WORD(3)
#define L_COUNT   L_WORD(4)
#define L_BUF     (scratch.bytes + 0x14)

    seh.state = 0xffffffffu;
    seh.handler = 0x95926eu;
    seh.prev = (u32)SEH_HEAD;
    SEH_HEAD = (void *)&seh;

    L_MODES[0] = 3;
    L_MODES[1] = 2;
    L_MODES[2] = 2;

    first_obj = cm_fn_007ff010(SELF_OBJ, 0xd);
    search_obj = cm_fn_007ff010(SELF_OBJ, 0xe);
    L_OBJ = search_obj;
    cm_fn_007ff010(SELF_OBJ, 0x19);
    cm_fn_007ff270((int)SELF_OBJ, 0x19, (char *)0, 0);

    if (search_obj == 0) {
        alloc_res = cm_fn_00944cf1(0x3c);
        L_COUNT = (u32)alloc_res;
        seh.state = search_obj;
        if ((u32)alloc_res == 0) {
            search_obj = 0;
        } else {
            search_obj = cm_fn_00804f00((u32)alloc_res);
        }
        seh.state = 0xffffffffu;
        L_OBJ = search_obj;
        cm_fn_007ff270((int)SELF_OBJ, 0xe, (char *)search_obj, 0);
        cm_fn_007ff270((int)SELF_OBJ, 0xf, (char *)1, 0);
    }

    idx = cm_fn_007ff010(SELF_OBJ, 0x10);
    start = (u32)param_1;
    entry = (u32)((s32)G_LANG * 3) << 8;
    L_COUNT = idx;
    r = cm_fn_0055fba0(CM_GLOBAL(volatile u32, entry + 0xb74c4cu), 0x6e, start, 0x168,
                        start + 0x14, 2, 0, 1, 0, 1, 0, 0xffffffffu);
    cm_fn_0066f4e0(TEXT, S_SEARCH);
    wide_res = cm_fn_00804100(SELF_OBJ, r, 0, 0, 2, 0, 0xc, 1,
                               G_AE3184, TEXT);
    color = ((u32)wide_res & 0xffff0000u) | G_AEBDE8;
    cm_fn_0055f990(TABLE_SELF(),
                    0x2380018u, 0, 0, 0, 0, 1, 0, 2, 0, 0, 0xc, 1,
                    color,
                    first_obj, 0x19, 8, 0, r);

    if (cm_fn_007ff010(SELF_OBJ, 0xf) != 0) {
        cm_fn_00805310(L_OBJ, first_obj, 1);
        cm_fn_007ff270((int)SELF_OBJ, 0xf, (char *)0, 0);
    }

    total = *(volatile u32 *)(u32)(L_OBJ + 0x38);
    if ((s32)total > 100) {
        cm_fn_005ede20(0x30c, start, (u32)((s32)idx / 16) + 1u,
                        (total >> 4) + ((total & 15u) != 0), 2, 3, 4, 5);
        L_FLAG = 1;
    } else {
        L_FLAG = 0;
    }

    display_obj = first_obj;
    p = (const volatile u8 *)(u32)display_obj;
    len = 0;
    while (p[len] != 0) len++;

    if (len != 0) {
        cm_fn_0066f4e0(TEXT, S_MATCH, (char *)display_obj);
        color = (u32)G_AEBDEC;
    } else {
        cm_fn_0066f4e0(TEXT, S_ALL_NON);
        color = (u32)G_AEBDEC;
    }
    start += 0x19;
    cm_fn_00803fd0((void *)SELF_OBJ, 0x6e, start, 0x30c,
                    start + 0x23, 2, 0, 0xc, 3, color, TEXT, 0);

    start += 0x28;
    r = cm_fn_005e5cd0(3);
    end = (u32)param_2;
    quotient = (s32)(end - start - 0x10u) / (s32)r;
    L_QBYTE = (u8)quotient;
    qbyte = L_CURSOR;
    disp_result = cm_fn_0055fba0(TABLE_SELF(), 0x6e, start, 0x30c,
                                  end, 3, (u32)L_MODES, qbyte, 0, 2, 0,
                                 0xffffffffu);

    search_obj = L_OBJ;
    loop_i = 0;
    entry = CM_GLOBAL(volatile u32, search_obj + 0x34u);
    elem = *(volatile u32 *)(u32)(entry + idx * 4);
    L_CURSOR = entry + idx * 4;
    total = CM_GLOBAL(volatile u32, search_obj + 0x38u);
    if ((s32)idx >= (s32)total) goto after_loop;

    for (;;) {
        if (L_FLAG != 0 && loop_i >= 0x10) break;
        person = *(volatile u32 *)(u32)(elem + 0x24);
        if (!(person != 0 && *(volatile u8 *)(u32)(elem + 0x28) == 5 &&
              *(volatile u8 *)(u32)(elem + 0x3d) != 5)) {
            person = *(volatile u32 *)(u32)(elem + 0x39);
        }
        use_alt_color = person != 0 && cm_fn_00600a50(person, 0, 1, 0, 0) != 0;
        cm_fn_0053dba0(elem, (u32)L_BUF, 2000, 3);
        text_result = cm_fn_00944c9f(TEXT, 0x00987ff0, (u32)L_BUF);
        color = (text_result & 0xffff0000u) | (use_alt_color ? G_AEBDEC : G_AE3184);
        cm_fn_008040a0(SELF_OBJ, disp_result, 0, loop_i, 1, 0, 1, 3, color,
                        TEXT, 0x7d7, elem);
        if (person == 0) {
            text_result = (u32)cm_fn_0066f4e0(TEXT, S_NO_CLUB);
            color = (text_result & 0xffff0000u) | G_AEBDEC;
            cm_fn_00804100(SELF_OBJ, disp_result, 1, loop_i, 1, 0, 1, 2,
                            color, TEXT);
            cm_fn_0066f4e0(TEXT, S_NO_DIV);
            cm_fn_00804100(SELF_OBJ, disp_result, 2, loop_i, 1, 0, 1, 2,
                            G_AEBDD4, TEXT);
        } else {
            cm_fn_008040a0(SELF_OBJ, disp_result, 1, loop_i, 1, 0, 1, 2,
                           (u32)G_AEBDEC, person + 0x38, 0x7d5, person);
            div_ptr = *(volatile u32 *)(u32)(person + 0x57);
            if (div_ptr == 0) {
                cm_fn_0066f4e0(TEXT, S_UNKNOWN_DIV);
                cm_fn_00804100(SELF_OBJ, disp_result, 2, loop_i, 1, 0, 1, 2,
                                G_AEBDD4, TEXT);
            } else {
                div_index = *(volatile u32 *)div_ptr;
                if (*(volatile int *)(u32)(G_ADADFC + div_index * 4) == 0) {
                    color = (u32)(((u32)div_index & 0xffff0000u) | (u32)G_AEBDD4);
                    cm_fn_00804100(SELF_OBJ, disp_result, 2, loop_i, 1, 0, 1, 2,
                                   color, div_ptr + 0x38);
                } else {
                    color = (u32)(((div_ptr + 0x38) & 0xffff0000u) | (u32)G_AEBDD4);
                    cm_fn_008040a0(SELF_OBJ, disp_result, 2, loop_i, 1, 0, 1, 2,
                                   color, div_ptr + 0x38, 2000, div_ptr);
                }
            }
        }
        cursor = L_CURSOR;
        next_index = L_COUNT;
        search_obj = L_OBJ;
        cursor += 4;
        loop_i++;
        L_CURSOR = cursor;
        elem = *(volatile u32 *)cursor;
        total = CM_GLOBAL(volatile u32, search_obj + 0x38u);
        if ((s32)(loop_i + next_index) >= (s32)total) break;
    }
after_loop:
    last_call = cm_fn_007ff010(SELF_OBJ, 0x11);
    if ((s16)disp_result != -1) {
        s32 k = (s32)(s16)disp_result;
        u32 base = TABLE_SELF();
        cm_fn_00403320(base + (u32)(3057 * k) + 4u, last_call);
    }
    cm_fn_007ff270((int)SELF_OBJ, 0x12, (char *)(s32)(s16)disp_result, 0);

    SEH_HEAD = (void *)seh.prev;
}
