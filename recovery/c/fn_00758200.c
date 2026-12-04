#include "cmre.h"
/* Original instructions at preferred-image VAs 00758200..00758dda,
   CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ECX receiver and stack arguments: 0x007582d9..0x007582e1,
   0x00758432..0x00758439, 0x007586d3..0x007586e2 and
   0x007587f0..0x007587fb. The date helper uses ECX at 0x0054cdba,
   reads the first stack slot at 0x0054cdfe and pops two at 0x0054cf57.
   The byte-return helper reads its stack arguments at 0x004ca470 and
   0x004ca48a and pops both at 0x004ca497; incoming ECX is not used.
   The final call transports ECX from 0x00758dca and four stack slots
   (0x00758dc6..0x00758dc9, cleaned at 0x0075d20d). Whether the early
   nested call at 0x0075cffc consumes that ECX is a boundary.
   The random helper reads one stack DWORD at 0x0090cfc2, leaves cleanup
   to the caller at 0x0090cfce and 0x0090d02c, and returns its value
   in EAX, as used at 0x00758358. */
#define D(a) CM_GLOBAL(volatile u32,(u32)(a))
#define W(a) CM_GLOBAL(volatile s16,(u32)(a))
#define B(a) CM_GLOBAL(volatile s8,(u32)(a))
extern u8 CM_STDCALL cm_fn_004ca470(u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0053c590(u32,u8,u32);
extern u32 CM_CDECL cm_fn_00548150(u32,u32);
extern u32 CM_CDECL cm_fn_005481a0(volatile u8 *);
extern u8 CM_CDECL cm_fn_00548810(u32,u32,u32);
extern s32 CM_THISCALL cm_fn_0054cdb0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0075b6e0(u32,u32,u32,u8,u8,u32);
extern u32 CM_THISCALL cm_fn_0075cfc0(u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008674e0(void *,u32);
extern u32 CM_THISCALL cm_fn_00867560(u32,u32);
extern u32 CM_THISCALL cm_fn_008676d0(u32,u32);
extern u32 CM_THISCALL cm_fn_008676f0(volatile u8 *);
extern void CM_THISCALL cm_fn_00867700(u32,u32,u32);
extern s32 CM_CDECL cm_fn_0090cfc0(s32);
static u32 kind(u32 p) { return cm_fn_005481a0((volatile u8 *)p); }
static u32 flags(u32 p) { return cm_fn_008676f0((volatile u8 *)p); }
static u8 call_4ca470(u32 person,u32 record)
{
    (void)D(0xae1050);
    return cm_fn_004ca470(person,record);
}
static u32 choose(u32 list,const volatile u32 *person,volatile u32 *counter)
{
    s32 best=0, v, age, extra; u32 found=0,q,t,remaining=50;
    if(counter) *counter=remaining;
    do {
        q=D(list);
        if(q) {
            t=D(q+0x61);
            if(t && q!=*person && (v=W(t+0xb))>0x109a) {
                extra=B(q+0x5b);
                extra+=B(q+0x59);
                v+=extra*20;
                age=B(q+0x18);
                if(age<19) v-=1500;
                else if(age<23) v-=750;
                else if(age<28) v-=250;
                else if(age<34) v+=250;
                v=cm_fn_0090cfc0(v);
                if(v>best) {best=v;found=q;}
            }
        }
        if(counter) remaining=*counter;
        list+=4;
        --remaining;
        if(counter) *counter=remaining;
    } while(remaining);
    return found;
}
#define rnd cm_fn_0090cfc0
void CM_THISCALL cm_fn_00758200(u32 self,volatile u32 person,volatile u32 first_club,
                               volatile u32 second_club,volatile u32 mode)
{
    u32 t,q,r,list,a,b,x,base,addr,club,other; s32 v,z; s16 rep;
    s8 count,level,limit,high,weight,trait; u8 changed=0,bl; int i;
    volatile u8 *mode_byte=(volatile u8 *)&mode;
    u32 p=person;
    if(!p) return;
    club=first_club;
    if(!club) return;
    t=D(p+0x61); if(!t) return;
    if(B(p+0x18)<19 || W(t+0xb)<0x109a) return;
    if((s32)D(self+8)>0) {
        t=D(self);
        if(D(t+0x13)==0xbd0 && W(t+0x11)==0x25 && D(club)==0x25) {
            bl=(u8)B(t+0x10); a=D(t+8);
            if(a!=0xffffffffu) {
                q=D(0xae23bc)+a*110u;
                a=kind(p); b=kind(q);
                if(a==b) {
                    rep=W(D(p+0x61)+0xb);
                    if(rep>0x128e || rep-1500>W(D(q+0x61)+0xb)) {
                        club=first_club;
                        r=cm_fn_004cf5f0(D(0xae1050),q,club);
                        if(r) {
                            changed=1;
                            if(bl==1) {
                                cm_fn_00867700(r,0x08000000,0);
                                cm_fn_00867700(r,0x80000000,p);
                            } else if(bl==2) {
                                if(flags(r)&0x800) {
                                    cm_fn_00867560(r,0x200);
                                    cm_fn_00867700(r,0x80000000,p);
                                    cm_fn_00867560(r,0x80);
                                }
                            } else {
                                v=rnd(B(q+0x5b)); z=rnd(10);
                                if(v<z) {
                                    cm_fn_00867560(r,0x80);
                                    if(rnd(B(q+0x5a))==0)
                                        cm_fn_00867700(r,0x80000000,p);
                                }
                            }
                            if(flags(r)&0x800) cm_fn_008676d0(r,0x800);
                        }
                    }
                }
            }
            club=first_club;
        }
    }
    count=(s8)cm_fn_0053c590(club,0,0);
    rep=W(club+0x80);
    limit=rep<2500?20:rep<5250?25:rep<7250?30:32;
    a=kind(p); level=(s8)cm_fn_00548150(club,a);
    list=club+0xd7;
    for(i=0;i<50;i++) {
        q=D(list+4u*i); if(!q) continue;
        t=D(q+0x61); if(!t || q==p) continue;
        a=D(q+0x42); b=D(q+0x3e);
        v=cm_fn_0054cdb0(0xae2c90,b,a);
        if(v<=B(q+0x5a)+15) continue;
        club=first_club;
        r=cm_fn_004cf5f0(D(0xae1050),q,club); if(!r) continue;
        if(flags(r)&0x800) {
            a=kind(p); b=kind(q);
            if(a==b) {
                changed=1;
                cm_fn_008676d0(r,0x800);
                cm_fn_00867700(r,0x80000000,p);
                if(rnd(B(q+0x5a))==0) cm_fn_00867560(r,0x200);
                if(rnd(B(q+0x5b))==0) cm_fn_00867560(r,0x80);
            }
        }
        if((flags(r)&0x400) && count>=limit) cm_fn_008676d0(r,0x400);
        if(level>2 && !(flags(r)&0x400) && W(D(q+0x61)+0xb)>4250) {
            a=kind(p); b=kind(q);
            if(a==b) {
                rep=W(D(p+0x61)+0xb);
                if((rep>4750 || rep-1500>W(first_club+0x80)) &&
                   (trait=B(q+0x5a))<15 && B(q+0x5b)<15 &&
                   trait<level+4 && B(q+0x57)<level+8) {
                    v=rnd(trait); z=rnd(6);
                    if(v<z) {
                        changed=1;
                        if(call_4ca470(q,r)==1 || call_4ca470(q,r)==2)
                            cm_fn_00867700(r,0x80000000,p);
                        else cm_fn_00867560(r,0x200);
                    }
                }
            }
        }
        if(D(r+0x45)&0x20000000) {
            rep=W(D(p+0x61)+0xb);
            if(rep>5250 || rep-1250>W(first_club+0x80)) {
                changed=1;
                if(count>40 || rnd(B(q+0x5a))!=0)
                    cm_fn_008674e0((void *)r,0x20000000);
            }
        }
    }
    t=D(p+0x61);
    if(W(t+0xd)>6250) {
        rep=W(t+0xb);
        club=first_club;
        if(rep+750>W(club+0x80) || rep>8750) {
            a=D(club); base=D(0xb67a44); b=D(base);
            addr=a*73u+b+8; W(addr)=(s16)(W(addr)+500);
            a=D(club); b=D(base); addr=a*73u+b+8;
            v=W(addr); if(v<1) v=1; else if(v>10000) v=10000;
            W(addr)=(s16)v;
            cm_fn_0075b6e0(self,p,club,1,1,0);
        }
    }
    if(changed) {
        p=person;
        t=D(p+0x61);
        if(W(t+0xd)>6250 && (club=first_club, rep=W(t+0xb), rep+750>W(club+0x80))) {
            p=person;
            if(B(p+0x5b)>10 && B(p+0x59)>6 && rnd(3)!=0) {
                q=choose(list,&person,0);
                if(q) {
                    club=first_club;
                    p=person;
                    cm_fn_0075b6e0(self,p,club,2,1,q);
                }
            }
        }
    }
    other=second_club;
    changed=0;
    if(!other) return;
    t=D(other+0x57); if(!t) return;
    a=D(t); b=D(0xadadfc); if(!D(b+a*4)) return;
    count=(s8)cm_fn_0053c590(other,0,0);
    t=D(other+0x53);
    if(t && ((a=D(t))==D(0x9cf31c) || a==D(0x9cf4a8) ||
       a==D(0x9cf510) || a==D(0x9cf2fc) || a==D(0x9cf2dc) ||
       a==D(0x9cf3e4) || a==D(0x9cf224))) {
        limit=25;high=45;
    } else {
        rep=W(other+0x80);
        if(rep<5250) {limit=25;high=45;}
        else if(rep<7250) {limit=30;high=45;}
        else {limit=35;high=46;}
    }
    p=person; a=kind(p); level=(s8)cm_fn_00548150(other,a);
    list=other+0xd7;
    for(i=0;i<50;i++) {
        q=D(list+4u*i); if(!q) continue;
        t=D(q+0x61); if(!t || q==p) continue;
        r=cm_fn_004cf5f0(D(0xae1050),q,other); if(!r) continue;
        weight=D(r+0x45)?3:0;
        if(flags(r)) weight++;
        if(B(r+0x44)<-25) weight++;
        if(!*mode_byte || (flags(r)&0x200) || (flags(r)&0x800) ||
           (D(r+0x45)&0x80000000) || (count>=40 && level>=6)) goto fallback;
        a=kind(p); b=kind(q);
        if(a==b && level>=2) goto fallback;
        rep=W(D(p+0x61)+0xb);
        if(rep<=7750 && rep<=(s16)(W(first_club+0x80)-750)) goto fallback;
        v=rnd(6);
        if(B(q+0x57)+weight<=(s32)((u32)v+10u) || B(r+0x3d)<=25 ||
           W(D(q+0x61)+0xb)<=4250) goto fallback;
        if(rnd(B(q+0x5b))>=weight+5 || rnd(B(q+0x5a))!=0) goto fallback;
        x=0x20000000;
        if(B(p+0x18)<24 && W(D(p+0x61)+0xd)<4750) x=0x40000000;
        goto setflag;
fallback:
        if(B(p+0x18)<=23 || !*mode_byte || !cm_fn_00548810(q,first_club,p)) goto after;
        a=kind(p); b=kind(q);
        if(a==b || rnd(B(q+0x5b))>=weight+5) goto after;
        rep=W(D(p+0x61)+0xb);
        if(rep>7750 || rep>(s16)(W(first_club+0x80)-750)) {
            x=0x20000000; goto setflag;
        }
        v=B(r+0x44)-25;
        B(r+0x44)=(s8)(v>100?100:v< -100?-100:v);
        goto after;
setflag:
        cm_fn_00867700(r,x,p); changed=1;
after:
        if(B(q+0x18)>23 && !(flags(r)&0x400) && B(q+0x57)>15) {
            v=rnd(10);
            if(B(q+0x58)>(s8)((u8)v+10) && B(q+0x5b)>10 &&
               W(D(p+0x61)+0xb)>4250 && W(D(q+0x61)+0xb)>4250 &&
               count<limit) cm_fn_00867560(r,0x400);
        }
        if(count<high || level<2) {
            a=kind(p); b=kind(q);
            if(a==b && (flags(r)&0x200)) cm_fn_008676d0(r,0x200);
        }
        x=0;
        if(count<high) {
            v=rnd(B(p+0x5a)); z=rnd(10);
            if(v>z) {a=kind(p);b=kind(q);if(a==b) x=1;}
        }
        if((x || level<2) && (flags(r)&0x800)) cm_fn_008676d0(r,0x800);
        x=0;
        if(count<high) {a=kind(p); b=kind(q); if(a==b) x=1;}
        if((x || level<2) && (D(r+0x45)&0x80000000))
            cm_fn_008674e0((void *)r,0x80000000);
        if(flags(r)&0x400) {
            if(D(r+0x45)&0x80000000) cm_fn_008674e0((void *)r,0x80000000);
            if(flags(r)&0x800) cm_fn_008676d0(r,0x800);
            if(flags(r)&0x200) cm_fn_008676d0(r,0x200);
        }
        other=second_club;
    }
    if(!changed || B(p+0x18)>=35) return;
    t=D(p+0x61);
    if(W(t+5)<=100 || W(t+0xd)<=6250 ||
       (rep=W(t+0xb), rep+750<=W(other+0x80)) || B(p+0x5b)<=10 || B(p+0x59)<=6 ||
       rnd(3)==0) return;
    q=choose(list,&person,&mode);
    if(q) {
        p=person;
        club=first_club;
        other=second_club;
        cm_fn_0075cfc0(self,other,club,p,q);
    }
}
