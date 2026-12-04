#include "cmre.h"
extern void CM_CDECL cm_fn_004afbd0(u32, u32, u32);
extern void CM_THISCALL cm_fn_004cd030(void *, u32, u32);
extern u8 CM_CDECL cm_fn_00544820(u32 *);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_006826d0(void *, u32);
extern void CM_THISCALL cm_fn_0069b790(void *, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_0069ba50(void *, u32, u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_009452ca(u32);
#define M32(a) (*(volatile u32 *)(a))
#define M16(a) (*(volatile s16 *)(a))
#define M8(a) (*(volatile u8 *)(a))
void CM_CDECL cm_fn_0042b520(void)
{
    u8 scratch[512];
    u32 root, mem, record, count, i, j, group, obj, tmp, context, arg;
    s32 index;
    root = M32(CM_GLOBAL(u32, 0x00adadfc) + CM_GLOBAL(u32, 0x009cf9ac) * 4);
    mem = cm_fn_00944e46(0x280);
    if (!mem) {
        cm_fn_00944cff(0x0098aa30, 0, 0, scratch + 256, scratch);
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, cm_fn_0090d130(), scratch + 256, scratch, 0x43a);
        cm_fn_005e8290((char *)0x009870e0, (char *)0x00ae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        return;
    }
    count = 0;
    index = 0;
    i = CM_GLOBAL(u32, 0x00ae2350);
    j = CM_GLOBAL(u32, 0x00ae235c);
    record = CM_GLOBAL(u32, 0x00ae23b4);
    if ((s32)(j - i * 2) > 0) {
        do {
            if ((s16)count >= 160) break;
            tmp = M32(record + 0x53);
            if (tmp && !M32(record + 0x57) && M32(tmp) == CM_GLOBAL(u32, 0x009cf260)) {
                M32(mem + (s16)count * 4) = record;
                count++;
            }
            i = CM_GLOBAL(u32, 0x00ae2350);
            j = CM_GLOBAL(u32, 0x00ae235c);
            index++;
            record += 0x245;
        } while (index < (s32)(j - i * 2));
        if ((s16)count >= 16) {
            cm_fn_004afbd0(mem, count, 16);
            for (i = 0; i < 16; i++) {
                j = CM_GLOBAL(u32, 0x009cf9ac);
                context = CM_GLOBAL(u32, 0x00ae23d0);
                obj = M32(mem + i * 4);
                M32(obj + 0x57) = context + j * 107;
                obj = M32(mem + i * 4);
                if (M32(obj + 0x60) && !M32(obj + 0xcf))
                    cm_fn_0069ba50((void *)CM_GLOBAL(u32, 0x00b67a44), obj, 0);
            }
            for (index = -1; index < 7; index++) {
                group = index == -1 ? root : M32(M32(root + 12) + index * 4);
                if (M16(group + 0x3e) > 0) {
                    j = 0;
                    do {
                        tmp = cm_fn_006826d0((void *)group, j);
                        if (M8(tmp + 0x37) == 3) {
                            tmp = cm_fn_006826d0((void *)group, j);
                            M32(M32(tmp) + 0x57) = 0;
                            tmp = cm_fn_006826d0((void *)group, j);
                            if (!cm_fn_00544820((u32 *)M32(tmp))) {
                                tmp = cm_fn_006826d0((void *)group, j);
                                if (cm_fn_00600a50(M32(tmp), 1, 1, 0, 0)) {
                                    tmp = cm_fn_006826d0((void *)group, j);
                                    cm_fn_0069b790((void *)CM_GLOBAL(u32, 0x00b67a44), M32(tmp), 1, 7, 0);
                                }
                            }
                            arg = M32(group + 4);
                            tmp = cm_fn_006826d0((void *)group, j);
                            cm_fn_004cd030((void *)CM_GLOBAL(u32, 0x00ae1050), M32(tmp), arg);
                        }
                        j++;
                    } while ((s32)j < M16(group + 0x3e));
                }
            }
        }
    }
    cm_fn_009452ca(mem);
}
