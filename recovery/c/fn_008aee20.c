#include "cmre.h"
extern void cm_fn_009533ca(u32,u32,u32,...);
extern u32 cm_fn_005e2ea0(void);
extern u32 cm_fn_005e2620(u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 cm_fn_0090d130(void);
extern u32 cm_fn_00944c9f(u32,u32,...);
extern void cm_fn_005e8290(u32,u32,u32);
extern unsigned long long cm_fn_005cc7d0(void);
extern void cm_fn_005a8f60(void);
extern void cm_fn_00945934(u32);
extern u32 cm_fn_00947480(u32);
extern u32 cm_fn_009473ea(s32);
extern u32 cm_fn_00945b00(u32,u32);
extern u32 cm_fn_0094700c(u32,u32,u32);
extern void cm_fn_00946fd8(char *,u32,...);
extern u16 CM_STDCALL cm_fn_00944c64(u16);
extern u32 cm_fn_00945a09(u32);

void CM_STDCALL cm_fn_008aee20(u32 base, s16 *count)
{
    u8 scratch[0x388];
    char *line=(char *)(scratch+0x2c);
    u8 *version=scratch+0xf0;
    u32 file, n, i, colons=0, rem, record, val, other;
    int flag=1, wanted=2, divisor=4, has;
    char *p, *q;
    *count=0;
    *(u32 *)version=0x94;
    if (((int (CM_STDCALL *)(void *))CM_GLOBAL(u32,0x9670c8))(version)) {
        if (*(u32 *)(version+16)==1)
            cm_fn_009533ca(0,0xa8c738,0xa8c744,0xa8c74c,0);
        else if (*(u32 *)(version+4)<=4)
            cm_fn_009533ca(0,0xa8c730,0x9f1308,0);
        else {
            if (cm_fn_005e2ea0() &&
                !cm_fn_005e2620(800,600,2,CM_GLOBAL(u32,0x9cc2c4),0,0x9cd328) &&
                !cm_fn_005e2620(800,600,2,CM_GLOBAL(u32,0x9cc2c4),1,0x9cd328)) {
                cm_fn_00944cff(0xa8c6d4,0,0,scratch+0x288,scratch+0x188);
                val=cm_fn_0090d130();
                cm_fn_00944c9f(0xae24d0,0x9870e8,val,scratch+0x288,scratch+0x188,999);
                cm_fn_005e8290(0x9870e0,0xae24d0,0);
                CM_GLOBAL(u32,0xb67a34)=0;
                cm_fn_005cc7d0();
                cm_fn_005a8f60();
                cm_fn_00945934(0xffffffff);
            }
            wanted=3; divisor=5;
            p=(char *)cm_fn_00947480(0xa8c728);
            q=line; do { *q++=*p; } while (*p++);
            --q; p=(char *)0xa8c708;
            do { *q++=*p; } while (*p++);
            cm_fn_009473ea((s32)line);
        }
    }
    file=cm_fn_00945b00(0xa8c74c,0x9899fc);
    if (!file) return;
    while (!(*(u8 *)(file+12)&0x10)) {
        cm_fn_0094700c((u32)line,200,file);
        n=0; while (line[n]) ++n;
        line[n-1]=0;
        has=0;
        for (i=0;line[(s16)i];++i)
            if (line[(s16)i]==':') { has=1; ++colons; }
        if (!has) continue;
        rem=(s16)colons % divisor;
        if (rem==(u32)wanted || (rem==(u32)(wanted+1) && *count>0 && !flag)) {
            i=0;
            if (line[0]!=':') {
                while (line[(s16)i] && line[(s16)i]!=':') ++i;
                if ((s16)i) ++i;
            }
            while (line[(s16)i]==' ') ++i;
            p=line+(s16)i;
            if (rem==(u32)wanted) {
                record=base+(u32)((s32)*count*32);
                cm_fn_00946fd8(p,0xa695e4,scratch+0x1c,scratch+0x14,scratch+0x20,scratch+0x0c);
                *(u8 *)(record+4)=scratch[0x1c];
                *(u8 *)(record+5)=scratch[0x14];
                *(u8 *)(record+6)=scratch[0x20];
                *(u8 *)(record+7)=scratch[0x0c];
                *(u16 *)record=2;
                *(u16 *)(record+2)=cm_fn_00944c64(0);
                if (*(u32 *)(base+(u32)((s32)*count*32)+4)) {
                    q=(char *)0xa8c6fc;
                    while (*p && *p==*q) { ++p; ++q; }
                    if (*p!=*q) { ++*count; flag=0; continue; }
                }
                flag=1;
            } else {
                record=base+(u32)((s32)*count*32)-16;
                cm_fn_00946fd8(p,0xa695e4,scratch+0x24,scratch+0x28,scratch+0x10,scratch+0x18);
                *(u8 *)(record+4)=scratch[0x24];
                *(u8 *)(record+5)=scratch[0x28];
                *(u8 *)(record+6)=scratch[0x10];
                *(u8 *)(record+7)=scratch[0x18];
                *(u16 *)record=2;
                *(u16 *)(record+2)=cm_fn_00944c64(0);
                record=base+(u32)((s32)*count*32);
                val=*(u32 *)(record-12);
                other=*(u32 *)(record-28);
                *(u32 *)(record-12)=(other&val)|~val;
            }
        }
    }
    cm_fn_00945a09(file);
}
