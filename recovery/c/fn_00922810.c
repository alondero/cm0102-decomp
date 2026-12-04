#include "cmre.h"
extern u32 CM_CDECL cm_fn_0090bde0(u32, u32);
extern u32 CM_CDECL cm_fn_00945b00(u32, u32);
extern u32 CM_CDECL cm_fn_0090cba0(u32, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);
extern void CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005a8f60(void);
extern _Noreturn void CM_CDECL cm_fn_00945934(u32);
extern u32 CM_CDECL cm_fn_00946fd8(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern u8 CM_THISCALL cm_fn_00922c40(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern u32 CM_CDECL cm_fn_00945a09(u32);

#define REPORT_ERROR(first, second, line) do {                        \
    cm_fn_00944cff(0xad4dec, 0, 0, first, second);                     \
    u32 text = cm_fn_0090d130();                                      \
    cm_fn_00944c9f(0xae24d0, 0x9870e8, text, first, second, line);      \
    cm_fn_005e8290(0x9870e0, 0xae24d0, 0);                            \
    CM_GLOBAL(volatile u32, 0xb67a34) = 0;                            \
    cm_fn_005cc7d0();                                                 \
    cm_fn_005a8f60();                                                 \
    cm_fn_00945934(0xffffffff);                                       \
} while (0)

void CM_THISCALL cm_fn_00922810(u32 self)
{
    u8 scratch[0x5f0];
    u8 *a=scratch+8, *b=scratch+0x108, *buf=scratch+0x208;
    u32 path, stream, p, n, i, off, x, y;
    long double value;
    path=cm_fn_0090bde0(0x9b5348,0xad4e18);
    stream=cm_fn_00945b00(path,0x9899fc);
    if (!stream) REPORT_ERROR(b, a, 0x68);
    if (!cm_fn_0090cba0(stream, (u32)buf)) REPORT_ERROR(a, b, 0x6f);
    if (cm_fn_00946fd8((u32)buf, 0x98c11c, self+8) != 1) REPORT_ERROR(a, b, 0x75);
    n=CM_GLOBAL(volatile u32,self+8);
    p=cm_fn_00944e46(n*110u);
    CM_GLOBAL(volatile u32,self)=p;
    if (!p) REPORT_ERROR(a, b, 0x7e);
    p=cm_fn_00944e46(CM_GLOBAL(volatile u32,0xae2354)*4u);
    CM_GLOBAL(volatile u32,self+4)=p;
    if (!p) REPORT_ERROR(a, b, 0x86);
    i=0; off=0;
    if ((s32)CM_GLOBAL(volatile u32,self+8)>0) {
        do {
            p=CM_GLOBAL(volatile u32,self)+off;
            if (!cm_fn_00922c40(self,stream,p)) {
                if (!i) REPORT_ERROR(a, b, 0x92);
                break;
            }
            n=CM_GLOBAL(volatile u32,self+8);
            ++i; off+=110;
        } while ((s32)i<(s32)n);
    }
    i=0;
    if (CM_GLOBAL(volatile s32,0xae2354)>0) {
        do {
            x=cm_fn_0090cfc0(100);
            y=cm_fn_0090cfc0(100);
            value=(long double)(s32)(x+y)*CM_GLOBAL(volatile double,0x968968);
            p=(u32)(long long)value; /* call at 0x00922b26 */
            CM_GLOBAL(volatile u8,CM_GLOBAL(volatile u32,self+4)+i*4)=(u8)p;

            x=cm_fn_0090cfc0(100);
            y=cm_fn_0090cfc0(100);
            value=(long double)(s32)(x+y)*CM_GLOBAL(volatile double,0x968968);
            p=(u32)(long long)value; /* call at 0x00922b51 */
            CM_GLOBAL(volatile u8,CM_GLOBAL(volatile u32,self+4)+i*4+1)=(u8)p;

            x=cm_fn_0090cfc0(100);
            y=cm_fn_0090cfc0(100);
            value=(long double)(s32)(x+y)*CM_GLOBAL(volatile double,0x968968);
            p=(u32)(long long)value; /* call at 0x00922b7d */
            CM_GLOBAL(volatile u8,CM_GLOBAL(volatile u32,self+4)+i*4+2)=(u8)p;

            x=cm_fn_0090cfc0(3);
            CM_GLOBAL(volatile u8,CM_GLOBAL(volatile u32,self+4)+i*4+3)=(u8)x;
            ++i;
        } while ((s32)i<CM_GLOBAL(volatile s32,0xae2354));
    }
    cm_fn_00945a09(stream);
}
