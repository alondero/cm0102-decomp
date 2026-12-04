/* Preferred-image VA 0x007a3a10, image base 0x00400000.
   Pinned CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"
/* Scratch frame: S is ESP immediately after `sub esp,0x2c4` at 0x007a3a25.
   Ghidra name local_X lives at S + 0x2d0 - X (frame base F = return slot).
   Anchor every access to the linked SEH record at S+0x2c4 so the offsets stay
   exact regardless of where the compiler places its own locals. */
#define SBASE ((u8 *)((unsigned long)&block))
#define P8(off)  (*(volatile u8  *)(SBASE + (off)))
#define P16(off) (*(volatile u16 *)(SBASE + (off)))
#define P32(off) (*(volatile u32 *)(SBASE + (off)))
#define BYTE(va) CM_GLOBAL(volatile u8, (va))
#define WORD(va) CM_GLOBAL(volatile u16, (va))
#define DWORD(va) CM_GLOBAL(volatile u32, (va))
#define frame (block.fr)

/* SEH frame linked at fs:[0]: { prev, handler, state } (ADR 0003). */
typedef struct {
    void *prev;
    void *handler;
    u32 state;
} seh_frame_t;

typedef struct {
    u8 raw[0x2c4];
    volatile seh_frame_t fr;
} frame_block_t;

/* Globals (preferred-image VAs). */
#define G_95f134      CM_GLOBAL(u8,  0x0095f134)
#define G_9870e0      ((const char *)0x009870e0)
#define G_98806c      ((char *)0x0098806c)
#define G_a6b848      ((const char *)0x00a6b848)
#define G_a6b868      ((const char *)0x00a6b868)
#define G_a6b89c      ((const char *)0x00a6b89c)
#define G_a6b8b4      ((const char *)0x00a6b8b4)
#define G_a6b8dc      ((const char *)0x00a6b8dc)
#define G_a6b914      ((const char *)0x00a6b914)
#define G_a6b954      ((const char *)0x00a6b954)
#define G_a6b990      ((const char *)0x00a6b990)
#define G_a6b9cc      ((const char *)0x00a6b9cc)
#define G_a6b9e4      ((const char *)0x00a6b9e4)
#define G_a6ba1c      ((const char *)0x00a6ba1c)
#define G_a6ba68      ((const char *)0x00a6ba68)
#define G_a6baac      ((const char *)0x00a6baac)
#define G_a6baf4      ((const char *)0x00a6baf4)
#define G_a6bb38      ((const char *)0x00a6bb38)
#define G_a6bb80      ((const char *)0x00a6bb80)
#define G_a6bbc0      ((const char *)0x00a6bbc0)
#define G_a6bc04      ((const char *)0x00a6bc04)
#define G_a6bc38      ((const char *)0x00a6bc38)
#define G_a6bc74      ((const char *)0x00a6bc74)
#define G_a6bcb8      ((const char *)0x00a6bcb8)
#define G_a6bc70      CM_GLOBAL(u8,  0x00a6bc70)
#define G_a6bd00      ((const char *)0x00a6bd00)
#define G_a6bd14      ((const char *)0x00a6bd14)
#define G_a6bd20      ((const char *)0x00a6bd20)
#define G_a6bd5c      ((const char *)0x00a6bd5c)
#define G_a6bda0      ((const char *)0x00a6bda0)
#define G_a6bde8      ((const char *)0x00a6bde8)
#define G_a6be20      ((const char *)0x00a6be20)
#define G_a6be60      ((const char *)0x00a6be60)
#define G_a6bea4      ((const char *)0x00a6bea4)
#define G_a6bed4      ((const char *)0x00a6bed4)
#define G_a6bf0c      ((const char *)0x00a6bf0c)
#define G_a6bf18      ((const char *)0x00a6bf18)
#define G_a6bf54      ((const char *)0x00a6bf54)
#define G_a6bf94      CM_GLOBAL(u8,  0x00a6bf94)
#define G_ad9c6c      DWORD(0x00ad9c6c)
#define G_ae235c      CM_GLOBAL(volatile s32, 0x00ae235c)
#define G_ae2364      CM_GLOBAL(volatile s32, 0x00ae2364)
#define G_ae23b4      DWORD(0x00ae23b4)
#define G_ae28f0      DWORD(0x00ae28f0)
#define G_ae2c90      DWORD(0x00ae2c90)
#define G_ae2c94      DWORD(0x00ae2c94)
#define G_ae2d0c      DWORD(0x00ae2d0c)
#define G_b74348      BYTE(0x00b74348)
#define G_b74349      BYTE(0x00b74349)
#define G_b7434a      BYTE(0x00b7434a)
#define G_b7434c      DWORD(0x00b7434c)
#define G_de1f54      DWORD(0x00de1f54)
#define G_de1f64      CM_GLOBAL(u32, 0x00de1f64)
#define G_b63d28      DWORD(0x00b63d28)
#define G_b67a44      DWORD(0x00b67a44)

/* Callees stay explicit. Signatures/ABI derived from original instructions at
   preferred-image VAs; callee C is navigation only. */
extern u32  CM_CDECL cm_fn_0090cba0(u32 *stream, u32 output_base);
extern u32  CM_CDECL cm_fn_007a5090(u32 input, u32 output);
extern u32  CM_CDECL cm_fn_007a3140(u32 arg);
extern u32  CM_CDECL cm_fn_007a50f0(u32 a, u32 b, u32 c, u32 d, u32 mode);
extern void CM_THISCALL cm_fn_00419840(u32 self, u32 person, u32 other, u32 mode);
extern u32  CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, ...);
#define cm_fn_00944c9f(dest, ...) cm_fn_00944c9f((u32)&G_de1f64, __VA_ARGS__)
extern void CM_CDECL cm_fn_005e8290(const char *a, const char *b, int c);
extern void CM_FASTCALL cm_fn_0054a110(u16 *buf);
extern short * CM_THISCALL cm_fn_00549f70(short *self, u32 day, u32 month, u32 year, u32 p5);
extern int  CM_THISCALL cm_fn_0054cdb0(short *self, u32 p2, u32 p3);
extern void CM_THISCALL cm_fn_00417c10(u32 *self, u32 *p2, u16 *p3);
extern u32  CM_THISCALL cm_fn_00556940(u32 self, u32 key, u32 record);
extern int  CM_CDECL cm_fn_00946fd8(char *p1, u32 p2, ...);
extern u32  CM_CDECL cm_fn_0053b3d0(u32 nation);
extern void CM_CDECL cm_fn_00547e70(u32 object, u32 value, u32 selector);
extern u32 * cm_fn_00945a60(u32 *p1, char *p2);
extern s32  CM_CDECL cm_fn_00946fa0(u32 first, u32 second, u32 count);
extern int * cm_fn_00545880(int *p1);
extern u32  CM_THISCALL cm_fn_0069f7c0(u32 *self, u32 *index, u32 value);
extern u8   CM_CDECL cm_fn_007a32e0(char *arg);
extern int  CM_THISCALL cm_fn_0062d250(int *p1, u32 p2, int p3, int *p4, int p5, int p6, u32 p7, u32 p8, int p9);
extern void CM_THISCALL cm_fn_007a8510(u32 self, u32 source);
extern void CM_THISCALL cm_fn_008bf060(u32 self, u32 person, u32 club, u32 date, s32 value, s32 amount, u32 mode);
extern u32  CM_THISCALL cm_fn_008bf400(u32 self, u32 person, u32 club, u32 start, u32 end);

static u32 normalize_year(u32 year, volatile u32 *home)
{
    if ((s16)year < 10)
        *home = (year += 2000);
    else if ((s16)year < 100)
        *home = (year += 0x76c);
    return year;
}

static s32 scan_date(u8 *scratch, u32 tail, u32 *year)
{
    if (cm_fn_00946fd8((char*)tail,(u32)G_a6bf0c,
                       scratch+8,scratch+4,scratch) != 3)
        return 0;

    volatile u32 *month_home = (volatile u32 *)(scratch+4);
    volatile u32 *year_home = (volatile u32 *)scratch;
    u32 month = *month_home;
    u32 value = *year_home;
    *month_home = --month;
    value = normalize_year(value, year_home);
    value = normalize_year(value, year_home);
    u32 day = *(volatile u32 *)(scratch+8);
    *year = value;
    return ((s16)day >= 1 && (s16)day <= 31 &&
            (s16)month >= 0 && (s16)month <= 11) ? 1 : -1;
}

u8 CM_CDECL cm_fn_007a3a10(volatile u32 stream_home, volatile u32 output_home,
                           volatile u32 mask_home, volatile int diagnostic_home)
{
    frame_block_t block;
    u32 result, mask, mode, i, j, rec, pval, parsed_year;
    u32 *found;
    const char *name;
    char *mesg;
    int r, param_4;

    frame.state = 0xffffffff;
    frame.handler = (void *)0x0095f134;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    u32 stream = stream_home;
    u32 output = output_home;
    P32(0x044) = 0;

    if (cm_fn_0090cba0((u32 *)stream, output) == 0) {
        CM_FS(void *, 0) = frame.prev;
        return 0;
    }

    found = (u32 *)cm_fn_007a5090(output, (u32)(SBASE + 0x260)); /* local_70 */
    P32(0x00c) = (u32)found;
    result = cm_fn_007a3140((u32)(SBASE + 0x260));
    param_4 = diagnostic_home;
    mask = mask_home;
    if (((result & mask) == 0) && param_4 == 0) {
        CM_FS(void *, 0) = frame.prev;
        return 1;
    }

    /* chain of 7a5090 into local_208, local_1a4, local_26c, local_140 */
    rec = cm_fn_007a5090((u32)found, (u32)(SBASE + 0x0c8));
    rec = cm_fn_007a5090(rec, (u32)(SBASE + 0x12c));
    rec = cm_fn_007a5090(rec, (u32)(SBASE + 0x064));
    rec = cm_fn_007a5090(rec, (u32)(SBASE + 0x190));
    mode = result;

    /* ---------------- command 0x40 ---------------- */
    if (mode == 0x40) {
        r = (int)cm_fn_007a50f0((u32)(SBASE + 0x0c8), (u32)(SBASE + 0x12c),
                               (u32)(SBASE + 0x064), (u32)(SBASE + 0x190), 1);
        if (r != 0) {
            u32 self = G_ad9c6c;
            if (self == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            cm_fn_00419840(self, (u32)r, 0, 0);
            CM_FS(void *, 0) = frame.prev;
            return 1;
        }
        if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
        r = (int)cm_fn_007a50f0((u32)(SBASE + 0x0c8), (u32)(SBASE + 0x12c),
                               (u32)(SBASE + 0x064), 0, 1);
        if (r == 0) { mesg=(char*)(SBASE+0x190); name=G_a6bf18; }
        else {
            pval = DWORD((u32)r + 0x39);
            mesg = (char *)(pval ? (char *)(pval + 4) : (char *)(&G_a6bf94));
            name = G_a6bf54;
        }
        cm_fn_00944c9f(G_de1f64, (u32)name, (u32)(SBASE+0x0c8),
                       (u32)(SBASE+0x064), (u32)(SBASE+0x12c), (u32)mesg);
        cm_fn_005e8290(G_9870e0, (const char *)(&G_de1f64), 0);
        CM_FS(void *, 0) = frame.prev;
        return 1;
    }

    /* ---------------- command 0x2000 ---------------- */
    if (mode == 0x2000) { G_b7434a = 1; CM_FS(void *,0)=frame.prev; return 1; }

    /* ---------------- command 0x20 ---------------- */
    if (mode == 0x20) {
        u32 base = G_ae2d0c;
        if (base == 0) { CM_FS(void *,0)=frame.prev; return 1; }
        if (G_ae2364 < 1) { CM_FS(void *,0)=frame.prev; return 1; }
        i = 0; j = 0;
        do {
            BYTE(base + 0xb + j) |= 0x40;
            s32 count = G_ae2364;
            i++; j += 0x4f;
            if ((s32)i >= count) break;
            base = G_ae2d0c;
        } while (1);
        CM_FS(void *, 0) = frame.prev;
        return 1;
    }

    /* ---------------- command 0x400 ---------------- */
    if (mode == 0x400) { G_b74349 = 1; CM_FS(void *,0)=frame.prev; return 1; }

    if (mode == 0x100 || mode == 0x1000) {
        u32 is_1000 = (mode == 0x1000) ? 1 : 0;
        u32 found2;
        found2 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8), (u32)(SBASE+0x12c),
                                     (u32)(SBASE+0x064), (u32)(SBASE+0x190), 1);
        if (found2 == 0) {
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            r = (int)cm_fn_007a50f0((u32)(SBASE+0x0c8), (u32)(SBASE+0x12c),
                                   (u32)(SBASE+0x064), 0, 1);
            if (r == 0) { mesg=(char*)(SBASE+0x190); name = is_1000 ? G_a6be20 : G_a6bf18; }
            else {
                 pval=DWORD((u32)r+0x39);
                mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94));
                name = is_1000 ? G_a6be60 : G_a6bf54;
            }
            cm_fn_00944c9f((u32)&G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
         r = scan_date(SBASE, rec, &parsed_year);
         if (r != 0) {
             if (r > 0 && (s16)parsed_year <= 0x7da &&
                 (s32)(s16)parsed_year >= (s32)WORD(0x00ae2c92)) {
                 u32 uvar3, day, month, year, date_lo, date_hi, key, self;
                 short *date;
                u32 state_val = is_1000 ? 2 : 0;
                if (G_ae28f0 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
                 cm_fn_0054a110((u16*)(SBASE+0x018));
                 year = P32(0x000);
                 month = P32(0x004);
                 day = P32(0x008);
                 frame.state = state_val;
                 P8(0x014) = 0xff; /* local_2bc low byte from bl=-1 */
                 date = cm_fn_00549f70((short*)(SBASE+0x030), day, month, year, 0xffffffff);
                 date_hi = G_ae2c94;
                 date_lo = G_ae2c90;
                 *(volatile u8 *)&frame.state = (u8)(state_val + 1);
                 uvar3 = (u32)cm_fn_0054cdb0(date, date_lo, date_hi);
                 P16(0x016) = (u16)uvar3;
                 *(volatile u8 *)&frame.state = (u8)state_val;
                 P8(0x01d) = 0;
                 cm_fn_00417c10((u32*)(SBASE+0x018),(u32*)(SBASE+0x030),(u16*)(&G_ae2c90));
                 u8 flags = P8(0x027);
                 key = DWORD(found2);
                 self = G_ae28f0;
                P8(0x024) = is_1000 ? 3 : 5; /* local_2ac */
                P16(0x025) = 0; /* local_2ab */
                P8(0x020) = 0xff; P8(0x021) = 0xff; P8(0x022) = 0xff; P8(0x023) = 0;
                 P8(0x027) = flags | 6;
                 cm_fn_00556940(self, key, (u32)(SBASE+0x014));
                CM_FS(void *,0)=frame.prev; return 1;
            }
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            name = is_1000 ? G_a6bde8 : G_a6bea4;
             mesg = (char*)P32(0x00c);
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        if (param_4 != 0) {
             cm_fn_00944c9f((u32)&G_de1f64,(u32)(is_1000 ? G_a6bde8 : G_a6bed4),P32(0x00c));
            cm_fn_005e8290(G_9870e0,(const char*)&G_de1f64,0);
        }
        CM_FS(void *,0)=frame.prev; return 1;
    }
    /* ---------------- command 0x800 ---------------- */
    if (mode == 0x800) {
        u32 found3 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                        (u32)(SBASE+0x064),(u32)(SBASE+0x190),1);
        if (found3 == 0) {
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            r=(int)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                 (u32)(SBASE+0x064),0,1);
            if (r==0) { mesg=(char*)(SBASE+0x190); name=G_a6bd5c; }
             else { pval=DWORD((u32)r+0x39); mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94)); name=G_a6bda0; }
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
         r = scan_date(SBASE, rec, &parsed_year);
         if (r != 0) {
             if (r > 0 && (s16)parsed_year <= 0x7da &&
                 (s32)(s16)parsed_year >= (s32)WORD(0x00ae2c92)) {
                 u32 uvar3, day, month, year, date_lo, date_hi, key, self;
                 short *date;
                if (G_ae28f0 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
                 cm_fn_0054a110((u16*)(SBASE+0x018));
                 year = P32(0x000);
                 month = P32(0x004);
                 day = P32(0x008);
                 frame.state = 4;
                 P8(0x014) = 0xff;
                 date = cm_fn_00549f70((short*)(SBASE+0x030),day,month,year,0xffffffff);
                 date_hi = G_ae2c94;
                 date_lo = G_ae2c90;
                 *(volatile u8 *)&frame.state = 5;
                 uvar3 = (u32)cm_fn_0054cdb0(date,date_lo,date_hi);
                 P16(0x016) = (u16)uvar3;
                 *(volatile u8 *)&frame.state = 4;
                 P8(0x01d) = 0;
                 cm_fn_00417c10((u32*)(SBASE+0x018),(u32*)(SBASE+0x030),(u16*)(&G_ae2c90));
                 u8 flags = P8(0x027);
                 key = DWORD(found3);
                 self = G_ae28f0;
                P8(0x024) = 6; P16(0x025)=0;
                P8(0x020)=0xff; P8(0x021)=0xff; P8(0x022)=0xff; P8(0x023)=0;
                 P8(0x027) = flags | 6;
                 cm_fn_00556940(self, key, (u32)(SBASE+0x014));
                CM_FS(void *,0)=frame.prev; return 1;
            }
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
             name = G_a6bd20; mesg=(char*)P32(0x00c);
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        if (param_4 != 0) {
             cm_fn_00944c9f((u32)&G_de1f64,(u32)G_a6bed4,P32(0x00c));
            cm_fn_005e8290(G_9870e0,(const char*)&G_de1f64,0);
        }
        CM_FS(void *,0)=frame.prev; return 1;
    }

    /* ---------------- command 0x80 ---------------- */
    if (mode == 0x80) { G_b74348 = 1; CM_FS(void *,0)=frame.prev; return 1; }

    /* ---------------- command 1 (permanent) ---------------- */
    if (mode == 1) {
        u32 found4 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                        (u32)(SBASE+0x064),(u32)(SBASE+0x190),1);
        char *sub;
        u8 val;
        if (found4 == 0) {
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            r=(int)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                 (u32)(SBASE+0x064),0,1);
            if (r==0) { mesg=(char*)(SBASE+0x190); name=G_a6bf18; }
             else { pval=DWORD((u32)r+0x39); mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94)); name=G_a6bf54; }
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        sub = (char *)cm_fn_007a5090(rec, (u32)(SBASE+0x1fc));
        if (param_4 != 0) { CM_FS(void *,0)=frame.prev; return 1; }
        if (DWORD(found4 + 0x61) == 0) { CM_FS(void *,0)=frame.prev; return 1; }
        if (cm_fn_00945a60((u32*)(SBASE+0x1fc),(char*)G_a6bd14) == 0 ||
            cm_fn_00946fd8(sub,(u32)G_98806c,(u32*)(SBASE+0x008)) == 0) {
            val = cm_fn_007a32e0((char*)(SBASE+0x1fc));
            u32 self = G_b63d28;
            P8(0x000) = val;
            cm_fn_0062d250((int*)self,val,0,(int*)found4,0,1,0xffffffff,0,0);
        } else {
            int future = cm_fn_00945a60((u32*)(SBASE+0x1fc),(char*)G_a6bd00) != 0;
            val = cm_fn_007a32e0((char*)(SBASE+(future ? 0x20d : 0x206)));
            P8(0x000) = val;
            u32 parsed = P32(0x008);
            u32 self = G_b63d28;
            cm_fn_0062d250((int*)self,val,0,(int*)found4,0,1,0xffffffff,parsed,future);
        }
        CM_FS(void *,0)=frame.prev; return 1;
    }

    /* ---------------- command 2 (manager confidence) ---------------- */
    if (mode == 2) {
        u32 found5 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                        (u32)(SBASE+0x064),(u32)(SBASE+0x190),0);
        if (found5 == 0) {
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            r=(int)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                 (u32)(SBASE+0x064),0,0);
            if (r==0) { mesg=(char*)(SBASE+0x190); name=G_a6bc74; }
             else { pval=DWORD((u32)r+0x39); mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94)); name=G_a6bcb8; }
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        r = cm_fn_00946fd8((char*)rec,(u32)(&G_a6bc70),(u32*)(SBASE+0x044));
        if (r == 0) {
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            name = G_a6bc38; mesg=(char*)P32(0x00c);
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        } else {
            u32 hit = 0;
            if (G_ae235c > 0) {
                u32 idx = 0;
                do {
                    char *nm = (char*)cm_fn_00545880((int*)(G_ae23b4 + idx));
                    if (cm_fn_00946fa0((u32)nm,(u32)(SBASE+0x190),0x33) == 0) {
                        u32 ptr = G_ae23b4 + hit * 0x245;
                        if (ptr != 0) {
                            if (param_4 != 0) { CM_FS(void *,0)=frame.prev; return 1; }
                            if (DWORD(ptr + 0xcf) != found5) { CM_FS(void *,0)=frame.prev; return 1; }
                            u32 value = P32(0x044);
                            cm_fn_0069f7c0((u32*)G_b67a44,(u32*)ptr,value);
                            CM_FS(void *,0)=frame.prev; return 1;
                        }
                        break;
                    }
                    hit++; idx += 0x245;
                } while ((s32)hit < G_ae235c);
            }
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            name = G_a6bc04; mesg=(char*)(SBASE+0x190);
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
    }

    /* ---------------- command 0x200 ---------------- */
    if (mode == 0x200) {
        u32 found6 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                        (u32)(SBASE+0x064),(u32)(SBASE+0x190),1);
        if (found6 == 0) {
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            r=(int)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                 (u32)(SBASE+0x064),0,1);
            if (r==0) { mesg=(char*)(SBASE+0x190); name=G_a6bb80; }
             else { pval=DWORD((u32)r+0x39); mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94)); name=G_a6bbc0; }
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
         r = scan_date(SBASE, rec, &parsed_year);
         if (r != 0) {
             if (r > 0 && (s16)parsed_year >= 0x7bc && (s16)parsed_year <= 0x7da) {
                if (param_4 != 0) { CM_FS(void *,0)=frame.prev; return 1; }
                if (G_b7434c == 0) { CM_FS(void *,0)=frame.prev; return 1; }
                cm_fn_0054a110((u16*)(SBASE+0x01c));
                frame.state = 6;
                cm_fn_0054a110((u16*)(SBASE+0x024));
                frame.state = 7;
                P8(0x02d) = 1; /* local_2a3 = 1 at 0x007a4897 */
                cm_fn_00417c10((u32*)(SBASE+0x01c),(u32*)(SBASE+0x030),(u16*)(&G_ae2c90));
                 u32 year = P32(0x000);
                 u32 month = P32(0x004);
                 u32 day = P32(0x008);
                 cm_fn_00549f70((short*)(SBASE+0x048),day,month,year,0xffffffff);
                 pval = DWORD(found6 + 0x39);
                 *(volatile u8 *)&frame.state = 8;
                 P32(0x018) = pval ? DWORD(pval) : (u32)-1;
                 P32(0x014) = DWORD(found6);
                 P8(0x02c) = 0x20;
                 cm_fn_00417c10((u32*)(SBASE+0x024),(u32*)(SBASE+0x030),(u16*)(SBASE+0x048));
                 cm_fn_007a8510(G_b7434c,(u32)(SBASE+0x014));
                 u32 key = DWORD(found6);
                 u32 addr = G_ae2d0c + key * 0x4f + 0xb;
                 BYTE(addr) = (BYTE(addr) & 0xdf) | 0x10;
                CM_FS(void *,0)=frame.prev; return 1;
            }
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
             name=G_a6b868; mesg=(char*)P32(0x00c);
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
         name=G_a6bed4; mesg=(char*)P32(0x00c);
        cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
        cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
        CM_FS(void *,0)=frame.prev; return 1;
    }

    /* ---------------- command 4 (international retirement) ---------------- */
    if (mode == 4) {
        u32 found7 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                         (u32)(SBASE+0x064),(u32)(SBASE+0x190),1);
        if (found7 != 0) {
            if (param_4 != 0) { CM_FS(void *,0)=frame.prev; return 1; }
             u32 nat = cm_fn_0053b3d0(DWORD(found7 + 0x1a));
            cm_fn_00547e70(found7,nat,1);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
        r=(int)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                             (u32)(SBASE+0x064),0,1);
        if (r==0) { mesg=(char*)(SBASE+0x190); name=G_a6baf4; }
         else { pval=DWORD((u32)r+0x39); mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94)); name=G_a6bb38; }
        cm_fn_00944c9f(G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                       (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
        cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
        CM_FS(void *,0)=frame.prev; return 1;
    }

    /* ---------------- command 8 (future transfers) ---------------- */
     if (mode == 8) {
        u32 found8 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                        (u32)(SBASE+0x064),(u32)(SBASE+0x190),1);
        if (found8 == 0) {
             if (diagnostic_home == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            r=(int)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                 (u32)(SBASE+0x064),0,1);
            if (r==0) { mesg=(char*)(SBASE+0x190); name=G_a6ba68; }
             else { pval=DWORD((u32)r+0x39); mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94)); name=G_a6baac; }
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
         if (DWORD(found8 + 0x61) == 0) {
             if (diagnostic_home == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            cm_fn_00944c9f(G_de1f64,(u32)G_a6ba1c,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)(SBASE+0x190));
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        rec = cm_fn_007a5090(rec,(u32)(SBASE+0x190));
        {
            u32 hit=0;
            if (G_ae235c > 0) {
                u32 idx=0;
                do {
                    char *nm=(char*)cm_fn_00545880((int*)(G_ae23b4+idx));
                    if (cm_fn_00946fa0((u32)nm,(u32)(SBASE+0x190),0x33)==0) {
                        u32 ptr=G_ae23b4 + hit * 0x245;
                        if (ptr != 0) {
                            u32 cnt;
                            cnt = cm_fn_00946fd8((char*)rec,(u32)G_a6b9cc,
                                    (u32*)(SBASE+0x060),(u32*)(SBASE+0x008),
                                    (u32*)(SBASE+0x004),(u32*)(SBASE+0x048),
                                    (u32*)(SBASE+0x058),(u32*)(SBASE+0x000));
                            if (cnt == 6) {
                                 u32 month = P32(0x008);
                                 u32 day = P32(0x060);
                                 P32(0x008) = --month;
                                 if ((s16)day >= 1 && (s16)day <= 31 &&
                                     (s16)month >= 0 && (s16)month <= 11 &&
                                     (s16)P16(0x000) <= 10) {
                                     u32 year = P32(0x004);
                                     if ((s16)year < 10) P32(0x004) = (year += 2000);
                                     else if ((s16)year < 100) P32(0x004) = (year += 0x76c);
                                     if ((s16)year >= 0x7bc && (s16)year <= 0x7da) {
                                         if (diagnostic_home != 0) { CM_FS(void *,0)=frame.prev; return 1; }
                                         cm_fn_00549f70((short*)(SBASE+0x00c),day,month,year,0xffffffff);
                                         u32 transfer_mode = P32(0x000);
                                         u32 amount = P32(0x058);
                                         u32 value = P32(0x048);
                                         u32 self = G_de1f54;
                                         frame.state = 9;
                                         cm_fn_008bf060(self,found8,ptr,
                                                        (u32)(SBASE+0x00c),(s32)value,(s32)amount,
                                                        transfer_mode);
                                        CM_FS(void *,0)=frame.prev; return 1;
                                    }
                                     if (diagnostic_home == 0) { CM_FS(void *,0)=frame.prev; return 1; }
                                    name=G_a6b954;
                                     cm_fn_00944c9f(G_de1f64,(u32)name,P32(0x00c));
                                    cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
                                    CM_FS(void *,0)=frame.prev; return 1;
                                }
                            }
                             if (diagnostic_home == 0) { CM_FS(void *,0)=frame.prev; return 1; }
                            name=G_a6b990;
                             cm_fn_00944c9f(G_de1f64,(u32)name,P32(0x00c));
                            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
                            CM_FS(void *,0)=frame.prev; return 1;
                        }
                        break;
                    }
                    hit++; idx += 0x245;
                 } while ((s32)hit < G_ae235c);
            }
             if (diagnostic_home == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            name=G_a6b9e4; mesg=(char*)(SBASE+0x190);
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
    }

    /* ---------------- command 0x10 (loan) ---------------- */
    if (mode == 0x10) {
        u32 found9 = (u32)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                        (u32)(SBASE+0x064),(u32)(SBASE+0x190),1);
        P32(0x048) = found9; /* local_288[0] */
        if (found9 == 0) {
            if (param_4 == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            r=(int)cm_fn_007a50f0((u32)(SBASE+0x0c8),(u32)(SBASE+0x12c),
                                 (u32)(SBASE+0x064),0,1);
            if (r==0) { mesg=(char*)(SBASE+0x190); name=G_a6b8dc; }
             else { pval=DWORD((u32)r+0x39); mesg=(char*)(pval?(char*)(pval+4):(char*)(&G_a6bf94)); name=G_a6b914; }
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)(SBASE+0x0c8),
                           (u32)(SBASE+0x064),(u32)(SBASE+0x12c),(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
        rec = cm_fn_007a5090(rec,(u32)(SBASE+0x190));
        {
            u32 hit=0;
            if (G_ae235c > 0) {
                u32 idx=0;
                do {
                    char *nm=(char*)cm_fn_00545880((int*)(G_ae23b4+idx));
                    if (cm_fn_00946fa0((u32)nm,(u32)(SBASE+0x190),0x33)==0) {
                        u32 ptr=G_ae23b4 + hit * 0x245;
                        if (ptr != 0) {
                            u32 cnt;
                            cnt = cm_fn_00946fd8((char*)rec,(u32)G_a6b89c,
                                    (u32*)(SBASE+0x05c),(u32*)(SBASE+0x050),
                                    (u32*)(SBASE+0x040),(u32*)(SBASE+0x054),
                                    (u32*)(SBASE+0x03c),(u32*)(SBASE+0x038));
                            if (cnt == 6) {
                                 u32 m1 = P32(0x050);
                                 u32 m2 = P32(0x03c);
                                 u32 y1 = P32(0x040);
                                 P32(0x050) = --m1;
                                 P32(0x03c) = --m2;
                                 if ((s16)y1 < 10) P32(0x040) = (y1 += 2000);
                                 else if ((s16)y1 < 100) P32(0x040) = (y1 += 0x76c);
                                 u32 y2 = P32(0x038);
                                 if ((s16)y2 < 10) P32(0x038) = (y2 += 2000);
                                 else if ((s16)y2 < 100) P32(0x038) = (y2 += 0x76c);
                                 u32 d1 = P32(0x05c);
                                 if ((s16)d1 >= 1 && (s16)d1 <= 31 &&
                                     (s16)m1 >= 0 && (s16)m1 <= 11 &&
                                     (s16)y1 >= 0x7bc && (s16)y1 <= 0x7da) {
                                     u32 d2 = P32(0x054);
                                     if ((s16)d2 >= 1 && (s16)d2 <= 31 &&
                                         (s16)m2 >= 0 && (s16)m2 <= 11 &&
                                         (s16)y2 >= 0x7bc && (s16)y2 <= 0x7da) {
                                         if (diagnostic_home != 0) { CM_FS(void *,0)=frame.prev; return 1; }
                                         cm_fn_00549f70((short*)(SBASE+0x030),d1,m1,y1,0xffffffff);
                                         y2 = P32(0x038);
                                         m2 = P32(0x03c);
                                         d2 = P32(0x054);
                                         frame.state = 10;
                                         cm_fn_00549f70((short*)(SBASE+0x1f4),d2,m2,y2,0xffffffff);
                                         u32 person = P32(0x048);
                                         u32 self = G_de1f54;
                                         *(volatile u8 *)&frame.state = 11;
                                         cm_fn_008bf400(self,person,ptr,(u32)(SBASE+0x030),
                                                        (u32)(SBASE+0x1f4));
                                         CM_FS(void *,0)=frame.prev; return 1;
                                     }
                                 }
                             }
                             if (diagnostic_home != 0) {
                                 cm_fn_00944c9f(G_de1f64,(u32)G_a6b868,P32(0x00c));
                                 cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
                             }
                             CM_FS(void *,0)=frame.prev; return 1;
                        }
                        break;
                    }
                    hit++; idx += 0x245;
                 } while ((s32)hit < G_ae235c);
            }
             if (diagnostic_home == 0) { CM_FS(void *,0)=frame.prev; return 1; }
            name=G_a6b8b4; mesg=(char*)(SBASE+0x190);
            cm_fn_00944c9f(G_de1f64,(u32)name,(u32)mesg);
            cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
            CM_FS(void *,0)=frame.prev; return 1;
        }
    }

    /* ---------------- unknown command ---------------- */
    cm_fn_00944c9f(G_de1f64,(u32)G_a6b848);
    cm_fn_005e8290(G_9870e0,(const char*)(&G_de1f64),0);
    CM_FS(void *, 0) = frame.prev;
    return 1;
}
