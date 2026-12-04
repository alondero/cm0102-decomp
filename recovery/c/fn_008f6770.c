#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004d0c60(u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005444a0(u32,u32);
extern u32 CM_CDECL cm_fn_00544590(u32,u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32,u32);
extern u32 CM_THISCALL cm_fn_007fe600(u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
#define GET32(a) CM_GLOBAL(volatile u32,(a))
#define GET8(a) CM_GLOBAL(volatile u8,(a))
#define SET(i,v) cm_fn_007ff270(0xb74450,(i),(v),0)
static u32 current(void) {
    u32 i = (u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a);
    return GET32(0xb74c26 + i * 768u);
}
void CM_CDECL cm_fn_008f6770(u32 person_arg,u32 a_arg,u32 b_arg,u32 c_arg) {
    const u32 frame = (u32)__builtin_frame_address(0);
    u32 person, index, p, club, record, flag, x, saved;
    (void)person_arg;
    (void)a_arg;
    (void)b_arg;
    (void)c_arg;
    if (!cm_fn_007fe600(0xb74450,0x8f6a10,0x8f7640,1,0,0)) return;
    index = (u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a);
    person = GET32(frame + 8u);
    p = GET32(0xb74c26 + index * 768u);
    club = GET32(p + 0x39);
    record = cm_fn_004cf5f0(GET32(0xae1050),person,club);
    SET(0,GET32(person));
    SET(1,GET32(person+0x52));
    SET(2,0);
    SET(7,GET32(frame + 12u));
    SET(8,GET32(frame + 16u));
    SET(9,GET32(frame + 20u));
    p = current();
    SET(11,GET32(p+0x39));
    club = GET32(p+0x39);
    flag = 0;
    if (club) {
        x = cm_fn_005a0590(GET32(0xae2a38),club);
        flag = GET8(x+0x165) == 1;
    }
    SET(12,flag);
    if (record) {
        flag = GET8(record+0x4e);
        saved = GET32(record+0x45);
        flag = (flag & 8) >> 3;
        GET32(frame + 8u) = cm_fn_005444a0(person,0);
        GET32(frame + 12u) = cm_fn_00544590(person,0);
        SET(4,GET32(frame + 8u));
        SET(5,GET32(frame + 12u));
        SET(6,flag);
        SET(13,flag);
        SET(14,saved != 0);
        SET(3,GET8(record+0x4f) >> 4);
        SET(10,(GET8(record+0x4e) & 4) >> 2);
    } else {
        SET(3,7);
        SET(4,0);
        SET(5,0);
        SET(6,0);
        SET(13,0);
        SET(14,0);
        SET(10,0);
    }
    if (GET32(person+0x61)) {
        p = current();
        club = GET32(p+0x39);
        x = cm_fn_004d0c60(GET32(0xae1050),person,club,0,0xffffffff,1);
        SET(15,x);
    } else {
        SET(15,0);
    }
}
