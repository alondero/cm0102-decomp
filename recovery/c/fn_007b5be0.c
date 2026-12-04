#include "cmre.h"
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile u16 *)(a))
#define B(a) (*(volatile u8 *)(a))
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern u32 CM_THISCALL cm_fn_00450d40(u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_CDECL cm_fn_0053e990(u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_007bd310(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007b7490(u32,u32);
extern u32 CM_THISCALL cm_fn_007f9690(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007f8d70(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32,u32,u32);
extern void CM_THISCALL cm_fn_00417c10(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_005afde0(u32,u32);
extern void CM_THISCALL cm_fn_005b09d0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_005407e0(u32,u32,u32);
extern void CM_THISCALL cm_fn_007b62a0(u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(u32,u32,u32,s16);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);

u32 CM_THISCALL cm_fn_007b5be0(u32 self,u32 match,u32 data,u32 output)
{
    volatile struct { u32 prev,handler,state; } frame;
    u8 local[0x300];
    u32 p, club, base, table, now, other, x, y, i, j, ptr, r, mode, value, result=0;
    u16 year;
    s16 count;
    s32 idx, scan, outer, keep=1;
    s8 minutes;
    frame.prev=CM_FS(u32,0); frame.handler=0x95f568; frame.state=~0u;
    CM_FS(u32,0)=(u32)&frame;
    cm_fn_0054a110((u16 *)(local+0x30)); frame.state=0;
    cm_fn_00450d40((u32)(local+0x4f)); frame.state=1;
    cm_fn_00450d40((u32)(local+0x67)); frame.state=2;
    cm_fn_0054a110((u16 *)(local+0xa8)); frame.state=3;
    cm_fn_0054a110((u16 *)(local+0xb0)); frame.state=4;
    cm_fn_0054a110((u16 *)(local+0xd8)); frame.state=5;
    cm_fn_0054a110((u16 *)(local+0xe0)); frame.state=6;
    cm_fn_0068d020((u32)(local+0x14)); frame.state=7;
    if (!match || !data) {
        cm_fn_00944cff(0xa701b0,0,0,(u32)(local+0x200),(u32)(local+0x100));
        x=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,x,(u32)(local+0x200),(u32)(local+0x100),0xef1);
        cm_fn_005e8290(0x9870e0,0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0;
        goto done;
    }
    x=D(self); table=CM_GLOBAL(u32,0xae23bc); base=table+x*110;
    x=D(match+0x18);
    if (!x || !(x=D(x+0x38)) || !(club=D(x+0x1f))) club=D(D(match+0x1c)+0x53);
    if (B(self+10)!=4) goto done;
    x=D(self+0x180); if ((s32)x<0) goto done;
    p=table+x*110;
    if (!cm_fn_0053e990(p,D(self+0x174),D(self+0x178),D(self+0x17c),self+0x184)) goto done;
    p=CM_GLOBAL(u32,0xae23bc)+D(self+0x180)*110;
    if (!p || B(data+0x4c)) goto done;
    x=D(self+0x190);
    if ((s32)x>=0 && (y=D(self+0x170)) && (D(match+12)==x || D(match+16)==x)) cm_fn_007bd310(y,match,data);
    now=CM_GLOBAL(u32,0xae2c90); other=CM_GLOBAL(u32,0xae2c94);
    D(local+0xc)=now; D(local+0x10)=other;
    year=W(self+0x1a7);
    if ((u16)(now>>16)<year || ((u16)(now>>16)==year && (s16)now<(s16)W(self+0x1a5))) goto done;
    year=W(self+0x1af);
    D(local+0xc)=now; D(local+0x10)=other;
    if (((u16)(now>>16)<year || ((u16)(now>>16)==year && (s16)now<(s16)W(self+0x1ad))) && D(self+0x195)==~0u) goto done;
    x=D(self+0x195);
    if (!((s32)x>=0 && D(match)==x)) {
        if (!cm_fn_007b7490(self,club)) goto done;
        cm_fn_007f9690(CM_GLOBAL(u32,0xb74448),D(p+0x39),(u32)(local+0x14));
        count=(s16)W(local+0x14);
        if (!count) goto done;
        D(local+0x1e)=D(local+0x16);
        if (count<0) goto done;
        idx=0;
        do {
            x=cm_fn_0068d1b0((u32)(local+0x14));
            if (x) {
                y=D(x+0x39);
                r=D(match+0x1c);
                int matches=y==r;
                if (!matches) {
                    club=D(match+0x20);
                    matches=y==club;
                    if (!matches) {
                        y=D(x+0x24);
                        matches=y==r || y==club;
                    }
                }
                if (matches) {
                    for (outer=0;outer<2 && keep;outer++) {
                        for (scan=0,idx=0;scan<0x5b4 && keep;scan+=0x49,idx++) {
                            x=D(data+0x190+outer*0x625+scan);
                            if (x!=~0u && cm_fn_007f8d70(CM_GLOBAL(u32,0xb74448),CM_GLOBAL(u32,0xae23bc)+x*110,D(p+0x39),1)) keep=0;
                        }
                    }
                }
            }
            idx++;
        } while (idx<(s16)W(local+0x14));
        if (keep) goto done;
    }
    x=cm_fn_0054c5b0(0xae2c90,(u32)(local+0xc),1);
    cm_fn_00417c10(self+0x1a5,(u32)(local+0x24),x);
    B(local+0x24)=0;
    for (i=0;i<2;i++) {
        ptr=data+0x1c0+i*0x625;
        for (j=0;j<20;j++,ptr+=0x49) {
            if (j>10 && B(ptr+2)==255) continue;
            x=D(ptr-0x30); if (x==~0u) continue;
            x=CM_GLOBAL(u32,0xae23bc)+x*110;
            if (x && (s32)D(x)>=(s32)CM_GLOBAL(u32,0xae2364)) continue;
            y=cm_fn_004cf5a0(CM_GLOBAL(u32,0xae1050),x);
            CM_GLOBAL(u32,0xae1080)=y;
            r=y ? CM_GLOBAL(u32,0xae23b4)+D(y+4)*0x245 : 0;
            if (r==D(p+0x39) || !D(x+0x61)) continue;
            if (CM_GLOBAL(u8,0x9cc270)) {
                y=cm_fn_005afde0(CM_GLOBAL(u32,0xae2a60),base);
                if (y) cm_fn_005b09d0(y,x,p);
            }
            r=cm_fn_007f8d70(CM_GLOBAL(u32,0xb74448),x,D(p+0x39),0);
            if (!r && !(D(self+0x195)!=~0u && D(match)==D(self+0x195)) && (s16)cm_fn_005407e0(x,p,0)>=4000) continue;
            if (B(data+0x4c) && j<11) minutes=90;
            else {
                if (j>=11 && B(ptr+2)==255) continue;
                minutes=(s8)B(ptr+4);
                if (minutes<=-1) minutes=(s8)B(ptr);
                if (minutes<=-1) minutes=(s8)B(data+0x4d);
                if (j>=11) minutes=(s8)(minutes-B(ptr+2));
                if (minutes<15) continue;
            }
            y=D(self+0x195);
            if ((s32)y>=0 && y==D(match)) mode=0;
            else if (r) mode=1;
            else { if (B(ptr+5)<8) continue; mode=2; }
            value=(u32)(((s32)((u32)B(ptr+5)*40-260)*(s32)minutes)/2);
            cm_fn_007b62a0(self,x,(u32)(local+0x30),value,mode,match,data,D(local+0x24));
            if ((s8)B(local+0x96)>-1) cm_fn_0068d0d0(output,0,(u32)(local+0x30),0x67);
        }
        B(local+0x24)++;
    }
    result=1;
done:
    frame.state=6;
    cm_fn_0068d040((u32)(local+0x14));
    CM_FS(u32,0)=frame.prev;
    return result;
}
