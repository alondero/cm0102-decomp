#include "cmre.h"

/*
 * Caller-side ABI evidence: CM0102 3.9.68, preferred-image VAs,
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * The entry saves ECX at 0x008c63bc and pops one argument at 0x008c6ad9.
 * The epilogue after 0x008c6ac2 leaves the destructor's EAX intact.
 * The setups at 0x008c6545–0x008c6560 and 0x008c69dd–0x008c6a1b
 * supply both an explicit ECX and eight stack words to 0084af00. The
 * five innermost pushes before 0x008c69f3 are for 008e7b50; the
 * remaining words feed 0084af00 along with EAX sign-extended to two words.
 * The calls at 0x008c667f, 0x008c66af, 0x008c6964 and 0x008c69d4 likewise
 * preserve their explicit ECX setups without assuming target consumption.
 *
 * Boundaries:
 * Line: state-zero call to 00600a50.
 * Detail: ECX is not part of the C call contract.
 * Evidence: 0x008c645f–0x008c6469 uses ECX to push the first argument
 * and cleans up five words; no target read of this ECX is established here.
 */
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_008d0f60(u32,u32);
extern u32 CM_THISCALL cm_fn_008c6220(u32,u32,s8,u8);
extern void CM_THISCALL cm_fn_008c0080(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u32 CM_THISCALL cm_fn_008c7690(u32,u32,u32);
extern void CM_THISCALL cm_fn_008c34e0(u32,u32,u32);
extern void CM_THISCALL cm_fn_008c2f50(u32,u32);
extern u32 CM_THISCALL cm_fn_004cc930(u32,u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern void CM_THISCALL cm_fn_0068d2f0(u32,u32);
extern u32 CM_THISCALL cm_fn_0084aeb0(u32,u32,u32);
typedef struct { u32 low, high; } offer_words;
extern u8 CM_THISCALL cm_fn_0084af00(u32,u32,u32,offer_words,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008bfa30(u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008bf680(u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008c8090(u32,u32,u32);
extern void CM_THISCALL cm_fn_008c0810(u32,u32,u32);
extern void CM_THISCALL cm_fn_008c0f40(u32,u32);
extern u32 CM_THISCALL cm_fn_008c1e40(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008d0d90(u32,u32);
extern u32 CM_THISCALL cm_fn_008d76d0(u32,u32);
extern void CM_THISCALL cm_fn_008d8310(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_007875e0(u32,u32);
extern void CM_THISCALL cm_fn_008d3090(u32,u32);
extern long long CM_THISCALL cm_fn_008e7b50(u32,u32,u32,u32,u32,u32);

#define D(a) (*(volatile u32 *)(a))
#define B(a) (*(volatile u8 *)(a))
#define G(a) CM_GLOBAL(volatile u32,a)

static void refresh(u32 self,u32 rec,u32 item,u32 context,volatile u32 *club_home)
{
    u32 found=cm_fn_004cf5a0(context,item);
    u32 base=G(0xae23b4), club, list, p, source, target;
    G(0xae1080)=found;
    club=found ? base+D(found+4)*581 : 0;
    if (club_home)
        *club_home=club;
    source=base+D(rec+8)*581;
    cm_fn_0084aeb0(D(self+0x856),source,item);
    list=D(rec+4);
    if (list) {
        D(list+10)=D(list+2);
        p=cm_fn_0068d1b0(D(rec+4));
        if (p && club_home)
            club=*club_home;
        while (p) {
            target=D(p);
            target=G(0xae23bc)+target*110;
            cm_fn_0084aeb0(D(self+0x856),club,target);
            p=cm_fn_0068d1b0(D(rec+4));
        }
    }
}
u32 CM_THISCALL cm_fn_008c63a0(u32 self, volatile u32 club_home)
{
    volatile struct { u32 prev, handler, state; } frame;
    struct {
        volatile u32 other;
        u8 temporary[16];
        u8 initial[16];
    } scratch;
    u32 cell, rec, item, found, base, other, index, context, result;
    u8 state;
    frame.state = 0xffffffff;
    frame.handler = 0x963d00;
    frame.prev = (u32)CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    cm_fn_0068d020((u32)scratch.initial);
    cell = club_home;
    frame.state = 0;
    rec = D(cell);
    index = D(rec+12);
    context = G(0xae1050);
    item = G(0xae23bc)+index*110;
    found = cm_fn_004cf5a0(context,item);
    base = G(0xae23b4);
    G(0xae1080) = found;
    club_home = (!found || (B(found+0x35)&63)==5) ? 0 : base+D(found+4)*581;
    scratch.other = base+D(rec+8)*581;
    state = B(rec+0x2c);
    if (!state) {
        u32 club = club_home;
        if (!club) cm_fn_008c0080(self,cell,0);
        else if (cm_fn_00600a50(club,0,1,0,0)) {
            B(rec+0x2c)=4;
            cm_fn_008c6220(self,rec,14,0);
            index=D(rec+12);
            item=G(0xae23bc)+index*110;
            context=G(0xae1050);
            refresh(self,rec,item,context,0);
        } else if (B(D(cell)+0x1f)!=1) cm_fn_008c8090(self,cell,0);
        else {
            other=scratch.other;
            club=club_home;
            if (cm_fn_0084af00(D(self+0x856),club,item,(offer_words){0,0},other,~0u,~0u,1)) {
                cm_fn_008bfa30(self,cell,0,0);
                goto done;
            }
            u32 argument=D(cell);
            u32 ok=cm_fn_004cc930(G(0xae1050),argument), p, list;
            B(D(cell)+0x2c)=8;
            cm_fn_008d76d0(self,D(cell));
            if (ok) {
                cm_fn_008d8310(self,D(cell),0);
                B(D(cell)+0x2c)=15;
                B(D(cell)+0x2e)=3;
                rec=D(cell);
                index=D(rec+12);
                context=G(0xae1050);
                item=G(0xae23bc)+index*110;
                refresh(self,rec,item,context,&club_home);
                cm_fn_008c6220(self,D(cell),10,0);
                rec=D(cell);
                if (cm_fn_008d0d90(self,rec)) {
                    list=D(rec);
                    if (list) {
                        D(list+10)=D(list+2);
                        p=cm_fn_0068d1b0(D(rec));
                        while (p) {
                            index=D(p);
                            base=D(self);
                            if (!cm_fn_008d0d90(self,D(base+index*4))) goto done;
                            p=cm_fn_0068d1b0(D(rec));
                        }
                    }
                    index=D(rec+12);
                    p=D(self+0x86e)+index*8;
                    u8 flags=B(p);
                    if (flags&1) B(p)=flags&0xfe;
                }
            }
        }
    } else if (state==2 || state==3 || state==20 || state==16 || state==4 || state==15) {
        if (state==15) (void)B(rec+0x2e);
        if (state==15 && B(rec+0x2e)<3) {
            B(rec+0x2e)=3;
            cm_fn_008c6220(self,rec,10,0);
        } else cm_fn_008d0f60(self,rec);
    } else if (state==1) {
        if (cm_fn_00600a50(scratch.other,0,1,0,0)) {
            index=D(rec+12);
            B(rec+0x2c)=4;
            context=G(0xae1050);
            item=G(0xae23bc)+index*110;
            refresh(self,rec,item,context,0);
            cm_fn_008c6220(self,rec,10,0);
        } else if (B(D(cell)+0x1f)==1) cm_fn_008c0f40(self,cell);
        else cm_fn_008c0810(self,cell,0);
    } else if (state==5 || state==6) {
        other=scratch.other;
        if (cm_fn_00600a50(other,0,1,0,0)) {
            B(rec+0x2c)=9;
            cm_fn_008c6220(self,rec,10,0);
        } else {
            index=D(rec+12);
            item=G(0xae23bc)+index*110;
            cm_fn_008c1e40(self,other,item,rec);
        }
    } else if (D(rec+4) && state==7) {
        u32 club=club_home;
        if (cm_fn_00600a50(club,0,1,0,0)) {
            B(rec+0x2c)=8; cm_fn_008c6220(self,rec,10,0);
        } else {
            u32 p, list=(u32)scratch.temporary;
            cm_fn_0068d020(list);
            u32 source=D(rec+4);
            *(volatile u8 *)&frame.state=1;
            cm_fn_0068d2f0(list,source);
            D(list+10)=D(list+2);
            p=cm_fn_0068d1b0(list);
            while (p) {
                index=D(p);
                item=G(0xae23bc)+index*110;
                cm_fn_008c1e40(self,club,item,rec);
                state=B(rec+0x2c);
                if (state==2 || state==3 || state==20 || state==16 || state==4 || (state==15 && B(rec+0x2e)>=3)) break;
                p=cm_fn_0068d1b0(list);
            }
            *(volatile u8 *)&frame.state=0;
            cm_fn_0068d040(list);
        }
    } else if (state==10) cm_fn_008c7690(self,rec,0);
    else if (state==14) cm_fn_008c34e0(self,rec,0);
    else if (state==17 || state==18) {
        u8 b=B(rec+0x10);
        B(rec+0x2c)=0;
        if (b) cm_fn_008c2f50(self,rec);
        else {
            index=D(rec+12);
            item=G(0xae23bc)+index*110;
            u32 x=cm_fn_004cf5a0(G(0xae1050),item);
            G(0xae1080)=x;
            if (x) {
                index=D(x+4);
                x=G(0xae23b4)+index*581;
            }
            if (cm_fn_007875e0(G(0xb7431c),x)) { cm_fn_008d3090(self,rec); cm_fn_008c6220(self,rec,28,0); }
            else {
                other=scratch.other;
                s32 value=(s32)cm_fn_008e7b50(rec,0,0,0,0,1);
                index=D(rec+12);
                item=G(0xae23bc)+index*110;
                u32 club=club_home;
                offer_words offered={(u32)value,value < 0 ? ~0u : 0};
                s8 decision=(s8)cm_fn_0084af00(D(self+0x856),club,item,offered,other,~0u,~0u,0);
                if (!decision) cm_fn_008c0080(self,cell,0);
                else if (decision>0 && decision<=2) cm_fn_008bf680(self,cell,0,0);
            }
        }
    }
done:
    frame.state=0xffffffff;
    result=cm_fn_0068d040((u32)scratch.initial);
    CM_FS(void *,0)=(void *)frame.prev;
    return result;
}
