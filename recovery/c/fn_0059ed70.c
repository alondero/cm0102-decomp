#include "cmre.h"
#define B(a) (*(volatile u8 *)(a))
#define W(a) (*(volatile s16 *)(a))
#define D(a) (*(volatile u32 *)(a))
extern u32 CM_CDECL cm_fn_00540a50(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00541f90(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u8 CM_THISCALL cm_fn_005986b0(u32);
extern u32 CM_THISCALL cm_fn_0059dd40(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0059e050(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0059e5a0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0059e940(u32,u32,u32);
extern void CM_THISCALL cm_fn_0059f900(u32,u32,s16,s8);
extern u32 CM_THISCALL cm_fn_0059fc60(u32,u32);
extern void CM_THISCALL cm_fn_0059ffb0(u32,u32,u32,s8);
extern void CM_THISCALL cm_fn_005a02f0(u32,s32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004d0c60(u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);

void CM_THISCALL cm_fn_0059ed70(u32 self,u32 club,u32 update)
{
    u8 scratch[512];
    u32 other, flag, rec, x, y, z, person, p, amount, i;
    s32 state, n, result;
    if (!club) {
        cm_fn_00944cff(0x9c8784,0,0,scratch+256,scratch);
        cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+256,scratch,0x20b5);
        cm_fn_005e8290(0x9870e0,0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34)=0;
        rec=0;
    } else {
        other=cm_fn_00540a50(club,(u32)&flag,1);
        if (!other || flag) other=club;
        rec=D(self)+D(other)*0x167;
    }
    state=(s8)cm_fn_005986b0(rec);
    if ((u32)(state+2)<=4) {
        x=CM_GLOBAL(volatile u32,0x59f2ec+(u32)(state+2)*4);
        (void)x;
    }
    if (state==-1) {
        u8 status=B(rec+0x165);
        if (status!=2) {
            if (status==1) cm_fn_005a02f0(self,D(club));
            B(rec+0x165)=2;
        }
        if (!update) return;
        if (B(club+0x6d)) B(rec+0x166)++;
        if (B(club+0x7f)==20 && W(club+0x80)<0x1c52 && !cm_fn_0090cfc0(10)) B(club+0x7f)--;
        if (!cm_fn_0059dd40(self,club,rec) && !cm_fn_0059e5a0(self,club,rec)) cm_fn_0059e940(self,club,rec);
    } else if (state==-2) {
        if (B(rec+0x165)!=1) {
            cm_fn_0059fc60(self,club);
            if (B(club+0x82)) B(club+0x82)=0;
            B(rec+0x165)=1;
            if (!cm_fn_00600a50(club,1,1,0,0)) return;
            cm_fn_00541f90(club,(u32)scratch,0);
            for (i=0;i<50;i++) {
                person=D((u32)scratch+i*4);
                if (person && D(person+0x61)) {
                    x=cm_fn_004cf5a0(CM_GLOBAL(volatile u32,0xae1050),person);
                    CM_GLOBAL(volatile u32,0xae1080)=x;
                    if (x) {
                        u32 index=D(x+4);
                        p=CM_GLOBAL(volatile u32,0xae23b4)+index*0x245;
                    } else {
                        p=0;
                    }
                    y=cm_fn_004cf5f0(CM_GLOBAL(volatile u32,0xae1050),person,p);
                    if (p==club && y) {
                        result=(s32)cm_fn_004d0c60(CM_GLOBAL(volatile u32,0xae1050),person,p,0,0xffffffff,1);
                        if (result<(s32)D(person+0x52)) {
                            B(y+0x4e)|=4;
                            D(person+0x52)=result;
                        }
                    }
                }
            }
            return;
        }
        if (!update) return;
        if (!cm_fn_0059e940(self,club,rec) && !cm_fn_0059e5a0(self,club,rec)) cm_fn_0059e050(self,club,rec);
        if (B(club+0x7f)==20 && W(club+0x80)<0x1c52 && !cm_fn_0090cfc0(10)) B(club+0x7f)--;
        if (B(club+0x6d)) B(rec+0x166)+=3;
    } else {
        x=B(rec+0x165);
        if (x==1 || x==2) {
            if (x==1) cm_fn_005a02f0(self,D(club));
            B(rec+0x165)=0;
        }
        if (!update) return;
        n=state==1 ? 0 : state==2 ? 5 : 10;
        u8 counter=B(rec+0x166);
        if ((s8)counter>n) B(rec+0x166)=(u8)(counter-1);
        if (state!=2 && !cm_fn_0059e050(self,club,rec) && !cm_fn_0059dd40(self,club,rec)) cm_fn_0059e5a0(self,club,rec);
    }
    x=D(club+0x57);
    if (!x || !D(CM_GLOBAL(volatile u32,0xadadfc)+D(x)*4) || (s8)B(rec+0x166)<=50) return;
    x=D(club+0x69);
    if (!x) return;
    if (B(x+0x4d) && W(club+0x80)<0x109a) {
        cm_fn_0059ffb0(self,club,0,7);
        x=D(club+0x69);
        B(x+0x4d)=0;
        n=(s8)B(club+0x7f);
        if (n==20) {
            x=cm_fn_0090cfc0(4);
            B(club+0x7f)-=1+(u8)x;
            return;
        }
        if (n<=1 || !cm_fn_0090cfc0(n)) return;
        B(club+0x7f)--;
        return;
    }
    if ((s32)D(x+0x3c)<=0xabe) return;
    x=D(club+0x69);
    amount=D(x+0x3c);
    if ((s32)cm_fn_0090cfc0((s32)W(club+0x80)) >= (s32)amount) return;
    /* 0x0059f236: x87 conversion. */
    n=(s16)(long long)((long double)(s32)amount * CM_GLOBAL(double,0x967880));
    n=(s16)((n/10)*10);
    y=D(x+0x40);
    z=(s32)y>n;
    if (z) D(x+0x40)=y-(u32)n;
    cm_fn_0059f900(self,club,(s16)n,(s8)z);
    x=D(club+0x69); D(x+0x3c)-=(u32)n;
    x=D(club+0x69); D(x+0x44)+=(u32)n;
    B(rec+0x166)=20;
    n=(s8)B(club+0x7f);
    if (n>15) {
        x=cm_fn_0090cfc0(5);
        B(club+0x7f)-=1+(u8)x;
    } else if (n>7) B(club+0x7f)=(u8)(n-1);
    else if (n>1 && cm_fn_0090cfc0(n)) B(club+0x7f)--;
}
