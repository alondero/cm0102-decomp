#include "cmre.h"
/* Preferred-image VAs below refer to CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Entry cleanup: 0075585b ret 14h. Receivers are loaded at 00755518,
   007557d1, 00755532, 00755820 and 00755830. */
extern u8 CM_CDECL cm_fn_004b02e0(u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053b620(u32);
extern u32 CM_CDECL cm_fn_00541f90(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00544520(u32,u32);
extern u32 CM_CDECL cm_fn_00544600(u32,u32);
extern u32 CM_CDECL cm_fn_00547790(u32,u32);
extern u32 CM_CDECL cm_fn_005477d0(u32,u32);
extern u32 CM_CDECL cm_fn_00547810(u32,u32);
extern u32 CM_CDECL cm_fn_00547840(u32,u32);
extern void CM_CDECL cm_fn_00547940(u32,u32,u32);
extern void CM_CDECL cm_fn_00547af0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u32 CM_THISCALL cm_fn_00867560(u32,u32);
extern void CM_THISCALL cm_fn_00867700(u32,u32,u32);
extern u8 CM_THISCALL cm_fn_00867d30(u32);
/* The random helper reads its bound from the first stack slot at
   0x0090cfc2 (case 2 trace); the call pair starting at 0x007554c3
   pushes one bound per call and cleans up both slots together. */
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
#define R(a) CM_GLOBAL(volatile u32,(a))
#define B(a) CM_GLOBAL(volatile s8,(a))
#define W(a) CM_GLOBAL(volatile s16,(a))
typedef u16 mode_word __attribute__((may_alias));
void CM_STDCALL cm_fn_00755340(volatile u32 mode,volatile u32 person,
                             volatile u32 club,volatile u32 ids,volatile u32 count)
{
    u32 score=10, a, d, si, di=club, t, x, bp;
    s32 first;
    volatile u32 buf[58];
    s8 bl;
    if (!di) return;
    si=person;
    if (!si) return;
    a=cm_fn_00547790(si,di);
    if(a) score=5;
    else {
        a=cm_fn_005477d0(si,di);
        if(a) score=15;
    }
    a=ids;
    if(a) {
        s32 limit=*(volatile s8 *)&count;
        di=a;
        for(s32 i=0;i<limit;i++,di+=4) {
            a=R(di);
            d=R(0x00ae23b4)+a;
            t=a*145;
            a=R(club);
            si=d+t*4;
            x=R(0x009d0118);
            if(a==x || a==R(0x009d011c)) {
                a=R(si);
                if(a==x || a==R(0x009d011c)) {
                    score+=100; si=person; continue;
                }
            }
            a=cm_fn_004b02e0(club,si);
            if((u8)a) score+=10;
            else {
                a=club;
                x=R(si+0xb3);
                if(a==x || a==R(si+0xb7) || a==R(si+0xbb)) score+=15;
                else {
                    a=R(a+0x57);
                    if(a) {
                        d=R(a);
                        x=R(0x009cf764);
                        if(d!=x && a==R(si+0x57)) score+=5;
                    }
                }
            }
            si=person;
        }
        di=club;
    }
    first=(s32)cm_fn_0090cfc0(score);
    a=cm_fn_0090cfc0(10);
    if(first>(s32)a) cm_fn_00547940(di,si,1);
    a=cm_fn_00544520(si,0);
    bp=club;
    if(a) score-=25;
    else {
        u32 target=person;
        a=cm_fn_004cf5f0(R(0x00ae1050),target,bp);
        si=a;
        if(!si) score-=15;
        else {
            if(cm_fn_00867d30(si)) score-=10;
            s32 n=B(si+0x3d);
            d=(u32)(n/10);
            score+=(s32)(s8)d;
        }
    }
    if((s32)score<5) score=5;
    cm_fn_00541f90(bp,(u32)buf,0);
    a=R(bp+0xbf);
    buf[50]=a;
    a=cm_fn_00600a50(bp,0,1,0,0);
    if(!a) {
        a=R(bp+0xcf);
        if(a) {
            /* 007555ae replaces CL only; upper ECX is an unknown boundary. */
            a=cm_fn_0053b620((u8)B(a+0x3d));
            if(a) a=0;
            else a=R(bp+0xcf);
        } else a=R(bp+0xcf);
    } else a=0;
    d=R(bp+0xd3);
    buf[51]=a; buf[52]=d;
    for(u32 i=0;i<5;i++) buf[53+i]=R(bp+0x19f+4*i);
    for(u32 i=0;i<57;i++) {
        a=buf[i]; bl=10;
        if(!a) continue;
        si=person;
        if(a==si || !R(a+0x65)) continue;
        x=R(a+0x69);
        if(x) bl=(s8)(B(x+0x1d)+10);
        else {
            x=R(a+0x61);
            if(x) {
                if(B(si+0x18)>20 && B(a+0x18)<23 && W(x+0xb)<0x109a) continue;
                bl=B(a+0x5d);
                s8 age=B(a+0x18);
                bl=(s8)(bl+10);
                if(age<20) bl=(s8)(bl-5);
                s8 cl=B(a+0x5b);
                if(cl==20) bl=(s8)(bl+1);
                else if(cl==1) {
                    a=cm_fn_00544600(a,0);
                    bl=(s8)(bl-(a?15:10));
                    a=buf[i]; x=R(a+0x61);
                    if(W(x+0xb)>0x1676) bl=(s8)(bl-10);
                } else if(cl<6) {
                    a=cm_fn_00544600(a,0);
                    bl=(s8)(bl-(a?10:5));
                    a=buf[i]; d=R(a+0x61);
                    if(W(d+0xb)>0x1676) bl=(s8)(bl-5);
                }
            }
        }
        u16 kind=*(volatile mode_word *)&mode;
        if(kind==32 && B(a+0x59)>15 && B(a+0x5d)<6) bl=(s8)(bl-5);
        s8 cl=B(a+0x59);
        if(cl>15 && B(a+0x5b)!=20) bl=(s8)(bl-2);
        else if(cl<5) bl=(s8)(bl+2);
        if(kind==30) {
            cl=B(a+0x5b);
            if(cl>15) {
                if(B(a+0x5a)<15) bl=(s8)(bl-1);
            } else {
                s8 c=B(a+0x5a);
                if(cl<6) bl=(s8)(bl-(c<6?10:5));
                else bl=(s8)(bl-(c>=15?1:3));
            }
        }
        a=cm_fn_00547810(si,a);
        if(a) bl=(s8)(bl+25);
        else {
            a=buf[i];
            a=cm_fn_00547840(si,a);
            if(a) {
                bl=(s8)(bl+(s8)(B(si+0x5b)-25));
                if(bl>15) bl=15;
            }
        }
        a=cm_fn_00547790(si,bp);
        if(a) bl=(s8)(bl+5);
        else {
            a=cm_fn_005477d0(si,bp);
            if(a) bl=(s8)(bl-5);
        }
        if(bl<5) bl=5;
        di=(u32)(s32)bl;
        first=(s32)cm_fn_0090cfc0(score);
        a=cm_fn_0090cfc0(di);
        if(first<=(s32)a) continue;
        a=person;
        cm_fn_00547af0(buf[i],a,1);
        d=buf[i];
        a=cm_fn_004cf5f0(R(0x00ae1050),d,bp);
        si=a;
        if(!si) continue;
        first=(s32)cm_fn_0090cfc0(di);
        a=cm_fn_0090cfc0(10);
        if(first>=(s32)a) continue;
        kind=*(volatile mode_word *)&mode;
        if(kind!=30 && kind!=32) {
            a=cm_fn_0090cfc0(di);
            if(a) {
                cm_fn_00867560(si,1);
                continue;
            }
        }
        cm_fn_00867700(si,0x800,0);
    }
}
