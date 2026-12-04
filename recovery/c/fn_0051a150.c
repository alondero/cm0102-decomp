/* Preferred-image VA 0x0051a150, image base 0x00400000, CM0102 3.9.68
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * thiscall, RET 8. The 0x98 vtable slot is loaded from [this] and called
 * with this in ECX and the fixture on the stack; that is not a direct
 * bind of any one target, including 0x0051c020. CM_ORIGINAL_INDIRECT_CALL
 * documents CALL [EDX] and CALL EDX, not CALL [EDX+disp32], so the C
 * remains a slot load. ADR 0005 does not apply.
 */
#include "cmre.h"
#define D(a) CM_GLOBAL(volatile u32,(u32)(a))
#define W(a) CM_GLOBAL(volatile u16,(u32)(a))
#define B(a) CM_GLOBAL(volatile u8,(u32)(a))
#define SW(a) ((s32)(s16)W(a))
#define SB(a) ((s32)(s8)B(a))
#define P(a) ((void *)(u32)(a))
extern u32 CM_THISCALL cm_fn_0049f570(u32,u32,u32,s16,s16);
extern u32 CM_CDECL cm_fn_004b0870(u32);
extern u32 CM_THISCALL cm_fn_00519c90(u32,u32);
extern void CM_THISCALL cm_fn_0051e870(u32,s16,u32);
extern void CM_THISCALL cm_fn_00521b30(u32,s16,s16);
extern void CM_THISCALL cm_fn_00521d60(u32,u32,u32);
extern void CM_THISCALL cm_fn_00522240(u32,u32,u32,s16,u32);
/* 0051a58c..0051a592: two pushes, ECX points to scratch+18.
 * 0051a59d..0051a5ab: output address then delta, receiver scratch+18.
 * 0051a5b7..0051a5bd: source EAX then output address, same receiver.
 * These results are consumed as EAX pointers at the immediately following
 * instructions, rather than as the draft's void results. */
extern u32 CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_0054c5b0(void *,void *,u32);
extern u32 CM_THISCALL cm_fn_00417c10(void *,void *,void *);
extern u32 CM_FASTCALL cm_fn_0054a3f0(void *);
extern u32 CM_THISCALL cm_fn_005999a0(u32,u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32,u32);
extern u8 CM_THISCALL cm_fn_005aa680(u32,void *,u32);
extern u32 CM_THISCALL cm_fn_005ab510(u32,void *);
extern u32 CM_THISCALL cm_fn_005ac920(u32,void *,void *,void *,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0077bbe0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_00785790(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_007861e0(u32,void *,u32);
/* 0051bb96..0051bb9d and 0051bbab..0051bbb1 load ECX from
 * 00b7431c and push one club; preserve the ECX input at this boundary. */
extern u32 CM_THISCALL cm_fn_007875e0(u32,u32);
extern u32 CM_THISCALL cm_fn_0085c260(u32,u32,void *,u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
typedef u32 (CM_THISCALL *V1)(u32,u32);
typedef u32 (CM_THISCALL *V2)(u32,u32,u32);
typedef u32 (CM_THISCALL *V5)(u32,u32,u32,u32,u32,u32);

/* Error pushes preceding 0090d130 belong to the variadic formatter:
 * 0051bfb9..0051bfd0; its own call has no stack arguments. */
static void cup_error(u8 *s,u32 line,int reversed)
{
    void *first=s+0xa8, *second=s+0x1a8;
    u32 version;
    if(reversed) { first=s+0x1a8; second=s+0xa8; }
    cm_fn_00944cff(0x9b55ac,0,0,first,second);
    version=cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,version,first,second,line);
    cm_fn_005e8290(0x9870e0,0xae24d0,0);
    D(0xb67a34)=0;
}
static void cup_notify(u32 self,u32 record,u32 fixture,u32 context,int negative)
{
    u32 vt=D(self);
    /* 0051afd3,0051aff8,0051b126,0051b1e6,0051b243,
     * 0051b346,0051b36b,0051b4a3,0051b563,0051b5b8,0051b5f4:
     * five pushes, ECX=EBP. Byte arguments have byte semantics. */
    u32 mode=B(self+0x44);
    u32 status=negative ? 0xffffffffu : (u32)(s32)(s8)B(record+5);
    u32 club=D(record);
    ((V5)D(vt+0x40))(self,club,status,mode,fixture,context);
}
static void cup_reset(u8 *s)
{
    u32 i;
    for(i=0x77;i<=0x80;i++) B((u32)s+i)=255;
    D((u32)s+0x3c)=0xffffffffu;
}
static void cup_swap(u8 *s)
{
    u32 a=D((u32)s+0x50),b=D((u32)s+0x54);
    u32 c=D((u32)s+0x40),d=D((u32)s+0x44);
    D((u32)s+0x50)=b; D((u32)s+0x54)=a;
    D((u32)s+0x40)=d; D((u32)s+0x44)=c;
}
static void cup_venue(u8 *s)
{
    u32 a=D((u32)s+0x54),b=D((u32)s+0x50),v;
    if(D((u32)s+0x4c)==D(a+0x69)) {
        v=D(b+0x69); D((u32)s+0x4c)=v;
        D((u32)s+0x38)=v ? D(v) : 0xffffffffu;
    }
}
static void cup_now(u8 *s,u32 lo_slot,u32 hi_slot,u32 cmp_slot,u32 out)
{
    u32 lo=D(0xae2c90),hi=D(0xae2c94),p;
    D((u32)s+hi_slot)=hi;
    D((u32)s+lo_slot)=lo;
    p=cm_fn_00549ef0(s+0x94,D((u32)s+0x5e),D((u32)s+0x5c));
    if(W((u32)s+cmp_slot)>W(p+2) ||
       (W((u32)s+cmp_slot)==W(p+2) && (s16)lo >= (s16)W(p))) {
        cm_fn_0054c5b0(P(0xae2c90),s+out,1);
        W((u32)s+0x5e)=W((u32)s+out);
        W((u32)s+0x5c)=W((u32)s+out+2);
    }
}
u32 CM_THISCALL cm_fn_0051a150(u32 self,u32 fixture,u32 context)
{
    /* s offsets use ESP after all four saved registers, not the
     * post-SUB-ESP base. The scratch ends before the linked SEH record. */
    u8 scratch[0x2a8];
    u8 *s=scratch;
    volatile struct { u32 prev,handler,state; } frame;
    u32 result,owner,edx,ecx,a,b,c,d,idx,off,rec,next,stage,table;
    u32 total=0,slot,kind,round,advance,winner,loser,wo,lo,i;
    s32 count;
    frame.state=0xffffffffu; frame.handler=0x957689;
    frame.prev=CM_FS(u32,0);
    CM_FS(u32,0)=(u32)&frame;
    a=B(fixture+0x42);
    b=D(self+4);
    owner=D(b);
    B((u32)s+0x17)=(u8)a;
    D((u32)s+0x18)=owner;
    D((u32)s+0x20)=0;
    if(!fixture) { cup_error(s,0x467,1); result=0xffffffffu; goto done; }
    if(B(self+0x44)==255 && B((u32)s+0x17)!=255) {
        idx=(u32)(s32)(s8)B((u32)s+0x17);
        if((s32)idx<=(s32)D(self+0x30) && (s32)idx>=0) {
            a=D(D(self+0xc)+idx*4);
            b=D(a);
            result=((V2)D(b+4))(a,fixture,context); goto done;
        }
        cup_error(s,0x473,0); result=0; goto done;
    }
    if(B(self+0x44)!=B((u32)s+0x17)) { result=0; goto done; }
    a=D(D(0xadadfc)+owner*4);
    if(a && (b=D(a+8))!=0) cm_fn_0049f570(b,fixture,context,0,0);
    edx=W(fixture+0x28);
    if((s32)edx<SW(self+0x40)) { result=0xffffffffu; goto done; }
    count=SW(self+0x3c);
    if(count>0) {
        a=D(self+0xa3)+0x1c;
        do {
            /* MOV DX retains the high half of EDX (0051a2c5). */
            edx=(edx&0xffff0000u)|W(a); a+=0x68; total+=edx;
        } while(--count);
        D((u32)s+0x20)=total;
    }
    stage=(u32)SW(fixture+0x34);
    a=D(D(self+0xa3)+stage*0x68+0x5c);
    if((s32)a>0) {
        b=cm_fn_005a0590(D(0xae2a38),D(fixture+0x1c));
        cm_fn_005999a0(b,a);
        a=D(D(self+0xa3)+(u32)SW(fixture+0x34)*0x68+0x5c);
        b=cm_fn_005a0590(D(0xae2a38),D(fixture+0x20));
        cm_fn_005999a0(b,a);
    }
    slot=cm_fn_00519c90(self,fixture); D((u32)s+0xa0)=slot;
    if(slot==0xffffffffu) { cup_error(s,0x4a3,0); result=0xffffffffu; goto done; }
    off=slot*53; D((u32)s+0x84)=off;
    rec=D(D(self+0xad)+(u32)SW(fixture+0x34)*4)+off;
    round=(u32)SW(rec+6); D((u32)s+0x2c)=round;
    kind=(u32)(SB(rec+0x32)+SB(rec+0x33)); D((u32)s+0x94)=kind;
    if(kind>2) { cup_error(s,0x4be,0); result=0xffffffffu; goto done; }
    a=rec+0x14+kind*10;
    D((u32)s+0x24)=fixture+0x43;
    D(a)=D(fixture+0x43); D(a+4)=D(fixture+0x47); W(a+8)=W(fixture+0x4b);
    stage=(u32)SW(fixture+0x34);
    rec=D(D(self+0xad)+stage*4)+off;
    advance=(u32)SW(rec+0x12); D((u32)s+0x8c)=advance;
    table=D(self+0xa3)+stage*0x68;
    if(B(table+0x21)==2 && kind!=2) {
        a=D(self); result=((V2)D(a+0x9c))(self,rec,fixture);
    } else {
        a=D(self); result=((V1)D(a+0x98))(self,fixture);
    }
    D((u32)s+0x9c)=result;
    rec=D(D(self+0xad)+(u32)SW(fixture+0x34)*4)+off;
    D((u32)s+0x10)=rec;
    a=D(fixture+0x1c); b=D(self+0xa7);
    if(a==D(b+(u32)SW(rec)*6)) {
        B(rec+4)=B(fixture+0x3d);
        a=D(D(self+0xad)+(u32)SW(fixture+0x34)*4);
        c=B(fixture+0x3e);
    } else {
        B(rec+4)=B(fixture+0x3e);
        a=D(D(self+0xad)+(u32)SW(fixture+0x34)*4);
        c=B(fixture+0x3d);
    }
    B(a+off+5)=c;
    result=D((u32)s+0x9c);
    if(result==0xffffffffu) { cup_error(s,0x4e6,0); goto done; }
    if(result==3) {
        a=D(D(self+0xad)+(u32)SW(fixture+0x34)*4);
        B(a+off+0x33)=1;
        cm_fn_00549ef0(s+0x18,W(fixture+0x2a),W(fixture+0x28));
        frame.state=0;
        a=cm_fn_0054c5b0(s+0x18,s+0x2c,1);
        cm_fn_00417c10(s+0x18,s+0x8c,P(a));
        D((u32)s+0x94)=D((u32)s+0x18);
        D((u32)s+0x9c)=D((u32)s+0x1a);
        B((u32)s+0x17)=0;
        a=cm_fn_005ac920(D(0xae2a58),s+0x9c,s+0x94,s+0x17,1,
            D(fixture),(u32)SW(fixture+0x34),D(fixture+0x10),D(fixture+0xc),
            0xffffffffu,0xffffffffu,0xffffffffu);
        if(!a) { cup_error(s,0x4fe,0); result=3; goto done; }
        if(!(W(fixture+0x38)&0x2010)) {
            B(a+0x4b)=B(fixture+0x44);
            B(a+0x4c)=B(D((u32)s+0x24));
            cm_fn_00521d60(self,a,D((u32)s+0xa0));
        } else { B(a+0x3d)=B(fixture+0x3e); B(a+0x3e)=B(fixture+0x3d); }
        result=3; goto done;
    }
    if(result==0 || result==4) {
        u32 drawn=result;
        if(W(self+0x3c)==1) {
            stage=(u32)SW(fixture+0x34);
            table=D(self+0xa3)+stage*0x68;
            if(SB(table+0x21)<2) {
                rec=D(D(self+0xad)+stage*4)+off;
                if(SB(rec+0x32)>=SB(table+0x20)) {
                    if(round!=0xffffffffu) {
                        cm_fn_00944c9f(0xde1f64,0x9b5678,stage,D(self+4)+4);
                        cup_error(s,drawn?0x5c7:0x51f,0);
                        result=0; goto done;
                    }
                    winner=W(rec); loser=W(rec+2);
                    B(D(self+0xa7)+(u32)(s32)(s16)winner*6+5)=1;
                    B(D(self+0xa7)+(u32)(s32)(s16)loser*6+5)=1;
                    cm_fn_00521b30(self,(s16)winner,(s16)W(fixture+0x34));
                    cm_fn_00521b30(self,(s16)loser,(s16)W(fixture+0x34));
                    goto completion;
                }
            }
        }
        for(i=0;i<0x4c;i+=4) D((u32)s+0x34+i)=D(fixture+i);
        W((u32)s+0x80)=W(fixture+0x4c); B((u32)s+0x82)=B(fixture+0x4e);
        if(!drawn) {
            rec=D(D(self+0xad)+(u32)SW(fixture+0x34)*4)+off;
            if(!B(rec+0x32)) {
                cm_fn_00549ef0(s+0x18,W(fixture+0x2a),W(fixture+0x28));
                frame.state=1;
                table=D(self+0xa3)+(u32)SW(fixture+0x34)*0x68;
                a=cm_fn_0054c5b0(s+0x18,s+0x2c,B(table+0x22));
                cm_fn_00417c10(s+0x18,s+0xa0,P(a));
                W((u32)s+0x5e)=W((u32)s+0x18);
                W((u32)s+0x5c)=W((u32)s+0x1a); frame.state=0xffffffffu;
            }
            cm_fn_005ab510(D(0xae2a58),s+0x34);
            a=cm_fn_00549ef0(s+0x18,D((u32)s+0x5e),D((u32)s+0x5c));
            frame.state=2;
            b=cm_fn_0054a3f0(P(a)); frame.state=0xffffffffu;
        } else {
            cm_fn_00549ef0(s+0x18,D((u32)s+0x5e),D((u32)s+0x5c));
            frame.state=3;
            a=cm_fn_0054c5b0(s+0x18,s+0x2c,(W(fixture+0x38)&0x2000)?4:7);
            cm_fn_00417c10(s+0x18,s+0x94,P(a));
            W((u32)s+0x5c)=W((u32)s+0x1a);
            W((u32)s+0x5e)=W((u32)s+0x18);
            B((u32)s+0x7f)=255; B((u32)s+0x80)=255;
            b=cm_fn_0054a3f0(s+0x18);
        }
        B((u32)s+0x73)=((u16)b==5 || (u16)b==6)?1:2;
        rec=D(D(self+0xad)+(u32)SW(fixture+0x34)*4)+off;
        B(rec+0x32)=(u8)(B(rec+0x32)+1);
        if(!drawn) {
            rec=D(D(self+0xad)+(u32)SW(fixture+0x34)*4)+off;
            c=B(rec+0x32)==1?1:2;
        } else {
            table=D(self+0xa3)+(u32)SW(fixture+0x34)*0x68;
            c=B(table+0x20)?1:5;
        }
        a=cm_fn_004b0870(D((u32)s+0x64));
        W((u32)s+0x64)=(u16)(a+c);
        if(!drawn || !(W(fixture+0x38)&0x2000)) cup_swap(s);
        cup_venue(s);
        W((u32)s+0x81)&=drawn?0xf0ff:0xf4ff;
        cup_reset(s);
        table=D(self+0xa3)+(u32)SW(fixture+0x34)*0x68;
        if(!drawn && kind>1) {
            cm_fn_00944c9f(0xde1f64,0x9b5628,(u32)SW(fixture+0x34),D(self+4)+4);
            cup_error(s,0x5aa,0); result=0; goto done;
        }
        W((u32)s+0x6c)=W(table+((drawn || kind==1)?0x11:0xf));
        if(!drawn && !kind && SB(table+0x20)>1) B((u32)s+0x82)|=4;
        else W((u32)s+0x81)&=0xfbff;
        if(!drawn) {
            B((u32)s+0x76)=B((u32)s+0x17);
            B((u32)s+0x71)=0; B((u32)s+0x72)=0;
            cup_now(s,0x18,0x1c,0x1a,0x18);
        } else cup_now(s,0x2c,0x30,0x2e,0x2c);
        cm_fn_005aa680(D(0xae2a58),s+0x34,1);
        result=1; goto done;
    }
    if(result!=1 && result!=2) { cup_error(s,0x78c,0); result=0xffffffffu; goto done; }
    slot=result;
    count=SW(self+0x3c);
    a=D(self+0xa3)+(u32)count*0x68;
    next=W(a-0x61)==0x8c?(u32)count-1:0xffffffffu;
    if(round==0xffffffffu) {
        rec=D(D(self+0xad)+(u32)SW(fixture+0x34)*4)+off;
        a=(u32)SW(rec); b=(u32)SW(rec+2);
        c=D(D(self+0xa7)+a*6);
        if(c==D(fixture+0x1c)) { winner=a; loser=b; }
        else { winner=b; loser=a; }
        if(slot==2) { c=winner; winner=loser; loser=c; }
        table=D(self+0xa3)+(u32)SW(fixture+0x34)*0x68;
        wo=winner*6; lo=loser*6;
        B(D(self+0xa7)+wo+5)=W(table+7)==0x8c?3:1;
        B(D(self+0xa7)+lo+5)=W(table+7)==0x8c?4:2;
        cup_notify(self,D(self+0xa7)+wo,fixture,context,0);
        cup_notify(self,D(self+0xa7)+lo,fixture,context,0);
        cm_fn_00521b30(self,(s16)winner,(s16)W(fixture+0x34));
        cm_fn_00521b30(self,(s16)loser,(s16)W(fixture+0x34));
        a=D(self+0xa7);
        cm_fn_00522240(self,a+wo,a+lo,(s16)W(fixture+0x34),fixture);
        goto completion;
    }
    rec=D(D(self+0xad)+(u32)SW(fixture+0x34)*4)+off;
    a=(u32)SW(rec); b=(u32)SW(rec+2);
    c=D(D(self+0xa7)+a*6);
    if(c==D(fixture+0x1c)) { winner=a; loser=b; }
    else { winner=b; loser=a; }
    if(slot==2) { c=winner; winner=loser; loser=c; }
    d=W(rec+8)?0:2;
    off=round*53;
    a=D(D(self+0xad)+advance*4);
    W(a+off+d)=(u16)winner;
    wo=winner*6;
    D((u32)s+0x20)=wo;
    cup_notify(self,D(self+0xa7)+wo,fixture,context,0);
    if(SW(fixture+0x34)==SW(self+0x3c)-3 && (s32)next>-1) {
        a=D(D(self+0xad)+next*4);
        W(a+off+d)=(u16)loser;
        lo=loser*6;
        cup_notify(self,D(self+0xa7)+lo,fixture,context,1);
    } else {
        lo=loser*6;
        B(D(self+0xa7)+lo+5)=255;
        cup_notify(self,D(self+0xa7)+lo,fixture,context,0);
    }
    cm_fn_00521b30(self,(s16)winner,(s16)W(fixture+0x34));
    cm_fn_00521b30(self,(s16)loser,(s16)W(fixture+0x34));
    a=D(self+0xa7);
    cm_fn_00522240(self,a+wo,a+lo,(s16)W(fixture+0x34),fixture);
    if(SW(fixture+0x34)>=SB(self+0xac)-1 || (s32)advance>=SB(self+0xac)) {
        result=1; goto done;
    }
    rec=D(D(self+0xad)+advance*4)+off;
    if(B(rec+0x34)!=3 || W(rec)==65535 || W(rec+2)==65535) { result=1; goto done; }
    cm_fn_0051e870(self,(s16)advance,D((u32)s+0x2c));
    a=D(self+4); D((u32)s+0x48)=a;
    D((u32)s+0x34)=a?D(a):0xffffffffu;
    table=D(self+0xa3)+advance*0x68;
    D((u32)s+0x2c)=advance*0x68;
    W((u32)s+0x64)=(u16)(W(table+7)+(B(table+0x21)==2?3:0));
    W((u32)s+0x66)=W(self+0x3a);
    W((u32)s+0x60)=W(self+0x40);
    W((u32)s+0x68)=W(table+9);
    a=D(self); ((V1)D(a+0x7c))(self,(u32)(s+0x34));
    table=D(self+0xa3)+advance*0x68;
    W((u32)s+0x6a)=W(table+0xb);
    W((u32)s+0x6c)=W(table+0xd);
    B((u32)s+0x6e)=B(table+0x17);
    W((u32)s+0x81)&=0xf4ff;
    cup_reset(s);
    B((u32)s+0x76)=B((u32)s+0x17);
    B((u32)s+0x6f)=255;
    B((u32)s+0x74)=1; B((u32)s+0x75)=1;
    if(SB(table+0x21)<2 && (D((u32)s+0x6c)&0x800)) {
        rec=D(D(self+0xad)+advance*4)+off;
        a=D(self+0xa7);
        b=(u32)SW(rec); c=(u32)SW(rec+2);
        W((u32)s+0x6c)=SB(a+b*6+4)>=SB(a+c*6+4)?0x1000:0x800;
    }
    if(SB(table+0x20)>0 && SB(table+0x21)<2) B((u32)s+0x82)|=4;
    else W((u32)s+0x81)&=0xfbff;
    if((s32)advance<SW(self+0x3c)-1) {
        W((u32)s+0x5a)=W(table+0x6b);
        W((u32)s+0x58)=(u16)(SB(table+0x6d)+W(self+0x40));
    } else { W((u32)s+0x5a)=0; W((u32)s+0x58)=0; }
    rec=D(D(self+0xad)+advance*4)+off;
    a=D(D(self+0xa7)+(u32)SW(rec)*6);
    D((u32)s+0x50)=a;
    if(a) D((u32)s+0x40)=D(a);
    else { cup_error(s,0x804,0); D((u32)s+0x40)=0xffffffffu; }
    rec=D(D(self+0xad)+advance*4)+off;
    a=D(D(self+0xa7)+(u32)SW(rec+2)*6);
    D((u32)s+0x54)=a;
    if(a) D((u32)s+0x44)=D(a);
    else { cup_error(s,0x80f,0); D((u32)s+0x44)=0xffffffffu; }
    cm_fn_0054c5b0(P(0xae2c90),s+0xa0,2); frame.state=4;
    table=D(self+0xa3)+advance*0x68;
    a=(u32)(SB(table+5)+SW(self+0x40));
    b=W((u32)s+0xa2);
    if((s32)a<(s32)b || (a==b && (s16)W((u32)s+0xa0)>=(s16)W(table+3))) {
        W((u32)s+0x5c)=W(0xae2c92); W((u32)s+0x5e)=W(0xae2c90);
    } else {
        W((u32)s+0x5c)=(u16)a; W((u32)s+0x5e)=W(table+3);
    }
    B((u32)s+0x73)=B(table+6);
    cm_fn_0085c260(D(0xdd7ef4),D(table+0x13),s+0x34,D(self+0x24));
    table=D(self+0xa3)+advance*0x68;
    a=(u32)(SB(table+5)+SW(self+0x40));
    b=W((u32)s+0xa2);
    if((s32)a<(s32)b || (a==b && (s16)W((u32)s+0xa0)>=(s16)W(table+3)))
        cm_fn_005ab510(D(0xae2a58),s+0x34);
    {
        u32 fill;
        for(fill=0x77;fill<=0x80;fill++) B((u32)s+fill)=255;
    }
    B((u32)s+0x76)=B((u32)s+0x17);
    B((u32)s+0x71)=0; B((u32)s+0x72)=0;
    cup_now(s,0x2c,0x30,0x2e,0x2c);
    cm_fn_005aa680(D(0xae2a58),s+0x34,1);
    if(!D(D(0xadadfc)+D((u32)s+0x18)*4)) { result=1; goto done; }
    a=cm_fn_007875e0(D(0xb7431c),D((u32)s+0x50));
    if(a || cm_fn_007875e0(D(0xb7431c),D((u32)s+0x54))) {
        cm_fn_0077bbe0(s+0xa8,0x14,0);
        B((u32)&frame.state)=5;
        cm_fn_00785790(s+0xa8,0,D(D(self+4)));
        cm_fn_00785790(s+0xa8,1,(u32)SW(self+0x3a));
        table=D(self+0xa3)+advance*0x68;
        cm_fn_00785790(s+0xa8,2,(u32)SW(table+7));
        table=D(self+0xa3)+advance*0x68;
        cm_fn_00785790(s+0xa8,5,B(table+0x21)==2);
        cm_fn_00785790(s+0xa8,6,D((u32)s+0x38));
        cm_fn_00785790(s+0xa8,7,W((u32)s+0x5e));
        cm_fn_00785790(s+0xa8,8,W((u32)s+0x5c));
        a=cm_fn_007875e0(D(0xb7431c),D((u32)s+0x50));
        cm_fn_00785790(s+0xa8,3,D((u32)s+(a?0x40:0x44)));
        cm_fn_00785790(s+0xa8,4,D((u32)s+(a?0x44:0x40)));
        cm_fn_007861e0(D(0xb7431c),s+0xa8,D((u32)s+0x50));
        cm_fn_007861e0(D(0xb7431c),s+0xa8,D((u32)s+0x54));
        B((u32)&frame.state)=4;
    }
    table=D(self+0xa3)+advance*0x68;
    if(B(table+0x21)!=2) { result=1; goto done; }
    if(SB(table+0x20)>0) B((u32)s+0x82)|=4;
    else W((u32)s+0x81)&=0xfbff;
    W((u32)s+0x64)=(u16)(W(table+7)+4);
    cm_fn_00549ef0(s+0x84,D((u32)s+0x5e),D((u32)s+0x5c));
    B((u32)&frame.state)=6;
    table=D(self+0xa3)+advance*0x68;
    a=cm_fn_00549ef0(s+0x18,W(table+3),(u32)(SB(table+5)+SW(self+0x40)));
    B((u32)&frame.state)=7;
    table=D(self+0xa3)+advance*0x68;
    cm_fn_0054c5b0(P(a),s+0x2c,B(table+0x22));
    B((u32)&frame.state)=9;
    cm_fn_0054c5b0(s+0x84,s+0x24,3);
    B((u32)&frame.state)=10;
    a=W((u32)s+0x2e); b=W((u32)s+0x26);
    if(a<b || (a==b && (s16)W((u32)s+0x2c)<(s16)W((u32)s+0x24))) {
        W((u32)s+0x5c)=(u16)b; W((u32)s+0x5e)=W((u32)s+0x24);
        cm_fn_005ab510(D(0xae2a58),s+0x34);
    } else {
        W((u32)s+0x5c)=(u16)a; W((u32)s+0x5e)=W((u32)s+0x2c);
    }
    a=cm_fn_00549ef0(s+0x18,D((u32)s+0x5e),D((u32)s+0x5c));
    B((u32)&frame.state)=11; b=cm_fn_0054a3f0(P(a)); B((u32)&frame.state)=10;
    B((u32)s+0x73)=((u16)b==5 || (u16)b==6)?1:2;
    cup_swap(s);
    table=D(self+0xa3)+advance*0x68;
    cm_fn_0085c260(D(0xdd7ef4),D(table+0x13),s+0x34,D(self+0x24));
    W((u32)s+0x81)&=0xf4ff;
    {
        u32 fill;
        for(fill=0x77;fill<=0x80;fill++) B((u32)s+fill)=255;
    }
    B((u32)s+0x76)=B((u32)s+0x17);
    B((u32)s+0x71)=0; B((u32)s+0x72)=0;
    cup_now(s,0x18,0x1c,0x1a,0x8c);
    cm_fn_005aa680(D(0xae2a58),s+0x34,1);
    result=1; goto done;
completion:
    a=1;
    if((s16)D((u32)s+0x20)>0) {
        b=D(self+0xa7);
        for(i=0;(s16)i<(s16)D((u32)s+0x20);i++)
            if(!B(b+(u32)(s32)(s16)i*6+5)) { a=0; break; }
    }
    B(self+0xb1)=(u8)a; result=1;
done:
    ecx=frame.prev;
    CM_FS(u32,0)=ecx;
    return result;
}
