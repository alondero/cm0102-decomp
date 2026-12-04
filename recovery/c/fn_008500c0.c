#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0048ece0(u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00540a50(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_006826d0(void *, u32);
extern u32 CM_THISCALL cm_fn_006830b0(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006831a0(u32, u32, u32, u32);
#define R32(a) (*(volatile u32 *)(a))
#define R16(a) (*(volatile s16 *)(a))
#define R8(a) (*(volatile u8 *)(a))
#define G(a) CM_GLOBAL(volatile u32, a)

void CM_THISCALL cm_fn_008500c0(u32 self)
{
    u32 table = G(0x00adadfc), index = G(0x009cf628);
    u32 list = R32(table + index * 4), i, p, club, other, q, dest;
    u32 direction;
    u8 count = 0;
    u16 added = 0;
    if (R16(list + 0x3e) > 0) {
        i = 0;
        do {
            p = cm_fn_006826d0((void *)list, i);
            club = R32(p);
            other = cm_fn_00540a50(club, (u32)&direction, 1);
            if (other && direction == 0) {
                q = R32(other + 0x57);
                if (q && R32(q) == G(0x009cf628)) {
                    q = R32(club + 0x57);
                    index = G(0x009cf624);
                    if (R32(q) != index) {
                        p = cm_fn_006826d0((void *)list, i);
                        R8(p + 0x37) = 3;
                        q = R32(self + 4);
                        cm_fn_0048ece0(list, q, club, other, 1);
                    }
                }
            }
            p = cm_fn_006826d0((void *)list, i);
            if (R8(p + 0x37) == 3) {
                count++;
                dest = G(0x00ae23d0);
                index = G(0x009cf62c);
                dest += index * 107;
                p = cm_fn_006826d0((void *)list, i);
                club = R32(p);
                cm_fn_006831a0(self, club, dest, 1);
            }
            i++;
        } while ((s32)i < R16(list + 0x3e));
    }
    list = R32(self + 0xee);
    i = 0;
    if (R16(list + 0x3e) > 0) {
        while ((s16)added < (s8)count) {
            p = cm_fn_006826d0((void *)list, i);
            club = R32(p);
            other = cm_fn_00540a50(club, (u32)&direction, 1);
            index = G(0x009cf628);
            if (!other || direction != 0 || !(q = R32(other + 0x57)) || R32(q) != index) {
                dest = G(0x00ae23d0) + index * 107;
                cm_fn_006830b0(self, club, dest, 1);
                added++;
            }
            list = R32(self + 0xee);
            i++;
            if ((s32)i >= R16(list + 0x3e)) break;
        }
    }
    if ((s16)added < (s8)count) {
        s32 n = (s32)G(0x00ae235c);
        club = G(0x00ae23b4);
        i = 0;
        while ((s32)i < n && (s16)added < (s8)count) {
            q = R32(club + 0x57);
            if (q) {
                p = R32(q);
                if (p == G(0x009cf62c) || p == G(0x009cf630) ||
                    p == G(0x009cf634) || p == G(0x009cf638)) {
                    other = cm_fn_00540a50(club, (u32)&direction, 1);
                    index = G(0x009cf628);
                    if (!other || direction != 0 || !(q = R32(other + 0x57)) || R32(q) != index) {
                        dest = G(0x00ae23d0) + index * 107;
                        cm_fn_006830b0(self, club, dest, 1);
                        added++;
                    }
                }
            }
            n = (s32)G(0x00ae235c);
            i++;
            club += 0x245;
        }
    }
}
