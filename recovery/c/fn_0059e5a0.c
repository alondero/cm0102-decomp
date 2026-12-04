#include "cmre.h"
extern u8 CM_THISCALL cm_fn_005986b0(u32);
extern long long CM_THISCALL cm_fn_00598800(u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_0059f300(u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
#define R8(a) CM_GLOBAL(volatile u8, (a))
#define R16(a) CM_GLOBAL(volatile s16, (a))
#define R32(a) CM_GLOBAL(volatile u32, (a))
#define FP(a) CM_GLOBAL(volatile double, (a))
u32 CM_THISCALL cm_fn_0059e5a0(u32 self,volatile u32 person_home,volatile u32 club_home)
{
    u32 person=person_home, club, p, q, x, lo, hi, result, a, b;
    u32 fallback, ten, neg_lo, neg_hi, square;
    s32 age, amount, score, limit, saved_amount;
    long double divisor, t;
    u8 kind;
    if (R16(person+0x80)<0x128e || R8(person+0x82)) return 0;
    if (person && (p=R32(person+0x53))!=0) {
        x=R32(p);
        if (x==R32(0x9cf510) || x==R32(0x9cf2dc) || x==R32(0x9cf3e4)) return 0;
    }
    club=club_home;
    kind=cm_fn_005986b0(club);
    divisor=kind==0xfe ? FP(0x9689e0) : kind==0xff ? FP(0x967880) : FP(0x96a350);
    p=R32(person+0xbf);
    if (p && (q=R32(p+0x69)) && !R8(person+0x82)) {
        fallback=0;
        t=(long double)FP(0x968dd8)/divisor;
        x=(u32)(long long)t; /* 0x0059e657 */
        result=cm_fn_0090cfc0(x);
        p=R32(person+0xbf); q=R32(p+0x69);
        if ((s32)(s8)R8(q+0xf)<=(s32)result) return 0;
        p=R32(person+0xbf); q=R32(p+0x69);
        score=(s8)R8(q+0x20);
        result=cm_fn_0090cfc0(5);
        if (score<=(s32)(result+10)) return 0;
        age=R16(person+0x80);
        lo=R32(club);
        person_home=(u32)age;
        hi=R32(club+4);
        amount=(s32)((u32)(score*20+150)*(u32)age+750000);
    } else {
        fallback=1;
        t=(long double)FP(0x968938)/divisor;
        x=(u32)(long long)t; /* 0x0059e7cf */
        result=cm_fn_0090cfc0(x);
        if (result || R8(person+0x82)) return 0;
        age=R16(person+0x80);
        lo=R32(club); hi=R32(club+4);
        amount=(s32)(((u32)age*5+15000)*50);
    }
    club_home=(u32)amount;
    ten=(u32)amount*10;
    neg_lo=0u-lo;
    neg_hi=0u-hi-(lo!=0);
    if (((s32)ten>>31)<(s32)neg_hi ||
        (((s32)ten>>31)==(s32)neg_hi && ten<neg_lo)) {
        t=-((long double)(long long)(((unsigned long long)hi<<32)|lo)*FP(0x967880));
        amount=(s32)(u32)(long long)t; /* 0x0059e6f0, 0x0059e83f */
        club_home=(u32)amount;
    }
    if (R16((fallback ? person_home : person)+0x80)<2000) {
        x=fallback ? (u32)age : person_home;
        limit=(s32)(x*x+1500000);
        if (amount>limit) amount=limit;
    } else {
        x=fallback ? (u32)age : person_home;
        square=x*x;
        saved_amount=(s32)club_home;
        if (fallback) {
            club_home=square;
            x=club_home;
        } else {
            person_home=square;
            x=person_home;
        }
        t=(long double)(s32)x*FP(0x9689e0);
        limit=4000000+((long double)saved_amount>t);
        if (amount>limit) amount=limit;
    }
    a=R32(club+0x154);
    b=R32(club+0xb4);
    R32(club+0x154)=a+(u32)amount;
    if (!fallback) R32(club+0xb4)=b+(u32)amount;
    x=lo+(u32)amount;
    R32(club)=x;
    if (fallback) R32(club+0xb4)=b+(u32)amount;
    R32(club+4)=hi+(u32)(amount>>31)+(x<lo);
    result=(u32)cm_fn_00598800(club,0,0,0,1,0);
    if (fallback) person=person_home;
    cm_fn_0059f300(self,person,(u32)amount,result,3);
    R8(club+0x165)=0;
    return 1;
}
