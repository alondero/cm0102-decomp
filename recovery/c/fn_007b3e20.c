/* Preferred-image VA 0x007b3e20, image base 0x00400000, CM0102 3.9.68.
   Semantic translation. Callee boundaries bind to original code via cmre.h. */
#include "cmre.h"
/* Reconstructed paths can dereference a null base exactly where the original
   faults; silence the resulting false-positive -Warray-bounds diagnostics. */
#pragma GCC diagnostic ignored "-Warray-bounds"

/* ---- globals seen in the listing at preferred-image VAs ---- */
#define DAT_009cc270   CM_GLOBAL(u8,  0x009cc270)
#define DAT_0095f502   CM_GLOBAL(u8,  0x0095f502)
#define DAT_00ae1050   CM_GLOBAL(volatile u32, 0x00ae1050)
#define DAT_00ae1080   CM_GLOBAL(volatile u32, 0x00ae1080)
#define DAT_00ae23b4   CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23bc   CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00ae24d0   CM_GLOBAL(u8,  0x00ae24d0)
#define DAT_00ae2a60   CM_GLOBAL(u32, 0x00ae2a60)
#define DAT_00ae2c90   CM_GLOBAL(u16, 0x00ae2c90)
#define DAT_00ae2c92   CM_GLOBAL(u16, 0x00ae2c92)
#define DAT_00ae2d14   CM_GLOBAL(u32, 0x00ae2d14)
#define DAT_00b67a34   CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b7431c   CM_GLOBAL(u32, 0x00b7431c)
#define DAT_00b7434c   CM_GLOBAL(u32, 0x00b7434c)
#define DAT_00b74350   CM_GLOBAL(u32, 0x00b74350)
#define DAT_00b63d28   CM_GLOBAL(u32, 0x00b63d28)
#define DAT_00de1f54   CM_GLOBAL(u32, 0x00de1f54)
#define DAT_007bce50   CM_GLOBAL(u8,  0x007bce50)
#define DAT_007be640   CM_GLOBAL(u8,  0x007be640)

/* x87 constants referenced by the listing */
#define C_968990 CM_GLOBAL(float,  0x00968990)
#define C_967890 CM_GLOBAL(double, 0x00967890)
#define C_9689e0 CM_GLOBAL(double, 0x009689e0)
#define C_96a5d0 CM_GLOBAL(double, 0x0096a5d0)
#define C_9689a0 CM_GLOBAL(double, 0x009689a0)
#define C_968998 CM_GLOBAL(double, 0x00968998)
#define C_968918 CM_GLOBAL(double, 0x00968918)
#define C_969510 CM_GLOBAL(double, 0x00969510)

#define S_A701B0 ((char *)0x00a701b0)
#define S_9870E0 ((char *)0x009870e0)
#define S_9870E8 ((char *)0x009870e8)

/* Original call boundaries, preferred-image VAs, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The caller passes one stack argument at 0x007b44da and 0x007b4341, and
   four at 0x007b430b. It uses full EAX at 0x007b47c6 and 0x007b4478.
   The date call returns the scratch pointer in EAX (0x0054c738–0x0054c753).
   The formatter's first string comes from the no-argument helper at
   0x0090d130; the live preceding pushes remain formatter arguments.
   The indexed store reads only the low index byte (0x00785790–0x007857ac). */
extern void  CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern u32   CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32   CM_CDECL    cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32   CM_CDECL    cm_fn_005407e0(u32 first, u32 second, u32 mode);
extern u32   CM_CDECL    cm_fn_00546ab0(volatile u32 person_arg, volatile u32 club_arg);
extern u8    CM_CDECL    cm_fn_00549100(u32 club);
extern u8    CM_CDECL    cm_fn_00549200(u32 arg_04);
extern u8    CM_CDECL    cm_fn_005492c0(u32 club);
extern u8    CM_CDECL    cm_fn_005493c0(u8 *param_1);
extern u8    CM_CDECL    cm_fn_00549470(u32 object);
extern u8    CM_CDECL    cm_fn_005494d0(u32 data);
extern u8    CM_CDECL    cm_fn_005495b0(u32 data);
extern u8    CM_CDECL    cm_fn_00549690(u32 data);
extern u8    CM_CDECL    cm_fn_00549770(u32 data);
extern u8    CM_CDECL    cm_fn_00549850(volatile u8 *self);
extern u8    CM_CDECL    cm_fn_00549940(volatile u8 *self);
extern u8    CM_CDECL    cm_fn_00549a30(u32 arg1, u32 arg2);
extern void  CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32   CM_THISCALL cm_fn_0054c5b0(short *param_1, u32 *param_2, int param_3);
extern int   CM_THISCALL cm_fn_0054cdb0(u32 self, u32 param_1, u32 param_2);
extern u32   CM_THISCALL cm_fn_005afde0(u32 base, u32 *arg);
extern void  CM_THISCALL cm_fn_005b09d0(u32 self, u32 person, volatile u32 club);
extern u32   CM_CDECL    cm_fn_005b7d20(u32 person);
extern void  cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u8    CM_THISCALL cm_fn_0062c400(u32 self, u32 person);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1, u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *self_arg, u32 index_arg, u32 value_arg);
extern unsigned long long CM_THISCALL cm_fn_00785d40(void *self, u32 arg1, u32 arg2, u32 arg3);
extern u8    CM_THISCALL cm_fn_007a7eb0(u32 self, s32 *param_1);
extern u32   CM_THISCALL cm_fn_007ae9c0(u32 self, u32 nation, u32 region, u32 competition, u32 youth, u32 opposition);
extern u32   CM_THISCALL cm_fn_007aee80(u32 self);
extern u32   CM_THISCALL cm_fn_007b1520(u32 self, u32 arg1);
extern u8    cm_fn_007bd9d0(u32 param_1, u32 param_2, u32 param_3, u32 param_4);
extern u32   CM_THISCALL cm_fn_007c1950(u32 self, u32 player);
extern long double CM_THISCALL cm_fn_007c1e30(u32 self, u32 player, u32 category, u32 field, float incoming);
extern u32   CM_CDECL    cm_fn_007e4920(u32 source, u32 destination);
extern unsigned long long CM_CDECL cm_fn_007e5160(void *source_arg, void *destination_arg, void *counter_arg);
extern u32   CM_THISCALL cm_fn_008c7560(u32 self, u32 person, u32 club, u32 flag);
extern u32   CM_THISCALL cm_fn_008c7950(int param_1, int *param_2, u32 param_3, u32 param_4, int param_5, int param_6);
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char *cm_fn_0090d130(void);
extern u32   CM_CDECL    cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32   CM_CDECL    cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg, u32 width_arg, u32 compare_arg);

#define CONCAT31(a, b) ((u32)(((u32)(a) << 8) | (u32)(u8)(b)))
#define CONCAT71_64(a, b) ((unsigned long long)(((unsigned long long)(a) << 8) | (unsigned long long)(u8)(b)))
/* load through an address that GCC cannot fold to a zero-based array */
static u32 cm_va(u32 base, u32 off) { volatile u32 v = base; return (u32)v + off; }
#define LD(type, base, off) (*(type *)cm_va((u32)(base), (u32)(off)))

static int should_report(u32 entry, u32 status)
{
    if (status == 0 && LD(volatile s8, entry, 0x29) >= 5)
        return 1;
    s8 second = LD(volatile s8, entry, 0x2a);
    return second >= 5 || LD(volatile s8, entry, 0x29) >= 4 || second >= 4;
}

static u32 lookup_club(u32 person)
{
    u32 record = cm_fn_004cf5a0(DAT_00ae1050, person);
    DAT_00ae1080 = record;
    if (!record)
        return 0;
    u32 index = LD(volatile u32, record, 4);
    return DAT_00ae23b4 + index * 0x245;
}

/* SEH frame: one volatile { prev, handler, state } record linked in listing order */
struct cm_seh { volatile u32 *prev; volatile u32 handler; volatile u32 state; };

u32 CM_THISCALL cm_fn_007b3e20(int *param_1)
{
    u32 fVar2;
    u8 cVar3;
    u8 cVar4;
    short sVar5;
    u32 iVar6;
    u32 iVar7;
    void *pvVar8;
    u32 uVar10;
    u32 uVar12;
    void *pvVar11;
    u32 iVar13;
    u32 *puVar14;
    u32 *puVar15;
    void *pvVar16;
    u32 iVar17;
    int *piVar18;
    long double fVar19;
    u32 club_at_30 = 0;
    u8 local_361;
    u32 local_330;
    u32 local_358;
    u32 local_350;
    u32 local_34c;
    int local_32c;
    u32 local_33c;
    short local_33e;
    short local_340;
    void *tbl = 0;
    u32 good = 0;
    u32 manager_club;
    u32 manager_person;

    /* scratch buffers standing in for the original stack scratch area */
    _Alignas(8) u8 sc[0x360];
#define local_362 (sc[0x12])
#define EH_STATE (*(volatile u8 *)&frame.state)
    u16 *argbuf   = (u16 *)(sc + 0x158);
    u8  *buf70    = sc + 0x68;
    u8  *buf60    = sc + 0x60;
    u8  *buf160   = sc + 0x160;
    u8  *local_214 = buf160;
    u8  *local_30c = buf70;
    u8  *local_22c = sc + 0x148;
    u8  *local_114 = sc + 0x260;
    u8  *local_314 = sc + 0x58;

    volatile struct cm_seh frame;
    frame.state = 0xffffffff;
    frame.handler = 0x95f502;
    frame.prev = (volatile u32 *)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    cm_fn_0054a110(argbuf);
    u8 mode = LD(volatile u8, param_1, 0xa);
    frame.state = 0;
    if (mode != 4) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return 0;
    }
    u32 target_id = LD(volatile u32, param_1, 0x180);
    if ((s32)target_id < 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return 0;
    }
    u32 third = LD(volatile u32, param_1, 0x17c);
    u32 second = LD(volatile u32, param_1, 0x178);
    u32 first = LD(volatile u32, param_1, 0x174);
    iVar6 = cm_fn_0053e990(DAT_00ae23bc + target_id * 0x6e,
                            first, second, third, (u32)param_1 + 0x184);
    if (iVar6 == 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return 0;
    }
    target_id = LD(volatile u32, param_1, 0x180);
    u32 people = DAT_00ae23bc;
    local_358 = people + target_id * 0x6e;
    if (local_358 == 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return 0;
    }
    if ((param_1[99] == -1) &&
        (*(u8 *)((u8 *)param_1 + 0x194) == 0xff) &&
        (*(u32 *)((u8 *)param_1 + 0x195) == 0xffffffffu) &&
        (*(u32 *)((u8 *)param_1 + 0x199) == 0) &&
        (*(u32 *)((u8 *)param_1 + 0x19d) == 0)) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return 0;
    }
    u32 manager_id = *(volatile u32 *)param_1;
    *(volatile u32 *)(sc + 0x44) = LD(volatile u32, param_1, 0x1b1);
    manager_person = people + manager_id * 0x6e;
    iVar17 = LD(volatile u32, param_1, 0x1ad);
    *(volatile u32 *)(sc + 0x40) = iVar17;
    manager_club = LD(volatile u32, manager_person, 0x39);
    if ((u16)(iVar17 >> 16) != DAT_00ae2c92) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return 1;
    }
    if ((u16)iVar17 != DAT_00ae2c90) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return 1;
    }
    if (*(u8 *)((u8 *)param_1 + 0x1b5) == 0) {
        cm_fn_0077bbe0(buf160, 0x1389, 0);
        u32 field = (u32)LD(volatile s8, param_1, 4);
        EH_STATE = 1;
        local_362 = 1;
        cm_fn_00785790(buf160, 0, field);
        cm_fn_007e5160((void *)((u8 *)param_1 + 0x174), buf160, &local_362);
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf160, cVar3, (u32)param_1[99]);
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf160, cVar3, (u32)*(s8 *)((u8 *)param_1 + 0x194));
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf160, cVar3, *(u32 *)((u8 *)param_1 + 0x195));
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf160, cVar3, *(u32 *)((u8 *)param_1 + 0x199));
        iVar6 = DAT_00ae23bc + *(u32 *)param_1 * 0x6e;
        cm_fn_00785d40((void *)DAT_00b7431c, (u32)buf160, iVar6, 0);
    }
    else {
        local_33c = (*(s32 *)((u8 *)param_1 + 0x195) > -1 ||
                     *(s32 *)((u8 *)param_1 + 0x19d) != 0) ? 1u : 8u;
        pvVar16 = 0;
        cm_fn_007b1520((u32)param_1, 0);
        if (*(int *)((u8 *)param_1 + 0x1f6) != 0) {
            u32 cnt = 0;
            if ((int)*(int *)((u8 *)param_1 + 0x1f6) > 0) {
                u32 off = 0;
                do {
                    iVar13 = *(u32 *)((u8 *)param_1 + 0x1ee) + off;
                    iVar17 = DAT_00ae23bc + *(u32 *)((u8 *)iVar13 + 0xc) * 0x6e;
                    if (DAT_009cc270 != 0) {
                         iVar7 = cm_fn_005afde0(DAT_00ae2a60, (u32 *)manager_person);
                        if (iVar7 != 0)
                            cm_fn_005b09d0(iVar7, iVar17, local_358);
                    }
                     u32 current = LD(volatile u32, iVar17, 0x39);
                     u32 nation = current ? LD(volatile u32, current, 0x53) : 0;
                     if (!nation)
                         nation = LD(volatile u32, iVar17, 0x1a);
                     u32 target_club = LD(volatile u32, local_358, 0x39);
                     if (target_club != 0 && LD(volatile u32, iVar17, 0x61) != 0) {
                         if (*(int *)((u8 *)param_1 + 0x19d) == 0) {
                             s32 filter_nation = LD(volatile s32, param_1, 0x18c);
                             if (filter_nation >= 0 && nation && LD(volatile u32, nation, 0) != (u32)filter_nation)
                                 goto LABEL_remove;
                             s8 filter_region = LD(volatile s8, param_1, 0x194);
                             if ((filter_region >= 0 && nation && LD(volatile s8, nation, 0x76) != filter_region) ||
                                 (*(u32 *)((u8 *)param_1 + 0x199) != 0 &&
                                  !(*(s8 *)((u8 *)iVar17 + 0x18) < 0x14 &&
                                    (((nation && LD(volatile s8, nation, 0x76) == LD(volatile s8, LD(volatile u32, target_club, 0x53), 0x76)) ||
                                     *(int *)((u8 *)iVar13 + 0x25) > 40000) &&
                                     *(u32 *)(iVar17 + 0x39) == 0)))) {
                                 goto LABEL_remove;
                             }
                             if (nation != LD(volatile u32, LD(volatile u32, local_358, 0x39), 0x53) ||
                                 (short)cm_fn_005407e0(iVar17, local_358, 0) < 4000) {
                                 iVar7 = lookup_club(iVar17);
                                if (iVar7 != *(u32 *)(local_358 + 0x39) &&
                                    cm_fn_007a7eb0(DAT_00b7434c, (s32 *)(iVar17)) == 0)
                                    goto LABEL_keep;
                            }
                            goto LABEL_remove;
                        }
                    LABEL_keep:
                        if ((*(u8 *)((u8 *)iVar13 + 0x20) & 1) != 0)
                            pvVar16 = (void *)((u32)pvVar16 + 1);
                        goto LABEL_next;
                    }
                LABEL_remove:
                    {
                        u32 base = *(u32 *)((u8 *)param_1 + 0x1ee);
                        u32 n = *(u32 *)((u8 *)param_1 + 0x1f6);
                        u32 src = base + n * 0x2d - 0x2d;
                        *(u32 *)(base + off) = *(u32 *)src;
                        *(u32 *)(base + off + 4) = *(u32 *)(src + 4);
                        *(u32 *)(base + off + 8) = *(u32 *)(src + 8);
                        *(u32 *)(base + off + 0xc) = *(u32 *)(src + 0xc);
                         cm_fn_00417c10((u32 *)(base + off + 0x10), (u32 *)(sc + 0x40), (u16 *)(src + 0x10));
                         cm_fn_00417c10((u32 *)(base + off + 0x18), (u32 *)(sc + 0x4c), (u16 *)(src + 0x18));
                        *(u8 *)(base + off + 0x20) = *(u8 *)(src + 0x20);
                        *(u32 *)(base + off + 0x21) = *(u32 *)(src + 0x21);
                        *(u32 *)(base + off + 0x25) = *(u32 *)(src + 0x25);
                        *(u8 *)(base + off + 0x29) = *(u8 *)(src + 0x29);
                        *(u8 *)(base + off + 0x2a) = *(u8 *)(src + 0x2a);
                        *(u8 *)(base + off + 0x2b) = *(u8 *)(src + 0x2b);
                        *(u8 *)(base + off + 0x2c) = *(u8 *)(src + 0x2c);
                        cnt--;
                        *(u32 *)((u8 *)param_1 + 0x1f6) = *(u32 *)((u8 *)param_1 + 0x1f6) - 1;
                        off -= 0x2d;
                    }
                LABEL_next:
                    cnt++;
                    off += 0x2d;
                 } while ((s32)cnt < LD(volatile s32, param_1, 0x1f6));
            }
            if (*(int *)((u8 *)param_1 + 0x1f6) == 0) {
                cm_fn_009452ca(*(u32 *)((u8 *)param_1 + 0x1ee));
                *(u32 *)((u8 *)param_1 + 0x1ee) = 0;
                *(u32 *)((u8 *)param_1 + 0x1f2) = 0;
            } else {
                cm_fn_00945333(*(u32 *)((u8 *)param_1 + 0x1ee), (u32)*(int *)((u8 *)param_1 + 0x1f6),
                               0x2d, (u32)&DAT_007bce50);
            }
        }
        club_at_30 = (u32)pvVar16;
        fVar2 = local_33c;
        pvVar11 = pvVar16;
        if ((int)*(s8 *)((u8 *)param_1 + 0x1b5) < (int)fVar2) {
            iVar6 = (u32)cm_fn_0090cfc0(0x32);
            pvVar11 = (void *)(u32)((s32)((iVar6 + 0x4b) * (u32)*(int *)((u8 *)param_1 + 0x1f6)) / (s32)(fVar2 * 100u));
        }
        pvVar8 = ((s32)(u32)pvVar11 < 2) ? (void *)1 : pvVar11;
        local_330 = (s32)(u32)pvVar8 >= (s32)(u32)pvVar16 ? (u32)pvVar16 : (u32)pvVar8;
        iVar6 = (u32)*(int *)((u8 *)param_1 + 0x1f6) - (u32)pvVar16;
        while ((s32)local_330 > 0) {
            u32 loopdiff = iVar6;
            do {
                iVar6 = (u32)cm_fn_0090cfc0(*(u32 *)((u8 *)param_1 + 0x1f6));
                iVar17 = iVar6 * 0x2d + *(u32 *)((u8 *)param_1 + 0x1ee);
                iVar6 = DAT_00ae23bc + *(u32 *)((u8 *)iVar17 + 0xc) * 0x6e;
                puVar14 = (u32 *)lookup_club(iVar6);
            } while ((*(u8 *)((u8 *)iVar17 + 0x20) & 1) == 0);
            cm_fn_00417c10((u32 *)(iVar17 + 0x18), (u32 *)buf60, (u16 *)0xae2c90);
            *(u8 *)((u8 *)iVar17 + 0x20) &= 0xfe;
            local_330--;
            loopdiff++;
            local_32c = (u32)cm_fn_008c7560(DAT_00de1f54, iVar6, *(u32 *)(local_358 + 0x39), 1);
            if (local_32c == 0)
                local_350 = 1;
            else {
                iVar13 = (u32)cm_fn_008c7950(DAT_00de1f54, (int *)iVar6, *(u32 *)(*(u32 *)(local_358 + 0x39) + 0x53), 0, 0, 1);
                local_350 = 0;
                if (iVar13 != 0) goto LABEL_447c;
            }
        LABEL_447c:
            if (local_32c == 0 || iVar13 != 0)
                local_350 = 1;
            if (LD(volatile u32, param_1, 0x19d) == 0 && should_report(iVar17, local_350)) {
                cm_fn_0077bbe0(buf70, 0x138b, 0);
                local_362 = 0;
                local_361 = *(u8 *)((u8 *)iVar6 + 0x18);
                EH_STATE = 2;
                sVar5 = (short)cm_fn_005b7d20(*(u32 *)((u8 *)iVar6 + 0x61));
                cm_fn_007e4920(iVar6, (u32)local_22c);
                cVar3 = local_362;
                local_34c = puVar14 ? *(u32 *)puVar14 : 0xffffffffu;
                local_362++;
                cm_fn_00785790(buf70, cVar3, (u32)*(s8 *)((u8 *)param_1 + 4));
                cm_fn_007e5160((void *)((u8 *)param_1 + 0x174), buf70, &local_362);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, (s8)local_361);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, (u32)sVar5);
                cm_fn_007e5160(local_22c, buf70, &local_362);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, local_34c);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, *(s8 *)((u8 *)iVar17 + 0x29));
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, *(s8 *)((u8 *)iVar17 + 0x2a));
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, (u32)param_1[99]);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, (u32)*(s8 *)((u8 *)param_1 + 0x194));
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x195));
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x199));
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, 0);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, 0);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, 0);
                cVar3 = local_362;
                if (local_32c == 0) {
                    uVar10 = 0;
                    uVar12 = 0;
                    if (!(LD(s8, LD(u32, iVar6, 0x1a), 0x7f) == 2 ||
                          *(u32 *)(iVar6 + 0x1e) == 0 ||
                          (LD(s8, LD(u32, iVar6, 0x1e), 0x7f) != 2 ||
                           *(s8 *)(*(u32 *)(*(u32 *)(local_358 + 0x39) + 0x53) + 0x76) != 0xe))) {
                        uVar10 = 2;
                        uVar12 = (u32)((u32)local_358) >> 8;
                    }
                    local_362++;
                    cm_fn_00785790(buf70, CONCAT31(uVar12, cVar3), uVar10);
                    iVar13 = 0;
                    cVar3 = local_362;
                } else {
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, 1);
                    iVar13 = local_350;
                    cVar3 = local_362;
                }
                local_362 = cVar3 + 1;
                cm_fn_00785790(buf70, cVar3, iVar13);
                cm_fn_007bd9d0(iVar6, local_358, (u32)&local_33e, (u32)&local_340);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, local_33e);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, local_340);
                cVar3 = local_362;
                local_362++;
                cm_fn_00785790(buf70, cVar3, 0x420e9);
                sc[0x4c] = local_362;
                local_362++;
                uVar10 = cm_fn_00546ab0(iVar6, (u32)puVar14);
                cm_fn_00785790(buf70, sc[0x4c], uVar10);
                cm_fn_00785d40((void *)DAT_00b7431c, (u32)local_30c, DAT_00ae23bc + *(u32 *)param_1 * 0x6e, 0);
                EH_STATE = 0;
            }
            *(u32 *)((u8 *)param_1 + 0x2a4) = 0;
            pvVar16 = (void *)lookup_club(DAT_00ae23bc + *(u32 *)((u8 *)iVar17 + 0xc) * 0x6e);
            iVar6 = loopdiff;
            {
                if (pvVar16 != 0) {
                    u32 cc = 0;
                    u32 oo = 0;
                    if ((int)*(int *)((u8 *)param_1 + 0x1f6) > 0) {
                        do {
                            void *pvVar16b = pvVar16;
                            iVar13 = *(u32 *)((u8 *)param_1 + 0x1ee) + oo;
                            pvVar11 = (void *)lookup_club(DAT_00ae23bc + *(u32 *)((u8 *)iVar13 + 0xc) * 0x6e);
                            if (pvVar11 == pvVar16b) {
                                iVar17 = DAT_00ae23bc + *(u32 *)((u8 *)iVar13 + 0xc) * 0x6e;
                                puVar14 = (u32 *)lookup_club(iVar17);
                                if ((*(u8 *)((u8 *)iVar13 + 0x20) & 1) != 0) {
                                    cm_fn_00417c10((u32 *)(iVar13 + 0x18), (u32 *)(sc + 0x58), (u16 *)0xae2c90);
                                    *(u8 *)((u8 *)iVar13 + 0x20) &= 0xfe;
                                    local_330--;
                                    loopdiff++;
                                    local_32c = (u32)cm_fn_008c7560(DAT_00de1f54, iVar17, *(u32 *)(local_358 + 0x39), 1);
                                    if (local_32c == 0)
                                        local_350 = 1;
                                    else {
                                        iVar6 = (u32)cm_fn_008c7950(DAT_00de1f54, (int *)iVar17, *(u32 *)(*(u32 *)(local_358 + 0x39) + 0x53), 0, 0, 1);
                                        local_350 = 0;
                                        if (iVar6 != 0) local_350 = 1;
                                    }
                                    if (LD(volatile u32, param_1, 0x19d) == 0 && should_report(iVar13, local_350)) {
                                        u8 *buf70 = buf160;
                                        cm_fn_0077bbe0(buf70, 0x138b, 0);
                                        local_362 = 0;
                                        local_361 = *(u8 *)((u8 *)iVar17 + 0x18);
                                        EH_STATE = 3;
                                        sVar5 = (short)cm_fn_005b7d20(*(u32 *)((u8 *)iVar17 + 0x61));
                                        cm_fn_007e4920(iVar17, (u32)local_22c);
                                        cVar3 = local_362;
                                        local_34c = puVar14 ? *(u32 *)puVar14 : 0xffffffffu;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, (u32)*(s8 *)((u8 *)param_1 + 4));
                                        cm_fn_007e5160((void *)((u8 *)param_1 + 0x174), local_214, &local_362);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, (s8)local_361);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, (u32)sVar5);
                                        cm_fn_007e5160(local_22c, local_214, &local_362);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, local_34c);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, *(s8 *)((u8 *)iVar13 + 0x29));
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, *(s8 *)((u8 *)iVar13 + 0x2a));
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, (u32)param_1[99]);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, (u32)*(s8 *)((u8 *)param_1 + 0x194));
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x195));
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x199));
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, 0);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, 0);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, 0);
                                        cVar3 = local_362;
                                        if (local_32c == 0) {
                                            iVar6 = *(u32 *)((u8 *)iVar17 + 0x1a);
                                            uVar10 = 0;
                                            uVar12 = (u32)((u32)iVar6) >> 8;
                                            if (!(LD(s8, iVar6, 0x7f) == 2 ||
                                                  *(u32 *)(iVar17 + 0x1e) == 0 ||
                                                  (LD(s8, LD(u32, iVar17, 0x1e), 0x7f) != 2 ||
                                                   *(s8 *)(*(u32 *)(*(u32 *)(local_358 + 0x39) + 0x53) + 0x76) != 0xe))) {
                                                uVar10 = 2;
                                            }
                                            local_362++;
                                            cm_fn_00785790(buf70, CONCAT31(uVar12, cVar3), uVar10);
                                            iVar6 = 0;
                                            cVar3 = local_362;
                                        } else {
                                            local_362++;
                                            cm_fn_00785790(buf70, cVar3, 1);
                                            iVar6 = local_350;
                                            cVar3 = local_362;
                                        }
                                        local_362 = cVar3 + 1;
                                        cm_fn_00785790(buf70, cVar3, iVar6);
                                        cm_fn_007bd9d0(iVar17, local_358, (u32)&local_33e, (u32)&local_340);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, local_33e);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, local_340);
                                        cVar3 = local_362;
                                        local_362++;
                                        cm_fn_00785790(buf70, cVar3, 0x420e9);
                                        sc[0x40] = local_362;
                                        local_362++;
                                        uVar10 = cm_fn_00546ab0(iVar17, (u32)puVar14);
                                        cm_fn_00785790(buf70, sc[0x40], uVar10);
                                        cm_fn_00785d40((void *)DAT_00b7431c, (u32)local_214, DAT_00ae23bc + *(u32 *)param_1 * 0x6e, 0);
                                        EH_STATE = 0;
                                    }
                                    *(u32 *)((u8 *)param_1 + 0x2a4) = 0;
                                }
                            }
                            cc++;
                            oo += 0x2d;
                            iVar6 = loopdiff;
                        } while ((s32)cc < LD(volatile s32, param_1, 0x1f6));
                    }
                }
            }
            club_at_30 = (u32)pvVar16;
            iVar6 = loopdiff;
        }
        if ((u32)(int)*(s8 *)((u8 *)param_1 + 0x1b5) != fVar2) {
            u8 *buf70 = buf160;
            if ((int)*(s8 *)((u8 *)param_1 + 0x1b5) != (int)fVar2 / 2)
                goto LABEL_5b6a;
            cm_fn_0077bbe0(buf70, 0x138a, 0);
            EH_STATE = 5;
            local_362 = 1;
            cm_fn_00785790(buf70, 0, (u32)*(s8 *)((u8 *)param_1 + 4));
            cm_fn_007e5160((void *)((u8 *)param_1 + 0x174), local_214, &local_362);
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, iVar6);
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, 0);
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, (u32)param_1[99]);
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, (u32)*(s8 *)((u8 *)param_1 + 0x194));
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x195));
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x199));
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x19d));
            cVar3 = local_362;
            local_362++;
            cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x1a1));
            iVar6 = DAT_00ae23bc + *(u32 *)param_1 * 0x6e;
            goto LABEL_5b56;
        }
        cm_fn_0077bbe0(buf70, 0x138a, 0);
        EH_STATE = 4;
        local_362 = 1;
        cm_fn_00785790(buf70, 0, (u32)*(s8 *)((u8 *)param_1 + 4));
        cm_fn_007e5160((void *)((u8 *)param_1 + 0x174), local_30c, &local_362);
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, iVar6);
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, 1);
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, (u32)param_1[99]);
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, (u32)*(s8 *)((u8 *)param_1 + 0x194));
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x195));
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x199));
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x19d));
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, *(u32 *)((u8 *)param_1 + 0x1a1));
        piVar18 = 0;
        if (*(int *)((u8 *)param_1 + 0x1a1) != -1) {
            piVar18 = (int *)(DAT_00ae23b4 + (u32)*(int *)((u8 *)param_1 + 0x1a1) * 0x245);
            good = 0; { u32 ii = 0, idx = 0;
            if ((int)*(int *)((u8 *)param_1 + 0x1f6) > 0) {
                do {
                    iVar13 = *(u32 *)((u8 *)param_1 + 0x1ee) + ii;
                    iVar6 = DAT_00ae23bc + *(u32 *)((u8 *)iVar13 + 0xc) * 0x6e;
                    if (iVar6 != 0 && *(u32 *)(iVar6 + 0x61) != 0 &&
                        (((*(short *)(*(u32 *)(iVar6 + 0x61) + 0xb) > 0x1a5e && *(s8 *)((u8 *)iVar13 + 0x29) == 3) ||
                          *(s8 *)((u8 *)iVar13 + 0x29) > 3) &&
                         cm_fn_008c7560(DAT_00de1f54, iVar6, club_at_30, 0) == 0))
                        good++;
                    idx++;
                    ii += 0x2d;
                } while ((s32)idx < LD(volatile s32, param_1, 0x1f6));
            }
            if (good != 0) {
                tbl = (void *)(u32)cm_fn_00944e46(good * 0x1a);
                if (tbl == 0) {
                    cm_fn_00944cff((u32)S_A701B0, 0, 0, local_114, local_214);
                    uVar10 = (u32)cm_fn_0090d130();
                     cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_9870E8, uVar10, local_114, local_214, 0xd72);
                    cm_fn_005e8290(S_9870E0, (const char *)&DAT_00ae24d0, 0);
                    DAT_00b67a34 = 0;
                    CM_FS(void *, 0) = (void *)frame.prev;
                    return 0;
                }
                u32 filled = 0, ii2 = 0, off2 = 0;
                if ((int)*(int *)((u8 *)param_1 + 0x1f6) > 0) {
                    u32 *p = (u32 *)((u8 *)tbl + 0x14);
                    do {
                        if (good <= filled) break;
                        iVar13 = off2 + *(u32 *)((u8 *)param_1 + 0x1ee);
                        iVar6 = DAT_00ae23bc + *(u32 *)((u8 *)iVar13 + 0xc) * 0x6e;
                        if (iVar6 != 0 && *(u32 *)(iVar6 + 0x61) != 0 &&
                            (((*(short *)(*(u32 *)(iVar6 + 0x61) + 0xb) > 0x1a5e && *(s8 *)((u8 *)iVar13 + 0x29) == 3) ||
                              *(s8 *)((u8 *)iVar13 + 0x29) > 3) &&
                              cm_fn_008c7560(DAT_00de1f54, iVar6, club_at_30, 0) == 0)) {
                            p[-5] = *(u32 *)(iVar13 + 0x21);
                            iVar7 = cm_fn_004cf5a0(DAT_00ae1050, iVar6);
                            if (iVar7 && *(s8 *)(iVar7 + 0x3d) < 0x19)
                                p[-5] = 0;
                            p[-4] = LD(volatile u32, LD(volatile u32, param_1, 0x1ee), off2 + 0xc);
                            p[-3] = LD(volatile u32, LD(volatile u32, param_1, 0x1ee), off2);
                            p[-2] = LD(volatile u32, LD(volatile u32, param_1, 0x1ee), off2 + 4);
                            p[-1] = LD(volatile u32, LD(volatile u32, param_1, 0x1ee), off2 + 8);
                            *(u16 *)(p + 1) = *(u16 *)(*(u32 *)(iVar6 + 0x61) + 5);
                            *p = 0;
                            if (*(u32 *)(iVar6 + 0x61) != 0) {
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x11) == 0x14)
                                    *p = 0x200;
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x15) == 0x14) {
                                     u32 data = *(u32 *)(iVar6 + 0x61);
                                     if (LD(s8, data, 0x19) == 0x14)
                                         *p |= 0x100;
                                     else if (LD(s8, data, 0x14) == 0x14 || LD(s8, data, 0x13) == 0x14)
                                         *p |= 0x1000;
                                     else if (LD(s8, data, 0x11) == 0x14 || LD(s8, data, 0x12) == 0x14)
                                         *p |= 0x2000;
                                     else
                                         *p |= 0x100;
                                }
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x14) == 0x14 ||
                                    *(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x12) == 0x14 ||
                                    *(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x13) == 0x14) {
                                    *p |= (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x11) == 0x14) ? 0x2000 : 0x400;
                                    if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x18) == 0x14 ||
                                        *(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x17) == 0x14)
                                        *p |= 0x1000;
                                }
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0xf) == 0x14)
                                    *p |= 0x800;
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x2e) > 0x12 &&
                                    *(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x2b) > 0xe &&
                                    *(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x3d) > 0xf)
                                    *p |= 0x20;
                                else if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x2e) < 6)
                                    *p |= 0x10;
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x44) > 0xe &&
                                    *(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x1c) > 0xa &&
                                    *(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x3e) > 0xe)
                                    *p |= 2;
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x36) > 0x12)
                                    *p |= 4;
                                else if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x36) < 6)
                                    *p |= 8;
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x21) > 0xf)
                                    *p |= 0x80000;
                                else if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x21) < 5)
                                    *p |= 0x400000;
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x2f) > 0xe)
                                    *p |= 0x80;
                                 fVar19 = cm_fn_007c1e30(DAT_00b74350, *(u32 *)(iVar6 + 0x61), 6, 1, 6.5f);
                                 if (fVar19 > C_968990) {
                                     volatile double denom = fVar19 > C_967890 ? (double)fVar19 : 1.0;
                                     fVar19 = cm_fn_007c1e30(DAT_00b74350, *(u32 *)(iVar6 + 0x61), 6, 2, 6.5f);
                                     s8 position = LD(s8, *(u32 *)(iVar6 + 0x61), 0x15);
                                     *(volatile float *)(sc + 0x40) = (float)denom;
                                     long double ratio = fVar19 / denom;
                                     if (position > 0xf) {
                                         if (!(ratio >= C_9689e0))
                                             *p |= 0x200000;
                                         else if (ratio > C_96a5d0)
                                             *p |= 0x100000;
                                     }
                                     cm_fn_007c1e30(DAT_00b74350, *(u32 *)(iVar6 + 0x61), 6, 0x11, 6.5f);
                                     u32 ratings = DAT_00b74350;
                                     double divisor = LD(volatile double, ratings, 0x18);
                                     double zero = C_9689a0;
                                     if (divisor < zero || divisor > zero)
                                         fVar19 = (long double)LD(volatile double, ratings, 0x10) /
                                                  (long double)LD(volatile double, ratings, 0x18);
                                     else
                                         fVar19 = C_968998;
                                     volatile float *average = (volatile float *)(sc + 0x38);
                                     u32 player = LD(volatile u32, iVar6, 0x61);
                                     *average = (float)fVar19;
                                     cVar3 = cm_fn_007c1950(ratings, player);
                                     long double score = (s8)cVar3 * (long double)C_968918;
                                     if (score > (long double)*average + C_9689e0)
                                         *p |= 0x800000;
                                     else if (!(score >= (long double)*average - C_969510))
                                         *p |= 0x1000000;
                                }
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x43) > 0xe)
                                    *p |= 1;
                                if (*(s8 *)(*(u32 *)(iVar6 + 0x61) + 0x3d) > 0xe)
                                    *p |= 0x4000;
                                if (*(s8 *)((u8 *)iVar6 + 0x18) < 0x16 &&
                                    *(short *)(*(u32 *)(iVar6 + 0x61) + 0xb) < 0x1676)
                                    *p |= 0x8000;
                                if (LD(s8, iVar6, 0x18) > 0x22)
                                    *p |= 0x10000;
                                u32 date_high = LD(volatile u32, iVar6, 0x42);
                                u32 date_low = LD(volatile u32, iVar6, 0x3e);
                                if (cm_fn_0054cdb0(0xae2c90, date_low, date_high) < 0x41)
                                    *p |= 0x20000;
                                if (cm_fn_0062c400(DAT_00b63d28, iVar6) == 2)
                                    *p |= 0x40000;
                            }
                            filled++;
                            p = (u32 *)((u8 *)p + 0x1a);
                        }
                        ii2++;
                        off2 += 0x2d;
                    } while ((s32)ii2 < LD(volatile s32, param_1, 0x1f6));
                }
                if (filled != good) {
                    cm_fn_00944cff((u32)S_A701B0, 0, 0, local_214, local_114);
                    uVar10 = (u32)cm_fn_0090d130();
                     cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_9870E8, uVar10, local_214, local_114, 0xe36);
                    cm_fn_005e8290(S_9870E0, (const char *)&DAT_00ae24d0, 0);
                    DAT_00b67a34 = 0;
                }
                cm_fn_00945333((u32)tbl, good, 0x1a, 0x007be640);
            }
            if (good > 2) good = 2;
        }} else
            goto LABEL_club_details;
        iVar6 = good;
        cVar3 = local_362;
        local_362++;
        cm_fn_00785790(buf70, cVar3, good);
        if (iVar6 != 0) {
            u32 j = 0;
            if (good > 0) {
                u32 *q = (u32 *)((u8 *)tbl + 8);
                do {
                    if (j > 1) break;
                    cVar3 = local_362;
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, q[-2]);
                    cVar3 = local_362;
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, q[-1]);
                    cVar3 = local_362;
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, q[0]);
                    cVar3 = local_362;
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, q[1]);
                    cVar3 = local_362;
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, q[2]);
                    cVar3 = local_362;
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, q[3]);
                    cVar3 = local_362;
                    local_362++;
                    cm_fn_00785790(buf70, cVar3, *(s16 *)(q + 4));
                    j++;
                    q = (u32 *)((u8 *)q + 0x1a);
                } while (j < good);
            }
            cm_fn_009452ca((u32)tbl);
        }
    LABEL_club_details:
        puVar15 = (u32 *)manager_club;
        cVar3 = local_362;
        if (*(int *)((u8 *)param_1 + 0x1a1) == -1 || puVar15 == 0) {
            iVar6 = 0;
            for (u32 field = 0; field < 13; field++) {
                local_362++;
                cm_fn_00785790(buf70, cVar3, 0);
                cVar3 = local_362;
            }
        } else {
            cVar4 = cm_fn_00549100((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_005492c0((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_00549200((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_00549470((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_005495b0((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_005494d0((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_00549690((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_00549770((u32)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_00549940((volatile u8 *)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_00549850((volatile u8 *)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar4 = cm_fn_005493c0((u8 *)piVar18);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, *puVar15);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (short)piVar18[0x20]);
            cVar4 = cm_fn_00549a30((u32)piVar18, (u32)puVar15);
            cVar3 = local_362; local_362++; cm_fn_00785790(buf70, cVar3, (s8)cVar4);
            iVar6 = *(s8 *)(DAT_00ae2d14 + 4 + *piVar18 * 6);
            cVar3 = local_362;
        }
        local_362 = cVar3 + 1;
        cm_fn_00785790(buf70, cVar3, iVar6);
        if ((*(u32 *)((u8 *)param_1 + 0x19d) == 0 || piVar18 != 0) &&
            *(u32 *)((u8 *)param_1 + 0x1f6) != 0)
            cm_fn_00785d40((void *)DAT_00b7431c, (u32)local_30c, DAT_00ae23bc + *(u32 *)param_1 * 0x6e, 0);
        else
            cm_fn_007ae9c0((u32)param_1, (u32)param_1[99], (u32)*(u8 *)((u8 *)param_1 + 0x194),
                           *(u32 *)((u8 *)param_1 + 0x195), *(u32 *)((u8 *)param_1 + 0x199),
                           *(u32 *)((u8 *)param_1 + 0x19d));
        if (*(u32 *)((u8 *)param_1 + 0x19d) == 0)
            cm_fn_007aee80((u32)param_1);
        goto LABEL_done_message;
    }
    goto LABEL_done_message;
LABEL_5b56:
    cm_fn_00785d40((void *)DAT_00b7431c, (u32)local_214, iVar6, 0);
LABEL_done_message:
    EH_STATE = 0;
LABEL_5b6a:
    if (*(int *)((u8 *)param_1 + 0x195) <= -1) {
        u32 r = (u32)cm_fn_0090cfc0(7) + 2;
        iVar13 = (u32)cm_fn_0054c5b0((short *)0xae2c90, (u32 *)local_314, (int)r);
        cm_fn_00417c10((u32 *)((u8 *)param_1 + 0x1ad), (u32 *)(sc + 0x60), (u16 *)iVar13);
    } else {
        iVar13 = (u32)cm_fn_0054c5b0((short *)((u8 *)param_1 + 0x1be), (u32 *)local_314, 2);
        cm_fn_00417c10((u32 *)((u8 *)param_1 + 0x1ad), (u32 *)(sc + 0x60), (u16 *)iVar13);
    }
    *(u8 *)((u8 *)param_1 + 0x1b5) = *(u8 *)((u8 *)param_1 + 0x1b5) + 1;
    CM_FS(void *, 0) = (void *)frame.prev;
    return 1;
}
