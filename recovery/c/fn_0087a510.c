#include "cmre.h"

/* ABI references use preferred-image VAs in 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Boundaries:
   0x0087a870–0x0087a8b1: the loan call passes 18 stack words and an ECX
   receiver; consumption of the remaining EAX and EDX values is unproven.
   0x0087ab2f–0x0087ab3d: the injury call passes two stack words and an
   ECX receiver; consumption of earlier return registers is unproven.
   0x0087aaef–0x0087ab05: the condition call sets an ECX receiver and
   passes three stack words before proceeding to the shared continuation.
   0x0087a778–0x0087a78b and 0x0087adb6–0x0087adcc: the sorting calls use
   four caller-cleaned words; consumption of earlier return registers is
   unproven. Upper bits retained across partial-register writes at call
   sites are likewise not part of the established boundary. */

extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *,u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32,const char *,u32,u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004afa40(u32);
extern void CM_THISCALL cm_fn_004cc2e0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_004cf6d0(u32,u32);
extern u32 CM_CDECL cm_fn_005428a0(s8,u32,s16,u32);
extern u8 CM_CDECL cm_fn_00543440(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00543540(u32,u32,s8);
extern u32 CM_CDECL cm_fn_00543b10(s8,u32,s16,u32);
extern u8 CM_CDECL cm_fn_00543fd0(u32,u32,s8);
extern long long CM_CDECL cm_fn_00544410(u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_0054a650(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,...);
extern u32 CM_THISCALL cm_fn_0062c400(u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0062c590(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern u32 CM_THISCALL cm_fn_00729500(u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007bd830(u32,u32);
extern u32 CM_THISCALL cm_fn_007c1660(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_007e4ca0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007f8610(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008b1750(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c1870(u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00945333(u32,u32,u32,u32);

#define B(a) CM_GLOBAL(volatile u8,(a))
#define S(a) CM_GLOBAL(volatile s8,(a))
#define H(a) CM_GLOBAL(volatile u16,(a))
#define W(a) CM_GLOBAL(volatile u32,(a))
#define OUT 0xde1f64u
#define EMPTY 0x98e8c8u
#define ARG 0xad9c64u
#define LIST 0xddf570u
#define ROOT 0xb74450u
#define STANDARD 0xae3184u
#define DETAIL 0xaebdd4u
#define VALUE 0xaebdecu

static u32 selected_offset(void)
{
    return (u32)(s32)(s16)H(0xb77c7a) * 0x300u;
}

static u32 begin_table(u32 left,u32 right,u32 n,u32 layout,u32 rows,u32 mode)
{
    u32 self = W(0xb74c4cu + selected_offset());
    return cm_fn_0055fba0(self,0x6e,left,0x30c,right,n,layout,rows,0,mode,0,0xffffffffu);
}

static u8 row_capacity(u32 left,u32 right,s16 size)
{
    s32 divisor = (s32)cm_fn_005e5cd0(size);
    return (u8)((s32)(right-left) / divisor);
}

static void cell(u32 table,u32 col,u32 row,u32 kind,u32 flags,u32 align,u32 width,u32 style,u32 text)
{
    cm_fn_00804100(ROOT,table,col,row,kind,flags,align,width,style,text);
}

static void profile_cell(u32 table,u32 col,u32 row,u32 align,u32 width,u32 style,u32 text)
{
    cell(table,col,row,2,0,align,width,H(style),text);
}

static void pad_pair(u32 table,u32 col,u32 row,u32 limit)
{
    while (row < limit) {
        profile_cell(table,col,row,12,2,STANDARD,0);
        profile_cell(table,col+1,row,12,2,STANDARD,0);
        ++row;
    }
}

static void pad_player_pair(u32 table,u32 col,u32 row,u32 limit,u32 row_home)
{
    while (row < limit) {
        u32 style;
        profile_cell(table,col,row,12,2,STANDARD,0);
        style = H(STANDARD);
        cell(table,col+1,W(row_home),2,0,12,2,style,0);
        row = W(row_home)+1;
        W(row_home) = row;
    }
}

static u32 club_address(u32 number)
{
    return W(0xae23b4) + number * 0x245u;
}

static u32 abs_index(u32 number)
{
    return (s32)number < 0 ? 0u-number : number;
}

static void player_profile(u32 person,u32 object,u32 table,u8 limit,u32 text,u32 row_home,u32 local_object)
{
    static const u32 extra_labels[] = {0xa85874,0x98e9f8,0x98e9f0,0xa86380,0xa85860};
    u8 counts[3] = {0,0,0};
    u32 selector, i, col = 0, row = 0;
    u32 last;
    cm_fn_008b1750(W(0xde1f44),person,0);
    for (selector=1; selector<=31; ++selector) {
        u32 entry = LIST+(selector-1)*101;
        cm_fn_005428a0((s8)selector,entry,100,0);
        if (B(0x9cc270))
            last = cm_fn_00543440(object,person,selector);
        else
            last = cm_fn_00543540(person,W(person+0x61),(s8)selector);
        B(entry+100) = (u8)last;
    }
    cm_fn_00945333(LIST,31,101,0x88bc50);
    for (i=0; i<5; ++i) {
        u32 entry = LIST+(31+i)*101;
        cm_fn_0066f4e0(entry,extra_labels[i]);
        B(entry+100) = (u8)(255-i);
    }
    if (limit < 12)
        limit = 12;
    counts[0] = counts[1] = counts[2] = 12;
    for (i=0; i<36; ++i) {
        u32 entry = LIST+i*101;
        s8 value = S(entry+100);
        if (value == -5) {
            u32 date = H(STANDARD);
            u32 offset = selected_offset();
            u32 loan, club = 0;
            cm_fn_0055f990(W(0xb74c4c+offset),1,0x22e,0,0x30c,0,0,row,2,0,0,12,2,date,0,0,0,0,table);
            if (cm_fn_004cf6d0(W(0xae1050),person)) {
                loan = cm_fn_004cf5a0(W(0xae1050),person);
                W(0xae1080) = loan;
                if (loan)
                    club = club_address(W(loan+4));
            }
            if (club) {
                s32 name = S(club+0x52);
                cm_fn_0066f4e0(OUT,0xa85834,name,name,club+0x38);
                cm_fn_004ae660((void *)local_object,OUT);
                cm_fn_004ae8a0(local_object,(const char *)(club+0x38),0x7d5,club);
                cm_fn_004aeaf0(local_object,table,0x238,0x30c,row_home,2,H(0xae3152),3,0);
            } else if (cm_fn_008c1870(W(0xde1f54),person)) {
                cm_fn_0066f4e0(OUT,0xa85820);
                cm_fn_004ae660((void *)local_object,OUT);
                cm_fn_004aeaf0(local_object,table,0x238,0x30c,row_home,2,H(0xae3152),3,0);
            }
        } else {
            u32 align = 12, width = 2, style;
            cm_fn_00944c9f(OUT,0x987ff0,entry);
            profile_cell(table,col,row,1,2,STANDARD,OUT);
            value = S(entry+100);
            if (value >= 0) {
                cm_fn_00944c9f(OUT,0x98806c,(s32)value);
                style = VALUE;
            } else {
                switch (value) {
                case -1: {
                    u32 player = W(person+0x61);
                    s8 foot = S(player+0x30);
                    if (foot < 8)
                        cm_fn_0066f4e0(text,0xa86338);
                    else if (foot < 15)
                        cm_fn_0066f4e0(text,0xa8630c,ARG);
                    else {
                        s8 other = S(player+0x3b);
                        if (other < 8)
                            cm_fn_0066f4e0(text,0xa86374);
                        else if (other < 14)
                            cm_fn_0066f4e0(text,0xa8634c,ARG);
                        else
                            cm_fn_0066f4e0(text,0xa86344);
                    }
                    break;
                }
                case -2: {
                    if (person) {
                        s32 index = (s32)W(person);
                        if (index >= (s32)W(0xae2364)) {
                            cm_fn_00944c9f(text,0x98ba0c);
                            break;
                        }
                    }
                    {
                        u32 player = W(person+0x61);
                        cm_fn_007c1660(W(0xb74350),player,text,200);
                    }
                    break;
                }
                case -3:
                    cm_fn_004cc2e0(W(0xae1050),person,text,200);
                    break;
                case -4: {
                    u32 injury = cm_fn_0062c400(W(0xb63d28),person);
                    if ((u8)injury == 2)
                        cm_fn_0066f4e0(text,0xa86304);
                    else {
                        u32 status = (u32)cm_fn_0062c590(W(0xb63d28),person,1);
                        cm_fn_00944c9f(text,0x98e8d4,(s32)(s16)status);
                    }
                    break;
                }
                }
                value = S(entry+100);
                if (value == -2) {
                    cm_fn_00944c9f(OUT,0xa694f4,text);
                    align = width = 1;
                } else if (value == -7) {
                    cm_fn_00944c9f(OUT,EMPTY);
                } else {
                    cm_fn_00944c9f(OUT,0x987ff0,text);
                    align = 1;
                }
                style = DETAIL;
            }
            profile_cell(table,col+1,row,align,width,style,OUT);
        }
        row = W(row_home)+1;
        W(row_home) = row;
        if (row == counts[col/2]) {
            pad_player_pair(table,col,row,limit,row_home);
            col += 2;
            W(row_home) = row = 0;
            if (col == 6)
                break;
        }
    }
    for (; col<6; col+=2,row=0) {
        pad_player_pair(table,col,row,limit,row_home);
        W(row_home) = 0;
    }
}

static u32 coaching_profile(u32 person,u32 left,u32 layout)
{
    u32 selector, count = 0, last, table, offset, row = 0, col = 0, i;
    u8 limit;
    for (selector=1; selector<=12; ++selector) {
        if (selector == 10 && B(person+0x3d) != 10 && B(person+0x28) != 10 &&
            (s8)cm_fn_00543fd0(person,W(person+0x69),10) < 10)
            continue;
        cm_fn_00543b10((s8)selector,LIST+count*101,100,0);
        last = cm_fn_00543fd0(person,W(person+0x69),(s8)selector);
        B(LIST+count*101+100) = (u8)last;
        ++count;
    }
    cm_fn_00945333(LIST,count,101,0x88bc50);
    cm_fn_0066f4e0(LIST+count*101,0xa862f4);
    B(LIST+count*101+100) = 0xfa;
    ++count;
    limit = (u8)((count+1)/2);
    offset = cm_fn_005e5cd0(2)*limit;
    table = begin_table(left,left+offset,4,layout,limit,1);
    for (i=0; i<count; ++i) {
        u32 entry = LIST+i*101;
        u32 style;
        s8 value;
        cm_fn_00944c9f(OUT,0x987ff0,entry);
        profile_cell(table,col,row,1,2,STANDARD,OUT);
        value = S(entry+100);
        if (value == -6) {
            s8 style_value = S(W(person+0x69)+0x12);
            if (style_value <= 5)
                cm_fn_0066f4e0(OUT,0xa862e4);
            else if (style_value >= 15)
                cm_fn_0066f4e0(OUT,0xa862d4);
            else
                cm_fn_0066f4e0(OUT,0xa862a4,ARG);
            style = DETAIL;
        } else {
            cm_fn_00944c9f(OUT,0x98806c,(s32)value);
            style = VALUE;
        }
        profile_cell(table,col+1,row,12,2,style,OUT);
        if (++row == (col == 0 ? (count+1)/2 : count/2)) {
            pad_pair(table,col,row,limit);
            row = 0;
            col += 2;
            if (col == 4)
                break;
        }
    }
    for (; col<4; col+=2,row=0)
        pad_pair(table,col,row,limit);
    return offset;
}

static s8 handling(u32 person)
{
    u32 record = W(person+0x69);
    return (s8)cm_fn_00544410(record,B(record+0x19));
}

static u32 business_profile(u32 person,u32 left,u32 right,u32 layout)
{
    static const u32 labels[] = {0xa86290,0xa8619c,0xa860dc,0xa8604c,0xa85f9c,0xa85ef8,0xa85e60};
    static const u8 fields[] = {0xf,0x14,0x16,0x19,0x1d,0x20};
    u8 limit = row_capacity(left,right,2);
    u32 offset = cm_fn_005e5cd0(2)*limit;
    u32 table = begin_table(left,right,3,layout,limit,1);
    u32 row, text;
    s8 v;
    for (row=0; row<7; ++row) {
        cm_fn_0066f4e0(OUT,labels[row]);
        profile_cell(table,0,row,1,2,STANDARD,OUT);
        v = row == 3 ? handling(person) :
            row == 6 ? S(person+0x57) : S(W(person+0x69)+fields[row]);
        cm_fn_00944c9f(OUT,0x98806c,(s32)v);
        profile_cell(table,1,row,12,2,DETAIL,OUT);
        v = row == 3 ? handling(person) :
            row == 6 ? S(person+0x57) : S(W(person+0x69)+fields[row]);
        switch (row) {
        case 0: text = v>15 ? 0xa86260 : v>10 ? 0xa86224 : v>5 ? 0xa861e8 : 0xa861ac; break;
        case 1: text = v>15 ? 0xa86168 : v>10 ? 0xa8612c : 0xa860ec; break;
        case 2: text = v>15 ? 0xa860a0 : 0xa8605c; break;
        case 3: text = v>15 ? 0xa86014 : handling(person)>3 ? 0xa85fe0 : 0xa85fa8; break;
        case 4: text = v>15 ? 0xa85f64 : v>5 ? 0xa85f38 : 0xa85f04; break;
        case 5: text = v>15 ? 0xa85ec0 : v>5 ? 0xa85e98 : 0xa85e6c; break;
        default:
            text = v==20 && S(W(person+0x69)+0x20)>15 ? 0xa85e1c :
                   v>14 ? 0xa85ddc : v<5 ? 0xa85da0 : 0xa85d5c;
            break;
        }
        cm_fn_0066f4e0(OUT,text);
        profile_cell(table,2,row,1,2,STANDARD,OUT);
    }
    for (; row<limit; ++row) {
        profile_cell(table,0,row,1,2,STANDARD,ARG);
        profile_cell(table,1,row,12,2,DETAIL,ARG);
        profile_cell(table,2,row,12,2,DETAIL,ARG);
    }
    return offset;
}

static u8 business_flag(u32 person)
{
    u32 index = W(person);
    return B(W(0xae2d0c)+index*79u+11) & 0x40;
}

static void copy_empty(void)
{
    u32 n=0, i=0;
    do {
        ++n;
    } while (B(EMPTY+n-1) != 0);
    for (; n-i>=4; i+=4)
        W(OUT+i) = W(EMPTY+i);
    for (; i<n; ++i)
        B(OUT+i) = B(EMPTY+i);
}

static void tactics_profile(u32 person,u32 left,u32 right,u32 layout)
{
    static const u32 formations[] = {0xa85d34,0xa85d2c,0xa85d24,0xa85d1c,0xa85d14,0xa85d0c,0xa85d00,0xa85cf8,0xa85cf0};
    static const u8 fields[] = {0x1f,0x1c,0x1a};
    static const u32 preferences[] = {0xa85b04,0xa85ae0,0xa85ab8};
    u8 limit = row_capacity(left,right,2);
    u32 table = begin_table(left,right,2,layout,limit,1);
    u32 row = 0, data, text, i;
    u8 formation;
    s8 style;
    cm_fn_0066f4e0(OUT,0xa85d44);
    profile_cell(table,0,row,1,2,STANDARD,OUT);
    formation = B(W(person+0x69)+0x43);
    if (formation>=1 && formation<=9)
        cm_fn_0066f4e0(OUT,formations[formation-1]);
    else
        copy_empty();
    profile_cell(table,1,row++,1,2,VALUE,OUT);
    cm_fn_0066f4e0(OUT,0xa85cdc);
    profile_cell(table,0,row,1,2,STANDARD,OUT);
    data = W(person+0x69);
    style = S(data+0xe);
    if (style>=15 && S(data+0x13)>=15)
        text = 0xa85cb0;
    else if (style>=15 && S(data+0x13)<=5)
        text = 0xa85c80;
    else if (style<=5 && S(data+0x13)>=15)
        text = 0xa85c50;
    else if (style<=5 && S(data+0x13)<=5)
        text = 0xa85c20;
    else if (style>=15)
        text = 0xa85bf8;
    else if (style<=5)
        text = 0xa85bd4;
    else {
        s8 direct = S(data+0x13);
        text = direct>=15 ? 0xa85bb0 : direct<=5 ? 0xa85b8c : 0xa85b68;
    }
    cm_fn_0066f4e0(OUT,text);
    profile_cell(table,1,row++,1,2,VALUE,OUT);
    cm_fn_0066f4e0(OUT,0xa85b38,ARG);
    profile_cell(table,0,row,1,2,STANDARD,OUT);
    for (i=0; i<3; ++i) {
        if (S(W(person+0x69)+fields[i]) >= 15) {
            if (row>2)
                profile_cell(table,0,row,1,2,STANDARD,0);
            cm_fn_0066f4e0(OUT,preferences[i]);
            profile_cell(table,1,row++,1,2,VALUE,OUT);
        }
    }
    if (row==2)
        profile_cell(table,1,row++,1,2,VALUE,EMPTY);
    pad_pair(table,0,row,limit);
}

struct exception_frame {
    u32 prev, handler, state;
};

static void match_profile(u32 person,u32 matches,u32 left,u32 right,u8 *scratch,
                          volatile struct exception_frame *frame)
{
    static const u32 titles[4][6] = {
        {0xa78490,0xa7845c,0xa78464,0x98e978,0xa78440,0xa78434},
        {0x9b7964,0xa161d0,0xa85a98,0xa169cc,0xa169a8,0xa78490},
        {0xa161c8,0xa16968,0xa85a78,0x9b7a28,0xa169e8,0xa85a58},
        {0x990e40,0xa161b0,0xa161a8,0xa161a4,0xa16924,0xa16944}
    };
    static const u8 title_arg[4] = {4,28,54,48};
    static const u8 fields[4][6] = {
        {0x10,0x11,0x12,0x13,0x14,0x15},
        {0x16,0x17,0x18,0x21,0x22,0x10},
        {0x19,0x1a,0x1b,0x1c,0x1d,0x1e},
        {0,0x20,0x23,0x24,0x25,0x1f}
    };
    u32 mode = (u8)cm_fn_007ff010(ROOT,19);
    u32 table, row, col, date, style, i;
    u32 object = (u32)(scratch+0x30), score = (u32)(scratch+0x78), venue = (u32)(scratch+0x140);
    u8 limit;
    if (mode>2)
        mode = 3;
    begin_table(left,right,14,(u32)(scratch+0x50),1,2);
    left += 4;
    right -= 4;
    limit = row_capacity(left,right,2);
    W((u32)scratch+0x10) = 0;
    table = begin_table(left,right,14,(u32)(scratch+0x50),limit,1);
    for (col=0; col<3; ++col)
        cell(table,col,0,1,0,12,1,H(STANDARD),0);
    for (i=0; i<2; ++i) {
        u32 redirect = W(0x9cc2c4) == 0xffffffffu;
        u32 text = i ? 0x98e7a8 : 0x98e7c4;
        if (!redirect) {
            cm_fn_00944c9f(OUT,0x99ec1c,0x2a+i);
            text = OUT;
        }
        style = H(STANDARD);
        date = H(0xaebe04);
        cm_fn_008040a0(ROOT,table,4+i,0,0x30,date,12,redirect,style,text,0x27+i,0);
    }
    for (i=0; i<7; ++i) {
        u32 fmt = i<6 ? titles[mode][i] : 0xa85a3c;
        if (i==6 || (title_arg[mode] & (1u<<i)))
            cm_fn_0066f4e0(OUT,fmt,ARG);
        else
            cm_fn_0066f4e0(OUT,fmt);
        style = H(STANDARD);
        date = H(0xae317e);
        cell(table,7+i,0,0x30,date,12,1,style,OUT);
    }
    table = begin_table(left,right,14,(u32)(scratch+0x60),limit,1);
    row = 1;
    W((u32)scratch+0x10) = row;
    for (i=0; i<10; ++i) {
        u32 match = cm_fn_007bd830(matches,i);
        u32 first, second, club, team, value, home, away, index, lookup;
        s32 name;
        if (!match)
            break;
        second = (match & 0xffff0000u) | H(match+2);
        first = H(match);
        cm_fn_00549ef0((void *)(scratch+0x70),first,second);
        B((u32)&frame->state) = 1;
        cm_fn_0054a650((u32)(scratch+0x70),OUT,2000,255);
        style = H(STANDARD);
        date = H(0xaebe04);
        cell(table,0,W((u32)scratch+0x10),0x30,date,12,1,style,OUT);
        away = B(match+9);
        home = B(match+8);
        cm_fn_0066f4e0(score,0x990bb4,home,away);
        cm_fn_007e4ca0(B(match+0xe),venue,200);
        club = club_address(abs_index(W(match+4)));
        name = S(club+0x52);
        cm_fn_0066f4e0(OUT,0xa859f8,name,name,score,club+0x38,venue);
        cm_fn_004afa40(object);
        cm_fn_004ae660((void *)object,OUT);
        team = W(person+0x39);
        if (team) {
            second = H(match+2);
            first = H(match);
            value = W(match+4);
            team = W(team);
            index = W(match+0xa);
            lookup = W(0xb6b7c0);
            if (cm_fn_00729500(lookup,index,team,value,first,second))
                cm_fn_004ae8a0(object,(const char *)score,0x7d3,W(match+0xa));
        }
        club = club_address(abs_index(W(match+4)));
        cm_fn_004ae8a0(object,(const char *)(club+0x38),0x7d5,club);
        value = W(match+4);
        style = (s32)value > -1 ? (value&0xffff0000u) | H(STANDARD) : H(0xae317e);
        cm_fn_004aeaf0(object,table,0xbd,0x15c,(u32)scratch+0x10,2,style,2,0);
        for (col=0; col<6; ++col) {
            if (mode==3 && col==0) {
                value = B(match+0x26);
                if (value)
                    cm_fn_00944c9f(OUT,0x99cc58,value,(u32)B(match+0x27));
                else
                    cm_fn_00944c9f(OUT,0x99cc54);
            } else {
                u32 off = fields[mode][col];
                value = mode==0 && col<5 ? (u32)(s32)S(match+off) :
                        mode==1 && col==5 ? (u32)(s32)S(match+off) : B(match+off);
                cm_fn_00944c9f(OUT,0x98806c,value);
            }
            style = H(STANDARD);
            cell(table,7+col,W((u32)scratch+0x10),1,0,12,2,style,OUT);
        }
        cm_fn_00944c9f(OUT,0x98806c,(u32)B(match+0xf));
        style = H(VALUE);
        date = H(0xae3192);
        cell(table,13,W((u32)scratch+0x10),0x30,date,12,2,style,OUT);
        row = W((u32)scratch+0x10)+1;
        B((u32)&frame->state) = 0;
        W((u32)scratch+0x10) = row;
    }
}

void CM_CDECL cm_fn_0087a510(u32 left,u32 right)
{
    union {
        u32 alignment;
        u8 bytes[0x208];
    } work;
    u8 *scratch = work.bytes;
    static const u8 layout6[] = {3,2,3,2,3,2};
    static const u8 layout4[] = {3,2,3,2};
    static const u8 layout3[] = {3,1,7};
    static const u8 layout2[] = {3,7};
    static const u8 headings[] = {7,14,4,1,2,2,1,4,4,4,4,4,4,4};
    static const u8 rows[] = {7,14,4,6,0,0,0,4,4,4,4,4,4,4};
    volatile struct exception_frame frame;
    u32 person, mode, type, offset, table, matches, i;
    u32 object = (u32)(scratch+0x30);
    frame.state = 0xffffffffu;
    frame.handler = 0x962ed6;
    frame.prev = CM_FS(u32,0);
    CM_FS(u32,0) = (u32)&frame;
    for (i=0; i<6; ++i) B((u32)scratch+0x48+i) = layout6[i];
    for (i=0; i<4; ++i) B((u32)scratch+0x44+i) = layout4[i];
    for (i=0; i<2; ++i) B((u32)scratch+0x3a+i) = layout2[i];
    for (i=0; i<3; ++i) B((u32)scratch+0x40+i) = layout3[i];
    for (i=0; i<14; ++i) B((u32)scratch+0x60+i) = rows[i];
    for (i=0; i<14; ++i) B((u32)scratch+0x50+i) = headings[i];
    cm_fn_004ae590(object,0);
    offset = selected_offset();
    frame.state = 0;
    offset = W(0xb74c26+offset);
    person = cm_fn_007ff010(ROOT,0);
    mode = cm_fn_007ff010(ROOT,4);
    type = B(person+0x3d);
    if (type != 2) {
        u32 threshold = W(0xae2364);
        u32 id = W(person);
        if ((s32)id >= (s32)(threshold-16) && (!person || (s32)id < (s32)threshold))
            type = 2;
    }
    if (type == 2) {
        u8 limit = row_capacity(left,right,3);
        cm_fn_0066f4e0(OUT,0xa859d8);
        cm_fn_005ed070(0x6e,left,0x30c,right,2,0,limit,3,H(STANDARD),OUT,0);
        goto done;
    }
    if (mode == 2) {
        matches = cm_fn_007f8610(W(0xb74448),person);
        if (matches) {
            match_profile(person,matches,left,right,scratch,&frame);
            goto done;
        }
    }
    if ((mode == 0 || mode == 2) && W(person+0x61)) {
        u8 limit = row_capacity(left,right,2);
        table = begin_table(left,right,6,(u32)(scratch+0x48),limit,1);
        W((u32)scratch+0x10) = 0;
        player_profile(person,offset,table,limit,(u32)(scratch+0x78),(u32)scratch+0x10,object);
        goto done;
    }
    if ((mode != 1 && mode != 2) || !W(person+0x69))
        goto done;
    if (B(person+0x3d) != 1)
        offset = coaching_profile(person,left,(u32)(scratch+0x44));
    if (W(person+0x69) && business_flag(person) && B(person+0x3d)==1)
        offset = business_profile(person,left,right,(u32)(scratch+0x40));
    if (business_flag(person) || B(person+0x3d)!=1)
        tactics_profile(person,left+offset+5,right,(u32)(scratch+0x3a));
done:
    frame.state = 0xffffffffu;
    cm_fn_004ae630(object);
    CM_FS(u32,0) = frame.prev;
}
