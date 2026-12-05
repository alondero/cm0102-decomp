#include "cmre.h"
#define CreateMutexA ((u32 (CM_STDCALL *)(u32,u32,u32))CM_GLOBAL(volatile u32, 0x967080))
#define GetLastError ((u32 (CM_STDCALL *)(void))CM_GLOBAL(volatile u32, 0x9670e8))
#define RegOpenKeyExA ((u32 (CM_STDCALL *)(u32,u32,u32,u32,u32 *))CM_GLOBAL(volatile u32, 0x967000))
#define RegQueryValueExA ((u32 (CM_STDCALL *)(u32,u32,u32,u32 *,u8 *,u32 *))CM_GLOBAL(volatile u32, 0x967004))
#define CloseHandle ((u32 (CM_STDCALL *)(u32))CM_GLOBAL(volatile u32, 0x9670ec))
extern u32 CM_CDECL cm_fn_005cc6b0(void);
extern u32 CM_CDECL cm_fn_005cc6d0(u32);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8280(u32);
extern void CM_CDECL cm_fn_005e8290(u32,u32,u32);
extern void CM_CDECL cm_fn_0068d520(void);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern void CM_CDECL cm_fn_00945934(u32);
extern u32 CM_CDECL cm_fn_00953344(const char *);

u32 CM_STDCALL cm_fn_0068d370(u32 instance, u32 unused_2, volatile u32 command_line, u32 unused_4)
{
    struct {
        u32 key, size, type;
        u8 path[0x104], buffer_110[0x100], buffer_210[0x100];
    } local;
    u32 value, text;
    (void)unused_2;
    (void)unused_4;
    CM_GLOBAL(volatile u32, 0xb67a18) = instance;
    *(volatile u32 *)&local.size = 0x104;
    *(volatile u32 *)&local.type = 1;
    *(volatile u8 *)local.path = 0;
    value = CreateMutexA(0,0,0x9f183c);
    CM_GLOBAL(volatile u32, 0xb67a28) = value;
    if (GetLastError() == 0xb7) {
        cm_fn_005e8290(0x9f17e8,0x9f17f8,0);
        cm_fn_00945934(0xffffffff);
    }
    cm_fn_005e8280(1);
    if (RegOpenKeyExA(0x80000002,0x9f17ac,0,0xf003f,&local.key) == 0 &&
        RegQueryValueExA(local.key,0x9f17a0,0,&local.type,local.path,&local.size) == 0) {
        value = cm_fn_00953344((const char *)local.path);
        text = value == 0 ? 0x9f1780 : 0x9f175c;
        cm_fn_00944c9f(0xde1f64,text,local.path);
    }
    if (!cm_fn_005cc6d0(command_line)) {
        cm_fn_00944cff(0x9f1734,0,0,local.buffer_210,local.buffer_110);
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,value,local.buffer_210,local.buffer_110,0xd6);
        cm_fn_005e8290(0x9870e0,0xae24d0,0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
        return 0xffffffff;
    }
    while (cm_fn_005cc6b0()) cm_fn_0068d520();
    cm_fn_005cc7d0();
    value = CM_GLOBAL(volatile u32, 0xb67a28);
    if (value) {
        CloseHandle(value);
        CM_GLOBAL(volatile u32, 0xb67a28) = 0;
    }
    return 0;
}
