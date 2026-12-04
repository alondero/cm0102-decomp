#include "cmre.h"
extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_00806260(u32,u32,u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00945333(u32,u32,u32,u32);
#define M(a) (*(volatile u32 *)(a))
#define MATCH(a) ((u32)(a) != 0 && cm_fn_00806260((u32)(a), (u32)query, 0))
void CM_THISCALL cm_fn_00804fe0(u32 self, char *query, u32 kind)
{
    u8 scratch[512];
    u32 record = CM_GLOBAL(volatile u32,0x00ae23b4);
    u32 output, p, q, i, n, line;
    char *text;
    if (!record) {
        cm_fn_00944cff(0x00a7de94,0,0,scratch+256,scratch);
        line=0x5b;
        text=cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0,0x009870e8,text,scratch+256,scratch,line);
        cm_fn_005e8290((char *)0x009870e0,(char *)0x00ae24d0,0);
        CM_GLOBAL(volatile u32,0x00b67a34)=0;
        return;
    }
    output=M(self+0x34);
    if (!output || !query) {
        line=output ? 0x6f : 0x65;
        cm_fn_00944cff(0x00a7de94,0,0,scratch,scratch+256);
        text=cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0,0x009870e8,text,scratch,scratch+256,line);
        cm_fn_005e8290((char *)0x009870e0,(char *)0x00ae24d0,0);
        CM_GLOBAL(volatile u32,0x00b67a34)=0;
        return;
    }
    M(self+0x38)=0;
    i=0;
    n=CM_GLOBAL(volatile u32,0x00ae235c)-CM_GLOBAL(volatile u32,0x00ae2350);
    if ((s32)n>0) do {
        if (cm_fn_0053b900((u32 *)record)==kind &&
            (p=M(record+0x53))!=0 && M(p+0x71)!=0) {
            if (!*(volatile u8 *)query) goto found;
            if (record && (MATCH(record+4) || MATCH(record+0x38))) goto found;
            p=M(record+0x57);
            if (p && (MATCH(p+4) || MATCH(p+0x38) || MATCH(p+0x53))) goto found;
            p=M(record+0x53);
            if (p && (MATCH(p+4) || MATCH(p+0x38) || MATCH(p+0x53) || MATCH(p+0x57))) goto found;
            p=M(record+0x53);
            if (p) {
                q=M(p+0x71);
                if (q && (MATCH(q+4) || MATCH(q+0x1f) || MATCH(q+0x23) || MATCH(q+0x3d) || MATCH(q+0xa3))) goto found;
            }
        }
        goto next;
found:
        M(output)=record;
        output+=4;
        M(self+0x38)=M(self+0x38)+1;
next:
        record+=0x245;
        i++;
        n=CM_GLOBAL(volatile u32,0x00ae235c)-CM_GLOBAL(volatile u32,0x00ae2350);
    } while ((s32)i<(s32)n);
    n=M(self+0x38);
    p=M(self+0x34);
    cm_fn_00945333(p,n,4,0x00540080);
}
