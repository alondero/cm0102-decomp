#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007fe600(u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32,u32);
extern long long CM_THISCALL cm_fn_00598800(u32,u32,u32,u32,u32,u32);
extern s32 CM_STDCALL cm_fn_004ce450(u32,u32);
extern u32 CM_THISCALL cm_fn_004d0c60(u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0043f580(u32,u32);
extern u32 CM_THISCALL cm_fn_00597db0(u32,u32);
extern u32 CM_THISCALL cm_fn_005968d0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_004d0c20(u32,u32);
extern u32 CM_THISCALL cm_fn_00868210(void *,u32,u32 *,u8 *);

#define R(a) CM_GLOBAL(volatile u32,(u32)(a))
#define SET(a,b) cm_fn_007ff270(0xb74450,(a),(b),0)
static u32 current_index(void) {
    return (u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a);
}
static u32 club_entry(u32 index) {
    return R(0xb74c26 + index*768);
}
typedef s16 alias_s16 __attribute__((may_alias));

void cm_fn_004de5d0(u32 a, u32 b_arg, u32 c, u32 d, u32 e_arg) {
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u32 fp = (u32)__builtin_frame_address(0);
    volatile u32 *b_home = (volatile u32 *)(fp + 0xc);
    volatile u32 *e_home = (volatile u32 *)(fp + 0x18);
    u32 b, club, later_club, x, y, z, obj, v;
    s32 n;
    double value;
    (void)b_arg;
    (void)e_arg;
    frame.state = 0xffffffff;
    frame.handler = 0x9570f8;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    club = R(club_entry(current_index())+0x39);
    if (!cm_fn_007fe600(0xb74450,0x4deac0,0x4e01e0,1,0x4e06a0,0))
        goto done;
    SET(1,(u32)(s32)*(volatile alias_s16 *)e_home);
    SET(2,0); SET(3,a); SET(8,(u32)(s32)(s8)d);
    SET(9,0); SET(10,0x76c); SET(11,0); SET(12,0x76c);
    SET(13,(u32)(s32)(s8)c);
    b=*b_home;
    SET(0,R(b));
    if (a) {
        x=R(a); SET(7,(u32)(s32)CM_GLOBAL(volatile s8,x+0x2d));
        x=R(a); SET(4,R(x+0x20));
        x=R(a); SET(5,R(x+0x24));
        x=R(a); y=R(x+12); z=R(b); SET(6,y!=z);
    } else {
        SET(6,0); SET(7,0);
    }
    SET(14,0); SET(15,0); SET(16,0); SET(17,0);
    SET(18,0); SET(19,0); SET(20,0);
    z=current_index();
    x=R(0xae2a38);
    later_club=R(club_entry(z)+0x39);
    z=cm_fn_005a0590(x,later_club);
    n=(s32)cm_fn_00598800(z,b,0,0,1,0);
    if (a && (x=R(a)) != 0) n=(s32)((u32)n-R(x+0x1b));
    if (n<0) n=0; else if (n>5000000) n=5000000;
    SET(21,(u32)n);
    x=R(b+0x61);
    if (x) {
        (void)R(0xae1050);
        v=(u32)cm_fn_004ce450(b,later_club);
    } else v=0;
    SET(22,v);
    if (R(b+0x61)) {
        x=club_entry(current_index());
        z=R(0xae1050);
        x=R(x+0x39);
        *e_home=cm_fn_004d0c60(z,b,x,1,0xffffffff,0);
        n=(s32)*e_home;
        *e_home=(u32)(long long)((long double)n*CM_GLOBAL(volatile double,0x968e40));
        frame.state=0;
        v=(u32)cm_fn_0043f580((u32)e_home,4);
        frame.state=0xffffffff;
    } else v=0;
    SET(23,v);
    if ((u8)d==11 || (u8)d==12 || (u8)d==15 || (u8)d==13) {
        x=cm_fn_005a0590(R(0xae2a38),club);
        *b_home=cm_fn_005968d0(x,b,c);
        value=(double)(s32)*b_home;
    } else {
        x=cm_fn_005a0590(R(0xae2a38),club);
        y=cm_fn_00597db0(x,d);
        z=R(0xae1050);
        *b_home=y;
        value=(double)(s32)*b_home;
        x=cm_fn_004cf5a0(z,b);
        R(0xae1080)=x;
        if (x) {
            y=R(x+4);
            z=R(0xae23b4);
            x=z+y*0x245;
        }
        if (x) {
            x=cm_fn_004cf5a0(R(0xae1050),b);
            R(0xae1080)=x;
            if (x) {
                y=R(x+4);
                z=R(0xae23b4);
                x=z+y*0x245;
            }
            if (x==club) {
                *b_home=cm_fn_004d0c20(R(0xae1050),b);
                n=(s32)*b_home;
                if ((double)n>value) value=(double)n;
            }
        }
    }
    SET(24,(u32)(long long)(long double)value);
    SET(25,0); SET(26,0);
    obj=cm_fn_004cf5a0(R(0xae1050),b);
    if (obj) v=R(obj+0x45); else v=0;
    SET(27,v);
    if (obj && (cm_fn_00868210((void *)obj,a,0,0) || a)) {
        SET(28,3); SET(29,0);
    } else {
        SET(28,0);
        if (obj && R(b+0x61)) SET(29,1); else SET(29,0);
    }
done:
    CM_FS(void *,0)=frame.prev;
}
