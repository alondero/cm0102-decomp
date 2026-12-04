#include "cmre.h"
extern u32 CM_CDECL cm_fn_0053dba0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_005b6900(u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_005fbd00(u32,u32);
extern u32 CM_THISCALL cm_fn_005fbe20(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_005fcb60(u32,u32,u32,u8);
extern u32 CM_THISCALL cm_fn_005fde40(u32,u32);
extern u32 CM_CDECL cm_fn_00600c90(u32,u32,u8);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);

static void copystr(u8 *d, const u8 *s)
{
    u32 n=0, i;
    while (s[n]) ++n;
    ++n;
    for (i=0;i<(n>>2);++i) ((u32 *)d)[i]=((const u32 *)s)[i];
    i *= 4;
    while (i<n) { d[i]=s[i]; ++i; }
}

u32 CM_THISCALL cm_fn_008a9700(u32 self,u32 path,u32 manager)
{
    u8 scratch[0x238];
    u32 result, club, target, i;
    u8 *a, *b;
    if (!path) {
        char *text;
        cm_fn_00944cff(0xa8b94c,0,0,scratch+0x138,scratch+0x38);
        text=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,text,scratch+0x138,scratch+0x38,0x17f1);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0;
        return 0;
    }
    cm_fn_0053dba0(CM_GLOBAL(u32,0xb74c26+(u32)(s32)CM_GLOBAL(s16,0xb77c7a)*0x300),self+0xea9,200,1);
    if (manager) {
        copystr(scratch+4,(u8 *)(self+0xe77));
        target=cm_fn_005fde40(CM_GLOBAL(u32,0xb63c98),manager);
        copystr((u8 *)(self+0xe77),(u8 *)target);
        result=cm_fn_005b6900(self+0xe44,path,1,0);
        copystr((u8 *)(self+0xe77),scratch+4);
    } else {
        result=cm_fn_005b6900(self+0xe44,path,1,0);
        if (!result) return 0;
        if (CM_GLOBAL(u32,self+4)) {
            club=CM_GLOBAL(u32,self);
            if (cm_fn_00600c90(club,0,1)) {
                club=CM_GLOBAL(u32,self);
                cm_fn_005fbe20(CM_GLOBAL(u32,0xb63c98),CM_GLOBAL(u32,self+8),club,0);
                club=CM_GLOBAL(u32,self);
                target=cm_fn_005fbd00(CM_GLOBAL(u32,0xb63c98),CM_GLOBAL(u32,club+0xcf));
                a=(u8 *)(self+0xe44); b=(u8 *)target;
                for (i=0; a[i]==b[i] && a[i]; ++i) {}
                if (a[i]==b[i]) {
                    for (i=0;i<0x638;++i) ((u32 *)b)[i]=((u32 *)a)[i];
                    *(u16 *)(b+0x18e0)=*(u16 *)(a+0x18e0);
                    b[0x18e2]=a[0x18e2];
                }
            }
        }
    }
    if (!result) return 0;
    CM_GLOBAL(u32,self+0xc4de)=0;
    cm_fn_005fcb60(CM_GLOBAL(u32,0xb63c98),path,0,1);
    return 1;
}
