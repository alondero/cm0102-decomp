#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" s32 abs(s32);
struct fn_007db100 { u8 body[0x23]; fn_007db100(s32); };
struct fn_007db360 { u8 body[0x23]; fn_007db360(s32); };
struct fn_007db5b0 { u8 body[0x23]; fn_007db5b0(s32); };
struct fn_007db8f0 { u8 body[0x23]; fn_007db8f0(s32); };
struct fn_007dbca0 { u8 body[0x23]; fn_007dbca0(s32); };
struct fn_007dc080 { u8 body[0x23]; fn_007dc080(s32); };
struct fn_007dc3c0 { u8 body[0x23]; fn_007dc3c0(s32); };
struct fn_007dc700 { u8 body[0x23]; fn_007dc700(s32); };
struct fn_007dcae0 { u8 body[0x23]; fn_007dcae0(s32); };
struct fn_007dd400 { u8 body[0x23]; fn_007dd400(s32); };
struct fn_007dd660 { u8 body[0x23]; fn_007dd660(s32); };
struct fn_007dd990 { u8 body[0x23]; fn_007dd990(s32); };
struct fn_007ddcc0 { u8 body[0x23]; fn_007ddcc0(s32); };
struct fn_007de2e0 { u8 body[0x23]; fn_007de2e0(s32); };
struct fn_007de620 { u8 body[0x23]; fn_007de620(s32); };
struct fn_007de960 { u8 body[0x23]; fn_007de960(s32); };
struct fn_007ded90 { u8 body[0x23]; fn_007ded90(s32); };
struct fn_007df180 { u8 body[0x23]; fn_007df180(s32); };
struct fn_007df480 { u8 body[0x23]; fn_007df480(s32); };
struct fn_007df960 { u8 body[0x23]; fn_007df960(s32); };
struct fn_007dfd70 { u8 body[0x23]; fn_007dfd70(s32); };
struct fn_007e01b0 { u8 body[0x23]; fn_007e01b0(s32); };
struct fn_007e0490 { u8 body[0x23]; fn_007e0490(s32); };
struct fn_007e0730 { u8 body[0x23]; fn_007e0730(s32); };
struct fn_007e0af0 { u8 body[0x23]; fn_007e0af0(s32); };
struct fn_007e0ef0 { u8 body[0x23]; fn_007e0ef0(s32); };
struct fn_007e1150 { u8 body[0x23]; fn_007e1150(s32); };
struct fn_007e13d0 { u8 body[0x23]; fn_007e13d0(s32); };
struct fn_007e1610 { u8 body[0x23]; fn_007e1610(s32); };
struct fn_007e1a60 { u8 body[0x23]; fn_007e1a60(s32); };
struct fn_007e1e00 { u8 body[0x23]; fn_007e1e00(s32); };
struct fn_007e21a0 { u8 body[0x23]; fn_007e21a0(s32); };
struct fn_007e2470 { u8 body[0x23]; fn_007e2470(s32); };
struct fn_007e29e0 { u8 body[0x23]; fn_007e29e0(s32); };
struct fn_007e2c30 { u8 body[0x23]; fn_007e2c30(s32); };
struct fn_007e2f80 { u8 body[0x23]; fn_007e2f80(s32); };
struct fn_007e32d0 { u8 body[0x23]; fn_007e32d0(s32); };
struct fn_007e3650 { u8 body[0x23]; fn_007e3650(s32); };
struct fn_007e3a10 { u8 body[0x23]; fn_007e3a10(s32); };
struct fn_007e3d60 { u8 body[0x23]; fn_007e3d60(s32); };
struct fn_007e40f0 { u8 body[0x23]; fn_007e40f0(s32); };
struct fn_007e43c0 { u8 body[0x23]; fn_007e43c0(s32); };
struct fn_007dcf90 { u8 body[0x2b]; fn_007dcf90(s32); };

void Discipline::create_ruling_bodies(s32 save_file)
{
    s32 self = (s32)this;
    u8 frame[4];
    char *result;
    result = (char *)absolute_value(43, 4);
    *(s32 *)self = (s32)result;
    if (result == 0) {
        REPORT_ERROR(discipline_source, 0x161e);
    } else {
        *(s32 *)*(s32 *)self = (s32)(u32)(new fn_007df180(save_file));
        *(s32 *)(*(s32 *)self + 4) = (s32)(u32)(new fn_007dd400(save_file));
        *(s32 *)(*(s32 *)self + 8) = (s32)(u32)(new fn_007e29e0(save_file));
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf218 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 12) = (s32)(u32)(new fn_007db100(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf244 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 16) = (s32)(u32)(new fn_007dbca0(save_file));
            *(s32 *)(*(s32 *)self + 20) = (s32)(u32)(new fn_007db8f0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf260 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 24) = (s32)(u32)(new fn_007dc080(save_file));
            *(s32 *)(*(s32 *)self + 28) = (s32)(u32)(new fn_007dc3c0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf2c0 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 32) = (s32)(u32)(new fn_007dcae0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf2e4 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 36) = (s32)(u32)(new fn_007dcf90(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf2fc * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 40) = (s32)(u32)(new fn_007dd990(save_file));
            *(s32 *)(*(s32 *)self + 44) = (s32)(u32)(new fn_007dd660(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf300 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 48) = (s32)(u32)(new fn_007ddcc0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf314 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 52) = (s32)(u32)(new fn_007de620(save_file));
            *(s32 *)(*(s32 *)self + 56) = (s32)(u32)(new fn_007de2e0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf338 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 60) = (s32)(u32)(new fn_007ded90(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf2dc * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 64) = (s32)(u32)(new fn_007df480(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf360 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 68) = (s32)(u32)(new fn_007dfd70(save_file));
            *(s32 *)(*(s32 *)self + 72) = (s32)(u32)(new fn_007df960(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf36c * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 76) = (s32)(u32)(new fn_007e0490(save_file));
            *(s32 *)(*(s32 *)self + 80) = (s32)(u32)(new fn_007e01b0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf408 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 84) = (s32)(u32)(new fn_007e1150(save_file));
            *(s32 *)(*(s32 *)self + 88) = (s32)(u32)(new fn_007e0ef0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf434 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 92) = (s32)(u32)(new fn_007e1a60(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf45c * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 96) = (s32)(u32)(new fn_007e2470(save_file));
            *(s32 *)(*(s32 *)self + 100) = (s32)(u32)(new fn_007e21a0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf488 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 104) = (s32)(u32)(new fn_007e2f80(save_file));
            *(s32 *)(*(s32 *)self + 108) = (s32)(u32)(new fn_007e2c30(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf4a8 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 112) = (s32)(u32)(new fn_007e3650(save_file));
            *(s32 *)(*(s32 *)self + 116) = (s32)(u32)(new fn_007e32d0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf4f8 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 120) = (s32)(u32)(new fn_007e40f0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf430 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 124) = (s32)(u32)(new fn_007e1610(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf31c * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 128) = (s32)(u32)(new fn_007de960(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf2ac * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 132) = (s32)(u32)(new fn_007dc700(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf224 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 136) = (s32)(u32)(new fn_007db5b0(save_file));
        }
        if (is_continent_selected(&continents[g_009cfa18]) != 0) {
            *(s32 *)(*(s32 *)self + 140) = (s32)(u32)(new fn_007e13d0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf3e4 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 144) = (s32)(u32)(new fn_007e0af0(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf4dc * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 148) = (s32)(u32)(new fn_007e3d60(save_file));
            *(s32 *)(*(s32 *)self + 152) = (s32)(u32)(new fn_007e3a10(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf448 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 156) = (s32)(u32)(new fn_007e1e00(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf510 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 160) = (s32)(u32)(new fn_007e43c0(save_file));
        }
        if (abs(save_version) < 0x3e044) {
            *(s32 *)(*(s32 *)self + 164) = (u32)(new fn_007db360(0));
        } else {
            *(s32 *)(*(s32 *)self + 164) = (s32)(u32)(new fn_007db360(save_file));
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + g_009cf484 * 290 + 284) != 0) {
            if (abs(save_version) < 0x3e047) {
                *(s32 *)(*(s32 *)self + 168) = (u32)(new fn_007e0730(0));
            } else {
                *(s32 *)(*(s32 *)self + 168) = (s32)(u32)(new fn_007e0730(save_file));
            }
        }
    }
}
