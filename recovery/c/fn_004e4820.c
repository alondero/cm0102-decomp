#include "cmre.h"

/*
 * Evidence: preferred-image VAs in CM0102 3.9.68, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * Both exits forward the final call's EAX (0x004e4924–0x004e493f and
 * 0x004e4e77–0x004e4e93).
 * The calls at 0x004e4b55 and 0x004e4c53 supply ECX as well as three and two
 * stack arguments, respectively; subsequent frame-relative accesses show
 * that the callee removes those stack arguments.
 * The receiver set at 0x004e4af2 accompanies two pushes; the frame accesses
 * after 0x004e4afe account for both as removed by the callee.
 * At 0x004e4b68–0x004e4b91, one of the two initial pushes belongs to the
 * formatter. The first call supplies EDX:EAX to the formatter.
 * The call at 0x004e4ad0 receives the full local word loaded at 0x004e4aac.
 *
 * Frame base B is ESP right after `sub esp,0x684` (0x004e4835). EBX and ESI
 * are pushed at 0x004e4848/0x004e4849, so ESP is B-0x08 at 0x004e48b3 and at
 * 0x004e48d2 (the `add esp,0x14` at 0x004e48cf restores it). The two 0x100
 * byte path buffers therefore sit at B+0x484 (0x004e48b3) and B+0x584
 * (0x004e48ba): adjacent, 0x100 apart, ending at the B+0x684 frame end.
 * The source models them as s+0x484 and s+0x584.
 *
 * ABI note (0x004e48e7): the callee at 0x0090d130 is `mov eax,0x00ad4394; ret`
 * (VAs 0x0090d130 and 0x0090d135 of the pinned binary), so it reads no stack
 * argument and pops nothing. The three words pushed at 0x004e48e0 (0x11a0),
 * 0x004e48e5 (B+0x484) and 0x004e48e6 (B+0x584) stay on the stack and are the
 * fourth, fifth and sixth arguments of the following 0x00944c9f call; the
 * single `add esp,0x24` at 0x004e490c covers all nine words of the three
 * calls. The source therefore calls 0x0090d130 with no argument and passes
 * the three words to 0x00944c9f, in that order.
 *
 * Boundaries:
 * - Dialog date: ECX's upper half is unspecified here; 0x004e4d15 and
 *   0x004e4d60 replace only its low half before pushing it. Consumption
 *   of the upper half is unproven.
 * - Button dates: upper ECX at 0x004e4dff and upper EDX at 0x004e4e38
 *   are residue from earlier calls. Consumption of those bits is unproven.
 * - Copy path: EDI and EDX at 0x004e4a6b retain the destination end and
 *   copy count from 0x004e4a52–0x004e4a65. Consumption is unproven.
 */
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern u32 CM_THISCALL cm_fn_004ae630(u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *,u32);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32,const char *,u32,u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *,u32,int,int,int *,u16,u32,u16,u8);
extern u32 CM_THISCALL cm_fn_005fd930(u32,u32);
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(int,int);
extern u32 cm_fn_0041c790(u32,u32,u32);
extern u32 cm_fn_0053b640(u32,u8,u32,u32);
extern u32 cm_fn_0053dba0(u32,u32,u32,u32);
extern u32 cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char *cm_fn_0090d130(void);
extern u32 cm_fn_00944c9f(u32,u32,...);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern char *cm_fn_0066f4e0(int,char *,...);
extern void CM_THISCALL cm_fn_00803f80(u32,u32,u32);
extern u32 cm_fn_005e5cd0(s16);
extern u32 CM_THISCALL cm_fn_008d0780(u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *,u32);
extern u32 cm_fn_00441c10(u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008d0bb0(u32,void *,void *);
extern u32 CM_THISCALL cm_fn_0054ba20(short *,int,short,char);
extern u32 cm_fn_005ed070(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,...);
extern void cm_fn_0075db00(char,int);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
#define P(x) ((u32)(x))
#define G(t,a) CM_GLOBAL(volatile t,a)

typedef struct __attribute__((packed, may_alias)) { u32 value; } UnalignedWord;

static u32 string_span(u32 address)
{
    u32 n = 0;
    do {
        u8 byte = G(u8,address + n);
        ++n;
        if (!byte)
            break;
    } while (n != ~0u);
    return n;
}

static void copy_span(u32 destination, u32 source, u32 n)
{
    for (u32 words = n >> 2; words; --words) {
        G(UnalignedWord,destination).value = G(UnalignedWord,source).value;
        source += 4;
        destination += 4;
    }
    for (u32 bytes = n & 3; bytes; --bytes)
        G(u8,destination++) = G(u8,source++);
}

u32 cm_fn_004e4820(void)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    _Alignas(u32) u8 s[0x684];
    u32 a,b,person,club,other,flag,widget,ret,n;
    u16 date,second_date,high_date;
    unsigned long long wide;
    frame.state=~0u; frame.handler=0x9572f1; frame.prev=CM_FS(void *,0);
    CM_FS(void *,0)=(void *)&frame;
    date=G(u16,0xae3184);
    second_date=G(u16,0xaebdf0);
    G(u16,s+0x14)=date;
    G(u16,s+0x28)=second_date;
    G(u8,s+0xa)=3; G(u8,s+0xb)=1;
    cm_fn_004ae590(P(s+0x18),0);
    frame.state=0;
    G(u32,s+0xc)=0;
    cm_fn_0054a110((u16 *)(s+0x2c));
    a=G(u32,0xb63c98);
    *(volatile u8 *)&frame.state=1;
    a=cm_fn_005fd930(a,0);
    b=(u32)(s32)G(s16,0xb77c7a)*768;
    a=G(u32,a);
    b=G(UnalignedWord,0xb74c26+b).value;
    club=G(UnalignedWord,b+0x39).value;
    if(a==~0u) {
        cm_fn_00944cff(0x9afc8c,0,0,s+0x584,s+0x484);
        a=P(cm_fn_0090d130());
        cm_fn_00944c9f(0xae24d0,0x9870e8,a,s+0x584,s+0x484,0x11a0);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        G(u32,0xb67a34)=0;
        frame.state=~0u;
        ret=cm_fn_004ae630(P(s+0x18));
        CM_FS(void *,0)=frame.prev;
        return ret;
    }
    b=G(u32,0xae1050);
    person=G(u32,0xae23bc)+a*110;
    a=cm_fn_004cf5a0(b,person);
    G(u32,0xae1080)=a;
    other=0;
    if(a && (G(u8,a+0x35)&63)!=5) {
        b=G(u32,a+4);
        other=G(u32,0xae23b4)+b*0x245;
    }
    G(u32,s+4)=other;
    flag=cm_fn_007ff010(0xb74450,5);
    G(u32,s+0x10)=flag;
    a=cm_fn_007ff010(0xb74450,6);
    G(u8,s+3)=(u8)a;
    G(u32,s+0x20)=cm_fn_007ff010(0xb74450,7);
    cm_fn_0041c790(person,0,0);
    cm_fn_0053b640(club,1,P(s+0x28),P(s+0x14));
    cm_fn_0053dba0(person,P(s+0x38),300,1);
    a=G(UnalignedWord,person+0x39).value;
    if(a) {
        cm_fn_00944c9f(0xde1f64,0x9a3d8c,s+0x38,a+0x38);
        cm_fn_004ae660(s+0x18,0xde1f64);
        a=G(UnalignedWord,person+0x39).value;
        cm_fn_004ae8a0(P(s+0x18),(char *)(a+0x38),0x7d5,club);
    } else {
        copy_span(0xde1f64,P(s+0x38),string_span(P(s+0x38)));
        cm_fn_004ae660(s+0x18,0xde1f64);
        flag=G(u32,s+0x10);
        other=G(u32,s+4);
    }
    b=G(u32,s+0x14);
    a=G(u32,0xb74c4c+(u32)((s32)G(s16,0xb77c7a)*768));
    widget=cm_fn_0055fba0(a,100,10,0x316,0x46,1,0,1,0,0x30,b,~0u);
    b=G(u32,s+0x28);
    G(u32,s+0x34)=0;
    cm_fn_004aeaf0((int *)(s+0x18),widget,100,0x316,(int *)(s+0x34),7,b,1,0);
    cm_fn_0066f4e0(0xde1f64,(char *)(flag?0x9b109c:0x9aff10));
    cm_fn_00803f80(0xb74450,0xde1f64,1);
    a=cm_fn_005e5cd0(3);
    G(u8,s+2)=(u8)(0x195/(s32)a);
    if(other && other!=club && !cm_fn_007ff010(0xb74450,0)) {
        b=G(u32,s+0x20)==0 || G(u8,s+3)!=0;
        a=G(u32,0xde1f54);
        a=cm_fn_008d0780(a,person,club,b);
        G(u32,s+0xc)=a;
        if((s32)a>0) {
            G(u32,s+0x10)=a;
            *(volatile u8 *)&frame.state=2;
            wide=cm_fn_0043f460((int *)(s+0x10),6);
            cm_fn_00441c10(P(s+0x3bc),200,(u32)wide,(u32)(wide>>32),6);
            *(volatile u8 *)&frame.state=1;
        }
    }
    cm_fn_0066f4e0(0xde1f64,(char *)(flag?0x9b1054:0x9b1018),s+0x38);
    if(!flag && G(u32,s+0xc)) {
        a=(s32)G(s8,other+0x52);
        cm_fn_0066f4e0((int)(s+0x1c8),(char *)0x9b0fb8,a,a,other+0x38,s+0x3bc);
        n=string_span(P(s+0x1c8));
        copy_span(0xde1f64+string_span(0xde1f64)-1,P(s+0x1c8),n);
        other=G(u32,s+4);
    }
    if(G(u32,s+0x20)) {
        a=G(u8,s+3);
        if(!a) {
            a=G(u32,0xde1f54);
            cm_fn_008d0bb0(a,s+0x2c,0);
            a=G(u32,0xae2c90); b=G(u32,0xae2c94);
            G(u32,s+0x20)=a;
            high_date=G(u16,s+0x22);
            date=G(u16,s+0x2e);
            G(u32,s+0x24)=b;
            if(high_date==date && (u16)a==G(u16,s+0x2c))
                cm_fn_0066f4e0((int)(s+0x1c8),(char *)0x9b0f24);
            else {
                cm_fn_0054ba20((short *)(s+0x2c),(int)(s+0x164),100,(char)0xff);
                cm_fn_0066f4e0((int)(s+0x1c8),(char *)0x9b0f78,s+0x164);
            }
        } else if(a==3)
            cm_fn_0066f4e0((int)(s+0x1c8),(char *)0x9b0edc);
        else goto skip;
        n=string_span(P(s+0x1c8));
        copy_span(0xde1f64+string_span(0xde1f64)-1,P(s+0x1c8),n);
        other=G(u32,s+4);
    }
skip:
    a=G(u32,s+0xc);
    date=G(u16,0xae3184);
    b=(s32)G(s8,s+2);
    if(a && other)
        cm_fn_005ed070(0x6e,0x8c,0x30c,0x221,2,0,b,3,date,0xde1f64,s+0x38,0x7da,person,other+0x38,0x7d5,other,0);
    else
        cm_fn_005ed070(0x6e,0x8c,0x30c,0x221,2,0,b,3,date,0xde1f64,s+0x38,0x7da,person,0);
    cm_fn_0075db00(4,0);
    b=G(u32,s+0x14);
    a=G(u32,0xb74c4c+(u32)((s32)G(s16,0xb77c7a)*768));
    widget=cm_fn_0055fba0(a,100,0x22b,0x316,0x24e,2,P(s+0xa),1,0,1,b,~0u);
    a=P(cm_fn_0066f4e0(0xde1f64,(char *)0x98e8cc));
    date=G(u16,0xae3184);
    second_date=G(u16,0xae317e);
    cm_fn_008040a0(0xb74450,widget,0,0,0x30,second_date,12,3,(a&0xffff0000u)|date,0xde1f64,0x15,0);
    a=P(cm_fn_0066f4e0(0xde1f64,(char *)0x98e8d0));
    date=G(u16,0xae3184);
    second_date=G(u16,0xae317e);
    cm_fn_008040a0(0xb74450,widget,1,0,0x30,(a&0xffff0000u)|second_date,12,3,date,0xde1f64,0x14,0);
    frame.state=~0u;
    ret=cm_fn_004ae630(P(s+0x18));
    CM_FS(void *,0)=frame.prev;
    return ret;
}
