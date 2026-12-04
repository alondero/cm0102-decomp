#include "cmre.h"

extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae770(u32 self, u32 addition);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern char *CM_CDECL cm_fn_0066f4e0(void *param_1, const void *param_2, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_THISCALL cm_fn_00786d30(u32 self, volatile u32 person_arg, volatile u32 key_arg, volatile u32 index_arg, volatile u32 value_arg, volatile u32 optional_arg);
extern u32 CM_CDECL cm_fn_0090c520(u32 param_1, int param_2, short param_3, int param_4);

void CM_STDCALL cm_fn_008d6e80(u32 arg0, u32 arg1, u32 arg2)
{
    volatile struct {
        void *prev;
        void *handler;
        u32 state;
    } seh;
    u8 scratch[0x708];
    u32 eax_bits;
    u32 v0;
    u32 v4;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v5;
    u32 va;
    u32 vc;
    u32 vd;
    u32 obj;
    u32 table_val;
    u32 field_d6;
    u32 ecx_u;
    u32 edx_u;
    u32 eax_u;
    u32 person;
    u32 name_ptr;
    s32 sx;
    u8 bl;
    u8 al_b;
    u8 al_d;
    u8 cl_b;
    u8 i_b;
    u8 lim;
    s32 i_s;
    u32 loop_n;
    u32 esi_u;
    u32 ebp_u;
    u32 edi_u;
    u32 ebx_u;
    u32 p0;
    u32 p1;
    u32 p2;
    u32 p3;
    u32 r32;
    unsigned long long r64;
    volatile u8 *edi_p;
    volatile u8 *esi_p;
    volatile u8 *edx_p;
    volatile u32 *stos;
    u32 ecx_cnt;
    u32 copy_n;
    u32 fmt;
    u32 extra_buf;
    u32 extra_buf2;

    seh.state = 0xffffffffu;
    seh.handler = (void *)0x00964396;
    seh.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&seh;

    bl = 0x0e;
    v0 = (u32)cm_fn_00785830((void *)arg0, 0);
    *(volatile u32 *)(scratch + 0x0c) = v0;
    v4 = (u32)cm_fn_00785830((void *)arg0, 4);
    *(volatile u32 *)(scratch + 0x04) = v4;
    eax_bits = (u32)cm_fn_00785830((void *)arg0, 0x0b);
    al_b = (u8)eax_bits;
    *(volatile u8 *)(scratch + 0x03) = al_b;
    if (al_b == 1) {
        u32 v6;
        u32 v7;
        v6 = (u32)cm_fn_00785830((void *)arg0, 6);
        v7 = (u32)cm_fn_00785830((void *)arg0, 7);
        ecx_u = (u32)CM_GLOBAL(int *, 0x00de1f54);
        edx_u = *(volatile u32 *)(ecx_u + 4);
        ecx_u = *(volatile u32 *)ecx_u;
        if ((s32)v6 < (s32)edx_u) {
            ecx_u = ecx_u + v6 * 4u;
        }
        obj = *(volatile u32 *)ecx_u;
        if (obj == 0) {
            goto loc_8d6f76;
        }
        if (*(volatile u32 *)(obj + 0x24) == v7) {
            cl_b = *(volatile u8 *)(obj + 0x2c);
            if (cl_b == 1) {
                goto loc_8d6fa7;
            }
            eax_u = (u32)(s32)CM_GLOBAL(s16, 0x00b77c7a);
            field_d6 = *(volatile u32 *)(arg0 + 0xd6);
            *(volatile u8 *)(scratch + 0x03) = cl_b;
            ecx_u = (u32)(s32)(s8)cl_b;
            eax_u = eax_u + eax_u * 2u;
            eax_u <<= 8;
            table_val = *(volatile u32 *)(eax_u + 0x00b74c26);
            cm_fn_00786d30(CM_GLOBAL(u32, 0x00b7431c), table_val, field_d6, 0x0bu, ecx_u, 0);
        } else {
            if (obj == 0) {
                goto loc_8d6f76;
            }
            if (v0 != *(volatile u32 *)(obj + 0x0c)) {
                goto loc_8d6f76;
            }
            edx_u = *(volatile u32 *)(scratch + 0x04);
            eax_u = *(volatile u32 *)(obj + 8);
            if (edx_u != eax_u) {
                goto loc_8d6f76;
            }
            eax_u = (u32)(s32)CM_GLOBAL(s16, 0x00b77c7a);
            field_d6 = *(volatile u32 *)(arg0 + 0xd6);
            eax_u = eax_u + eax_u * 2u;
            *(volatile u8 *)(scratch + 0x03) = 0;
            eax_u <<= 8;
            table_val = *(volatile u32 *)(eax_u + 0x00b74c26);
            cm_fn_00786d30(CM_GLOBAL(u32, 0x00b7431c), table_val, field_d6, 0x0bu, 0, 0);
        }
        goto loc_8d6fa7;
    loc_8d6f76:
        eax_u = (u32)(s32)CM_GLOBAL(s16, 0x00b77c7a);
        field_d6 = *(volatile u32 *)(arg0 + 0xd6);
        edx_u = eax_u + eax_u * 2u;
        *(volatile u8 *)(scratch + 0x03) = 4;
        edx_u <<= 8;
        table_val = *(volatile u32 *)(edx_u + 0x00b74c26);
        cm_fn_00786d30(CM_GLOBAL(u32, 0x00b7431c), table_val, field_d6, 0x0bu, 4, 0);
    }

loc_8d6fa7:
    if (arg1 == 0) {
        v1 = (u32)cm_fn_00785830((void *)arg0, 1);
        v2 = (u32)cm_fn_00785830((void *)arg0, 2);
        v3 = (u32)cm_fn_00785830((void *)arg0, 3);
        v5 = (u32)cm_fn_00785830((void *)arg0, 5);
        esi_u = v5;
        eax_u = *(volatile u32 *)(scratch + 0x0c);
        cm_fn_0053e140(v1, v2, v3, (u32)(scratch + 0xc8), 0x12cu, 5, eax_u);
        eax_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
        edx_u = esi_u + esi_u * 8u;
        edx_u <<= 4;
        edx_u += esi_u;
        eax_u += esi_u;
        sx = (s32)(s8)(*(volatile u8 *)(eax_u + edx_u * 4u + 0x52));
        eax_u = eax_u + edx_u * 4u;
        eax_u += 0x38u;
        cm_fn_0066f4e0((void *)0x00de1f64, (const void *)0x00a94304, sx, sx, eax_u, scratch + 0xc8);
        esi_u = arg2;
        cm_fn_004ae660((void *)esi_u, 0x00de1f64);
        eax_u = *(volatile u32 *)(scratch + 0x04);
        edx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
        edx_u += eax_u;
        ecx_u = eax_u + eax_u * 8u;
        ecx_u <<= 4;
        ecx_u += eax_u;
        eax_u = edx_u + ecx_u * 4u;
        name_ptr = eax_u + 0x38u;
        cm_fn_004ae8a0(esi_u, (const char *)name_ptr, 0x7d5u, eax_u);
        eax_u = *(volatile u32 *)(scratch + 0x0c);
        edx_u = (u32)CM_GLOBAL(int, 0x00ae23bc);
        ecx_u = eax_u + eax_u * 4u;
        esi_u = eax_u + ecx_u * 2u;
        esi_u = esi_u + esi_u * 4u;
        esi_u <<= 1;
        eax_u = esi_u + edx_u;
        r32 = cm_fn_0053e990(eax_u, v1, v2, v3, 0);
        if (r32 != 0) {
            ecx_u = (u32)CM_GLOBAL(int, 0x00ae23bc);
            esi_u += ecx_u;
            cm_fn_004ae8a0(arg2, (const char *)(scratch + 0xc8), 0x7d7u, esi_u);
        }
        goto loc_epilogue;
    }

    *(volatile u8 *)(scratch + 0x1f4) = (u8)CM_GLOBAL(char, 0x00ad9c64);
    stos = (volatile u32 *)(scratch + 0x1f5);
    ecx_cnt = 0x63;
    while (ecx_cnt != 0) {
        *stos = 0;
        stos += 1;
        ecx_cnt -= 1;
    }
    {
        volatile u8 *tail = (volatile u8 *)stos;
        *(volatile u16 *)tail = 0;
        tail[2] = 0;
    }
    v1 = (u32)cm_fn_00785830((void *)arg0, 1);
    *(volatile u32 *)(scratch + 0x08) = v1;
    v2 = (u32)cm_fn_00785830((void *)arg0, 2);
    *(volatile u32 *)(scratch + 0x14) = v2;
    v3 = (u32)cm_fn_00785830((void *)arg0, 3);
    *(volatile u32 *)(scratch + 0x18) = v3;
    v5 = (u32)cm_fn_00785830((void *)arg0, 5);
    ebp_u = v5;
    *(volatile u32 *)(scratch + 0x20) = ebp_u;
    va = (u32)cm_fn_00785830((void *)arg0, 0x0a);
    edi_u = va;
    *(volatile u32 *)(scratch + 0x1c) = edi_u;
    vc = (u32)cm_fn_00785830((void *)arg0, 0x0c);
    *(volatile u32 *)(scratch + 0x10) = vc;
    vd = (u32)cm_fn_00785830((void *)arg0, 0x0d);
    eax_bits = vd;
    al_d = (u8)eax_bits;
    *(volatile u8 *)(scratch + 0x01) = al_d;
    if (al_d != 0) {
        *(volatile u8 *)(scratch + 0x02) = 0;
        while (1) {
            al_d = (u8)eax_bits;
            lim = al_d;
            if ((s8)al_d >= 3) {
                lim = 3;
            }
            i_b = *(volatile u8 *)(scratch + 0x02);
            if ((s8)i_b >= (s8)lim) {
                break;
            }
            eax_bits = (eax_bits & 0xffffff00u) | (u32)bl;
            bl = (u8)(bl + 1);
            p0 = (u32)cm_fn_00785830((void *)arg0, eax_bits);
            i_s = (s32)(s8)(*(volatile u8 *)(scratch + 0x02));
            ecx_u = p0 + p0 * 4u;
            eax_u = p0 + ecx_u * 2u;
            edx_u = eax_u + eax_u * 4u;
            eax_u = (u32)CM_GLOBAL(int, 0x00ae23bc);
            ecx_u = eax_u + edx_u * 2u;
            eax_bits = (eax_u & 0xffffff00u) | (u32)bl;
            *(volatile u32 *)(scratch + 0x3c + (u32)i_s * 4u) = ecx_u;
            bl = (u8)(bl + 1);
            p1 = (u32)cm_fn_00785830((void *)arg0, eax_bits);
            *(volatile u32 *)(scratch + 0x24) = p1;
            *(volatile u32 *)(scratch + 0x54 + (u32)i_s * 4u) = p1;
            eax_bits = (p1 & 0xffffff00u) | (u32)bl;
            bl = (u8)(bl + 1);
            p2 = (u32)cm_fn_00785830((void *)arg0, eax_bits);
            *(volatile u32 *)(scratch + 0x28) = p2;
            *(volatile u32 *)(scratch + 0x30 + (u32)i_s * 4u) = p2;
            eax_bits = (p2 & 0xffffff00u) | (u32)bl;
            bl = (u8)(bl + 1);
            p3 = (u32)cm_fn_00785830((void *)arg0, eax_bits);
            *(volatile u32 *)(scratch + 0x48 + (u32)i_s * 4u) = p3;
            {
                u32 edi3 = (u32)i_s + (u32)i_s * 2u;
                u32 ecx15 = edi3 + edi3 * 4u;
                u32 edx75 = ecx15 + ecx15 * 4u;
                u32 out_ptr = (u32)(scratch + 0x384) + edx75 * 4u;
                edx_u = *(volatile u32 *)(scratch + 0x28);
                eax_u = *(volatile u32 *)(scratch + 0x24);
                r32 = cm_fn_0053e140(eax_u, edx_u, p3, out_ptr, 0x12cu, 1, p0);
            }
            eax_bits = r32;
            i_b = *(volatile u8 *)(scratch + 0x02);
            ebp_u = *(volatile u32 *)(scratch + 0x20);
            edi_u = *(volatile u32 *)(scratch + 0x1c);
            i_b = (u8)(i_b + 1);
            *(volatile u8 *)(scratch + 0x02) = i_b;
            eax_bits = (eax_bits & 0xffffff00u) | (u32)(*(volatile u8 *)(scratch + 0x01));
        }
        al_d = (u8)eax_bits;
        if (al_d == 1) {
            edi_p = scratch + 0x384;
            ecx_cnt = 0xffffffffu;
            eax_u = 0;
            edx_p = scratch + 0x1f4;
            while (ecx_cnt != 0) {
                u8 v = *edi_p;
                edi_p += 1;
                ecx_cnt -= 1;
                if (v == (u8)eax_u) {
                    break;
                }
            }
            ecx_cnt = ~ecx_cnt;
            edi_p -= ecx_cnt;
            copy_n = ecx_cnt;
            esi_p = edi_p;
            edi_p = edx_p;
            ecx_cnt >>= 2;
            while (ecx_cnt != 0) {
                *(volatile u32 *)edi_p = *(volatile u32 *)esi_p;
                edi_p += 4;
                esi_p += 4;
                ecx_cnt -= 1;
            }
            ecx_cnt = copy_n & 3u;
            while (ecx_cnt != 0) {
                *edi_p = *esi_p;
                edi_p += 1;
                esi_p += 1;
                ecx_cnt -= 1;
            }
            edi_u = *(volatile u32 *)(scratch + 0x1c);
        } else if (al_d == 2) {
            cm_fn_0066f4e0(scratch + 0x1f4, (const void *)0x00a91c40, scratch + 0x384, scratch + 0x4b0);
        } else if (al_d == 3) {
            cm_fn_0066f4e0(scratch + 0x1f4, (const void *)0x00a91bc0, scratch + 0x384, scratch + 0x4b0, scratch + 0x5dc);
        } else {
            eax_u = (u32)(s32)(s8)al_d;
            cm_fn_0090c520(eax_u, (int)(u32)(scratch + 0x94), 0x32, 1);
            cm_fn_0066f4e0(scratch + 0x1f4, (const void *)0x00a91ba0, scratch + 0x94);
        }
    }

    ebx_u = *(volatile u32 *)(scratch + 0x0c);
    ecx_u = *(volatile u32 *)(scratch + 0x18);
    edx_u = *(volatile u32 *)(scratch + 0x14);
    eax_u = *(volatile u32 *)(scratch + 0x08);
    cm_fn_0053e140(eax_u, edx_u, ecx_u, (u32)(scratch + 0xc8), 0x12cu, 1, ebx_u);
    eax_u = *(volatile u32 *)(scratch + 0x10);
    if ((s32)eax_u > (s32)edi_u) {
        *(volatile u32 *)(scratch + 0x10) = eax_u;
        seh.state = 0;
        r64 = cm_fn_0043f460((const int *)(scratch + 0x10), 6);
        cm_fn_00441c10((u32)(scratch + 0x60), 0x32u, (u32)r64, (u32)(r64 >> 32), 6);
        al_d = *(volatile u8 *)(scratch + 0x01);
        edx_u = ebp_u + ebp_u * 8u;
        if (al_d == 0) {
            ecx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
            edx_u <<= 4;
            edx_u += ebp_u;
            ebp_u = ebp_u + edx_u * 4u;
            sx = (s32)(s8)(*(volatile u8 *)(ecx_u + ebp_u + 0x52));
            name_ptr = ecx_u + ebp_u + 0x38u;
            extra_buf = (u32)(scratch + 0x60);
            extra_buf2 = (u32)(scratch + 0xc8);
            fmt = 0x00a94690;
            goto loc_8d73d9;
        }
        ecx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
        edx_u <<= 4;
        edx_u += ebp_u;
        ebp_u = ebp_u + edx_u * 4u;
        sx = (s32)(s8)(*(volatile u8 *)(ecx_u + ebp_u + 0x52));
        name_ptr = ecx_u + ebp_u + 0x38u;
        cm_fn_0066f4e0((void *)0x00de1f64, (const void *)0x00a945dc, sx, sx, name_ptr, scratch + 0x60, scratch + 0x1f4, scratch + 0xc8);
    } else {
        *(volatile u32 *)(scratch + 0x2c) = edi_u;
        seh.state = 1;
        r64 = cm_fn_0043f460((const int *)(scratch + 0x2c), 6);
        cm_fn_00441c10((u32)(scratch + 0x60), 0x32u, (u32)r64, (u32)(r64 >> 32), 6);
        al_d = *(volatile u8 *)(scratch + 0x01);
        if (al_d == 0) {
            if ((s32)edi_u > 0) {
                ecx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
                eax_u = ebp_u + ebp_u * 8u;
                eax_u <<= 4;
                eax_u += ebp_u;
                ebp_u = ebp_u + eax_u * 4u;
                sx = (s32)(s8)(*(volatile u8 *)(ecx_u + ebp_u + 0x52));
                name_ptr = ecx_u + ebp_u + 0x38u;
                extra_buf = (u32)(scratch + 0x60);
                extra_buf2 = (u32)(scratch + 0xc8);
                fmt = 0x00a94570;
                goto loc_8d73d9;
            }
            ecx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
            edx_u = ebp_u + ebp_u * 8u;
            edx_u <<= 4;
            edx_u += ebp_u;
            ebp_u = ebp_u + edx_u * 4u;
            sx = (s32)(s8)(*(volatile u8 *)(ecx_u + ebp_u + 0x52));
            name_ptr = ecx_u + ebp_u + 0x38u;
            cm_fn_0066f4e0((void *)0x00de1f64, (const void *)0x00a94518, sx, sx, name_ptr, scratch + 0xc8);
        } else {
            edx_u = ebp_u + ebp_u * 8u;
            if ((s32)edi_u > 0) {
                edx_u <<= 4;
                ecx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
                edx_u += ebp_u;
                ebp_u = ebp_u + edx_u * 4u;
                sx = (s32)(s8)(*(volatile u8 *)(ecx_u + ebp_u + 0x52));
                name_ptr = ecx_u + ebp_u + 0x38u;
                cm_fn_0066f4e0((void *)0x00de1f64, (const void *)0x00a94470, sx, sx, name_ptr, scratch + 0x60, scratch + 0x1f4, scratch + 0xc8);
            } else {
                ecx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
                edx_u <<= 4;
                edx_u += ebp_u;
                ebp_u = ebp_u + edx_u * 4u;
                sx = (s32)(s8)(*(volatile u8 *)(ecx_u + ebp_u + 0x52));
                name_ptr = ecx_u + ebp_u + 0x38u;
                extra_buf = (u32)(scratch + 0x1f4);
                extra_buf2 = (u32)(scratch + 0xc8);
                fmt = 0x00a943dc;
                goto loc_8d73d9;
            }
        }
    }
    goto loc_8d73e6;

loc_8d73d9:
    cm_fn_0066f4e0((void *)0x00de1f64, (const void *)fmt, sx, sx, name_ptr, extra_buf, extra_buf2);

loc_8d73e6:
    edi_u = arg2;
    seh.state = 0xffffffffu;
    cm_fn_004ae660((void *)edi_u, 0x00de1f64);
    al_b = *(volatile u8 *)(scratch + 0x03);
    if (al_b == 3) {
        esi_u = *(volatile u32 *)(scratch + 0x04);
        eax_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
        eax_u += esi_u;
        edx_u = esi_u + esi_u * 8u;
        edx_u <<= 4;
        edx_u += esi_u;
        sx = (s32)(s8)(*(volatile u8 *)(eax_u + edx_u * 4u + 0x52));
        eax_u = eax_u + edx_u * 4u;
        eax_u += 0x38u;
        cm_fn_0066f4e0((void *)0x00de1f64, (const void *)0x00a9439c, sx, sx, eax_u);
        goto loc_8d7443;
    }
    if (al_b == 0) {
        eax_u = *(volatile u32 *)(scratch + 0x04);
        edx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
        edx_u += eax_u;
        ecx_u = eax_u + eax_u * 8u;
        ecx_u <<= 4;
        ecx_u += eax_u;
        eax_u = edx_u + ecx_u * 4u;
        sx = (s32)(s8)(*(volatile u8 *)(edx_u + ecx_u * 4u + 0x52));
        eax_u += 0x38u;
        cm_fn_0066f4e0((void *)0x00de1f64, (const void *)0x00a94360, sx, sx, eax_u);
        esi_u = *(volatile u32 *)(scratch + 0x04);
        goto loc_8d7443;
    }
    esi_u = *(volatile u32 *)(scratch + 0x04);
    CM_GLOBAL(u8, 0x00de1f64) = 0;
    goto loc_8d7458;

loc_8d7443:
    if (CM_GLOBAL(u8, 0x00de1f64) != 0) {
        cm_fn_004ae770(edi_u, 0x00de1f64);
    }

loc_8d7458:
    ecx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
    eax_u = esi_u + esi_u * 8u;
    eax_u <<= 4;
    eax_u += esi_u;
    ecx_u += esi_u;
    eax_u = ecx_u + eax_u * 4u;
    name_ptr = eax_u + 0x38u;
    cm_fn_004ae8a0(edi_u, (const char *)name_ptr, 0x7d5u, eax_u);
    edx_u = (u32)CM_GLOBAL(int, 0x00ae23b4);
    eax_u = edx_u + ebp_u;
    name_ptr = eax_u + 0x38u;
    cm_fn_004ae8a0(edi_u, (const char *)name_ptr, 0x7d5u, eax_u);
    ecx_u = *(volatile u32 *)(scratch + 0x18);
    eax_u = ebx_u + ebx_u * 4u;
    edx_u = *(volatile u32 *)(scratch + 0x14);
    eax_u = ebx_u + eax_u * 2u;
    esi_u = eax_u + eax_u * 4u;
    eax_u = *(volatile u32 *)(scratch + 0x08);
    esi_u <<= 1;
    person = esi_u + (u32)CM_GLOBAL(int, 0x00ae23bc);
    r32 = cm_fn_0053e990(person, eax_u, edx_u, ecx_u, 0);
    if (r32 != 0) {
        eax_u = (u32)CM_GLOBAL(int, 0x00ae23bc);
        esi_u += eax_u;
        cm_fn_004ae8a0(edi_u, (const char *)(scratch + 0xc8), 0x7d7u, esi_u);
    }
    al_d = *(volatile u8 *)(scratch + 0x01);
    if (al_d != 0 && (s8)al_d <= 3 && (s8)al_d > 0) {
        loop_n = (u32)(s32)(s8)al_d;
        *(volatile u32 *)(scratch + 0x08) = loop_n;
        esi_u = 0;
        edx_p = scratch + 0x384;
        do {
            p3 = *(volatile u32 *)(scratch + 0x48 + esi_u);
            p2 = *(volatile u32 *)(scratch + 0x30 + esi_u);
            p1 = *(volatile u32 *)(scratch + 0x54 + esi_u);
            p0 = *(volatile u32 *)(scratch + 0x3c + esi_u);
            r32 = cm_fn_0053e990(p0, p1, p2, p3, 0);
            if (r32 != 0) {
                cm_fn_004ae8a0(edi_u, (const char *)edx_p, 0x7d7u, p0);
            }
            loop_n = *(volatile u32 *)(scratch + 0x08);
            esi_u += 4;
            edx_p += 0x12c;
            loop_n -= 1;
            *(volatile u32 *)(scratch + 0x08) = loop_n;
        } while (loop_n != 0);
    }

loc_epilogue:
    CM_FS(void *, 0) = seh.prev;
}
