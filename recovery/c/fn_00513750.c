#include "cmre.h"
extern u32 cm_fn_0090bde0(u32,u32);
extern u32 cm_fn_00945b00(u32,u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 cm_fn_0066f4e0(u32,u32);
extern u32 cm_fn_005e5ad0(u32,u32);
extern s32 cm_fn_009469e0(u32);
extern u32 cm_fn_00945a09(u32);
extern s32 cm_fn_00951c50(const u8 *,const u8 *);

void cm_fn_00513750(void)
{
    u8 buf[512];
    u32 path, stream, id, val, color, width, self;
    s32 c, n;
    path = cm_fn_0090bde0(0x9b5348,0x9b5354);
    stream = cm_fn_00945b00(path,0x9899fc);
    if (!stream) return;
    id = CM_GLOBAL(volatile u32,0xae186c);
    color = CM_GLOBAL(volatile u16,0xae3184);
    CM_GLOBAL(volatile u32,0xae186c) = id+1;
    val = ((id+1)&0xffff0000u)|CM_GLOBAL(volatile u16,0xae1870);
    self = CM_GLOBAL(volatile u32,0xb74c4c+(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768u);
    cm_fn_0055f990(self,1,0x82,0,0x2f8,0,0,id,1,0,0,1,3,color,0xad9c64,0,0,0,val);
    cm_fn_0066f4e0(0xde1f64,0x9b5334);
    color = CM_GLOBAL(volatile u16,0xaebdec);
    val = CM_GLOBAL(volatile u32,0xae1870);
    id = CM_GLOBAL(volatile u32,0xae186c);
    width = cm_fn_005e5ad0(3,0xde1f64)+0x82;
    CM_GLOBAL(volatile u32,0xae186c) = CM_GLOBAL(volatile u32,0xae186c)+1;
    self = CM_GLOBAL(volatile u32,0xb74c4c+(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768u);
    cm_fn_0055f990(self,1,0x82,0,width,0,0,id,1,0,0,1,3,color,0xde1f64,0,0,0,val);
    color = CM_GLOBAL(volatile u16,0xaebdec);
    val = CM_GLOBAL(volatile u32,0xae1870);
    id = CM_GLOBAL(volatile u32,0xae186c);
    width = cm_fn_005e5ad0(3,0xde1f64)+0x82;
    CM_GLOBAL(volatile u32,0xae186c) = CM_GLOBAL(volatile u32,0xae186c)+1;
    self = CM_GLOBAL(volatile u32,0xb74c4c+(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768u);
    cm_fn_0055f990(self,1,0x82,0,width,0,0,id,0xc400,color,0,0,0,0,0,0,0,0,val);
    n=0;
    buf[0]=0;
    c=cm_fn_009469e0(stream);
    while (c != -1) {
        buf[n++]=(u8)c;
        if (n>255) n=255;
        buf[n]=0;
        if (n>=7 && cm_fn_00951c50(buf+n-7,(const u8 *)0x9b532c)==0) {
            n=0;
            buf[0]=0;
            c=cm_fn_009469e0(stream);
            while (c!=-1 && (u8)c>0x20) {
                buf[n++]=(u8)c;
                if (n>255) n=255;
                buf[n]=0;
                c=cm_fn_009469e0(stream);
            }
            n=0;
            c=cm_fn_009469e0(stream);
            while (c!=-1 && (u8)c!=10) {
                if ((u8)c>=0x20) {
                    buf[256+n++]=(u8)c;
                    if (n>255) n=255;
                    buf[256+n]=0;
                }
                c=cm_fn_009469e0(stream);
            }
            id=CM_GLOBAL(volatile u32,0xae186c);
            val=CM_GLOBAL(volatile u16,0xae1870);
            color=CM_GLOBAL(volatile u16,0xae3184);
            CM_GLOBAL(volatile u32,0xae186c)=id+1;
            self=CM_GLOBAL(volatile u32,0xb74c4c+(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768u);
            cm_fn_0055f990(self,1,0x82,0,0x2f8,0,0,id,1,0,0,1,3,color,(u32)buf,0,0,0,val);
        }
        c=cm_fn_009469e0(stream);
    }
    cm_fn_00945a09(stream);
}
