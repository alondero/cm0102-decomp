#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_0098e8c8[];
extern "C" s32 g_009b5984;
extern "C" u8 g_00a78880[];
extern "C" u8 g_00a84aac[];
extern "C" u8 g_00a8689c[];
extern "C" u8 g_00a868c8[];
extern "C" u8 g_00a86938[];
extern "C" u8 g_00a86974[];
extern "C" u8 g_00a869e4[];
extern "C" u8 g_00a86a20[];
extern "C" u8 g_00a86a54[];
extern "C" u8 g_00a86a68[];
extern "C" u8 g_00a86a8c[];
extern "C" u8 g_00a86af0[];
extern "C" u8 g_00a86b14[];
extern "C" u8 g_00a86b40[];
extern "C" u8 g_00a86b68[];
extern "C" u8 g_00a86bac[];
extern "C" u8 g_00a86be0[];
extern "C" u8 g_00a86c14[];
extern "C" u8 g_00a86c3c[];
extern "C" u8 g_00a86c7c[];
extern "C" u8 g_00a86c88[];
extern "C" u8 g_00a86cb8[];
extern "C" u8 g_00a86cc4[];
extern "C" u8 g_00a86ce0[];
extern "C" u8 g_00a86d10[];
extern "C" u8 g_00a86d3c[];
extern "C" u8 g_00a86d5c[];
extern "C" u8 g_00a86d84[];
extern "C" u8 g_00a86da4[];
extern "C" u8 g_00a86dc8[];
extern "C" u8 g_00a86dec[];
extern "C" u8 g_00a86e0c[];
extern "C" u8 g_00a86e50[];
extern "C" u8 g_00a86e78[];
extern "C" u8 g_00a86eb4[];
extern "C" u8 g_00a86eec[];
extern "C" u8 g_00a86f18[];
extern "C" u8 g_00a86f4c[];
extern "C" u8 g_00a86f98[];
extern "C" u8 g_00a86fc8[];
extern "C" u8 g_00a87004[];
extern "C" u8 g_00a8702c[];
extern "C" u8 g_00a8705c[];
extern "C" u8 g_00a87080[];
extern "C" u8 g_00a870a4[];
extern "C" u8 g_00a870e0[];
extern "C" u8 g_00a87110[];
extern "C" u8 g_00a87144[];
extern "C" u8 g_00a87178[];
extern "C" u8 g_00a87190[];
extern "C" u8 g_00a871c8[];
extern "C" u8 g_00a871d0[];
extern "C" u8 g_00a871fc[];
extern "C" u8 g_00a87220[];
extern "C" u8 g_00a87244[];
extern "C" u8 g_00a87288[];
extern "C" u8 g_00a872b0[];
extern "C" u8 g_00a872e0[];
extern "C" u8 g_00a87314[];
extern "C" u8 g_00a87344[];
extern "C" u8 g_00a87378[];
extern "C" u8 g_00a873a4[];
extern "C" u8 g_00a873cc[];
extern "C" u8 g_00a873e4[];
extern "C" u8 g_00a87408[];
extern "C" u8 g_00a8745c[];
extern "C" u8 g_00a874ac[];
extern "C" u8 g_00a874cc[];
extern "C" u8 g_00a874e8[];
extern "C" u8 g_00a87518[];
extern "C" u8 g_00a87548[];
extern "C" u8 g_00a87578[];
extern "C" u8 g_00a875a4[];
extern "C" u8 g_00a875cc[];
extern "C" u8 g_00a8760c[];
extern "C" u8 g_00a87650[];
extern "C" u8 g_00a8768c[];
extern "C" u8 g_00a876b4[];
extern "C" u8 g_00a876ec[];
extern "C" u8 g_00a87710[];
extern "C" u8 g_00a87738[];
extern "C" u8 g_00a87778[];
extern "C" u8 g_00a87794[];
extern "C" u8 g_00a877bc[];
extern "C" u8 g_00a877d4[];
extern "C" u8 g_00a87810[];
extern "C" u8 g_00a87844[];
extern "C" u8 g_00a87874[];
extern "C" u8 g_00a878a8[];
extern "C" u8 g_00a878d4[];
extern "C" u8 g_00a87910[];
extern "C" u8 g_00a87944[];
extern "C" u8 g_00a87974[];
extern "C" u8 g_00a8799c[];
extern "C" u8 g_00a879cc[];
extern "C" u8 g_00a879fc[];
extern "C" u8 g_00a87a30[];
extern "C" u8 g_00a87a60[];
extern "C" u8 g_00a87a98[];
extern "C" u8 g_00a87abc[];
extern "C" u8 g_00a87ae8[];
extern "C" u8 g_00a87b0c[];
extern "C" u8 g_00a87b38[];
extern "C" u8 g_00a87b80[];
extern "C" u8 g_00a87bd0[];
extern "C" u8 g_00a87c1c[];
extern "C" u8 g_00a87c70[];
extern "C" u8 g_00a87cb8[];
extern "C" u8 g_00a87d08[];
extern "C" u8 g_00a87d2c[];
extern "C" u8 g_00a87d78[];
extern "C" u8 g_00a87db8[];
extern "C" u8 g_00a87de0[];
extern "C" u8 g_00a87e10[];
extern "C" u8 g_00a87e40[];
extern "C" u8 g_00a87e78[];
extern "C" u8 g_00a87eb4[];
extern "C" u8 g_00a87ed4[];
extern "C" u8 g_00a87f04[];
extern "C" u8 g_00a87f38[];
extern "C" u8 g_00a87f84[];
extern "C" u8 g_00a87fd8[];
extern "C" u8 g_00a88024[];
extern "C" u8 g_00a88050[];
extern "C" u8 g_00a88094[];
extern "C" u8 g_00a880e4[];
extern "C" u8 g_00a88110[];
extern "C" u8 g_00a88150[];
extern "C" u8 g_00a881a8[];
extern "C" u8 g_00a88214[];
extern "C" u8 g_00a8822c[];
extern "C" u8 g_00a88258[];
extern "C" u8 g_00a8827c[];
extern "C" u8 g_00a88298[];
extern "C" u8 g_00a882d0[];
extern "C" u8 g_00a882e8[];
extern "C" u8 g_00a88308[];
extern "C" u8 g_00a88324[];
extern "C" u8 g_00a88348[];
extern "C" u8 g_00a88384[];
extern "C" u8 g_00a883a8[];
extern "C" u8 g_00a883e0[];
extern "C" u8 g_00a88404[];
extern "C" u8 g_00a8843c[];
extern "C" u8 g_00a8846c[];
extern "C" u8 g_00a88488[];
extern "C" u8 g_00a884cc[];
extern "C" u8 g_00a88520[];
extern "C" u8 g_00a88554[];
extern "C" u8 g_00a88588[];
extern "C" u8 g_00a885a8[];
extern "C" u8 g_00a885d4[];
extern "C" u8 g_00a88604[];
extern "C" u8 g_00a88654[];
extern "C" u8 g_00a8869c[];
extern "C" u8 g_00a886e4[];
extern "C" u8 g_00a88720[];
extern "C" u8 g_00a88774[];
extern "C" u8 g_00a887c8[];
extern "C" u8 g_00a887f8[];
extern "C" u8 g_00a88824[];
extern "C" u8 g_00a88844[];
extern "C" u8 g_00a88874[];
extern "C" u8 g_00a888a4[];
extern "C" u8 g_00a888e8[];
extern "C" u8 g_00a88940[];
extern "C" u8 g_00a8897c[];
extern "C" u8 g_00a889bc[];
extern "C" u8 g_00a889f8[];
extern "C" u8 g_00a88a3c[];
extern "C" u8 g_00a88a90[];
extern "C" u8 g_00a88ad0[];
extern "C" u8 g_00a88b24[];
extern "C" u8 g_00a88b68[];
extern "C" u8 g_00a88b90[];
extern "C" u8 g_00a88b9c[];
extern "C" u8 g_00a88c10[];
extern "C" u8 g_00a88c74[];
extern "C" u8 g_00a88cc4[];
extern "C" u8 g_00a88d00[];
extern "C" u8 g_00a88d44[];
extern "C" u8 g_00a88d90[];
extern "C" u8 g_00a88de0[];
extern "C" u8 g_00a88e40[];
extern "C" u8 g_00a88e78[];
extern "C" u8 g_00a88ea4[];
extern "C" u8 g_00a88ed0[];
extern "C" u8 g_00a88ef0[];
extern "C" u8 g_00a88f18[];
extern "C" u8 g_00a88f28[];
extern "C" u8 g_00a88f68[];
extern "C" u8 g_00a88fa4[];
extern "C" u8 g_00a88fe0[];
extern "C" u8 g_00a89034[];
extern "C" u8 g_00a89058[];
extern "C" u8 g_00a89080[];
extern "C" u8 g_00a890b0[];
extern "C" u8 g_00a890f0[];
extern "C" u8 g_00a89120[];
extern "C" u8 g_00a8913c[];
extern "C" u8 g_00a8916c[];
extern "C" u8 g_00a891a8[];
extern "C" u8 g_00a891e0[];
extern "C" u8 g_00a89208[];
extern "C" u8 g_00a89238[];
extern "C" u8 g_00a8925c[];
extern "C" u8 g_00a89288[];
extern "C" u8 g_00a892ac[];
extern "C" u8 g_00a892d0[];
extern "C" u8 g_00a89300[];
extern "C" u8 g_00a89328[];
extern "C" u8 g_00a89368[];
extern "C" u8 g_00a89390[];
extern "C" u8 g_00a893c0[];
extern "C" u8 g_00a893e4[];
extern "C" u8 g_00a89408[];
extern "C" u8 g_00a8942c[];
extern "C" u8 g_00a89464[];
extern "C" u8 g_00a8949c[];
extern "C" u8 g_00a894dc[];
extern "C" u8 g_00a89514[];
extern "C" u8 g_00a89558[];
extern "C" u8 g_00a89584[];
extern "C" u8 g_00a895ac[];
extern "C" u8 g_00a895f4[];
extern "C" u8 g_00a89628[];
extern "C" u8 g_00a89660[];
extern "C" u8 g_00a89698[];
extern "C" u8 g_00a896d4[];
extern "C" u8 g_00a8970c[];
extern "C" u8 g_00a89734[];
extern "C" u8 g_00a89770[];
extern "C" u8 g_00a89798[];
extern "C" u8 g_00a897bc[];
extern "C" u8 g_00a897e4[];
extern "C" u8 g_00a89814[];
extern "C" u8 g_00a89844[];
extern "C" u8 g_00a89880[];
extern "C" u8 g_00a898bc[];
extern "C" u8 g_00a898fc[];
extern "C" u8 g_00a89938[];
extern "C" u8 g_00a89970[];
extern "C" u8 g_00a89994[];
extern "C" u8 g_00a899d8[];
extern "C" u8 g_00a89a0c[];
extern "C" u8 g_00a89a44[];
extern "C" u8 g_00a89a74[];
extern "C" u8 g_00a89ac0[];
extern "C" u8 g_00a89ae4[];
extern "C" u8 g_00a89b24[];
extern "C" u8 g_00a89b50[];
extern "C" u8 g_00a89b94[];
extern "C" u8 g_00a89bbc[];
extern "C" u8 g_00a89bf8[];
extern "C" u8 g_00a89c28[];
extern "C" u8 g_00a89c5c[];
extern "C" u8 g_00a89c8c[];
extern "C" u8 g_00a89cd0[];
extern "C" u8 g_00a89d2c[];
extern "C" u8 g_00a89d70[];
extern "C" u8 g_00a89ddc[];
extern "C" u8 g_00a89e34[];
extern "C" u8 g_00a89e74[];
extern "C" u8 g_00a89e9c[];
extern "C" u8 g_00a89ec8[];
extern "C" u8 g_00a89f20[];
extern "C" u8 g_00a89f60[];
extern "C" u8 g_00a89f9c[];
extern "C" u8 g_00a89fec[];
extern "C" u8 g_00a8a064[];
extern "C" u8 g_00a8a0a8[];
extern "C" u8 g_00a8a0ec[];
extern "C" u8 g_00a8a150[];
extern "C" u8 g_00a8a19c[];
extern "C" u8 g_00a8a1e4[];
extern "C" u8 g_00a8a240[];
extern "C" u8 g_00a8a29c[];
extern "C" u8 g_00a8a2ec[];
extern "C" u8 g_00a8a33c[];
extern "C" u8 g_00a8a384[];
extern "C" u8 g_00a8a3cc[];
extern "C" u8 g_00a8a420[];
extern "C" u8 g_00a8a470[];
extern "C" u8 g_00a8a4c0[];
extern "C" u8 g_00a8a528[];
extern "C" u8 g_00a8a578[];
extern "C" u8 g_00a8a5ec[];
extern "C" u8 g_00a8a64c[];
extern "C" u8 g_00a8a694[];
extern "C" u8 g_00a8a6dc[];
extern "C" u8 g_00a8a744[];
extern "C" u8 g_00a8a7a0[];
extern "C" u8 g_00a8a804[];
extern "C" u8 g_00a8a88c[];
extern "C" u8 g_00a8a8bc[];
extern "C" u8 g_00a8a8f4[];
extern "C" u8 g_00a8a920[];
extern "C" u8 g_00a8a96c[];
extern "C" u8 g_00a8a9a8[];
extern "C" u8 g_00a8a9bc[];
extern "C" u8 g_00a8a9e0[];
extern "C" u8 g_00a8aa1c[];
extern "C" u8 g_00a8aa54[];
extern "C" u8 g_00a8aa7c[];
extern "C" u8 g_00a8aaa4[];
extern "C" u8 g_00a8aaf8[];
extern "C" u8 g_00a8ab04[];
extern "C" u8 g_00a8ab30[];
extern "C" u8 g_00a8ab60[];
extern "C" u8 g_00a8ab84[];
extern "C" u8 g_00a8abb4[];
extern "C" u8 g_00a8abe4[];
extern "C" u8 g_00a8ac10[];
extern "C" u8 g_00a8ac40[];
extern "C" u8 g_00a8ac78[];
extern "C" u8 g_00a8acc0[];
extern "C" u8 g_00a8ace0[];
extern "C" u8 g_00a8ad44[];
extern "C" u8 g_00a8ad64[];
extern "C" u8 g_00a8ad70[];
extern "C" u8 g_00a8ad84[];
extern "C" u8 g_00a8adac[];
extern "C" u8 g_00a8add0[];
extern "C" u8 g_00a8adf4[];
extern "C" u8 g_00a8ae08[];
extern "C" u8 g_00a8ae20[];
extern "C" u8 g_00a8ae34[];
extern "C" u8 g_00a8ae3c[];
extern "C" u8 g_00a8ae6c[];
extern "C" u8 g_00a8ae80[];
extern "C" u8 g_00a8aea0[];
extern "C" u8 g_00a8aebc[];
extern "C" u8 g_00a8aecc[];
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a30;
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" u16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d14;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d8c[];
extern "C" u8 g_00b63d99[];
extern "C" u8 g_00b63d9b[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74350;
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
s32 fn_0053b3d0(s32);
s32 fn_0053b620(s32);
s32 fn_0053b900(s32);
s32 fn_0053cee0(s32);
void fn_0053dba0(s32, s32, s32, s32);
s8 fn_00544410(s32, s32);
s32 fn_005444a0(s32, s32);
s32 fn_00544520(s32, s32);
s32 fn_00544590(s32, s32);
s32 fn_00544600(s32, s32);
s32 fn_00547790(s32, s32);
s32 fn_005477d0(s32, s32);
s32 fn_00547810(s32, s32);
s32 fn_00547d30(s32, s32);
s32 fn_00547d60(s32, s32);
void fn_005480f0(s32, s32, s32);
s32 fn_005481a0(s32);
s8 fn_005482f0(s32, s32, s32);
s32 fn_00548da0(s32, s32);
s32 fn_00549dd0(s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
s32 fn_00600c90(s32, s32, s32);
void fn_006181d0(s32, s32, s32, s32);
s8 fn_00669340(s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0084b8b0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_00450a90(s32);
    s8 fn_00418f60(s32, s32);
    s64 fn_0043f460(s32);
    void fn_00450aa0(s32, s32, s32);
    void fn_004567a0(s32, s32);
    s32 fn_004a4850(s32);
    s8 fn_004ca470(s32, s32);
    s32 fn_004cc9e0(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    void fn_0054a650(s32, s32, s32);
    void fn_0054ba20(s32, s32, s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_00569e30(s32, s32);
    s32 fn_0056a030(s32);
    s32 fn_005a0590(s32);
    void fn_005a53c0();
    s8 fn_005d5a30();
    s8 fn_005d5a40();
    s32 fn_005d5a50();
    s32 fn_00600740(s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_0068d1b0();
    s32 fn_00735780(s32);
    s16 fn_007357c0(s32);
    s32 fn_00776380(s32);
    s8 fn_007a7eb0(s32);
    s8 fn_007c1950(s32);
    double fn_007c1e30(s32, s32, s32, float);
    s8 fn_007c6830(s32, s32, s32, s32);
    s32 fn_007f7490(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804160(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00842180(s32, s32, s32, s32, s32);
    s32 fn_00866f60();
    s32 fn_008676f0();
    s8 fn_008857b0();
    s8 fn_008857c0();
    s8 fn_008857d0();
    s8 fn_008857e0();
    s8 fn_008857f0();
    s16 fn_00885800(s32);
    s16 fn_008c3e50(s32, s32);
    s32 fn_008c61e0(s32);
    s32 fn_008cca10(s32, s32);
    s32 fn_008cde70(s32, s32);
    s32 fn_008d0dd0(s32);
    s32 fn_008d0ea0(s32);
    s32 fn_008d0f00(s32);
    s32 fn_008e7a70(s32, s32, s32, s32);
};

#pragma optimize("p", on)
void fn_0087dd80(s32 a1, s32 a2)
{
    u8 whole_frame[8608];






















    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s8 v28;
    s8 v29;
    s8 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s8 v48;
    s16 v49;
    s32 v50;
    s16 v51;
    s32 v52;
    s32 v53;
    s16 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s8 v59;
    s8 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s8 v71;
    s32 v72;
    s8 v73;
    s32 v74;
    s16 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s8 v85;
    s8 v86;
    s8 v87;
    s16 v88;
    s32 v89;
    s16 v90;
    s32 v91;
    s16 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s8 v112;
    s32 v113;
    s32 v114;
    s8 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s32 v122;
    s32 v123;
    s32 v124;
    s16 v125;
    s32 v126;
    s32 v127;
    s8 v128;
    s8 v129;
    s32 v130;
    s32 v131;
    s32 v132;
    s32 v133;
    s32 v134;
    s32 v135;
    s32 v136;
    s32 v137;
    s32 v138;
    s32 v139;
    s32 v140;
    s32 v141;
    s8 v142;
    s32 v143;
    s32 v144;
    s32 v145;
    s32 v146;
    s32 v147;
    s8 v148;
    s32 v149;
    s32 v150;
    s32 v151;
    s8 v152;
    s32 v153;
    s32 v154;
    s32 v155;
    s32 v156;
    s32 v157;
    s32 v158;
    s8 v159;
    s32 v160;
    s32 v161;
    s32 v162;
    s32 v163;
    s32 v164;
    s32 v165;
    s32 v166;
    s8 v167;
    s32 v168;
    s32 v169;
    s32 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    s32 v174;
    s32 v175;
    s8 v176;
    s32 v177;
    s32 v178;
    s32 v179;
    s32 v180;
    s8 v181;
    s32 v182;
    s32 v183;
    s32 v184;
    s8 v185;
    s32 v186;
    s8 v187;
    s8 v188;
    s32 v189;
    s32 v190;
    s8 v191;
    s8 v192;
    s32 v193;
    s32 v194;
    s16 v195;
    s32 v196;
    s32 v197;
    s8 v198;
    s32 v199;
    s32 v200;
    s8 v201;
    s32 v202;
    s32 v203;
    s32 v204;
    s8 v205;
    s32 v206;
    s32 v207;
    s8 v208;
    s32 v209;
    s32 v210;
    double v211;
    s32 v212;
    float v213;
    float v214;
    s32 v215;
    s16 v216;
    double v217;
    s32 v218;
    float v219;
    float v220;
    s32 v221;
    s32 v222;
    s32 v223;
    s32 v224;
    s32 v225;
    s8 v226;
    s32 v227;
    s8 v228;
    s8 v229;
    s8 v230;
    s8 v231;
    s8 v232;
    s16 v233;
    s16 v234;
    s16 v235;
    s32 v236;
    s16 v237;
    s16 v238;
    s16 v239;
    s16 v240;
    s8 v241;
    s8 v242;
    s32 v243;
    s32 v244;
    s32 v245;
    s8 v246;
    u16 v247;
    s32 v248;
    s32 v249;
    s32 v250;
    s32 v251;
    s8 v252;
    s32 v253;
    s32 v254;
    s8 v255;
    s32 v256;
    s32 v257;
    s32 v258;
    s32 v259;
    s32 v260;
    s32 v261;
    s32 v262;
    s32 v263;
    s32 v264;
    s32 v265;
    s32 v266;
    s32 v267;
    s32 v268;
    s16 v269;
    s8 v270;
    s32 v271;
    s16 v272;
    s32 v273;
    s8 v274;
    s32 v275;
    s32 v276;
    s32 v277;
    s32 v278;
    s32 v279;
    s32 v280;
    s32 v281;
    s32 v282;
    s32 v283;
    s32 v284;
    s8 v285;
    s32 v286;
    s32 v287;
    s32 v288;
    s32 v289;
    s32 v290;
    s32 v291;
    s32 v292;
    s32 v293;
    s32 v294;
    s32 v295;
    s32 v296;
    s32 v297;
    s32 v298;
    s32 v299;
    s32 v300;
    s32 v301;
    s32 v302;
    s32 v303;
    s32 v304;
    s32 v305;
    s32 v306;
    s32 v307;
    s32 v308;
    s32 v309;
    s32 v310;
    s32 v311;
    s32 v312;
    s32 v313;
    s32 v314;
    s32 v315;
    s32 v316;
    s32 v317;
    s32 v318;
    s32 v319;
    s32 v320;
    s32 v321;
    s32 v322;
    s32 v323;
    s32 v324;
    s32 v325;
    s32 v326;
    s32 v327;
    s32 v328;
    s32 v329;
    s32 v330;
    s32 v331;
    s8 v332;
    s32 v333;
    s32 v334;
    s32 v335;
    s32 v336;
    s32 v337;
    s32 v338;
    s32 v339;
    s32 v340;
    s32 v341;
    s32 v342;
    s32 v343;
    s8 v344;
    List o_frame_8;
    v335 = 0;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 46)) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 46)) + 1) = 7;
    *(s32 *)(*(u8 (*)[6])(whole_frame + 40)) = 0;
    v292 = 0;
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v305 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v293 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v293 != 0) {
        v292 = *(s32 *)(v293 + 57);
    }
    v344 = *(s8 *)(v5 + 61);
    if (v344 != 1 && v344 != 2) {
        v342 = *(s32 *)g_00ae2364;
        v343 = *(s32 *)v5;
        if (v343 < v342 - 16 && (v5 == 0 || v343 < v342)) {
            *(s8 *)((*(u8 (*)[6])(whole_frame + 46)) + 2) = (a2 - a1) / fn_005e5cd0(2);
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a2, 2, (u32)(*(u8 (*)[6])(whole_frame + 46)), *(s8 *)(s32 *)((*(u8 (*)[6])(whole_frame + 46)) + 2), 0, 1, 0, -1);
            *&(*(s32 *)(whole_frame + 0)) = 0;
            v341 = *(s32 *)(v5 + 12);
            if (v341 != 0) {
                switch (strlen((s8 *)v341) + 1) {
                case 1:
                    break;
                default:
                    goto L10_l;
                }
            }
            if (((T *)g_00b63c98)->fn_00600740(v5, 0) == 0) {
                goto L11_l;
            }
        L10_l:;
            ;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aecc);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
            fn_0053dba0(v5, (u32)(*(u8 (*)[1000])(whole_frame + 1284)), 200, 7);
            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[1000])(whole_frame + 1284)));
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
            *&(*(s32 *)(whole_frame + 0)) += 1;
        L11_l:;
            ;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aebc);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
            if (fn_005444a0(v5, 0) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aea0);
            } else if (fn_00544520(v5, 0) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ae80);
            } else if (fn_00544590(v5, 0) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ae6c);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ae3c, (u32)g_00ad9c64);
            }
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
            v340 = *(s32 *)g_00ae1050;
            *&(*(s32 *)(whole_frame + 0)) += 1;
            v23 = ((T *)v340)->fn_004cf5a0(v5);
            if (fn_0053b620(*(s8 *)(v5 + 61)) != 0) {
                if (club_is_5(v5) == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ae34);
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
                    fn_00441c10((u32)(*(u8 (*)[1000])(whole_frame + 1284)), 200, ((T *)(u32)(u8 *)(u32)&(Money(*(s32 *)(v5 + 82))))->fn_0043f460(6), 6);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                    v338 = *(s32 *)(v5 + 57);
                    if ((v338 == 0 || fn_00600c90(v338, 0, 1) == 0) && (v23 == 0 || fn_00600c90(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581, 0, 1) == 0)) {
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 5, 0);
                    }
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                }
            }
            v337 = *(s32 *)(v5 + 30);
            if (v337 != 0 && v337 != *(s32 *)(v5 + 26)) {
                if (g_009b5984 == 0) {
                    strcpy((s8 *)g_00de1f64, (s8 *)g_00a8ae20);
                    v335 = 0;
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ae08);
                }
                ((T *)(u32)g_00b74450)->fn_00804100(v1, v335, *&(*(s32 *)(whole_frame + 0)), 2, v335, 1, 2, g_00ae3184, (u32)g_00de1f64);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)(v5 + 30) + 87);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, v335, 1, 2, g_00aebdec, (u32)g_00de1f64, 2005, fn_0053b3d0(*(s32 *)(v5 + 30)));
                *&(*(s32 *)(whole_frame + 0)) += 1;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8adf4);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, v335, *&(*(s32 *)(whole_frame + 0)), 2, v335, 1, 2, g_00ae3184, (u32)g_00de1f64);
            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2684)), (u32)g_00a8add0, (u32)g_00ad9c64);
            v333 = 1;
            do {
                v334 = 1;
                v336 = 0;
                do {
                    if (((T *)g_00b74350)->fn_007c6830(v5, 0, v334, 1) >= 8) {
                        v336 = v336 + 1;
                        if (v333 == 2) {
                            if (v336 == 1) {
                                fn_00944c9f((u32)(*(u8 (*)[1000])(whole_frame + 1284)), (u32)g_00987ff0, fn_0053cee0(v334));
                            } else if (v336 < v335) {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1284)), (u32)g_00a8adac, (u32)(*(u8 (*)[1000])(whole_frame + 2684)), fn_0053cee0(v334));
                            } else {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1284)), (u32)g_00a8ad84, (u32)(*(u8 (*)[1000])(whole_frame + 2684)), fn_0053cee0(v334));
                            }
                            strcpy((s8 *)(*(u8 (*)[1000])(whole_frame + 2684)), (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                        } else {
                            v335 = v336;
                        }
                    }
                    v334 = v334 + 1;
                } while (v334 <= 64);
                v333 = v333 + 1;
            } while (v333 <= 2);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)(*(u8 (*)[1000])(whole_frame + 2684)));
            *(s8 *)&(*(u8 (*)[1000])(whole_frame + 2684)) = 0;
            v328 = 1;
            *&(*(s32 *)(whole_frame + 0)) += 1;
            v330 = 0;
            do {
                v329 = 1;
                v331 = 0;
                do {
                    v332 = ((T *)g_00b74350)->fn_007c6830(v5, 0, v329, 1);
                    if (v332 >= 4 && v332 < 8) {
                        v331 = v331 + 1;
                        if (v328 == 2) {
                            if (v331 == 1) {
                                fn_00944c9f((u32)(*(u8 (*)[1000])(whole_frame + 1284)), (u32)g_00987ff0, fn_0053cee0(v329));
                            } else if (v331 < v330) {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1284)), (u32)g_00a8adac, (u32)(*(u8 (*)[1000])(whole_frame + 2684)), fn_0053cee0(v329));
                            } else {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1284)), (u32)g_00a8ad84, (u32)(*(u8 (*)[1000])(whole_frame + 2684)), fn_0053cee0(v329));
                            }
                            strcpy((s8 *)(*(u8 (*)[1000])(whole_frame + 2684)), (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                        } else {
                            v330 = v331;
                        }
                    }
                    v329 = v329 + 1;
                } while (v329 <= 64);
                v328 = v328 + 1;
            } while (v328 <= 2);
            if (*(s8 *)&(*(u8 (*)[1000])(whole_frame + 2684)) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ad70);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)(*(u8 (*)[1000])(whole_frame + 2684)));
                *&(*(s32 *)(whole_frame + 0)) += 1;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ad64);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
            v301 = *&(*(s32 *)(whole_frame + 0));
            if (v292 != 0) {
                if (((T *)g_00b74448)->fn_007f7490(v5, *(s32 *)(v292 + 207)) != 0) {
                    v319 = 1;
                    goto L78_l;
                }
            }
            v319 = 0;
        L78_l:;
            ;
            if (((T *)g_00de1f54)->fn_008cde70(v5, 1) == 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ad44, (u32)g_00ad9c64);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
            } else {
                if (((T *)g_00de1f54)->fn_008cca10(v5, (u32)(*(u8 (*)[6])(whole_frame + 40))) != 0) {
                    v325 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(*(s32 *)(*(u8 (*)[6])(whole_frame + 40)) + 8));
                    if (v325 == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00a84aac, v325, v325, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1902);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v325);
                            *(s32 *)g_00b67a34 = v325;
                        }
                    } else {
                        ((T *)*(s32 *)(*(u8 (*)[6])(whole_frame + 40)))->fn_0054ba20((u32)(*(u8 (*)[1000])(whole_frame + 1284)), 200, 255);
                        v327 = *(s32 *)v325;
                        v326 = *(s32 *)(v327 + 12);
                        if (*(s32 *)v5 == v326) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ace0, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v327 + 8) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v327 + 8) * 581 + 82), 100, *(s32 *)g_00ae23b4 + *(s32 *)(v327 + 8) * 581 + 56, (u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)v325 + 8) * 581);
                        } else {
                            v323 = club_of(*(s32 *)g_00ae23bc + v326 * 110);
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ace0, *(s8 *)(v323 + 82), *(s8 *)(v323 + 82), 100, v323 + 56, (u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2005, v323);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                } else if (v305 != 0 && *(s16 *)v305 != 0) {
                    v301 = *&(*(s32 *)(whole_frame + 0));
                    *(s32 *)(v305 + 10) = *(s32 *)(v305 + 2);
                    v303 = ((T *)v305)->fn_0068d1b0();
                    v304 = v305;
                    if (v303 != 0) {
                        do {
                            v307 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)v303);
                            v306 = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)v307 + 8) * 581;
                            if (club_of(v5) != 0) {
                                v320 = club_of(v5);
                                if (fn_00600c90(v320, 0, 1) != 0) {
                                    goto L104_l;
                                }
                            }
                            if (fn_00600c90(v306, 0, 1) == 0 && *(s8 *)(*(s32 *)v307 + 45) == 0 && v319 == 0) {
                                goto L145_l;
                            }
                        L104_l:;
                            ;
                            v318 = *&(*(s32 *)(whole_frame + 0));
                            if (v318 > v301) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v318, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            v314 = ((T *)*(s32 *)v307)->fn_008e7a70(1, 1, 0, 1);
                            fn_00441c10((u32)(*(u8 (*)[1000])(whole_frame + 1284)), 200, ((T *)(u32)(u8 *)(u32)&Money(v314))->fn_0043f460(5), 5);
                            if (club_of(v5) != 0) {
                                v315 = club_of(v5);
                                if (fn_00600c90(v315, 0, 1) != 0) {
                                    goto L115_l;
                                }
                            }
                            if (fn_00600c90(v306, 0, 1) == 0 && *(s8 *)(*(s32 *)v307 + 45) == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8acc0, *(s8 *)(v306 + 82), *(s8 *)(v306 + 82), v306 + 56);
                                v308 = 0;
                                goto L129_l;
                            }
                        L115_l:;
                            ;
                            if (v314 != 0 && *(s32 *)(*(s32 *)v307 + 4) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ac78, *(s8 *)(v306 + 82), *(s8 *)(v306 + 82), v306 + 56, (u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                                v308 = 0;
                            } else {
                                v313 = *(s32 *)v307;
                                if (*(s8 *)(v313 + 47) == 0 && v314 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ac40, *(s8 *)(v306 + 82), *(s8 *)(v306 + 82), v306 + 56, (u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                                    v308 = 0;
                                } else if (*(s32 *)(v313 + 4) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ac10, *(s8 *)(v306 + 82), *(s8 *)(v306 + 82), v306 + 56);
                                    v308 = 0;
                                } else {
                                    v312 = *(s8 *)(v306 + 82);
                                    if (*(s8 *)(v313 + 31) == 1) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8abe4, v312, v312, v306 + 56);
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8abb4, v312, v312, v306 + 56);
                                    }
                                    v308 = 1;
                                }
                            }
                        L129_l:;
                            ;
                            if (club_of(v5) != 0) {
                                v309 = club_of(v5);
                                if (fn_00600c90(v309, 0, 1) != 0 && v308 == 0) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 19, v307);
                                    goto L144_l;
                                }
                            }
                            if (fn_00600c90(v306, 0, 1) != 0 && v308 == 0) {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 14, v307);
                            } else {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2005, v306);
                            }
                        L144_l:;
                            ;
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                            v304 = v305;
                        L145_l:;
                            ;
                            v303 = ((T *)v304)->fn_0068d1b0();
                        } while (v303 != 0);
                    }
                }
                if (v292 != 0) {
                    v302 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(*(s32 *)v5, *(s32 *)v292);
                    if (v302 != 0 && ((Bits0_6 *)(v302 + 53))->field == 5) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ab84, *(s8 *)(v292 + 82), *(s8 *)(v292 + 82), v292 + 56);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2005, v292);
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                }
                if (*&(*(s32 *)(whole_frame + 0)) == v301) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ab60, (u32)g_00ad9c64);
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                } else {
                    goto L156_l;
                }
            }
            *&(*(s32 *)(whole_frame + 0)) += 1;
        L156_l:;
            ;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ab30, (u32)g_00ad9c64);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
            ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842180(v5, (u32)(u8 *)&o_frame_8, 1, 1, 0);
            if (*(s16 *)&o_frame_8 != 0) {
                v300 = *&(*(s32 *)(whole_frame + 0));
                *(s32 *)((u8 *)&o_frame_8 + 10) = *(s32 *)((u8 *)&o_frame_8 + 2);
                v297 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                if (v297 != 0) {
                    do {
                        v299 = *&(*(s32 *)(whole_frame + 0));
                        if (v299 > v300) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v299, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        v298 = *(s32 *)g_00ae23b4 + *(s32 *)(v297 + 4) * 581;
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v298 + 56);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2005, v298);
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                        v297 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                    } while (v297 != 0);
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8ab04, (u32)g_00ad9c64);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                *&(*(s32 *)(whole_frame + 0)) += 1;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aaf8);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
            v13 = *&(*(s32 *)(whole_frame + 0));
            if (v292 != 0) {
                v295 = club_of(v5);
                if (v292 == v295) {
                    v294 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(*(s32 *)v5, *(s32 *)v292);
                    if (v294 != 0 && ((Bits0_6 *)(v294 + 53))->field == 2 && *(s8 *)(v294 + 80) == 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aaa4, *(s8 *)(v292 + 82), *(s8 *)(v292 + 82), v292 + 4);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v291 = *&(*(s32 *)(whole_frame + 0));
                        if (v291 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v291, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                }
            }
            if (((T *)g_00b74318)->fn_00776380(v5) != 0 && *(s32 *)(v5 + 97) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aa7c);
                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                v290 = *&(*(s32 *)(whole_frame + 0));
                if (v290 > v13) {
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v290, 2, 0, 1, 2, g_00ae3184, 0);
                }
                *&(*(s32 *)(whole_frame + 0)) += 1;
            }
            if (((T *)g_00b7434c)->fn_007a7eb0(v5) == 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aa54);
            } else if (((T *)g_00b7434c)->fn_007a7eb0(v5) == 1) {
                if (*(s8 *)(v5 + 24) < 30) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8aa1c);
                } else if (*(s32 *)(v5 + 97) != 0 && *(s32 *)(v5 + 105) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a9e0);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a9bc);
                }
            } else {
                if (v23 != 0) {
                    v16 = club_of(v5);
                    v289 = *(s32 *)(v16 + 87);
                    v231 = 0;
                    v230 = 0;
                    v232 = 0;
                    v148 = 0;
                    v226 = 0;
                    v231 = 0;
                    v230 = 0;
                    v232 = 0;
                    v148 = 0;
                    v226 = 0;
                    if (v289 != 0) {
                        v288 = *(s32 *)(g_00adadfc + *(s32 *)v289 * 4);
                        if (v288 != 0) {
                            v287 = *(s32 *)(v288 + 8);
                            if (v287 != 0) {
                                v149 = ((T *)v287)->fn_004a4850(v16);
                                if (v149 != 0) {
                                    v226 = *(s8 *)(v149 + 4);
                                    if ((u8)v226 > 8) {
                                        v231 = *(s8 *)(v149 + 115);
                                        v230 = *(s8 *)(v149 + 114);
                                        v232 = *(s8 *)(v149 + 45);
                                        v148 = *(s8 *)(v149 + 25);
                                    }
                                }
                            }
                        }
                    }
                    if (fn_0084b8b0(v5, (u32)g_00a8a9a8) != 0 && v16 != 0) {
                        v286 = *(s32 *)(v5 + 97);
                        if (v286 != 0 && *(s16 *)(v286 + 7) > 100) {
                            v285 = *(s8 *)(v5 + 24);
                            if (v285 > 17 && v285 < 22) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a96c);
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v284 = *&(*(s32 *)(whole_frame + 0));
                                if (v284 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v284, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            }
                        }
                    }
                    v283 = g_00ae2a30;
                    v236 = 0x1676;
                    if (v283 != 0) {
                        if (v16 != 0) {
                            if (((T *)v283)->fn_00569e30(v5, 0) != 0 && ((T *)g_00ae2a30)->fn_0056a030(v5) == *(s32 *)v16) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a920);
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v282 = *&(*(s32 *)(whole_frame + 0));
                                if (v282 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v282, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            }
                        } else {
                            goto L382_l;
                        }
                    }
                    if (v16 != 0) {
                        if (*(s32 *)(v5 + 97) != 0) {
                            v281 = fn_00544520(v5, 0);
                            if (v281 == 0) {
                                v280 = ((T *)g_00de1f54)->fn_008cca10(v5, v281);
                                if (v280 == 0 && *(s16 *)&o_frame_8 != (s16)v280 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 150) {
                                    v279 = *(s32 *)(v23 + 69);
                                    if ((v279 & 257) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a8f4);
                                    } else if (((s8)(v279 & 20) != 0 || *(s16 *)(v16 + 128) < 0x109a) && *(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 89) < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a8f4);
                                    } else {
                                        if ((s8)(v279 & 20) == 0 && *(s16 *)(v16 + 128) >= 0x109a) {
                                            goto L248_l;
                                        }
                                        if (*(s8 *)(v5 + 90) < 6) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a8bc);
                                        } else if (*(s16 *)(v16 + 128) < 0x109a && *(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 90) > 15) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a88c);
                                        } else {
                                            goto L248_l;
                                        }
                                    }
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v278 = *&(*(s32 *)(whole_frame + 0));
                                    if (v278 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v278, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                            }
                        }
                    L248_l:;
                        ;
                        v277 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v5);
                        if (v277 == 0) {
                            v276 = fn_00544520(v5, v277);
                            if (v276 == 0 && ((T *)g_00de1f54)->fn_008cca10(v5, v276) == 0 && (*(s32 *)(v23 + 69) & 0x10181) == 0) {
                                v265 = fn_00548da0(v5, v16);
                                if (v265 != 0 && *(s32 *)(v265 + 97) != 0) {
                                    v266 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v265, v16);
                                    fn_0053dba0(v265, (u32)(*(u8 (*)[500])(whole_frame + 84)), 500, 1);
                                    v275 = *(s32 *)(v5 + 26);
                                    if (v275 != 0 && v275 == *(s32 *)(v265 + 26) && (*(s32 *)(v23 + 69) & 0x20020) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a804, 100, 100, 100, v275 + 87, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                    } else {
                                        v274 = *(s8 *)(v265 + 24);
                                        if (v274 > 34 && *(s8 *)(v266 + 61) < 20) {
                                            if (*(s8 *)(v265 + 91) > 15 && *(s8 *)(*(s32 *)(v265 + 97) + 47) > 15) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a7a0, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                            } else {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a744, 100, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                            }
                                        } else if (v274 < 21) {
                                            if (fn_00544520(v265, 0) != 0) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a6dc, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                            } else {
                                                if (*(s8 *)(v265 + 34) == 0) {
                                                    v273 = *(s32 *)(v265 + 97);
                                                    if (v273 != 0) {
                                                        v272 = *(s16 *)(v273 + 11);
                                                        if (v272 > 3750 && v272 > *(s16 *)(v16 + 128) - 750) {
                                                            goto L273_l;
                                                        }
                                                    }
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a694, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                    goto L330_l;
                                                }
                                            L273_l:;
                                                ;
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a64c, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                            }
                                        } else {
                                            if (fn_00544520(v265, 0) != 0) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a5ec, 100, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                goto L331_l;
                                            }
                                            if (v266 == 0) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a578, 100, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                goto L331_l;
                                            }
                                            if (*(s8 *)(v5 + 24) < 24 && *(s8 *)(v5 + 90) > 10) {
                                                v271 = fn_005481a0(v5);
                                                if (v271 == fn_005481a0(v265)) {
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a528, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                    goto L330_l;
                                                }
                                            }
                                            if (*(s8 *)(v266 + 62) > 2 && *(s8 *)(v266 + 61) < 50) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a4c0, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                            } else {
                                                v270 = *(s8 *)(v265 + 24);
                                                if ((v270 > 28 || v270 > 24 && *(u8 *)(v265 + 34) > 10) && *(s16 *)(*(s32 *)(v265 + 97) + 11) > 0x1c52 && *(s8 *)(v5 + 24) < 25 && *(s8 *)(v266 + 61) > 0 && *(s8 *)(v266 + 63) > 0 && *(s8 *)(v23 + 61) < 0 && *(s16 *)(*(s32 *)(v5 + 97) + 11) < 0x128e) {
                                                    if (*(s8 *)(v23 + 63) != 0) {
                                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a470, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                    } else if (*(s8 *)(v5 + 94) == *(s8 *)(v265 + 94)) {
                                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a420, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                    } else {
                                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a3cc, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                    }
                                                } else if (v270 < 29 && *(s16 *)(*(s32 *)(v265 + 97) + 11) > 0x1c52 && *(s16 *)(v16 + 128) < 0x1a5e) {
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a384, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                } else {
                                                    v267 = *(s32 *)(v5 + 97);
                                                    if (v267 != 0 && v270 > 26 && *(s8 *)(v266 + 61) > 0) {
                                                        v268 = *(s32 *)(v265 + 97);
                                                        if (*(s8 *)(v268 + 47) > 15) {
                                                            v269 = *(s16 *)(v268 + 11);
                                                            if (v269 > 3750 && (v269 > (s16)(*(s16 *)(v16 + 128) - 1250) || *(s16 *)(v268 + 13) > 0x1676) && *(s8 *)(v267 + 47) < 14) {
                                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a33c, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                                goto L330_l;
                                                            }
                                                        }
                                                    }
                                                    if (*(s8 *)(v266 + 61) > 20) {
                                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a2ec, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                    } else {
                                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a29c, (u32)(*(u8 (*)[500])(whole_frame + 84)));
                                                    }
                                                }
                                            }
                                        }
                                    L330_l:;
                                        ;
                                    }
                                L331_l:;
                                    ;
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2007, v265);
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v264 = *&(*(s32 *)(whole_frame + 0));
                                    if (v264 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v264, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    v236 = 0x1676;
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                            }
                        }
                        v237 = v236;
                        v238 = v236;
                        v239 = v236;
                        v240 = v236;
                        v233 = v236;
                        v235 = v236;
                        v234 = v236;
                        if ((*(s32 *)(v23 + 69) & 0x40000000) != 0) {
                            v263 = fn_00549dd0(v5, 0x40000000);
                            if (v263 != 0) {
                                fn_0053dba0(v263, (u32)(*(u8 (*)[500])(whole_frame + 7696)), 500, 5);
                                if (*(s8 *)(v5 + 90) < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a240, (u32)(*(u8 (*)[500])(whole_frame + 7696)));
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a1e4, (u32)(*(u8 (*)[500])(whole_frame + 7696)));
                                }
                            } else if (*(s8 *)(v5 + 90) < 6) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a19c);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a150);
                            }
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v262 = *&(*(s32 *)(whole_frame + 0));
                            if (v262 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v262, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                        if ((*(s32 *)(v23 + 69) & 0x20000000) != 0) {
                            v261 = fn_00549dd0(v5, 0x20000000);
                            if (v261 != 0) {
                                fn_0053dba0(v261, (u32)(*(u8 (*)[500])(whole_frame + 3684)), 500, 5);
                                if (*(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) > -2) {
                                    if (*(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 89) < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a0ec, (u32)(*(u8 (*)[500])(whole_frame + 3684)));
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a0a8, (u32)(*(u8 (*)[500])(whole_frame + 3684)));
                                    }
                                } else if (*(s8 *)(v5 + 89) > 15) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8a064, (u32)(*(u8 (*)[500])(whole_frame + 3684)));
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89fec, (u32)(*(u8 (*)[500])(whole_frame + 3684)));
                                }
                            } else if (*(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) > -2) {
                                if (*(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 89) < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89f9c);
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89f60);
                                }
                            } else if (*(s8 *)(v5 + 89) > 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89f20);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89ec8);
                            }
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v260 = *&(*(s32 *)(whole_frame + 0));
                            if (v260 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v260, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                        if (v16 != 0) {
                            if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 300) {
                                v233 = v240;
                                if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v23 + 37), *(s32 *)(v23 + 41)) < 30) {
                                    v233 = v239;
                                    if (((T *)v23)->fn_008676f0() == 0) {
                                        v233 = v238;
                                        if (*(s32 *)(v23 + 69) == 0) {
                                            v233 = v237;
                                            if (*(s8 *)(v5 + 89) > 15) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89e9c);
                                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                                v259 = *&(*(s32 *)(whole_frame + 0));
                                                if (v259 > v13) {
                                                    goto L389_l;
                                                }
                                                goto L390_l;
                                            }
                                            goto L383_l;
                                        }
                                        goto L383_l;
                                    }
                                    goto L383_l;
                                }
                                goto L383_l;
                            }
                            goto L383_l;
                        }
                    }
                L382_l:;
                    ;
                    v233 = v236;
                L383_l:;
                    ;
                    if (*(s32 *)(v23 + 69) == 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 180 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v23 + 37), *(s32 *)(v23 + 41)) < 30 && *(s8 *)(v5 + 89) > 10 && *(s8 *)(v5 + 91) > 10) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89e74);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v259 = *&(*(s32 *)(whole_frame + 0));
                        v234 = v233;
                        v235 = v233;
                        if (v259 <= v13) {
                            goto L390_l;
                        }
                    } else {
                        goto L391_l;
                    }
                L389_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v259, 2, 0, 1, 2, g_00ae3184, 0);
                    v234 = v235;
                L390_l:;
                    ;
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                    v233 = v234;
                L391_l:;
                    ;
                    if (*(s32 *)(v5 + 97) != 0) {
                        if ((((T *)v23)->fn_008676f0() & 512) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89e34);
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v258 = *&(*(s32 *)(whole_frame + 0));
                            if (v258 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v258, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                        if (*(s32 *)(v5 + 97) != 0) {
                            if ((((T *)v23)->fn_008676f0() & 0x80000000u) != 0) {
                                v257 = fn_005481a0(v5);
                                v255 = fn_005482f0(v257, (u32)(*(u8 (*)[500])(whole_frame + 4184)), 0);
                                v256 = fn_00549dd0(v5, 0x80000000u);
                                if (v256 != 0) {
                                    fn_0053dba0(v256, (u32)(*(u8 (*)[500])(whole_frame + 6696)), 500, 5);
                                    if (*(s8 *)(v5 + 90) < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89ddc, v255, v255, 100, (u32)(*(u8 (*)[500])(whole_frame + 4184)), (u32)(*(u8 (*)[500])(whole_frame + 6696)));
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89d70, v255, v255, 100, (u32)(*(u8 (*)[500])(whole_frame + 4184)), (u32)(*(u8 (*)[500])(whole_frame + 6696)));
                                    }
                                } else if (*(s8 *)(v5 + 90) < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89d2c, v255, v255, (u32)(*(u8 (*)[500])(whole_frame + 4184)));
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89cd0, v255, v255, (u32)(*(u8 (*)[500])(whole_frame + 4184)));
                                }
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v254 = *&(*(s32 *)(whole_frame + 0));
                                if (v254 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v254, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            }
                            if (*(s32 *)(v5 + 97) != 0) {
                                if ((((T *)v23)->fn_008676f0() & 2048) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89c8c);
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v253 = *&(*(s32 *)(whole_frame + 0));
                                    if (v253 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v253, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                                if (*(s32 *)(v5 + 97) != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 30 && (s8)(((T *)v23)->fn_008676f0() & 4) != 0) {
                                    v252 = *(s8 *)(v5 + 90);
                                    if (v252 < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89c5c);
                                    } else if (v252 > 15) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89c28);
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89bf8);
                                    }
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v251 = *&(*(s32 *)(whole_frame + 0));
                                    if (v251 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v251, 2, 0, 1, 2, g_00ae3184, 0);
                                        goto L441_l;
                                    }
                                    goto L441_l;
                                }
                            }
                        }
                    }
                    if (v16 != 0) {
                        if (*(s32 *)(v5 + 97) != 0 && *(s32 *)(v23 + 69) == 0 && fn_00544520(v5, 0) == 0 && *(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 5) == 0 && *(s8 *)(v5 + 91) > 14) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89bbc);
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v250 = *&(*(s32 *)(whole_frame + 0));
                            if (v250 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v250, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                        } else {
                            goto L442_l;
                        }
                    } else {
                        goto L468_l;
                    }
                L441_l:;
                    ;
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                L442_l:;
                    ;
                    if (v16 != 0 && (((T *)v23)->fn_008676f0() & 1024) != 0) {
                        v246 = 0;
                        v249 = *(s32 *)(v16 + 83);
                        if (v249 != 0) {
                            v246 = fn_00669340(v249);
                            v244 = 0;
                            if (v246 >= 0) {
                                v244 = 0;
                                if (v246 >= 35) {
                                    goto L454_l;
                                }
                            } else {
                                goto L454_l;
                            }
                        }
                        v248 = *(s32 *)g_00ae2c90;
                        v247 = g_00ae2c92;
                        v245 = v246 * 72;
                        if ((s16)v248 <= *(s16 *)((u32)g_00b63d8a + v245) || v247 != (u16)*(s16 *)((u32)g_00b63d8c + v245)) {
                            v244 = 0;
                            if (v247 <= *(u16 *)((u32)g_00b63d8c + v245)) {
                                goto L454_l;
                            }
                        }
                        if ((s16)v248 >= *(s16 *)((u32)g_00b63d99 + v245) || v247 != (u16)*(s16 *)((u32)g_00b63d9b + v245)) {
                            v244 = 0;
                            if (v247 >= *(u16 *)((u32)g_00b63d9b + v245)) {
                                goto L454_l;
                            }
                        }
                        v244 = 1;
                    L454_l:;
                        ;
                        if (*(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) > 2) {
                            if ((s8)v244 == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89b94);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89b50);
                            }
                        } else if (*(s16 *)(v16 + 128) > v233) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89b24);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89ae4);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v243 = *&(*(s32 *)(whole_frame + 0));
                        if (v243 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v243, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                L468_l:;
                    ;
                    if (*(s32 *)(v5 + 97) != 0 && v16 != 0 && *(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) < -1 && (s8)(((T *)v23)->fn_008676f0() & 16) != 0) {
                        v241 = *(s8 *)(v5 + 90);
                        if (v241 > 10 && *(s8 *)(v5 + 89) < 6 && *(s16 *)(*(s32 *)(v5 + 97) + 11) > v233 && *(s16 *)(v16 + 128) < 0x186a) {
                            v242 = *(s8 *)(v23 + 79) & 240;
                            if (v242 == 16 || v242 == 32 || v242 == 48) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89ac0);
                                goto L519_l;
                            }
                        }
                        if (v241 < 6 && *(s8 *)(v5 + 89) < 6 && *(s16 *)(*(s32 *)(v5 + 97) + 11) > v233) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89a74);
                        } else if (v231 < 8 && v230 < 4 && *(s8 *)(v5 + 87) > 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89a44);
                        } else if (v232 > 2 && *(s8 *)(v5 + 89) > 15) {
                            if (v231 < 8 && v230 < 4) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89a44);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89a0c);
                            }
                        } else {
                            if (*(s8 *)(v5 + 89) < 6 && (v231 > 8 || v230 > 3)) {
                                v229 = *(s8 *)(v23 + 79) & 240;
                                if (v229 == 16 || v229 == 32 || v229 == 48) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a899d8);
                                    goto L519_l;
                                }
                            }
                            if (((T *)g_00b63d28)->fn_0062c400(v5) != 2 && v148 == 0 && *(s8 *)(v5 + 89) > 15 && *(s8 *)(v5 + 90) > 10 && *(s8 *)(v23 + 61) > 10 && ((T *)g_00b74350)->fn_007c1950(*(s32 *)(v5 + 97)) < 30) {
                                v228 = *(s8 *)(v23 + 79) & 240;
                                if (v228 == 16 || v228 == 32) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89994);
                                    goto L519_l;
                                }
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89970);
                        }
                    L519_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v227 = *&(*(s32 *)(whole_frame + 0));
                        if (v227 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v227, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_008676f0() & 16) == 0 && v226 > 5 && *(s32 *)(v5 + 97) != 0 && v16 != 0) {
                        if (*(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) < -2 && *(s8 *)(v5 + 89) > 10 && *(s8 *)(v5 + 91) > 10) {
                            if (*(s8 *)(v5 + 90) > 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89938);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a898fc);
                            }
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v225 = *&(*(s32 *)(whole_frame + 0));
                            if (v225 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v225, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if ((*(s32 *)(v23 + 69) & 0x10000000) != 0 && v16 != 0) {
                        v224 = *(s32 *)(v16 + 207);
                        if (v224 != 0) {
                            if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v224 + 62), *(s32 *)(v224 + 66)) < 90) {
                                v223 = *(s32 *)(*(s32 *)(v16 + 207) + 105);
                                if (v223 != 0 && *(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) < 0 && *(s16 *)(v223 + 10) < (s16)(*(s16 *)(v16 + 128) - 750) && *(s8 *)(v5 + 89) < 10) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a898bc);
                                } else if (*(s16 *)(v223 + 10) < (s16)(*(s16 *)(v16 + 128) - 1250)) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89880);
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89844);
                                }
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89814);
                            }
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v222 = *&(*(s32 *)(whole_frame + 0));
                            if (v222 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v222, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if (*(s32 *)(v23 + 69) == 0 && *(s8 *)(v23 + 61) > 25) {
                        v221 = *(s32 *)(v5 + 97);
                        if (v221 != 0) {
                            if (v16 != 0) {
                                if (*(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) > 2 && *(s8 *)(v5 + 89) > 10) {
                                    v220 = ((T *)g_00b74350)->fn_007c1e30(v221, 6, 1, 6.5);
                                    v219 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v5 + 97), 6, 17, 6.5);
                                    if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) < 30) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a897e4);
                                    } else if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) < 90) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a897bc);
                                    } else {
                                        if (v220 > 5.0) {
                                            if (*(s8 *)(v23 + 63) > 1) {
                                                v218 = g_00b74350;
                                                if (*(double *)(v218 + 24) != 0.0) {
                                                    v217 = *(double *)(v218 + 16) / *(double *)(v218 + 24);
                                                } else {
                                                    v217 = 6.8;
                                                }
                                                if (v219 > v217 + 0.25) {
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89798);
                                                    goto L584_l;
                                                }
                                            } else {
                                                goto L578_l;
                                            }
                                        }
                                        if (*(s8 *)(v23 + 63) > 1 && *(s8 *)(v5 + 89) > 15) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89770);
                                            goto L584_l;
                                        }
                                    L578_l:;
                                        ;
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89734);
                                    }
                                L584_l:;
                                    ;
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v210 = *&(*(s32 *)(whole_frame + 0));
                                    if (v210 > v13) {
                                        goto L604_l;
                                    }
                                    goto L605_l;
                                }
                            } else {
                                goto L606_l;
                            }
                        }
                    }
                    if (v16 != 0 && *(s8 *)(v23 + 61) > 25 && *(s8 *)(v5 + 89) < 10 && *(s8 *)(v5 + 90) < 10 && *(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 91) < 6) {
                        v215 = *(s32 *)(v5 + 97);
                        if (v215 != 0 && *(s8 *)(v215 + 21) == 20) {
                            v216 = *(s16 *)(v215 + 11);
                            if (v216 > 0x128e && v216 > *(s16 *)(v16 + 128) - 750) {
                                v214 = ((T *)g_00b74350)->fn_007c1e30(v215, 6, 1, 6.5);
                                v213 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v5 + 97), 6, 17, 6.5);
                                if (v214 > 5.0 && *(s8 *)(v23 + 63) > 1) {
                                    v212 = g_00b74350;
                                    if (*(double *)(v212 + 24) != 0.0) {
                                        v211 = *(double *)(v212 + 16) / *(double *)(v212 + 24);
                                    } else {
                                        v211 = 6.8;
                                    }
                                    if (v213 < v211 - 0.35) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8970c);
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v210 = *&(*(s32 *)(whole_frame + 0));
                                        if (v210 <= v13) {
                                            goto L605_l;
                                        }
                                    } else {
                                        goto L606_l;
                                    }
                                } else {
                                    goto L606_l;
                                }
                            } else {
                                goto L606_l;
                            }
                        } else {
                            goto L606_l;
                        }
                    } else {
                        goto L606_l;
                    }
                L604_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v210, 2, 0, 1, 2, g_00ae3184, 0);
                L605_l:;
                    ;
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                L606_l:;
                    ;
                    if ((s8)(((T *)v23)->fn_008676f0() & 8) != 0 && ((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0) {
                        if ((*(s32 *)(v23 + 69) & 0x10181) != 0) {
                            v209 = v5 + 91;
                            if (*(s8 *)(v5 + 93) < 5) {
                                v208 = 15;
                                if (*(s8 *)v209 < 15) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a896d4);
                                    goto L626_l;
                                }
                            } else {
                                v208 = 15;
                            }
                            if (*(s8 *)(v5 + 91) > v208) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89698);
                                goto L626_l;
                            }
                            if (*(s8 *)(v5 + 90) < 5) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89660);
                                goto L626_l;
                            }
                        } else {
                            v207 = v5 + 90;
                            if (*(s8 *)(v5 + 24) > 18) {
                                if (*(s8 *)v207 < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89628);
                                    goto L626_l;
                                }
                            } else {
                                if (*(s8 *)v207 < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89628);
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v206 = *&(*(s32 *)(whole_frame + 0));
                                    if (v206 > v13) {
                                        goto L630_l;
                                    }
                                    goto L631_l;
                                }
                                goto L632_l;
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a895f4);
                    L626_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v206 = *&(*(s32 *)(whole_frame + 0));
                        if (v206 > v13) {
                        } else {
                            goto L631_l;
                        }
                    L630_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v206, 2, 0, 1, 2, g_00ae3184, 0);
                    L631_l:;
                        ;
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                L632_l:;
                    ;
                    if ((*(s32 *)(v23 + 69) & 0x400000) != 0) {
                        if (*(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 24) > 21) {
                            v205 = *(s8 *)(v23 + 79) & 240;
                            if (v205 == 16 || v205 == 32) {
                                v204 = *(s32 *)(v5 + 97);
                                if (*(s16 *)(v204 + 5) > *(s8 *)(v5 + 89) + 100 && *(s16 *)(v204 + 11) > 3250) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a895ac);
                                    goto L653_l;
                                }
                            }
                        }
                        if (*(s8 *)(v23 + 68) < -75 && *(s8 *)(v5 + 90) < 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89584);
                        } else if (*(s8 *)(v5 + 90) < 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89558);
                        } else if (((T *)v23)->fn_00866f60() != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89514);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a894dc);
                        }
                    L653_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v203 = *&(*(s32 *)(whole_frame + 0));
                        if (v203 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v203, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_008676f0() & 0x1000) != 0) {
                        if (((T *)g_00de1f54)->fn_008cca10(v5, 0) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8949c);
                        } else if (*(s8 *)(v23 + 73) == 0 && fn_00544600(v5, 0) == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89464);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8942c);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v202 = *&(*(s32 *)(whole_frame + 0));
                        if (v202 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v202, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if (fn_005444a0(v5, 0) != 0 && *(s8 *)(v23 + 73) == 0 && ((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0 && *(s32 *)(v23 + 69) == 0 && ((T *)v23)->fn_00866f60() == 0) {
                        v201 = *(s8 *)(v23 + 79) & 240;
                        if (v201 != 0 && v201 != -128 && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23) != 6 && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23) != 5) {
                            if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 650 && *(s8 *)(v5 + 89) > 15 && *(s8 *)(v5 + 91) > 10) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89408);
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v200 = *&(*(s32 *)(whole_frame + 0));
                                if (v200 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v200, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            }
                            if (*(s8 *)(v5 + 89) > 10 && *(s8 *)(v5 + 93) > 10 && *(s8 *)(v5 + 91) > 10) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a893e4);
                                goto L725_l;
                            }
                            if (*(s8 *)(v5 + 93) < 6) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a893c0);
                                goto L725_l;
                            }
                            if (*(s8 *)(v5 + 87) > 10 && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23) == 1) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89390);
                                goto L725_l;
                            }
                            if (*(s8 *)(v5 + 90) < 6 && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23) == 1) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89368);
                                goto L725_l;
                            }
                        } else {
                            if (*(s8 *)(v5 + 87) > 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89328);
                                goto L725_l;
                            }
                            if (*(s8 *)(v5 + 90) < 10 && *(s8 *)(v5 + 89) > 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89408);
                                goto L725_l;
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89300);
                    } else {
                        v199 = fn_005444a0(v5, 0);
                        if (v199 != 0 || fn_00544600(v5, v199) != 0) {
                            v198 = *(s8 *)(v5 + 89);
                            if (v198 < 6 && *(s8 *)(v5 + 91) < 10 && ((Bits0_1 *)(v23 + 69))->field != 0) {
                                if (v198 == 1) {
                                    if (*(s8 *)(v5 + 87) > 15) {
                                        if (*(s8 *)(v5 + 93) < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a892d0);
                                            goto L725_l;
                                        }
                                    } else {
                                        goto L714_l;
                                    }
                                }
                                if (*(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 93) < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a892ac);
                                    goto L725_l;
                                }
                            L714_l:;
                                ;
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89288);
                                goto L725_l;
                            }
                        }
                        if (fn_00544600(v5, 0) != 0 && *(s32 *)(v23 + 69) == 0) {
                            v197 = ((T *)v23)->fn_00866f60();
                            if (v197 == 0) {
                                if (((T *)g_00de1f54)->fn_008cca10(v5, v197) != 0) {
                                    if (*(s8 *)(v5 + 90) < 10) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8925c);
                                    } else if (*(s8 *)(v5 + 89) > 10) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89238);
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89208);
                                    }
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a891e0);
                                }
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v196 = *&(*(s32 *)(whole_frame + 0));
                                if (v196 > v13) {
                                    goto L742_l;
                                }
                                goto L743_l;
                            }
                            goto L744_l;
                        }
                        goto L744_l;
                    }
                L725_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                    v196 = *&(*(s32 *)(whole_frame + 0));
                    if (v196 > v13) {
                    } else {
                        goto L743_l;
                    }
                L742_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v196, 2, 0, 1, 2, g_00ae3184, 0);
                L743_l:;
                    ;
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                L744_l:;
                    ;
                    if (v16 != 0 && *(s32 *)(v5 + 97) != 0 && *(s8 *)(v23 + 73) == 0 && ((T *)(v23 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < 210 && *(s8 *)(v5 + 89) < 6 && *(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 24) < 32) {
                        v195 = *(s16 *)(*(s32 *)(v5 + 97) + 11);
                        if (v195 > *(s16 *)(v16 + 128) && v195 > 0x109a) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a891a8);
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v194 = *&(*(s32 *)(whole_frame + 0));
                            if (v194 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v194, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if (*(s16 *)(v16 + 128) < 0x128e) {
                        v193 = *(s32 *)(v5 + 97);
                        if (v193 != 0) {
                            v191 = *(s8 *)(v5 + 24);
                            if (v191 < 26) {
                                v192 = *(s8 *)(v5 + 87);
                                if (*(s16 *)(v193 + 7) + v192 * 2 > 120 && *(s8 *)(v5 + 89) < 6 && *(s8 *)(v5 + 91) < 10 && v192 > 10 && v191 < 28) {
                                    if ((s8)(*(s8 *)(v23 + 79) & 240) != 112) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8916c);
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8913c);
                                    }
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v190 = *&(*(s32 *)(whole_frame + 0));
                                    if (v190 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v190, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                            }
                        }
                    }
                    if (((T *)g_00ad9c6c)->fn_00418f60(v5, 0) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89120);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v189 = *&(*(s32 *)(whole_frame + 0));
                        if (v189 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v189, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if (*(s32 *)(v5 + 97) != 0 && ((T *)g_00ad9c6c)->fn_00418f60(v5, 0) == 0) {
                        if (*(s8 *)(v23 + 62) > *(s8 *)(v5 + 89) / 5 + 1) {
                            v188 = *(s8 *)(v23 + 79) & 240;
                            if (v188 == 16 || v188 == 32) {
                                v187 = *(s8 *)(v5 + 24);
                                if (v187 > 20 && v187 < 34 && ((T *)g_00b63d28)->fn_0062c400(v5) != 2) {
                                    v185 = *(s8 *)(v5 + 91);
                                    if (v185 > 10) {
                                        v186 = *(s32 *)(v5 + 97);
                                        if (*(s8 *)(v186 + 68) > 10) {
                                            if (*(s8 *)(v5 + 89) > 10 && *(s8 *)(v5 + 24) > 28 && v186 != 0 && *(s16 *)(v186 + 11) > 0x1482 && *(s16 *)(v16 + 128) > 0x1a5e) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a890f0);
                                                goto L802_l;
                                            }
                                            if (((T *)v23)->fn_00866f60() != 0) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a890b0);
                                                goto L802_l;
                                            }
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89080);
                                            goto L802_l;
                                        }
                                    }
                                    if (v185 < 6 && *(s8 *)(v5 + 93) < 10) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89058);
                                    } else {
                                        goto L806_l;
                                    }
                                L802_l:;
                                    ;
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v184 = *&(*(s32 *)(whole_frame + 0));
                                    if (v184 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v184, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                            }
                        }
                    }
                L806_l:;
                    ;
                    if (v16 != 0 && fn_0053b900(v16) == 0 && (*(s32 *)(v23 + 69) & 0x1000000) != 0) {
                        v183 = ((T *)g_00ae2a38)->fn_005a0590(v16);
                        if (v183 != 0 && (double)*(s32 *)(v23 + 12) > (double)*(s32 *)(v183 + 16) * 0.9) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a89034);
                        } else {
                            v181 = *(s8 *)(v5 + 89);
                            if (v181 < 10 && *(s8 *)(v5 + 91) < 5) {
                                v182 = *(s32 *)(v5 + 97);
                                if (v182 != 0 && *(s16 *)(v182 + 13) > 0x128e) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88fe0);
                                    goto L825_l;
                                }
                            }
                            if (*(s8 *)(v5 + 87) > 15 && v181 < 6) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88fa4);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88f68);
                            }
                        }
                    L825_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v180 = *&(*(s32 *)(whole_frame + 0));
                        if (v180 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v180, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((*(s32 *)(v23 + 69) & 0x20000) != 0) {
                        if (*(s8 *)(v5 + 24) > 32) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88f28, *(s8 *)(*(s32 *)(v5 + 26) + 82), *(s8 *)(*(s32 *)(v5 + 26) + 82), *(s32 *)(v5 + 26) + 56);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88f18);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v179 = *&(*(s32 *)(whole_frame + 0));
                        if (v179 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v179, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((*(s32 *)(v23 + 69) & 0x10000) != 0 && ((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0) {
                        if (*(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 93) < 5) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88ef0);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88ed0);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v178 = *&(*(s32 *)(whole_frame + 0));
                        if (v178 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v178, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((*(s32 *)(v23 + 69) & 0x80000) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88ea4);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v177 = *&(*(s32 *)(whole_frame + 0));
                        if (v177 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v177, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((*(s32 *)(v23 + 69) & 0x4000) != 0) {
                        if (*(s8 *)(v5 + 93) < 6) {
                            v176 = *(s8 *)(v5 + 87);
                            if (v176 > 10) {
                                v175 = *(s32 *)(v5 + 97);
                                if (v175 != 0 && *(s16 *)(v175 + 5) + v176 > *(s8 *)(v5 + 91) + 90 && *(s16 *)(v175 + 11) > *(s16 *)(v16 + 128)) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88e78);
                                    goto L860_l;
                                }
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88e40);
                    L860_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v174 = *&(*(s32 *)(whole_frame + 0));
                        if (v174 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v174, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((*(s32 *)(v23 + 69) & 2048) != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > *(s32 *)v5 % 7 + 4) {
                        fn_005480f0(v5, (u32)(*(u8 (*)[200])(whole_frame + 4884)), (u32)&(*(s8 *)(whole_frame + 27)));
                        for (v167 = 0; v167 < *&(*(s8 *)(whole_frame + 27)); v167 = v167 + 1) {
                            v173 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 4884)) + v167 * 4);
                            v169 = (u32)(*(u8 (*)[200])(whole_frame + 4884)) + v167 * 4;
                            if (*(s8 *)(v173 + 61) == 11 && *(s32 *)(v173 + 57) == *(s32 *)(v5 + 57)) {
                                fn_0053dba0(v173, (u32)(*(u8 (*)[500])(whole_frame + 584)), 500, 1);
                                v171 = *(s32 *)v169;
                                v172 = *(s32 *)(v171 + 97);
                                if (v172 != 0) {
                                    if (*(s8 *)(v5 + 91) > 15 && *(s8 *)(v171 + 91) < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88de0, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                    } else if (*(s8 *)(v172 + 15) != 20 && *(s8 *)(v172 + 63) < 6) {
                                        if (*(s16 *)(v172 + 5) > -*(s8 *)(v5 + 87) + 100 && *(s8 *)(v171 + 87) > 15 && *(s8 *)(v171 + 91) < 6) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88d90, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                        } else {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88d44, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                        }
                                    } else if (*(s16 *)(v172 + 5) > -*(s8 *)(v5 + 87) + 100 && *(s8 *)(v171 + 87) > 15 && *(s8 *)(v171 + 91) < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88d00, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88cc4, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                    }
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88cc4, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                }
                                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2011, *(s32 *)v169);
                                v170 = *&(*(s32 *)(whole_frame + 0));
                                if (v170 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v170, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                                if (fn_005444a0(*(s32 *)v169, 0) != 0) {
                                    if (*(s8 *)(v5 + 93) < 6 && *(s8 *)(v5 + 91) < 10) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88c74, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                    } else if (*(s32 *)v5 % 3 != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88c10, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b9c, 100, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                    }
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2011, *(s32 *)v169);
                                    v168 = *&(*(s32 *)(whole_frame + 0));
                                    if (v168 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v168, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                            }
                        }
                        if (*&(*(s8 *)(whole_frame + 27)) == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                            v166 = *&(*(s32 *)(whole_frame + 0));
                            if (v166 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v166, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if ((*(s32 *)(v23 + 69) & 0x1000) != 0 && v16 != 0 && *(s32 *)(v16 + 211) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b68);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v165 = *&(*(s32 *)(whole_frame + 0));
                        if (v165 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v165, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_008676f0() & 1) != 0 && (*(s32 *)(v23 + 69) & 2048) == 0) {
                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > *(s32 *)v5 % 7 + 4) {
                            fn_005480f0(v5, (u32)(*(u8 (*)[200])(whole_frame + 5084)), (u32)&(*(s8 *)(whole_frame + 25)));
                            for (v159 = 0; v159 < *&(*(s8 *)(whole_frame + 25)); v159 = v159 + 1) {
                                v164 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 5084)) + v159 * 4);
                                v161 = (u32)(*(u8 (*)[200])(whole_frame + 5084)) + v159 * 4;
                                if (*(s32 *)(v164 + 57) == *(s32 *)(v5 + 57)) {
                                    fn_0053dba0(v164, (u32)(*(u8 (*)[500])(whole_frame + 584)), 500, 1);
                                    v163 = *(s32 *)v161;
                                    if (*(s32 *)(v163 + 97) != 0) {
                                        if (*(s8 *)(v5 + 91) > 15 && *(s8 *)(v163 + 91) < 6 && *(s8 *)(v163 + 24) < 24) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b24, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                        } else {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88ad0, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                        }
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88a90, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                    }
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2011, *(s32 *)v161);
                                    v162 = *&(*(s32 *)(whole_frame + 0));
                                    if (v162 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v162, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                    if (fn_005444a0(*(s32 *)v161, 0) != 0) {
                                        if (*(s8 *)(v5 + 93) < 6 && *(s8 *)(v5 + 91) < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88c74, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                        } else if (*(s32 *)v5 % 3 != 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88c10, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                        } else {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b9c, 100, (u32)(*(u8 (*)[500])(whole_frame + 584)));
                                        }
                                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2011, *(s32 *)v161);
                                        v160 = *&(*(s32 *)(whole_frame + 0));
                                        if (v160 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v160, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                }
                            }
                            if (*&(*(s8 *)(whole_frame + 25)) == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                v158 = *&(*(s32 *)(whole_frame + 0));
                                if (v158 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v158, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            }
                        }
                    }
                    if (v16 != 0) {
                        v156 = *(s32 *)(v16 + 83);
                        if (v156 != 0) {
                            v157 = *(s32 *)(v5 + 26);
                            if (v156 != v157 && *(s8 *)(v157 + 118) != *(s8 *)(v156 + 118) && (s8)(((T *)v23)->fn_008676f0() & 32) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88a3c, *(s8 *)(*(s32 *)(v16 + 83) + 55), *(s8 *)(*(s32 *)(v16 + 83) + 55), *(s32 *)(v16 + 83) + 4);
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v155 = *&(*(s32 *)(whole_frame + 0));
                                if (v155 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v155, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            }
                        }
                    }
                    if (*(s32 *)(v23 + 69) == 0 && ((T *)v23)->fn_008676f0() == 0) {
                        if (*(s8 *)(v5 + 89) > 15 && fn_00547d60(v5, v16) != 0) {
                            v154 = *(s8 *)(v16 + 82);
                            if (*(s8 *)(v23 + 63) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a889f8, v154, v154, v16 + 56);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a889bc, v154, v154, v16 + 56);
                            }
                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 2005, v16);
                            v153 = *&(*(s32 *)(whole_frame + 0));
                            if (v153 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v153, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if (*(s32 *)(v23 + 69) == 0 && ((T *)v23)->fn_008676f0() == 0) {
                        v152 = *(s8 *)(v5 + 61);
                        if (v152 != 13 && v152 != 15 && v152 != 5 && *(s8 *)(v5 + 89) > 15 && *(s8 *)(v5 + 91) > 15) {
                            v150 = *(s32 *)(v16 + 207);
                            if (v150 != 0 && *(s32 *)(v150 + 105) != 0) {
                                v146 = g_00b67a44;
                                if (v146 != 0 && v16 != 0) {
                                    v151 = *(s32 *)v16;
                                    if (*(s16 *)(v151 * 73 + *(s32 *)v146 + 6) > 0x186a && *(s8 *)(g_00ae2d14 + v151 * 6 + 4) > 0 && *(s8 *)(v23 + 61) > 0) {
                                        fn_0053dba0(v150, (u32)(*(u8 (*)[400])(whole_frame + 2284)), 400, 5);
                                        if (*(s8 *)(v5 + 24) < 20 && v148 != 0 && *(s16 *)(*(s32 *)(*(s32 *)(v16 + 207) + 105) + 10) > 0x1c52) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8897c, (u32)(*(u8 (*)[400])(whole_frame + 2284)));
                                        } else if (fn_00547810(*(s32 *)(v16 + 207), v5) != 0) {
                                            if (*(s8 *)(v23 + 63) != 0 && *(s8 *)(v5 + 87) > 15) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88940, (u32)(*(u8 (*)[400])(whole_frame + 2284)));
                                            } else {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a888e8, (u32)(*(u8 (*)[400])(whole_frame + 2284)));
                                            }
                                        } else {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a888a4, (u32)(*(u8 (*)[400])(whole_frame + 2284)));
                                        }
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v147 = *&(*(s32 *)(whole_frame + 0));
                                        if (v147 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v147, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        v146 = g_00b67a44;
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                }
                            } else {
                                goto L1013_l;
                            }
                        } else {
                            goto L1013_l;
                        }
                    } else {
                        goto L1013_l;
                    }
                L1004_l:;
                    ;
                    if ((*(s32 *)(v23 + 69) & 0x2000) != 0) {
                        if (v16 != 0) {
                            v145 = *(s32 *)(v16 + 207);
                            if (v145 != 0) {
                                v144 = *(s32 *)(v145 + 105);
                                if (v144 != 0 && *(s8 *)(v5 + 93) < 5 && v146 != 0) {
                                    if (*(s16 *)(*(s32 *)v16 * 73 + *(s32 *)v146 + 6) < 0x109a) {
                                        if (fn_00544410(v144, *(s8 *)(v144 + 33)) < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88874);
                                            goto L1021_l;
                                        }
                                        if (fn_00544410(*(s32 *)(*(s32 *)(v16 + 207) + 105), *(s8 *)(*(s32 *)(*(s32 *)(v16 + 207) + 105) + 23)) < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88844);
                                            goto L1020_l;
                                        }
                                    }
                                }
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88824);
                    L1020_l:;
                        ;
                    L1021_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v143 = *&(*(s32 *)(whole_frame + 0));
                        if (v143 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v143, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 1) == 0 && fn_005444a0(v5, 0) == 0) {
                        v142 = ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23);
                        if (((T *)v23)->fn_008857d0() > v142 && ((T *)v23)->fn_008857d0() != 0 && ((T *)v23)->fn_008857d0() != 8 && (((T *)v23)->fn_008857d0() != 3 || *(s8 *)(v5 + 87) > 12 && *(s8 *)(v5 + 91) < 15 && *(s8 *)(v5 + 93) < 15) && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23) != 6 && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23) != 5) {
                            if (((T *)*(s32 *)g_00ae1050)->fn_004ca470(v5, v23) == 1) {
                                v141 = *(s32 *)(v5 + 97);
                                if (v141 != 0 && *(s16 *)(v141 + 11) > 3250 && *(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 93) < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a887f8);
                                    goto L1046_l;
                                }
                            }
                            if (((T *)v23)->fn_008857d0() == 3 && ((T *)v23)->fn_005d5a40() > 1) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a887c8);
                            } else {
                                if (*(s8 *)(v5 + 91) > 14) {
                                    v135 = *(s32 *)(v5 + 97);
                                    if (v135 != 0 && *(s16 *)(v135 + 11) > 0x128e && ((T *)v23)->fn_008857d0() != 3 && ((T *)v23)->fn_008857d0() != 2 && *(s32 *)(v23 + 12) < 0x2710) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a886e4);
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v133 = *&(*(s32 *)(whole_frame + 0));
                                        if (v133 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v133, 2, 0, 1, 2, g_00ae3184, 0);
                                            goto L1097_l;
                                        }
                                        goto L1097_l;
                                    }
                                }
                                v134 = *(s32 *)(v5 + 97);
                                if (v134 != 0 && *(s8 *)(v5 + 91) < 6 && *(s16 *)(v134 + 11) > 3750 && *(s32 *)(v23 + 12) < 0x2710) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8869c);
                                } else if (*(s8 *)(v5 + 90) < 10 && v134 != 0 && *(s16 *)(v134 + 11) > 0x109a && ((T *)v23)->fn_008857d0() != 3 && ((T *)v23)->fn_008857d0() != 2 && *(s32 *)(v23 + 12) < 0x2710) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88654);
                                } else {
                                    goto L1098_l;
                                }
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v132 = *&(*(s32 *)(whole_frame + 0));
                                if (v132 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v132, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                            L1097_l:;
                                ;
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            L1098_l:;
                                ;
                                goto L1050_l;
                            }
                        L1046_l:;
                            ;
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v140 = *&(*(s32 *)(whole_frame + 0));
                            if (v140 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v140, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                L1050_l:;
                    ;
                    v139 = *(s32 *)(v16 + 207);
                    if (v139 != 0 && fn_00547810(v139, v5) != 0 && ((T *)v23)->fn_005d5a50() == 0 && *(s8 *)(v5 + 89) > 10) {
                        v138 = g_00b67a44;
                        if (v138 != 0 && ((T *)v138)->fn_00885800(v16) < 4000) {
                            fn_0053dba0(*(s32 *)(v16 + 207), (u32)(*(u8 (*)[400])(whole_frame + 8196)), 400, 5);
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88774, (u32)(*(u8 (*)[400])(whole_frame + 8196)));
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v137 = *&(*(s32 *)(whole_frame + 0));
                            if (v137 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v137, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if (((T *)v23)->fn_008676f0() == 0 && ((T *)v23)->fn_005d5a50() == 0 && *(s32 *)(v16 + 207) != 0) {
                        v136 = g_00b67a44;
                        if (v136 != 0 && *(s32 *)(v5 + 97) != 0 && ((T *)v136)->fn_00885800(v16) < 0x109a && *(s8 *)(v5 + 89) > 15) {
                            fn_0053dba0(*(s32 *)(v16 + 207), (u32)(*(u8 (*)[400])(whole_frame + 5784)), 400, 5);
                            if (*(s8 *)(g_00ae2d14 + *(s32 *)v16 * 6 + 4) >= 0) {
                                if (*(s16 *)(*(s32 *)(v5 + 97) + 11) > *(s16 *)(v16 + 128) + 1250 && *(s8 *)(v5 + 87) > 10 && *(s8 *)(v5 + 91) < 10) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88720, (u32)(*(u8 (*)[400])(whole_frame + 5784)));
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88604, (u32)(*(u8 (*)[400])(whole_frame + 5784)));
                                }
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a885d4);
                            }
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v131 = *&(*(s32 *)(whole_frame + 0));
                            if (v131 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v131, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 2) != 0 && ((T *)v23)->fn_005d5a50() != 2 && ((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0) {
                        if ((s8)(*(s8 *)(v23 + 53) & 128) != 0 && (s8)(((T *)v23)->fn_005d5a50() & 1) == 0) {
                            v129 = *(s8 *)(v5 + 87);
                            if (v129 > 15) {
                                v128 = *(s8 *)(v5 + 89);
                                if (v128 < 15) {
                                    v130 = *(s32 *)(v5 + 97);
                                    if (v130 != 0 && *(s16 *)(v130 + 7) > -v129 + 80 && *(s8 *)(v5 + 24) < 25) {
                                        if (v128 < 10 && v129 > 14 && *(s8 *)(v5 + 91) < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a885a8);
                                            goto L1124_l;
                                        }
                                        if (v128 < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88588);
                                            goto L1124_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88554);
                                    L1124_l:;
                                        ;
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v127 = *&(*(s32 *)(whole_frame + 0));
                                        if (v127 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v127, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                }
                            }
                        }
                        if (v16 != 0) {
                            v126 = *(s32 *)(v5 + 97);
                            if (v126 != 0 && *(s8 *)(v5 + 89) > 10) {
                                v125 = *(s16 *)(v126 + 11);
                                if (v125 > 0x109a && v125 > (s16)(*(s16 *)(v16 + 128) - 275)) {
                                    if (*(s8 *)(v5 + 91) > 5 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 400) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88520);
                                        goto L1151_l;
                                    }
                                    if (*(s32 *)(v16 + 207) != 0) {
                                        if (*(s8 *)(v5 + 93) < 5) {
                                            v124 = g_00b67a44;
                                            if (v124 != 0 && ((T *)v124)->fn_00885800(v16) < 4000) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a884cc);
                                                goto L1151_l;
                                            }
                                        } else {
                                            goto L1146_l;
                                        }
                                    }
                                    if (*(s8 *)(v5 + 93) >= 5) {
                                        goto L1146_l;
                                    }
                                } else {
                                    goto L1154_l;
                                }
                            } else {
                                goto L1154_l;
                            }
                        } else {
                            goto L1154_l;
                        }
                    L1143_l:;
                        ;
                        v123 = *(s32 *)(v5 + 97);
                        if (v123 != 0 && *(s16 *)(v123 + 11) > 0x1194) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88488);
                            goto L1151_l;
                        }
                    L1146_l:;
                        ;
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8846c);
                    L1151_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v122 = *&(*(s32 *)(whole_frame + 0));
                        if (v122 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v122, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                        goto L1235_l;
                    L1154_l:;
                        ;
                        if (*(s8 *)(v5 + 93) < 6 && *(s8 *)(v5 + 91) < 10) {
                            if (*(s8 *)(v5 + 89) < 10) {
                                goto L1143_l;
                            }
                            goto L1146_l;
                        }
                        goto L1146_l;
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 1) != 0) {
                        v121 = *(s32 *)(v5 + 97);
                        if (v121 != 0 && *(s16 *)(v121 + 11) > 0x1194 && *(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 93) < 5) {
                            if (*(s32 *)(*(u8 (*)[6])(whole_frame + 40)) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8843c);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88404);
                            }
                        } else {
                            v120 = *(s32 *)(*(u8 (*)[6])(whole_frame + 40));
                            if (v120 != 0) {
                                v119 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(v120 + 8));
                                if (v119 != 0) {
                                    v118 = *(s32 *)v119;
                                    if (v118 != 0 && *(s16 *)(v16 + 128) + 750 < *(s16 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v118 + 8) * 581 + 128)) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a883e0);
                                        goto L1181_l;
                                    }
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a892ac);
                            } else if (*(s8 *)(v5 + 24) < 28 && *(s8 *)(v5 + 91) > 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a883a8);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88384);
                            }
                        }
                    L1181_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v117 = *&(*(s32 *)(whole_frame + 0));
                        if (v117 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v117, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 2) != 0) {
                        if (*(s8 *)(v5 + 89) < 10 && *(s8 *)(v5 + 91) < 5) {
                            v116 = *(s32 *)(v5 + 97);
                            if (v116 != 0 && *(s16 *)(v116 + 13) > 0x128e) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88348);
                                goto L1232_l;
                            }
                        }
                        if (*(s8 *)(v5 + 93) < 5 && *(s16 *)(*(s32 *)(v5 + 97) + 11) > 0x128e) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88324);
                        } else if (((T *)g_00de1f54)->fn_008cca10(v5, 0) != 0) {
                            v115 = *(s8 *)(v5 + 89);
                            if (v115 < 6 && *(s8 *)(v5 + 91) < 10) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88308);
                            } else if (v115 > 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a882e8);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a882d0);
                            }
                        } else {
                            v114 = fn_00547d30(v5, v16);
                            v113 = v5 + 24;
                            if (v114 != 0) {
                                v112 = 32;
                                if (*(s8 *)v113 < 32) {
                                    if (*(s8 *)(v5 + 89) < 10 && *(s8 *)(v5 + 91) < 10) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88348);
                                        goto L1232_l;
                                    }
                                    if (((T *)v23)->fn_005d5a50() == 2) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88298);
                                        goto L1232_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8827c);
                                    goto L1232_l;
                                }
                            } else {
                                v112 = 32;
                            }
                            if (*(s8 *)(v5 + 24) > v112 && ((T *)(v23 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < 90) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88258);
                            } else if (((T *)v23)->fn_008857b0() > 25 && ((T *)v23)->fn_005d5a50() == 2 && ((T *)(v23 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < *(s8 *)(v5 + 89) * 10 + 125) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88258);
                            } else if (*(s8 *)(v5 + 89) > 10 && *(s8 *)(v5 + 91) > 10) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8822c);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88214);
                            }
                        }
                    L1232_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v111 = *&(*(s32 *)(whole_frame + 0));
                        if (v111 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v111, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                L1235_l:;
                    ;
                    if ((((T *)v23)->fn_005d5a50() & 0x2000000) != 0 && fn_00544520(v5, 0) == 0) {
                        v110 = fn_005481a0(v5);
                        fn_005482f0(v110, (u32)(*(u8 (*)[500])(whole_frame + 5284)), 0);
                        v109 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66));
                        v108 = v5 + 93;
                        if (v109 < 60) {
                            if (*(s8 *)v108 < 6) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a881a8, (u32)(*(u8 (*)[500])(whole_frame + 5284)));
                                goto L1247_l;
                            }
                        } else if (*(s8 *)v108 < 6 && *(s8 *)(v5 + 91) < 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88150, (u32)(*(u8 (*)[500])(whole_frame + 5284)));
                            goto L1247_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88110, (u32)(*(u8 (*)[500])(whole_frame + 5284)));
                    L1247_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v107 = *&(*(s32 *)(whole_frame + 0));
                        if (v107 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v107, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                        if (*(s8 *)(v5 + 91) < 6 && *(s8 *)(v5 + 90) > 10) {
                            v106 = *(s32 *)(v5 + 97);
                            if (v106 != 0 && *(s8 *)(v5 + 24) > 20 && *(s16 *)(v106 + 11) > 0x1676 && (((T *)v23)->fn_005d5a50() & 0x2000) == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a880e4);
                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                v105 = *&(*(s32 *)(whole_frame + 0));
                                if (v105 > v13) {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v105, 2, 0, 1, 2, g_00ae3184, 0);
                                }
                                *&(*(s32 *)(whole_frame + 0)) += 1;
                            }
                        }
                    }
                    if (fn_00544520(v5, 0) == 0 && (s8)(((T *)v23)->fn_008676f0() & 64) != 0 && (((T *)v23)->fn_005d5a50() & 0x2000000) == 0) {
                        v104 = fn_005481a0(v5);
                        fn_005482f0(v104, (u32)(*(u8 (*)[500])(whole_frame + 7196)), 0);
                        if (*(s8 *)(v5 + 91) > 5) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88094, (u32)(*(u8 (*)[500])(whole_frame + 7196)));
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88050, (u32)(*(u8 (*)[500])(whole_frame + 7196)));
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v103 = *&(*(s32 *)(whole_frame + 0));
                        if (v103 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v103, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_005d5a50() & 0x8000000) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88024);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v102 = *&(*(s32 *)(whole_frame + 0));
                        if (v102 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v102, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_008676f0() & 256) != 0) {
                        if (*(s8 *)(v5 + 93) < 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87fd8);
                        } else if (*(s8 *)(v5 + 91) > 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87f84);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87f38);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v101 = *&(*(s32 *)(whole_frame + 0));
                        if (v101 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v101, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_008676f0() & 128) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87f04);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v100 = *&(*(s32 *)(whole_frame + 0));
                        if (v100 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v100, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_005d5a50() & 0x4000000) != 0) {
                        if (*(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 24) > 23 && ((T *)v23)->fn_005d5a30() < 0 && ((T *)v23)->fn_008857d0() != 0 && ((T *)v23)->fn_008857d0() != 8 && ((T *)v23)->fn_008857d0() != 7 && ((T *)v23)->fn_008857d0() != 1 && ((T *)v23)->fn_008857d0() != 2) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87ed4);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87eb4);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v99 = *&(*(s32 *)(whole_frame + 0));
                        if (v99 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v99, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_005d5a50() & 512) != 0) {
                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) < 14) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87e78);
                        } else if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) < 60) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87e40);
                        } else if (*(s8 *)(v5 + 90) < 6 && *(s8 *)(v5 + 91) < 15) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87e10);
                        } else {
                            if (*(s8 *)(v5 + 89) > 5 && *(s8 *)(v5 + 91) < 11 && *(s8 *)(v5 + 93) < 11 && *(s8 *)(v5 + 24) > 24) {
                                v98 = *(s32 *)(v5 + 97);
                                if (v98 != 0 && *(s8 *)(v98 + 47) > 8 && *(s16 *)(v98 + 11) > 0x1194) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87de0);
                                    goto L1327_l;
                                }
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87db8);
                        }
                    L1327_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v97 = *&(*(s32 *)(whole_frame + 0));
                        if (v97 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v97, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_005d5a50() & 1024) != 0) {
                        if (*(s8 *)(v5 + 93) > 10 && *(s8 *)(v5 + 90) > 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87d78);
                        } else if (*(s8 *)(v5 + 90) < 5 && *(s8 *)(v5 + 91) < 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87d2c);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87d08);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v96 = *&(*(s32 *)(whole_frame + 0));
                        if (v96 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v96, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_005d5a50() & 0x800000) != 0) {
                        v95 = ((T *)g_00de1f54)->fn_008cca10(v5, 0);
                        if (v95 == 0) {
                            if (fn_00544520(v5, v95) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87cb8);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87c70);
                            }
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v94 = *&(*(s32 *)(whole_frame + 0));
                            if (v94 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v94, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 4) != 0) {
                        if (((T *)g_00de1f54)->fn_008cca10(v5, 0) != 0) {
                            v93 = *(s32 *)(v5 + 97);
                            if (v93 != 0 && *(s8 *)(v5 + 90) < 10) {
                                v92 = *(s16 *)(v93 + 11);
                                if (v92 > 3750 && v92 > (s16)(*(s16 *)(v16 + 128) - 750)) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87c1c);
                                    goto L1378_l;
                                }
                            }
                        }
                        if (v16 != 0) {
                            v91 = *(s32 *)(v5 + 97);
                            if (v91 != 0) {
                                v90 = *(s16 *)(v91 + 11);
                                if (v90 > 3750 && v90 > *(s16 *)(v16 + 128) && *(s8 *)(v5 + 91) < 15) {
                                    if (*(s8 *)(v5 + 93) < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87bd0);
                                        goto L1378_l;
                                    }
                                    if (*(s8 *)(v5 + 87) > 10) {
                                        if (*(s32 *)v5 % 3 == 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87b80);
                                            goto L1378_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87b38);
                                        goto L1378_l;
                                    }
                                }
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87b0c);
                    L1378_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v89 = *&(*(s32 *)(whole_frame + 0));
                        if (v89 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v89, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if (*(s32 *)(v5 + 97) != 0 && (((T *)v23)->fn_005d5a50() & 0x40000) != 0) {
                        v88 = ((T *)g_00b6b7c8)->fn_007357c0(v5);
                        if (v88 != 0) {
                            if (v88 != 8) {
                                if (v88 == 19) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87ae8);
                                    goto L1444_l;
                                }
                                if (*(s8 *)(v5 + 89) <= 15 && *(s8 *)(v5 + 91) <= 10) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87ae8);
                                    goto L1444_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87abc);
                                goto L1444_l;
                            }
                        } else {
                            if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) < 90) {
                                if (fn_005477d0(v5, v16) != 0) {
                                    v87 = *(s8 *)(v5 + 89);
                                    if (v87 > 15) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87a98);
                                        goto L1444_l;
                                    }
                                    if (v87 < 5) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87a60);
                                        goto L1444_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87a30);
                                    goto L1444_l;
                                }
                                if (fn_00547790(v5, v16) != 0) {
                                    v86 = *(s8 *)(v5 + 89);
                                    if (v86 > 15) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a879fc);
                                        goto L1444_l;
                                    }
                                    if (v86 < 5) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a879cc);
                                        goto L1444_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8799c);
                                    goto L1444_l;
                                }
                            } else {
                                if (fn_005477d0(v5, v16) != 0) {
                                    v85 = *(s8 *)(v5 + 89);
                                    if (v85 > 15) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87974);
                                        goto L1444_l;
                                    }
                                    if (v85 < 5) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87944);
                                        goto L1444_l;
                                    }
                                    if (((T *)v23)->fn_005d5a50() == 0x40000) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87910);
                                        goto L1444_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a878d4);
                                    goto L1444_l;
                                }
                                if (fn_00547790(v5, v16) != 0) {
                                    if (*(s8 *)(v5 + 89) > 15 && *(s8 *)(v5 + 90) > 5) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a879fc);
                                    }
                                    if (*(s8 *)(v5 + 90) < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a878a8);
                                        goto L1444_l;
                                    }
                                    if (*(s8 *)(v5 + 89) < 5) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87874);
                                        goto L1444_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87844);
                                    goto L1444_l;
                                }
                            }
                            if (*(s16 *)(v16 + 128) <= 0x1388) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a877d4);
                                goto L1444_l;
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87810);
                    L1444_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v84 = *&(*(s32 *)(whole_frame + 0));
                        if (v84 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v84, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_005d5a50() & 256) != 0) {
                        if (((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a877bc);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87794);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v83 = *&(*(s32 *)(whole_frame + 0));
                        if (v83 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v83, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if (v16 != 0 && *(s32 *)(v16 + 207) != 0 && (s8)(((T *)v23)->fn_005d5a50() & 8) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87778);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v82 = *&(*(s32 *)(whole_frame + 0));
                        if (v82 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v82, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 16) != 0) {
                        v81 = *(s32 *)(v5 + 97);
                        if (v81 != 0 && *(s8 *)(v5 + 89) < 6 && *(s8 *)(v5 + 91) < 6 && *(s16 *)(v81 + 5) > 80 && *(s16 *)(v81 + 11) > 0x109a) {
                            v80 = g_00b67a44;
                            if (v80 != 0 && ((T *)v80)->fn_00885800(v16) < 0x109a) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87738);
                            }
                        }
                        if (((T *)v23)->fn_008857c0() > 1) {
                            if ((((T *)v23)->fn_005d5a50() & 0x6046008) == 0 && fn_00544520(v5, v16) == 0) {
                                if (*(s8 *)(v5 + 91) > 10 && *(s8 *)(v5 + 90) > 10) {
                                    if (((T *)v23)->fn_005d5a50() == 16) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87710);
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v79 = *&(*(s32 *)(whole_frame + 0));
                                        if (v79 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v79, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a876ec);
                                } else if (*(s8 *)(v5 + 90) < 6) {
                                    if (((T *)v23)->fn_005d5a50() == 16) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v78 = *&(*(s32 *)(whole_frame + 0));
                                        if (v78 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v78, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a876b4);
                                } else {
                                    if (((T *)v23)->fn_005d5a50() == 16) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v77 = *&(*(s32 *)(whole_frame + 0));
                                        if (v77 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v77, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8768c);
                                }
                            } else {
                                if (((T *)v23)->fn_005d5a50() == 16) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v76 = *&(*(s32 *)(whole_frame + 0));
                                    if (v76 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v76, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87650);
                            }
                        } else {
                            v74 = *(s32 *)(v5 + 97);
                            v75 = *(s16 *)(v74 + 11);
                            if (v75 > 0x186a) {
                                if (v75 > *(s16 *)(v16 + 128) - 1250 && *(s8 *)(v5 + 87) > 10 && *(s8 *)(v5 + 91) < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8760c);
                                    goto L1517_l;
                                }
                            }
                            if (v16 != 0 && v74 != 0) {
                                v73 = *(s8 *)(v5 + 87);
                                if (v73 > 14 && v75 < *(s16 *)(v16 + 128)) {
                                    v71 = *(s8 *)(v5 + 91);
                                    if (v71 < 6 && *(s8 *)(v5 + 89) < 6) {
                                        if (*(s16 *)(v74 + 7) > (s16)(v73 + *(s32 *)v5 % 8 + 100)) {
                                            if (((T *)v23)->fn_005d5a50() == 16) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                                v72 = *&(*(s32 *)(whole_frame + 0));
                                                if (v72 > v13) {
                                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v72, 2, 0, 1, 2, g_00ae3184, 0);
                                                }
                                                *&(*(s32 *)(whole_frame + 0)) += 1;
                                            }
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a875cc);
                                            goto L1517_l;
                                        }
                                    }
                                    if (v71 < 15 && *(s8 *)(v5 + 24) < 23) {
                                        if (*(s8 *)(v5 + 88) < 10 && *(s8 *)(v5 + 90) < 6) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a875a4);
                                            goto L1549_l;
                                        }
                                        if (*(s8 *)(v5 + 90) <= 10 && *(s8 *)(v5 + 89) <= 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87578);
                                            goto L1549_l;
                                        }
                                        if (((T *)v23)->fn_008857b0() > 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87548);
                                            goto L1549_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                                        goto L1549_l;
                                    }
                                    if (((T *)v23)->fn_005d5a50() == 16) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a88b90);
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v70 = *&(*(s32 *)(whole_frame + 0));
                                        if (v70 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v70, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                    if ((s16)(((T *)v23)->fn_005d5a50() & 257) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87518);
                                        goto L1549_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a874e8);
                                    goto L1549_l;
                                }
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a874cc);
                        L1517_l:;
                            ;
                        }
                    L1549_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v69 = *&(*(s32 *)(whole_frame + 0));
                        if (v69 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v69, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 32) != 0 && *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581 + 83) != 0) {
                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 720) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a874ac);
                        } else if (*(s8 *)(v5 + 93) < 6 && *(s8 *)(v5 + 91) < 15) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8745c, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581 + 83) + 55), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581 + 83) + 55), *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581 + 83) + 4);
                        } else {
                            fn_006181d0(*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581 + 83), (u32)(*(u8 (*)[200])(whole_frame + 4684)), 200, 32);
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87408, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581 + 83) + 55), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581 + 83) + 55), (u32)(*(u8 (*)[200])(whole_frame + 4684)));
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v68 = *&(*(s32 *)(whole_frame + 0));
                        if (v68 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v68, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_005d5a50() & 64) != 0) {
                        if (*(s8 *)(v5 + 90) < 5 && *(s8 *)(v5 + 91) < 6 && *(s8 *)(v5 + 93) < 10 && *(s16 *)(*(s32 *)(v5 + 97) + 13) > 0x109a) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a873e4);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a873cc);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v67 = *&(*(s32 *)(whole_frame + 0));
                        if (v67 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v67, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((((T *)v23)->fn_005d5a50() & 0x200000) != 0) {
                        if (*(s8 *)(v5 + 90) < 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a873a4);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87378);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v66 = *&(*(s32 *)(whole_frame + 0));
                        if (v66 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v66, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if (((T *)g_00b6b7c8)->fn_00735780(v5) != 0 && *(s8 *)(v5 + 90) > 15 && *(s8 *)(v5 + 93) < 6 && *(s16 *)(*(s32 *)(v5 + 97) + 11) > 3750 && *(s8 *)(v5 + 24) > 18 && (((T *)v23)->fn_008857d0() == 1 || ((T *)v23)->fn_008857d0() == 2)) {
                        if (*(s8 *)(v5 + 93) < 6 && *(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 90) > 5) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87344);
                        } else if (*(s8 *)(v5 + 90) < 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87314);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a872e0);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v65 = *&(*(s32 *)(whole_frame + 0));
                        if (v65 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v65, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if ((s8)(((T *)v23)->fn_008676f0() & 2) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a872b0);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v64 = *&(*(s32 *)(whole_frame + 0));
                        if (v64 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v64, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if (v16 != 0 && *(s32 *)(v5 + 97) != 0 && ((T *)v23)->fn_008857b0() < -25) {
                        v63 = *(s32 *)(v5 + 97);
                        if (*(s8 *)(v63 + 68) < 10 && *(s8 *)(v5 + 91) < 10 && *(s16 *)(v63 + 11) > *(s16 *)(v16 + 128) + 250) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87288);
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v62 = *&(*(s32 *)(whole_frame + 0));
                            if (v62 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v62, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                    }
                    if ((((T *)v23)->fn_005d5a50() & 0x100000) != 0) {
                        v60 = *(s8 *)(v5 + 24);
                        if (v60 < 23 && *(s8 *)(v5 + 90) < 10 && *(s8 *)(v5 + 91) < 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87244);
                        } else {
                            v61 = *(s32 *)(v5 + 97);
                            if (v61 != 0 && v60 < 23 && *(s8 *)(v5 + 91) > 15 && *(s8 *)(v61 + 60) < 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87220);
                            } else {
                                v59 = *(s8 *)(v5 + 90);
                                if (v60 > 30) {
                                    if (v59 < 6) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a871fc);
                                        goto L1641_l;
                                    }
                                } else if (v59 < 6 && (((T *)v23)->fn_005d5a50() & 0x20181) == 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a875a4);
                                    goto L1641_l;
                                }
                                if (fn_0066f4d0() == 0) {
                                    if ((((T *)v23)->fn_008857c0() > 4 || ((T *)v23)->fn_005d5a30() > 75) && *(s8 *)(v5 + 24) < 27) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a871d0);
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a871c8);
                                    }
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v58 = *&(*(s32 *)(whole_frame + 0));
                                    if (v58 > v13) {
                                        goto L1652_l;
                                    }
                                    goto L1653_l;
                                }
                                goto L1654_l;
                            }
                        }
                    L1641_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v58 = *&(*(s32 *)(whole_frame + 0));
                        if (v58 > v13) {
                        } else {
                            goto L1653_l;
                        }
                    L1652_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v58, 2, 0, 1, 2, g_00ae3184, 0);
                    L1653_l:;
                        ;
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                L1654_l:;
                    ;
                    if ((((T *)v23)->fn_005d5a50() & 0x8000) != 0) {
                        if (*(s8 *)(v5 + 90) < 10 && *(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 24) < 24) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87190);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87178);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v57 = *&(*(s32 *)(whole_frame + 0));
                        if (v57 > v13) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v57, 2, 0, 1, 2, g_00ae3184, 0);
                        }
                        *&(*(s32 *)(whole_frame + 0)) += 1;
                    }
                    if (((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0) {
                        if ((s8)(((T *)v23)->fn_005d5a50() & 128) != 0) {
                            if (*(s8 *)(v5 + 93) < 6 && *(s8 *)(v5 + 91) < 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87144);
                            } else if (*(s8 *)(v5 + 91) > 14) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87110);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a870e0);
                            }
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v56 = *&(*(s32 *)(whole_frame + 0));
                            if (v56 > v13) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v56, 2, 0, 1, 2, g_00ae3184, 0);
                            }
                            *&(*(s32 *)(whole_frame + 0)) += 1;
                        }
                        if (((T *)v23)->fn_008857e0() != 0) {
                            ((T *)(v23 + 45))->fn_0054a650((u32)(*(u8 (*)[1000])(whole_frame + 1284)), 200, 255);
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a870a4, 100, (u32)(*(u8 (*)[1000])(whole_frame + 1284)));
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v20 = *&(*(s32 *)(whole_frame + 0));
                            if (v20 > v13) {
                                goto L1940_l;
                            }
                            goto L1943_l;
                        }
                        if (((T *)v23)->fn_008857d0() == 0 && *(s8 *)(v5 + 61) == 11) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87080);
                            v55 = *(s32 *)(v5 + 57);
                            if ((v55 == 0 || fn_00600c90(v55, 0, 1) == 0 || ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v5) != 0) && fn_00600c90(*(s32 *)g_00ae23b4 + *(s32 *)(v23 + 4) * 581, 0, 1) == 0) {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                            } else {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 5, 0);
                            }
                        } else {
                            if (((T *)v23)->fn_005d5a50() == 0 && ((T *)v23)->fn_008857b0() >= -*(s8 *)(v5 + 89) && ((T *)v23)->fn_008857f0() == 0) {
                                if (*(s8 *)(v5 + 90) < 6 && *(s8 *)(v5 + 24) < 24 && ((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0 && fn_00544520(v5, v16) == 0) {
                                    v54 = *(s16 *)(*(s32 *)(v5 + 97) + 11);
                                    if (v54 < 3250 && v54 < (s16)(*(s16 *)(v16 + 128) + 250) && ((T *)(v23 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < -*(s8 *)(v5 + 90) + 200) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8705c);
                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                        v53 = *&(*(s32 *)(whole_frame + 0));
                                        if (v53 > v13) {
                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v53, 2, 0, 1, 2, g_00ae3184, 0);
                                        }
                                        *&(*(s32 *)(whole_frame + 0)) += 1;
                                    }
                                }
                                if (fn_00547810(*(s32 *)(v16 + 207), v5) != 0) {
                                    if (*(s32 *)(v5 + 97) != 0) {
                                        if (*(s8 *)(v5 + 89) > 15 && ((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0 && fn_00544520(v5, v16) == 0) {
                                            v51 = *(s16 *)(v16 + 128);
                                            v52 = *(s32 *)(v5 + 97);
                                            if (*(s16 *)(v52 + 11) > v51 - 750 && *(s16 *)(v52 + 5) > (s16)(100 - *(s8 *)(v5 + 87)) && v51 < 0x128e) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8702c);
                                                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                                v50 = *&(*(s32 *)(whole_frame + 0));
                                                if (v50 > v13) {
                                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v50, 2, 0, 1, 2, g_00ae3184, 0);
                                                }
                                                *&(*(s32 *)(whole_frame + 0)) += 1;
                                            }
                                        }
                                        if (*(s32 *)(v5 + 97) != 0 && ((T *)g_00b6b7c8)->fn_00735780(v5) == 0) {
                                            v49 = *(s16 *)(*(s32 *)(v5 + 97) + 11);
                                            if ((v49 < 3250 || v49 < *(s16 *)(v16 + 128)) && *(s8 *)(v5 + 24) < 24) {
                                                if (fn_00544520(v5, v16) != 0) {
                                                    if (fn_005444a0(v5, 0) != 0) {
                                                        v48 = *(s8 *)(v5 + 87);
                                                        if (v48 > 15) {
                                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a87004);
                                                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                                            goto L1754_l;
                                                        }
                                                        if (*(s8 *)(v5 + 24) < 19 && *(s16 *)(*(s32 *)(v5 + 97) + 11) < 2500 && v48 < 6) {
                                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86fc8);
                                                        } else {
                                                            v47 = *(s32 *)(v16 + 207);
                                                            if (v47 != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v47 + 62), *(s32 *)(v47 + 66)) > 600 && *(s8 *)(v5 + 24) < 28 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 600 && *(s8 *)(v5 + 93) < 6 && *(s8 *)(*(s32 *)(v5 + 97) + 28) > 15) {
                                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86f98);
                                                            } else {
                                                                if (*(s8 *)(v5 + 91) > 15) {
                                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86f4c, *(s8 *)(v16 + 82), *(s8 *)(v16 + 82), v16 + 56);
                                                                    goto L1731_l;
                                                                }
                                                                if (*(s8 *)(v5 + 24) < 19 && *(s8 *)(v5 + 87) > 15) {
                                                                    v46 = *(s32 *)(v5 + 97);
                                                                    if (v46 != 0 && *(s16 *)(v46 + 11) < 2500) {
                                                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86f18);
                                                                        goto L1751_l;
                                                                    }
                                                                    goto L1770_l;
                                                                }
                                                                goto L1770_l;
                                                            }
                                                        }
                                                    L1731_l:;
                                                        ;
                                                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                                        v45 = *&(*(s32 *)(whole_frame + 0));
                                                        if (v45 > v13) {
                                                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v45, 2, 0, 1, 2, g_00ae3184, 0);
                                                            goto L1758_l;
                                                        }
                                                        goto L1758_l;
                                                    }
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86eec);
                                                } else {
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86eb4);
                                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                                    v43 = *&(*(s32 *)(whole_frame + 0));
                                                    if (v43 > v13) {
                                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v43, 2, 0, 1, 2, g_00ae3184, 0);
                                                    }
                                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                                    goto L1769_l;
                                                }
                                            } else {
                                                goto L1762_l;
                                            }
                                        } else {
                                            goto L1762_l;
                                        }
                                    } else {
                                        goto L1762_l;
                                    }
                                L1751_l:;
                                    ;
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                L1754_l:;
                                    ;
                                    v44 = *&(*(s32 *)(whole_frame + 0));
                                    if (v44 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v44, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                L1758_l:;
                                    ;
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                    goto L1770_l;
                                L1762_l:;
                                    ;
                                    if (fn_005444a0(v5, 0) != 0 && *(s8 *)(v5 + 24) < 19 && *(s8 *)(v5 + 87) > 15) {
                                        v42 = *(s32 *)(v5 + 97);
                                        if (v42 != 0 && *(s16 *)(v42 + 11) < 2500) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86f18);
                                            goto L1751_l;
                                        }
                                    }
                                    if (fn_005444a0(v5, 0) != 0) {
                                        goto L1770_l;
                                    }
                                L1769_l:;
                                    ;
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86eec);
                                }
                            L1770_l:;
                                ;
                                if (fn_00544590(v5, 0) != 0 && *(s8 *)(v5 + 24) < 24) {
                                    v41 = *(s32 *)(v5 + 97);
                                    if (v41 != 0 && *(s16 *)(v41 + 11) < 0x109a && *(s8 *)(v5 + 91) > 15 && *(s8 *)(v5 + 90) > 10) {
                                        if (((T *)v23)->fn_008857d0() != 4 && ((T *)v23)->fn_008857d0() != 1 && ((T *)v23)->fn_008857d0() != 2 && ((T *)v23)->fn_008857d0() != 3) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86e78);
                                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                            v40 = *&(*(s32 *)(whole_frame + 0));
                                            if (v40 > v13) {
                                                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v40, 2, 0, 1, 2, g_00ae3184, 0);
                                            }
                                            *&(*(s32 *)(whole_frame + 0)) += 1;
                                        }
                                    }
                                }
                                v39 = fn_00544520(v5, v16);
                                if (v39 == 0 && ((T *)g_00ae2a30)->fn_00569e30(v5, v39) == 0) {
                                    if (fn_00547d60(v5, v16) != 0 && *(s8 *)(v5 + 89) > 5) {
                                        v38 = *(s8 *)(v5 + 61);
                                        if (v38 == 12) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86e50);
                                            goto L1846_l;
                                        }
                                        if (*(s32 *)(v5 + 105) != 0 && *(s32 *)(v5 + 97) != 0 && *(s8 *)(v5 + 24) > 32 && v38 == 11) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86e0c);
                                            goto L1846_l;
                                        }
                                        if (*(s8 *)(v5 + 24) < 25) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86eec);
                                            goto L1846_l;
                                        }
                                        if (fn_0053b620(v38) == 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86dec);
                                            goto L1846_l;
                                        }
                                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) < 30) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86dc8);
                                            goto L1846_l;
                                        }
                                        if (((T *)v23)->fn_008857d0() != 1 && (((T *)v23)->fn_008857d0() != 2 || ((T *)v23)->fn_005d5a30() <= 25 || ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) <= 45)) {
                                            if (((T *)v23)->fn_008857d0() == 3 && ((T *)v23)->fn_005d5a40() > 1) {
                                                goto L1832_l;
                                            }
                                            if (((T *)v23)->fn_008857d0() != 3) {
                                                if (*(s8 *)(v5 + 24) < 31) {
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86d84);
                                                    goto L1846_l;
                                                }
                                                goto L1832_l;
                                            }
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86da4);
                                        goto L1846_l;
                                    }
                                    if (((T *)v23)->fn_008676f0() != 0) {
                                        v37 = *(s8 *)(v5 + 89);
                                        if (v37 < 6 && *(s8 *)(v5 + 91) < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8827c);
                                            goto L1846_l;
                                        }
                                        if (v37 < 6) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86d5c);
                                            goto L1846_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86d3c);
                                        goto L1846_l;
                                    }
                                    if (v16 != 0) {
                                        if (*(s8 *)(v5 + 89) > 15 && ((T *)v23)->fn_008857b0() > 25) {
                                            v36 = *(s32 *)(v5 + 97);
                                            if (v36 != 0 && *(s16 *)(v36 + 11) < *(s16 *)(v16 + 128) && *(s8 *)(v5 + 24) < 25) {
                                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86d10);
                                                goto L1846_l;
                                            }
                                        }
                                        if (*(s8 *)(v5 + 89) < 5 && *(s8 *)(v5 + 91) < 5) {
                                            v35 = *(s32 *)(v5 + 97);
                                            if (v35 != 0) {
                                                v34 = *(s16 *)(v35 + 11);
                                                if (v34 > 0x109a && v34 > *(s16 *)(v16 + 128) - 1500 && *(s8 *)(v5 + 24) < 31) {
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86ce0);
                                                    goto L1846_l;
                                                }
                                            }
                                        }
                                    }
                                L1832_l:;
                                    ;
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86cc4);
                                L1846_l:;
                                    ;
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v33 = *&(*(s32 *)(whole_frame + 0));
                                    if (v33 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v33, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                    goto L1945_l;
                                }
                                if (*&(*(s32 *)(whole_frame + 0)) == v13) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86cb8);
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                    goto L1945_l;
                                }
                                goto L1945_l;
                            }
                            goto L1944_l;
                        }
                    } else if (((T *)g_00ae2a30)->fn_00569e30(v5, 0) == 0 && ((T *)v23)->fn_005d5a50() == 0 && ((T *)v23)->fn_008857b0() >= -*(s8 *)(v5 + 89) - 50) {
                        if (fn_00544590(v5, 0) != 0) {
                            if (*(s8 *)(v5 + 24) < 24) {
                                if (*(s8 *)(v5 + 91) > 15 && *(s8 *)(v5 + 90) > 10) {
                                    v32 = *(s32 *)(v5 + 97);
                                    if (v32 != 0 && *(s16 *)(v32 + 11) < 3250 && ((T *)v23)->fn_008857d0() != 4 && ((T *)v23)->fn_008857d0() != 1 && ((T *)v23)->fn_008857d0() != 2 && ((T *)v23)->fn_008857d0() != 3) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86e78);
                                        goto L1904_l;
                                    }
                                }
                                if (*(s8 *)(v5 + 89) < 6) {
                                    v30 = *(s8 *)(v5 + 91);
                                    if (v30 < 10) {
                                        v31 = *(s32 *)(v5 + 97);
                                        if (v31 != 0 && *(s16 *)(v31 + 5) > v30 - *(s8 *)(v5 + 87) + 100) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86c88);
                                            goto L1904_l;
                                        }
                                    }
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86c7c);
                                goto L1904_l;
                            }
                            v27 = *(s32 *)(v5 + 97);
                            if (v27 != 0) {
                                v29 = *(s8 *)(v5 + 91);
                                if (v29 < 10) {
                                    v28 = *(s8 *)(v5 + 87);
                                    if (v28 > 15 && *(s16 *)(v27 + 5) > v29 - v28 + 100 && *(s16 *)(v27 + 11) > 3250) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86c3c);
                                        goto L1904_l;
                                    }
                                }
                            }
                            if (*(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 93) < 10) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86c14);
                                goto L1904_l;
                            }
                        } else {
                            v26 = *(s8 *)(v5 + 90);
                            if (v26 < 5 && *(s8 *)(v5 + 24) < 23) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86be0, (u32)g_00ad9c64);
                                goto L1903_l;
                            }
                            if (*(s8 *)(v5 + 89) < 5 && *(s8 *)(v5 + 24) > 31) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86bac, (u32)g_00ad9c64);
                                goto L1903_l;
                            }
                            if (v26 < 10) {
                                v25 = *(s32 *)(v5 + 97);
                                if (v25 != 0) {
                                    v24 = *(s16 *)(v25 + 11);
                                    if (v24 < 3250 && v24 < (s16)(*(s16 *)(v16 + 128) + 250) && ((T *)(v23 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < *(s8 *)(v5 + 90) + 30) {
                                        if (*(s8 *)(v5 + 24) < 21) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86be0, (u32)g_00ad9c64);
                                            goto L1903_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86b68, (u32)g_00ad9c64);
                                        goto L1903_l;
                                    }
                                }
                            }
                            if (*&(*(s32 *)(whole_frame + 0)) != v13) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86b40, (u32)g_00ad9c64);
                                goto L1903_l;
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86b14, (u32)g_00ad9c64);
                    L1903_l:;
                        ;
                    L1904_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                    } else {
                        if (((T *)g_00ae2a30)->fn_00569e30(v5, 0) == 0 && ((T *)v23)->fn_005d5a50() == 0) {
                            if (((T *)v23)->fn_008857b0() < -75 && *(s8 *)(v5 + 93) < 15 && *(s8 *)(v5 + 91) < 10 && *(s8 *)(v5 + 87) > 5 && ((T *)g_00de1f54)->fn_008cca10(v5, 0) == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8827c);
                            } else {
                                if (fn_00544590(v5, 0) != 0) {
                                    v22 = v5 + 91;
                                    if (*(s8 *)(v5 + 24) < 24) {
                                        if (*(s8 *)v22 > 15 && *(s8 *)(v5 + 90) > 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86e78);
                                            goto L1938_l;
                                        }
                                        if (*(s8 *)(v5 + 89) < 6 && *(s8 *)v22 < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86c88);
                                            goto L1938_l;
                                        }
                                    } else {
                                        if (*(s8 *)v22 < 10 && *(s8 *)(v5 + 87) > 15 && *(s16 *)(*(s32 *)(v5 + 97) + 11) > 3250) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86c3c);
                                            goto L1938_l;
                                        }
                                        if (*(s8 *)v22 < 10 && *(s8 *)(v5 + 93) < 10) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86af0);
                                            goto L1938_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86b14, (u32)g_00ad9c64);
                                        goto L1939_l;
                                    }
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86c7c);
                            }
                        L1938_l:;
                            ;
                        L1939_l:;
                            ;
                            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                            v20 = *&(*(s32 *)(whole_frame + 0));
                            if (v20 > v13) {
                                goto L1940_l;
                            }
                            goto L1943_l;
                        }
                        goto L1944_l;
                    }
                    v21 = *&(*(s32 *)(whole_frame + 0));
                    if (v21 > v13) {
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v21, 2, 0, 1, 2, g_00ae3184, 0);
                        goto L1943_l;
                    }
                    goto L1943_l;
                L1940_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v20, 2, 0, 1, 2, g_00ae3184, 0);
                L1943_l:;
                    ;
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                L1944_l:;
                    ;
                L1945_l:;
                    ;
                    if (v16 != 0) {
                        v19 = *(s32 *)(v5 + 97);
                        if (v19 != 0 && *(s32 *)(*(u8 (*)[6])(whole_frame + 40)) == 0 && *(s8 *)(v5 + 87) > 15 && *(s8 *)(v5 + 89) < 6 && *(s8 *)(v5 + 91) < 6) {
                            v15 = *(s16 *)(v16 + 128);
                            if (v15 < 0x1676) {
                                v18 = *(s16 *)(v19 + 11);
                                if (v18 > 3250 && v18 > v15 + 750) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86a8c, (u32)g_00ad9c64);
                                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                                    v14 = *&(*(s32 *)(whole_frame + 0));
                                    if (v14 > v13) {
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v14, 2, 0, 1, 2, g_00ae3184, 0);
                                    }
                                    *&(*(s32 *)(whole_frame + 0)) += 1;
                                }
                            }
                        }
                    }
                    if (*&(*(s32 *)(whole_frame + 0)) == v13) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86a68, (u32)g_00ad9c64);
                        ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                        v11 = *&(*(s32 *)(whole_frame + 0));
                        if (v11 > v13) {
                            goto L1961_l;
                        }
                        goto L1964_l;
                    }
                    goto L1965_l;
                L1013_l:;
                    ;
                    v146 = g_00b67a44;
                    goto L1004_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8c8);
                ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                v11 = *&(*(s32 *)(whole_frame + 0));
                if (v11 <= v13) {
                    goto L1964_l;
                }
            L1961_l:;
                ;
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v11, 2, 0, 1, 2, g_00ae3184, 0);
                goto L1964_l;
            }
            ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
            v12 = *&(*(s32 *)(whole_frame + 0));
            if (v12 > v13) {
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v12, 2, 0, 1, 2, g_00ae3184, 0);
            }
        L1964_l:;
            ;
            *&(*(s32 *)(whole_frame + 0)) += 1;
        L1965_l:;
            ;
            v10 = ((T *)g_00de1f54)->fn_008d0dd0(v5);
            v8 = ((T *)g_00de1f54)->fn_008d0ea0(v5);
            v4 = ((T *)g_00de1f54)->fn_008d0f00(v5);
            if (v10 != 0 || v8 != 0 || v4 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86a54);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64);
                v7 = *&(*(s32 *)(whole_frame + 0));
                if (v10 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86a20, *(s8 *)v10);
                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                }
                if (v8 != 0) {
                    Money o_frame_0;
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00450a90(*(s32 *)(v8 + 4));
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00450aa0((u32)(*(u8 (*)[200])(whole_frame + 1084)), 200, 6);
                    v9 = *&(*(s32 *)(whole_frame + 0));
                    if (v9 != v7) {
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v9, 2, 0, 1, 2, g_00ae3184, 0);
                    }
                    if (*(s8 *)(v8 + 8) == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a869e4, (u32)(*(u8 (*)[200])(whole_frame + 1084)));
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86974, (u32)(*(u8 (*)[200])(whole_frame + 1084)), *(s8 *)(v8 + 8), ((T *)g_00de1f54)->fn_008c3e50(v5, 2));
                    }
                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_005a53c0();
                }
                if (v4 != 0) {
                    Money o_frame_4;
                    ((T *)(u32)(u8 *)&o_frame_4)->fn_00450a90(*(s32 *)(v4 + 4));
                    ((T *)(u32)(u8 *)&o_frame_4)->fn_00450aa0((u32)(*(u8 (*)[200])(whole_frame + 1084)), 200, 6);
                    v6 = *&(*(s32 *)(whole_frame + 0));
                    if (v6 != v7) {
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v6, 2, 0, 1, 2, g_00ae3184, 0);
                    }
                    if (*(s8 *)(v4 + 8) == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86938, (u32)(*(u8 (*)[200])(whole_frame + 1084)));
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a868c8, (u32)(*(u8 (*)[200])(whole_frame + 1084)), *(s8 *)(v4 + 8), ((T *)g_00de1f54)->fn_008c3e50(v5, 4));
                    }
                    ((T *)(u32)g_00b74450)->fn_00804160(v1, 1, (u32)&(*(s32 *)(whole_frame + 0)), 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 521, (u32)g_00a78880);
                    *&(*(s32 *)(whole_frame + 0)) += 1;
                    ((T *)(u32)(u8 *)&o_frame_4)->fn_005a53c0();
                }
            }
            v2 = (u8)*(s32 *)((*(u8 (*)[6])(whole_frame + 46)) + 2);
            if (*&(*(s32 *)(whole_frame + 0)) < v2) {
                do {
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 0)), 2, 0, 12, 2, g_00ae3184, 0);
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *&(*(s32 *)(whole_frame + 0)), 2, 0, 12, 2, g_00ae3184, 0);
                    v3 = *&(*(s32 *)(whole_frame + 0)) += 1;
                } while (v3 < v2);
            }
            ((T *)(u32)g_00b74450)->fn_004567a0(v1, ((T *)(u32)g_00b74450)->fn_007ff010(11));
            ((T *)(u32)g_00b74450)->fn_007ff270(12, (s16)v1, 0);
            goto L1988_l;
        }
    }
    *(s8 *)((*(u8 (*)[6])(whole_frame + 46)) + 2) = (a2 - a1) / fn_005e5cd0(3);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8689c);
    fn_005ed070(110, a1, 780, a2, 2, 0, *(u8 *)((*(u8 (*)[6])(whole_frame + 46)) + 2), 3, g_00ae3184, (u32)g_00de1f64, 0);
L1988_l:;
    ;
}
