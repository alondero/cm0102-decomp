#include "cmre.h"
extern u32 CM_CDECL cm_fn_004afbd0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00540a50(u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_006830b0(u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_006831a0(u32,u32,u32,u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
#define R32(a) (*(volatile u32 *)(a))
#define R16(a) (*(volatile s16 *)(a))
#define R8(a) (*(volatile u8 *)(a))
void CM_THISCALL cm_fn_005db980(u32 self)
{
    u8 scratch[0x530];
    u32 *clubs = (u32 *)(scratch + 0x210);
    u32 a=CM_GLOBAL(volatile u32,0xae2350);
    u32 b=CM_GLOBAL(volatile u32,0xae235c);
    u32 count=0, n=0, club=CM_GLOBAL(volatile u32,0xae23b4);
    u32 target=CM_GLOBAL(volatile u32,0x9cf764), removed=0;
    s32 index;
    s8 phase;
    (void)self;
    if ((s32)(b-2*a)>0) {
        do {
            u32 p=R32(club+0x53);
            if (p && R32(p)==CM_GLOBAL(volatile u32,0x9cf314)) {
                p=R32(club+0x57);
                if (!p || R32(p)==target) {
                    u32 r=cm_fn_00540a50(club,(u32)(scratch+0xc),1);
                    target=CM_GLOBAL(volatile u32,0x9cf764);
                    if (!r || *(u32 *)(scratch+0xc) ||
                        ((p=R32(r+0x57)) && (p=R32(p))!=CM_GLOBAL(volatile u32,0x9cf564) && p!=target)) {
                        clubs[(s16)count]=club;
                        ++count;
                        if ((u16)count==200) break;
                    }
                }
            }
            ++n;
            club+=0x245;
            a=CM_GLOBAL(volatile u32,0xae2350);
            b=CM_GLOBAL(volatile u32,0xae235c);
        } while ((s32)n<(s32)(b-2*a));
    }
    for (phase=-1; phase<1; ++phase) {
        u32 root=CM_GLOBAL(volatile u32,0xadadfc);
        u32 league=CM_GLOBAL(volatile u32,0x9cf564);
        if (phase!=-1) {
            root=R32(root+league*4);
            root=R32(root+0xc);
            league=(u32)(s32)phase;
        }
        league=R32(root+league*4);
        index=0;
        if (R16(league+0x3e)>0) {
            u32 offset=0;
            do {
                u32 entry=R32(league+0xb1)+offset;
                if (R8(entry+0x37)==3) {
                    u32 dest=target*0x6b+CM_GLOBAL(volatile u32,0xae23d0);
                    u32 obj=R32(entry);
                    cm_fn_006831a0(self,obj,dest,1);
                    ++removed;
                    entry=R32(league+0xb1);
                    obj=R32(entry+offset);
                    R32(obj+0x60)=0;
                    target=CM_GLOBAL(volatile u32,0x9cf764);
                }
                ++index;
                offset+=0x3b;
            } while (index<R16(league+0x3e));
        }
    }
    a=CM_GLOBAL(volatile u32,0xadadfc);
    b=CM_GLOBAL(volatile u32,0x9cf564);
    {
        u32 league=R32(a+b*4);
        if (R16(league+0x3e)==0x13) --removed;
        if ((s16)count<(s16)removed) {
            char *text;
            cm_fn_00944cff(0x9cd414,0,0,scratch+0x10,scratch+0x110);
            text=cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0,0x9870e8,text,scratch+0x10,scratch+0x110,0x3d8);
            cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
            CM_GLOBAL(volatile u32,0xb67a34)=0;
            return;
        }
        cm_fn_004afbd0((u32)clubs,count,removed);
    }
    for (index=0; index<(s16)count && (u16)removed; ++index) {
        u32 dest=CM_GLOBAL(volatile u32,0x9cf564)*0x6b+CM_GLOBAL(volatile u32,0xae23d0);
        cm_fn_006830b0(self,clubs[index],dest,1);
        --removed;
    }
}
