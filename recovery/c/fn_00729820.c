#include "cmre.h"
extern void cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u8 CM_THISCALL cm_fn_006d98b0(u32,u32 *,u8);
extern u8 CM_THISCALL cm_fn_00729bd0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090bde0(u8 *,u8 *);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern u32 CM_CDECL cm_fn_00945b00(u32,volatile s8 *);
extern u32 CM_CDECL cm_fn_00945ce6(u32,u32,u32,u32);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *,u32,u32);

u32 CM_THISCALL cm_fn_00729820(u32 self,u32 rec,u32 data,u32 arg)
{
    u8 scratch[512];
    u32 file, flag, path, index, value, dest;
    s32 slot, product, total;
    u32 line;
    if (!rec) {
        cm_fn_00944cff(0xa17ba0,0,0,scratch+256,scratch);
        line=0x156;
        goto error_reverse;
    }
    if (!data) { line=0x15e; goto error_no_file; }
    if (!arg) { line=0x166; goto error_no_file; }
    *(volatile u32 *)(data+0xd69)=0;
    *(volatile u32 *)(data+0xd6d)=0;
    *(volatile u32 *)(data+0xd71)=0;
    *(volatile u8 *)(data+0xd75)=0;
    flag=cm_fn_00600a50(*(u32 *)(rec+0x1c),1,1,0,0);
    if (!flag) flag=cm_fn_00600a50(*(u32 *)(rec+0x20),1,1,0,0);
    cm_fn_006d98b0(arg,(u32 *)(data+0xd69),flag != 0);
    path=cm_fn_0090bde0((u8 *)0x987da0,(u8 *)0xa17b88);
    file=cm_fn_00945b00(path,(s8 *)0x9c7848);
    if (!file) { line=0x172; goto error_no_file; }
    index=*(u32 *)(rec+8);
    if (index != 0xffffffffu) {
        if (cm_fn_00946a22((u8 *)file,index*0xd7a,0)) {
            line=0x17f; goto error_file;
        }
    } else {
        slot=(s8)cm_fn_00729bd0(self,rec,data);
        index=*(volatile u32 *)(self+8+(u32)slot*4);
        if (cm_fn_00946a22((u8 *)file,index*0xd7a,0)) {
            line=0x18d; goto error_file;
        }
        index=*(volatile u32 *)(self+8+(u32)slot*4);
        *(volatile u32 *)(rec+8)=index;
        value=*(volatile u32 *)(self+8+(u32)slot*4)+1;
        *(volatile u32 *)(self+8+(u32)slot*4)=value;
        total=*(volatile s32 *)(self+0x1c);
        product=(s32)((u32)(slot+1)*(u32)total);
        if (value==(u32)(product/4)) {
            total=*(volatile s32 *)(self+0x1c);
            *(volatile u32 *)(self+8+(u32)slot*4)=value-(u32)(total/4);
        }
    }
    if (cm_fn_00945ce6(data,0xd7a,1,file)!=1) {
        line=0x1a3; goto error_file;
    }
    cm_fn_00945a09(file);
    index=*(volatile u32 *)(rec+8);
    value=*(volatile u32 *)(rec+0xc);
    dest=*(volatile u32 *)self+index*12;
    *(volatile u32 *)dest=value;
    *(volatile u32 *)(dest+4)=*(volatile u32 *)(rec+0x10);
    *(volatile u16 *)(dest+8)=*(volatile u16 *)(rec+0x2a);
    *(volatile u16 *)(dest+10)=*(volatile u16 *)(rec+0x28);
    return 1;
error_file:
    cm_fn_00944cff(0xa17ba0,0,0,scratch,scratch+256);
    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch,scratch+256,line);
    cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    cm_fn_00945a09(file);
    return 0;
error_no_file:
    cm_fn_00944cff(0xa17ba0,0,0,scratch,scratch+256);
    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch,scratch+256,line);
    cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    return 0;
error_reverse:
    cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+256,scratch,line);
    cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
    CM_GLOBAL(u32,0xb67a34)=0;
    return 0;
}
