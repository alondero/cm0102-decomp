#include "cmre.h"
extern s16 cm_fn_0093ba30(u32,u32,u32);
extern u32 cm_fn_00942a40(u32,u32);
extern u32 cm_fn_00942350(u32,u32,u32,u16 *,u16 *);
extern u32 cm_fn_00942330(u32);
extern void cm_fn_0093c5e0(u32);
extern u32 cm_fn_00934b10(u32,u32,u32,u32,u32,u32,u32,u32);
extern void cm_fn_009446a0(u32,u32);
extern void cm_fn_009445d0(u32,u32);
extern u32 cm_fn_00943ec0(u32);

u32 cm_fn_0093b370(u32 obj,u32 arg,u16 *out,u32 mode)
{
    static const u32 names[20]={0xad6b44,0xad6b40,0xad6b38,0xad6b30,0xad6b2c,0xad6b28,0xad6b24,0xad6b20,0xad6b18,0xad6b10,0x9899fc,0xad6b08,0xad6b00,0xad6af8,0xad6af4,0xad6af0,0xad6aec,0xad6ae4,0xad6aec,0xad6ae4};
    u8 scratch[216];
    u16 *vals=(u16 *)(scratch+28);
    s16 *a=(s16 *)(scratch+88),*b=(s16 *)(scratch+152);
    u32 *p1=(u32 *)(scratch+4),*p2=(u32 *)scratch;
    s32 *n1=(s32 *)(scratch+20),*n2=(s32 *)(scratch+8);
    u16 *x=(u16 *)(scratch+26),*y=(u16 *)(scratch+24);
    int i,j,k,count=0,idx,total;
    s32 median;
    u32 item;
    for(i=0;i<20;i++) out[(i/2)*3+i%2]=(u16)cm_fn_0093ba30(obj,names[i],i<8 || i==16 || i==17);
    for(i=0;i<10;i++) out[i*3+2]=out[i*3+1]-out[i*3];
    for(i=0;i<10;i++) {
        s16 v=(s16)out[i*3+2];
        if ((i<4 || i==8) ? v<0 : v>0) out[i*3+2]=0;
    }
    vals[0]=out[5]; vals[1]=out[11]; vals[2]=out[8];
    vals[3]=-out[14]; vals[4]=-out[17]; vals[5]=-out[20]; vals[6]=-out[23];
    cm_fn_009446a0((u32)vals,7);
    median=*(s32 *)(scratch+34);
    for(i=0;i<4;i++) {
        int pos=i==0?1:i==1?3:i==2?2:8;
        int neg=i==0?4:i==1?5:i==2?6:9;
        s16 pv=out[pos*3+2], nv=out[neg*3+2];
        for(j=0;j<2;j++) {
            s32 v=j?((s32)pv-(s32)nv+1)>>1:median;
            s16 d=(s16)(v-pv), e=(s16)(v+nv);
            if(d<0) d=-d;
            if(e<0) e=-e;
            if(d<3 && e<3) { out[pos*3+2]=v; out[neg*3+2]=-v; break; }
        }
    }
    { s16 d=(s16)(median-out[2]); if(d<0)d=-d; if(d<3)out[2]=median; }
    { s16 d=(s16)(median+out[23]); if(d<0)d=-d; if(d<3)out[23]=-median; }
    for(i=0;i<10;i++) out[i*3+1]=out[i*3]+out[i*3+2];
    for(i=0;i<12;i++){out[30+i]=0;out[42+i]=0;}
    if(!mode) {
        u32 code=cm_fn_00942a40(obj,0x6f);
        item=cm_fn_00942350(obj,code&65535,0,x,y);
        if(*(s16 *)(item+0x34)>0) goto first_item;
        cm_fn_0093c5e0(item);
    }
    total=(s32)cm_fn_00942330(obj);
    idx=total/64;
    while(idx<total && count<32) {
        for(k=0;k<5;k++) {
            item=cm_fn_00942350(obj,idx+k,0,x,y);
            if(*(s16 *)(item+0x34)>0) {
                u8 *rec=scratch+48;
                *(u16 *)rec=*(u16 *)(item+0x34);
                *(u16 *)(rec+2)=*(u16 *)(item+0x36);
                for(i=0;i<5;i++) *(u32 *)(rec+4+i*4)=*(u32 *)(item+0x38+i*4);
                *(u32 *)(rec+24)=0; *(u32 *)(rec+28)=0;
                cm_fn_00934b10(arg,(u32)rec,0,2,(u32)p1,(u32)n1,(u32)p2,(u32)n2);
                cm_fn_009446a0(*p1,*n1); cm_fn_009446a0(*p2,*n2);
                a[count]=((s16 *)*p1)[*n1>>1];
                b[count]=((s16 *)*p2)[*n2>>1]; count++;
                cm_fn_009445d0(*(u32 *)(obj+0x5c),*p1); *p1=0;
                cm_fn_009445d0(*(u32 *)(obj+0x5c),*p2); *p2=0;
                k=999;
            }
            cm_fn_0093c5e0(item);
        }
        idx+=total/32;
    }
    cm_fn_009446a0((u32)a,count); cm_fn_009446a0((u32)b,count);
    { s16 v=a[count>>1],w=b[count>>1],lo=v<w?v:w,hi=v<w?w:v;
      out[30]=v;out[42]=w; if((int)hi-lo<=1)out[30]=out[42]=lo; }
    return cm_fn_00943ec0(obj);
first_item:
    {
        u8 *rec=scratch+48;
        *(u16 *)rec=*(u16 *)(item+0x34);
        *(u16 *)(rec+2)=*(u16 *)(item+0x36);
        for(i=0;i<5;i++) *(u32 *)(rec+4+i*4)=*(u32 *)(item+0x38+i*4);
        *(u32 *)(rec+24)=0; *(u32 *)(rec+28)=0;
        cm_fn_00934b10(arg,(u32)rec,0,2,(u32)p1,(u32)n1,(u32)p2,(u32)n2);
        cm_fn_009446a0(*p1,*n1); cm_fn_009446a0(*p2,*n2);
        out[30]=((s16 *)*p1)[*n1>>1]; out[42]=((s16 *)*p2)[*n2>>1];
        cm_fn_009445d0(*(u32 *)(obj+0x5c),*p1); *p1=0;
        cm_fn_009445d0(*(u32 *)(obj+0x5c),*p2); *p2=0;
        cm_fn_0093c5e0(item);
        return cm_fn_00943ec0(obj);
    }
}
