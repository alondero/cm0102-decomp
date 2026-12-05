#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00403320(u32, u32);
extern void CM_THISCALL cm_fn_00417c10(u32, u32, u32);
extern void CM_CDECL cm_fn_0041bfb0(void);
/* In CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   the preferred-image VAs 0x006b039d and 0x006b03aa supply two stack
   arguments, and 0x006b03ac sets the receiver. The code at
   0x006b03b5–0x006b03c1 forwards both halves of the result. */
/* 0x0043f460 returns with RET 4: one stack argument. */
extern unsigned long long CM_THISCALL cm_fn_0043f460(u32, u32);
extern u32 CM_CDECL cm_fn_00441c10(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00448170(u32, u32);
extern u32 CM_CDECL cm_fn_0053dba0(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00542100(u32, u32, u32, u32, u32, u32);
/* For the pinned executable above, the branches into preferred-image VA
   0x006b0250 supply a receiver and two stack arguments. Neither argument is
   included in the format call's 12-byte cleanup at 0x006b0265. */
extern u32 CM_THISCALL cm_fn_0054cdb0(u32, u32, u32);
/* The call at preferred-image VA 0x006ae4a8 uses the receiver loaded at
   0x006ae49d and takes the 18 stack arguments prepared from 0x006ae457 onward.
   Consumption of other incoming register values is not established here. */
extern u32 CM_THISCALL cm_fn_0055f990(u32,
    u32, u32, u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,
    u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_005e5cd0(u32);
extern u32 CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_005ed070(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005edcc0(u32, u32);
extern u32 CM_CDECL cm_fn_005ede20(u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0066a0c0(u32);
extern u32 CM_THISCALL cm_fn_0066a280(u32, u32, u32, u32);
extern s8 CM_THISCALL cm_fn_0066a350(u32);
extern u32 CM_THISCALL cm_fn_0066a360(u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_0066a430(u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern void CM_CDECL cm_fn_0075db00(u32, u32);
extern u32 CM_FASTCALL cm_fn_007febb0(u32);
extern u32 CM_THISCALL cm_fn_007fec60(u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00803f30(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00804030(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0086f5b0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090c310(u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);
/* The call at preferred-image VA 0x006afa41 has 16 bytes of caller cleanup
   at 0x006afa46. Consumption of the incoming register values is unknown here. */
extern void CM_CDECL cm_fn_00945333(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00945667(u32, u32);

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define D(a) CM_GLOBAL(volatile u32, (a))
#define S(off) ((u32)(scratch + ((off) - 0x10)))
#define UI 0xb74450u
#define TEXT 0xde1f64u
#define SET(slot, value) cm_fn_007ff270(UI, (slot), (value), 0)

static u32 screen_index(void)
{
    return (u32)(s32)(s16)W(0xb77c7a) * 0x300u;
}

static void copy_string(u32 dst, u32 src)
{
    u32 size = 0;
    do {
        ++size;
    } while (B(src + size - 1) != 0 && size != 0xffffffffu);
    for (u32 i = 0; i < (size & ~3u); i += 4)
        D(dst + i) = D(src + i);
    for (u32 i = size & ~3u; i < size; ++i)
        B(dst + i) = B(src + i);
}

static u32 header(u32 parent, u32 flags, u32 format, u32 text,
                  u32 mode, u32 value)
{
    u32 z = W(0xaebdea);
    u32 y = W(0xaebdec);
    u32 x = W(0xae31aa);
    return cm_fn_0055f990(D(0xb74c4c + screen_index()),
        flags, 0, 0, 0, 0, 0, 0, format, x, y, 1, 1, z, text, 0, mode, value, parent);
}

static u32 empty_child(u32 width, u32 parent, u32 color_high)
{
    u32 color = (color_high & 0xffff0000u) | W(0xae31aa);
    return cm_fn_0055fba0(D(0xb74c4c + screen_index()),
                         0, 0, 0, 0, 0, 0, 0, 0, width, color, parent);
}

static int club_type(u8 type)
{
    return type == 5 || type == 12;
}

static void copy_record(u32 dst, u32 src, u32 a, u32 b, u32 c, u32 d)
{
    static const u8 words[] = {0x8a,0x8c,0x8e,0x90,0x92,0x94,0x9e,0xa0,0xa2};
    for (u32 i = 0; i <= 0xc; i += 4)
        D(dst+i) = D(src+i);
    cm_fn_00417c10(dst+0x10, a, src+0x10);
    D(dst+0x18) = D(src+0x18);
    B(dst+0x1c) = B(src+0x1c);
    for (u32 i = 0x1d; i <= 0x31; i += 4)
        D(dst+i) = D(src+i);
    cm_fn_00417c10(dst+0x35, b, src+0x35);
    D(dst+0x3d) = D(src+0x3d);
    B(dst+0x41) = B(src+0x41);
    for (u32 i = 0x42; i <= 0x4a; i += 4)
        D(dst+i) = D(src+i);
    cm_fn_00417c10(dst+0x4e, c, src+0x4e);
    cm_fn_00417c10(dst+0x56, d, src+0x56);
    cm_fn_00448170(dst+0x5e, src+0x5e);
    cm_fn_00448170(dst+0x72, src+0x72);
    D(dst+0x86) = D(src+0x86);
    for (u32 i = 0; i < 6; ++i)
        W(dst+words[i]) = W(src+words[i]);
    D(dst+0x96) = D(src+0x96);
    D(dst+0x9a) = D(src+0x9a);
    for (u32 i = 6; i < sizeof(words); ++i)
        W(dst+words[i]) = W(src+words[i]);
    for (u32 i = 0xa4; i <= 0xb0; i += 4)
        D(dst+i) = D(src+i);
    B(dst+0xb4) = B(src+0xb4);
    B(dst+0xb5) = B(src+0xb5);
    for (u32 i = 0xb6; i <= 0xce; i += 4)
        D(dst+i) = D(src+i);
}

u32 CM_CDECL cm_fn_006ae2a0(void)
{
    volatile struct { u32 prev, handler, state; } seh;
    _Alignas(4) u8 scratch[0x570];
    static const u32 labels[] = {
        0,0,0xa152dc,0xa152c4,0xa152ac,0xa15290,0xa15274,0xa15260,0xa15248,
        0xa15230,0xa15218,0xa151fc,0xa151e4,0xa151c8,0xa151a8,0xa1518c,0xa1516c
    };
    u32 nation, records, count, page, reset, selection, group, main_panel, nation_panel;
    u32 color, color2, parent, result, list, width_word, width;
    s32 first_special = -1;

    seh.state = 0xffffffffu;
    seh.handler = 0x95d14c;
    seh.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&seh;
    B(S(0x2c)) = 2; B(S(0x2d)) = 12; B(S(0x2e)) = 10; B(S(0x2f)) = 3;
    B(S(0x30)) = 0xff;
    nation = cm_fn_007ff010(UI, 0);
    D(S(0x28)) = nation;
    records = cm_fn_007ff010(UI, 1);
    count = cm_fn_007ff010(UI, 2);
    D(S(0x18)) = count;
    page = cm_fn_007ff010(UI, 3);
    D(S(0x1c)) = page;
    reset = cm_fn_007ff010(UI, 7);
    D(S(0x38)) = reset;
    selection = (u8)cm_fn_007ff010(UI, 8);
    B(S(0x13)) = (u8)selection;
    cm_fn_0041bfb0();
    result = cm_fn_0066f4e0(TEXT, 0xa15324);
    color = (result & 0xffff0000u) | W(0xae3184);
    color2 = W(0xaebe04);
    cm_fn_00803f30(UI, color2, color, TEXT);
    cm_fn_0075db00(4, 0);
    cm_fn_00803fd0(UI,100,0x50,0x316,0x7d,2,0,12,6,W(0xaebdec),0xad9c64,1);
    color = W(0xae3184);
    color2 = W(0xaebdea);
    parent = cm_fn_00804030(UI,0x69,0x55,0x78,0x69,0x30,color2,12,1,color,0,0,0);
    main_panel = empty_child(0x30, parent, 0);
    B(S(0x60)) = 0;
    if ((s32)nation > -1) {
        u32 n = D(0xae23a8) + nation * 0x122u;
        u32 code = (u32)(s32)(s8)B(n+0x52);
        cm_fn_0066f4e0(TEXT,0xa15300,code,code,n+0x38);
    } else {
        cm_fn_0066f4e0(TEXT,0xa152ec);
    }
    for (u32 col = 1; col <= 16; ++col) {
        if (col != 1)
            cm_fn_0066f4e0(TEXT,labels[col]);
        if (B(S(0x13)) == col) {
            header(main_panel,0x2002,0x10,TEXT,0,0);
            copy_string(S(0x60),TEXT+1);
        } else {
            header(main_panel,2,0x10,TEXT,2,col);
        }
        if (col == 2 || col == 6 || col == 10)
            header(main_panel,1,0x1000010,0,0,0);
    }
    cm_fn_00803fd0(UI,100,0x50,0x316,0x7d,1,0,12,6,W(0xaebdec),S(0x60),1);
    cm_fn_0066f4e0(TEXT,0x9ca010);
    color = W(0xae3184);
    color2 = W(0xae317e);
    parent = cm_fn_00804030(UI,0x6e,0x91,0xeb,0xa5,0x30,color2,12,1,color,TEXT,0,0);
    nation_panel = empty_child(0x130,parent,parent);
    cm_fn_0066f4e0(TEXT,0x990da4);
    nation = D(S(0x28));
    if (nation == 0xffffffffu)
        header(nation_panel,0x2002,0x10,TEXT,0,0);
    else
        header(nation_panel,2,0x10,TEXT,1,0xffffffffu);
    header(nation_panel,1,0x1000010,0,0,0);
    D(S(0x20)) = cm_fn_0066a0c0(1);
    result = cm_fn_0066a280(S(0x48),0,D(S(0x20)),1);
    group = D(S(0x40));
    D(S(0x14)) = 0;
    for (u32 i = 0; i < 35; ++i) {
        u32 n = D(0xb63d60u + (u32)(s32)(s8)B(D(S(0x20))+i) * 72u);
        if (!n || !(B(n+0x11c) & 3))
            goto next_nation;
        if (cm_fn_0066a350(S(0x48)) > 1 && cm_fn_0066a430(S(0x48),n) != B(S(0x30))) {
            B(S(0x30)) = cm_fn_0066a430(S(0x48),n);
            cm_fn_0066a360(S(0x48),TEXT,2000,D(S(0x30)));
            parent = header(nation_panel,2,0x10,TEXT,0,0);
            group = empty_child(0x30,parent,0);
        } else if (cm_fn_0066a350(S(0x48)) == 1) {
            group = nation_panel;
        }
        cm_fn_00944c9f(TEXT,0x98ed14,n+0x38);
        u32 id = D(n);
        nation = D(S(0x28));
        result = id == nation ? header(group,0x2002,0x10,TEXT,0,0) :
                               header(group,2,0x10,TEXT,1,id);
next_nation:
        D(S(0x14)) = i + 1;
    }

    if (!records) {
        D(S(0x14)) = 0;
        if ((s32)D(0xae2364) > 0) {
            u32 offset = count * 0xd2u;
            u32 index = 0, staff_offset = 0;
            do {
                u32 staff = D(0xae23bc) + staff_offset;
                if (D(staff+0x69) && (club_type(B(staff+0x3d)) || club_type(B(staff+0x28)))) {
                    u32 rec = cm_fn_0086f5b0(D(0xdd7f00),staff,1);
                    if (rec)
                        nation = D(S(0x28));
                    if (rec && ((s32)nation <= -1 || D(rec+0xc2) == nation || D(rec+0xc6) == nation)) {
                        if ((s32)count % 50 == 0) {
                            records = cm_fn_00945667(records, offset+0x2904);
                            if (!records) {
                                cm_fn_00944cff(0xa15138,0,0,S(0x480),S(0x380));
                                u32 message = cm_fn_0090d130();
                                cm_fn_00944c9f(0xae24d0,0x9870e8,message,S(0x480),S(0x380),0x1ab);
                                result = cm_fn_005e8290(0x9870e0,0xae24d0,0);
                                D(0xb67a34) = 0;
                                goto done;
                            }
                        }
                        copy_record(records+offset,rec,S(0x40),S(0x20),S(0x30),S(0x58));
                        ++count;
                        D(S(0x18)) = count;
                        offset += 0xd2;
                    }
                }
                staff_offset += 0x6e;
                D(S(0x14)) = index + 1;
            } while ((s32)++index < (s32)D(0xae2364));
        }
        if (count) {
            nation = D(S(0x28));
            u8 stat = B(S(0x13));
            D(0xa14f54) = nation;
            B(0xa14f58) = stat;
            cm_fn_00945333(records,count,0xd2,0x6b36f0);
        }
        SET(1,records);
        SET(2,count);
        if (!records) {
            B(S(0x20)) = (u8)(349 / cm_fn_005e5cd0(3));
            cm_fn_0066f4e0(TEXT,0xa14f5c);
            color = W(0xae3184);
            cm_fn_005ed070(0x6e,0xaa,0x30c,0x217,2,0,B(S(0x20)),3,color,TEXT,0);
            goto finish;
        }
    }
    B(S(0x20)) = (u8)(349 / cm_fn_005e5cd0(3));
    D(S(0x30)) = 0xffffffffu;
    if ((s32)count > 0) {
        u32 threshold = D(0xae2364) - 16u;
        for (u32 i = 0; (s32)i < (s32)count; ++i) {
            if ((s32)D(records+i*0xd2u+0x86) >= (s32)threshold) {
                first_special = (s32)i;
                break;
            }
        }
        D(S(0x30)) = (u32)first_special;
    }
    width_word = D(S(0x20));
    width = (u8)width_word;
    if ((s32)count > 100) {
        if (reset) {
            page = (first_special > 0 ? (u32)first_special : 0u) / width + 1;
            D(S(0x1c)) = page;
            SET(3,(u32)(s32)(s16)page);
            reset = 0;
            D(S(0x38)) = 0;
            SET(7,0);
        }
        u32 pages = count / width + (count % width != 0);
        SET(4,(u32)(s32)(s16)pages);
        if ((s16)page > (s16)pages) {
            page = pages;
            D(S(0x1c)) = page;
            SET(3,(u32)(s32)(s16)page);
        }
        if ((s16)pages > 10)
            cm_fn_005ede20(0x30c,0x91,page,pages,3,4,5,6);
        else
            cm_fn_005ede20(0x30c,0x91,page,pages,0,4,5,0);
    } else {
        SET(4,1);
        if ((s16)page > 1) {
            page = 1;
            D(S(0x1c)) = page;
            SET(3,1);
        }
    }
    list = cm_fn_0055fba0(D(0xb74c4c + screen_index()),
                         0x6e,0xaa,0x30c,0x217,4,S(0x2c),width_word,0,2,0,0xffffffffu);
    D(S(0x14)) = list;
    D(S(0x20)) = 0;
    D(S(0x40)) = width;
    u32 index = (u32)((s32)(s16)page-1) * width;
    for (u32 row = 0; (row < width || (s32)count < 100) && (s32)index < (s32)count; ++row, ++index) {
        D(S(0x1c)) = index + 1;
        u32 rec = records + index * 0xd2u;
        u32 staff_id = D(rec+0x86);
        u32 staff = D(0xae23bc) + staff_id * 0x6eu;
        u32 ordinal = cm_fn_0090c310(index+1,0xffffffffu);
        color2 = W(0xaebe04);
        color = (ordinal & 0xffff0000u) | W(0xae3184);
        cm_fn_00804100(UI,list,0,row,0x30,color2,12,1,color,ordinal);
        cm_fn_0053dba0(staff,S(0x128),2000,1);
        cm_fn_00944c9f(TEXT,0x987ff0,S(0x128));
        u32 threshold = D(0xae2364)-16u;
        u32 id = D(staff);
        color = (s32)id >= (s32)threshold ?
            ((id & 0xffff0000u) | W(0xaebdec)) :
            ((threshold & 0xffff0000u) | W(0xae3184));
        cm_fn_008040a0(UI,list,1,row,1,0,1,3,color,TEXT,0x7d7,staff);

        u32 stat = B(S(0x13));
        u32 club_field = stat == 5 ? 0x5e : 0x72;
        if ((stat == 5 || stat == 6) && (s32)D(rec+club_field) > -1) {
            u32 idx = D(rec+club_field);
            u32 club = D(0xae23b4) + idx * 0x245u;
            cm_fn_00542100(club,0,TEXT,2000,1,1);
            idx = D(rec+club_field);
            club = D(0xae23b4) + idx * 0x245u;
            color = ((idx * 0x91u) & 0xffff0000u) | W(0xaebdec);
            cm_fn_008040a0(UI,list,2,row,1,0,1,2,color,TEXT,0x7d5,club);
        } else {
            u32 club = D(staff+0x39);
            if (club && club_type(B(staff+0x3d)) && D(staff+0x24) && club_type(B(staff+0x28))) {
                cm_fn_00542100(club,0,S(0x1f0),200,1,1);
                cm_fn_00542100(D(staff+0x24),0,S(0x2b8),200,1,1);
                cm_fn_00944c9f(TEXT,0x9ce448,S(0x1f0),S(0x2b8));
                club = D(staff+0x39);
            } else if (club && club_type(B(staff+0x3d))) {
                cm_fn_00542100(club,0,TEXT,2000,1,1);
                club = D(staff+0x39);
            } else {
                club = D(staff+0x24);
                if (club && club_type(B(staff+0x28))) {
                    cm_fn_00542100(club,0,TEXT,2000,1,1);
                    club = D(staff+0x24);
                } else {
                    u32 fmt = cm_fn_0066f4e0(TEXT,0x9ce438);
                    color = (fmt & 0xffff0000u) | W(0xaebdec);
                    cm_fn_00804100(UI,list,2,row,1,0,1,2,color,TEXT);
                    goto club_done;
                }
            }
            cm_fn_008040a0(UI,list,2,row,1,0,1,2,W(0xaebdec),TEXT,0x7d5,club);
club_done:
            stat = B(S(0x13));
        }
        u32 number, a, b, obj, fmt, fee_state;
        switch (stat) {
        case 1: {
            nation = D(S(0x28));
            u32 rep = D(staff+0x69);
            s16 score = (s16)W(rep+(nation == 0xffffffffu ? 12 : 10));
            fmt = 0;
            if (score < 0xea6) {
                u32 cutoff = D(0xae2364)-16u;
                if (((s32)D(staff) >= (s32)cutoff && (s16)W(rec+0x8e) < 50) ||
                    ((s32)D(rec+0x86) < (s32)cutoff && (s8)B(staff+0x18) < 35))
                    fmt = 0xa1510c;
            }
            if (!fmt)
                fmt = score >= 0x251c ? 0xa150dc : score >= 0x2134 ? 0xa150b4 :
                      score >= 0x1d4c ? 0xa15088 : score >= 0x1964 ? 0xa15060 :
                      score >= 0x1482 ? 0xa15038 : score >= 0xea6 ? 0xa1500c :
                      score >= 0x4e2 ? 0xa14fe4 : 0xa14fb8;
            cm_fn_0066f4e0(TEXT,fmt,0xad9c64);
            break;
        }
        case 2:
            nation = D(S(0x28));
            if (nation == 0xffffffffu)
                number = D(rec+0xb6);
            else {
                number = D(rec+0xc2) == nation ? D(rec+0xba) : 0;
                if (D(rec+0xc6) == nation) number += D(rec+0xbe);
            }
            goto numeric;
        case 3:
            if (!D(staff+0x39)) goto blank;
            b = D(staff+0x42); a = D(staff+0x3e); obj = 0xae2c90;
            goto days;
        case 4:
            number = B(rec+0xb5); number += B(rec+0xb4);
            goto numeric;
        case 5:
        case 6:
            club_field = stat == 5 ? 0x5e : 0x72;
            if ((s32)D(rec+club_field) <= -1) goto blank;
            b = D(rec+club_field+8); a = D(rec+club_field+4); obj = rec+club_field+12;
            goto days;
        case 7: number = (u32)(s32)(s16)W(rec+0x8a); goto numeric;
        case 8: number = (u32)(s32)(s16)W(rec+0x8c); goto numeric;
        case 9: number = (u32)(s32)(s16)W(rec+0x9e); goto numeric;
        case 10:
            a = W(rec+0x8e);
            if (!a) goto blank;
            b = W(rec+0x90);
            cm_fn_0066f4e0(TEXT,0xa14f88,(s32)(s16)a,(s32)(s16)b);
            break;
        case 11: number = (u32)(s32)(s16)W(rec+0xa0); goto numeric;
        case 12: number = (u32)(s32)(s16)W(rec+0xa2); goto numeric;
        case 13: a = D(rec+0x18); if (!a) goto blank; fee_state = 0; goto fee;
        case 14: a = D(rec+0x3d); if (!a) goto blank; fee_state = 1; goto fee;
        case 15: a = D(rec+0xa4); b = D(rec+0xa8);
            if (!(a|b)) goto blank;
            a = D(rec+0xa4); fee_state = 2; goto fee;
        case 16: a = D(rec+0xac); b = D(rec+0xb0);
            if (!(a|b)) goto blank;
            a = D(rec+0xac); fee_state = 3; goto fee;
        default: copy_string(TEXT,0xa14f84); break;
        numeric:
            cm_fn_00944c9f(TEXT,0x98c11c,number);
            break;
        days:
            number = cm_fn_0054cdb0(obj,a,b);
            cm_fn_0066f4e0(TEXT,0xa14fa4,number);
            break;
        fee: {
            u32 slot = fee_state == 3 ? S(0x3c) : S(0x20);
            D(slot) = a;
            seh.state = fee_state;
            /* 006b039d pushes argument 5 of 0x00441c10 before this call. */
            unsigned long long price = cm_fn_0043f460(slot,5);
            cm_fn_00441c10(TEXT,2000,(u32)price,(u32)(price>>32),5);
            seh.state = 0xffffffffu;
            break;
        }
        blank:
            copy_string(TEXT,0x98ba0c);
            break;
        }
        color = W(0xae3184);
        color2 = W(0xae3192);
        cm_fn_00804100(UI,list,3,row,0x30,color2,12,1,color,TEXT);
        index = D(S(0x1c)) - 1;
        count = D(S(0x18));
        list = D(S(0x14));
        D(S(0x20)) = row + 1;
        width = D(S(0x40));
    }
    if (reset) {
        s32 top = first_special > 0 ? first_special : 0;
        top -= (s32)(width >> 1);
        if ((s16)list != -1)
            cm_fn_00403320(D(0xb74c4c + screen_index()) + (u32)(s32)(s16)list * 3057u + 4,
                           top > 0 ? (u32)top : 0);
        SET(6,(u32)(s32)(s16)list);
        SET(7,0);
    } else {
        u32 scroll = cm_fn_007ff010(UI,5);
        if ((s16)list != -1)
            cm_fn_00403320(D(0xb74c4c + screen_index()) + (u32)(s32)(s16)list * 3057u + 4,scroll);
        SET(6,(u32)(s32)(s16)list);
    }
finish:
    color = cm_fn_007febb0(UI) == 0;
    result = cm_fn_007fec60(UI,0);
    result = cm_fn_005edcc0(result == 0,color);
done:
    CM_FS(u32, 0) = seh.prev;
    return result;
}
