#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" s32 current_language;  // g_009b5984
extern "C" u8 language_names_file[];  // g_009b632c
extern "C" s32 g_009cf178;
extern "C" s32 g_009cf17c;
extern "C" s32 g_009cf180;
extern "C" s32 g_009cf184;
extern "C" s32 g_009cf188;
extern "C" s32 g_009cf18c;
extern "C" s32 g_009cf190;
extern "C" s32 g_009cf194;
extern "C" s32 g_009cf198;
extern "C" s32 g_009cf19c;
extern "C" s32 g_009cf1a0;
extern "C" s32 g_009cf1a4;
extern "C" s32 g_009cf1a8;
extern "C" s32 g_009cf1ac;
extern "C" s32 g_009cf1b0;
extern "C" s32 g_009cf1b4;
extern "C" s32 g_009cf1b8;
extern "C" s32 g_009cf1bc;
extern "C" s32 g_009cf1c0;
extern "C" s32 g_009cf1c4;
extern "C" s32 g_009cf1c8;
extern "C" s32 g_009cf1cc;
extern "C" s32 g_009cf1d0;
extern "C" s32 g_009cf1d4;
extern "C" s32 g_009cf1d8;
extern "C" s32 g_009cf1dc;
extern "C" s32 g_009cf1e0;
extern "C" s32 g_009cf1e4;
extern "C" s32 g_009cf1e8;
extern "C" s32 g_009cf1ec;
extern "C" s32 g_009cf1f0;
extern "C" s32 g_009cf1f4;
extern "C" s32 g_009cf1f8;
extern "C" s32 g_009cf1fc;
extern "C" s32 g_009cf200;
extern "C" s32 g_009cf204;
extern "C" s32 g_009cf208;
extern "C" s32 g_009cf20c;
extern "C" s32 g_009cf210;
extern "C" s32 g_009cf214;
extern "C" s32 g_009cf218;
extern "C" s32 g_009cf21c;
extern "C" s32 g_009cf220;
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf228;
extern "C" s32 g_009cf22c;
extern "C" s32 g_009cf230;
extern "C" s32 g_009cf234;
extern "C" s32 g_009cf238;
extern "C" s32 g_009cf23c;
extern "C" s32 g_009cf240;
extern "C" s32 g_009cf244;
extern "C" s32 g_009cf248;
extern "C" s32 g_009cf24c;
extern "C" s32 g_009cf250;
extern "C" s32 g_009cf254;
extern "C" s32 g_009cf258;
extern "C" s32 g_009cf25c;
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf264;
extern "C" s32 g_009cf268;
extern "C" s32 g_009cf26c;
extern "C" s32 g_009cf270;
extern "C" s32 g_009cf274;
extern "C" s32 g_009cf278;
extern "C" s32 g_009cf27c;
extern "C" s32 g_009cf280;
extern "C" s32 g_009cf284;
extern "C" s32 g_009cf288;
extern "C" s32 g_009cf28c;
extern "C" s32 g_009cf290;
extern "C" s32 g_009cf294;
extern "C" s32 g_009cf298;
extern "C" s32 g_009cf29c;
extern "C" s32 g_009cf2a0;
extern "C" s32 g_009cf2a4;
extern "C" s32 g_009cf2a8;
extern "C" s32 g_009cf2ac;
extern "C" s32 g_009cf2b0;
extern "C" s32 g_009cf2b4;
extern "C" s32 g_009cf2b8;
extern "C" s32 g_009cf2bc;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2c4;
extern "C" s32 g_009cf2c8;
extern "C" s32 g_009cf2cc;
extern "C" s32 g_009cf2d0;
extern "C" s32 g_009cf2d4;
extern "C" s32 g_009cf2d8;
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2e0;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf2e8;
extern "C" s32 g_009cf2ec;
extern "C" s32 g_009cf2f0;
extern "C" s32 g_009cf2f4;
extern "C" s32 g_009cf2f8;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf304;
extern "C" s32 g_009cf308;
extern "C" s32 g_009cf30c;
extern "C" s32 g_009cf310;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf318;
extern "C" s32 g_009cf31c;
extern "C" s32 g_009cf320;
extern "C" s32 g_009cf324;
extern "C" s32 g_009cf328;
extern "C" s32 g_009cf32c;
extern "C" s32 g_009cf330;
extern "C" s32 g_009cf334;
extern "C" s32 g_009cf338;
extern "C" s32 g_009cf33c;
extern "C" s32 g_009cf340;
extern "C" s32 g_009cf344;
extern "C" s32 g_009cf348;
extern "C" s32 g_009cf34c;
extern "C" s32 g_009cf350;
extern "C" s32 g_009cf354;
extern "C" s32 g_009cf358;
extern "C" s32 g_009cf35c;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf364;
extern "C" s32 g_009cf368;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf370;
extern "C" s32 g_009cf374;
extern "C" s32 g_009cf378;
extern "C" s32 g_009cf37c;
extern "C" s32 g_009cf380;
extern "C" s32 g_009cf384;
extern "C" s32 g_009cf388;
extern "C" s32 g_009cf38c;
extern "C" s32 g_009cf390;
extern "C" s32 g_009cf394;
extern "C" s32 g_009cf398;
extern "C" s32 g_009cf39c;
extern "C" s32 g_009cf3a0;
extern "C" s32 g_009cf3a4;
extern "C" s32 g_009cf3a8;
extern "C" s32 g_009cf3ac;
extern "C" s32 g_009cf3b0;
extern "C" s32 g_009cf3b4;
extern "C" s32 g_009cf3b8;
extern "C" s32 g_009cf3bc;
extern "C" s32 g_009cf3c0;
extern "C" s32 g_009cf3c4;
extern "C" s32 g_009cf3c8;
extern "C" s32 g_009cf3cc;
extern "C" s32 g_009cf3d0;
extern "C" s32 g_009cf3d4;
extern "C" s32 g_009cf3d8;
extern "C" s32 g_009cf3dc;
extern "C" s32 g_009cf3e0;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf3e8;
extern "C" s32 g_009cf3ec;
extern "C" s32 g_009cf3f0;
extern "C" s32 g_009cf3f4;
extern "C" s32 g_009cf3f8;
extern "C" s32 g_009cf3fc;
extern "C" s32 g_009cf400;
extern "C" s32 g_009cf404;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf40c;
extern "C" s32 g_009cf410;
extern "C" s32 g_009cf414;
extern "C" s32 g_009cf418;
extern "C" s32 g_009cf41c;
extern "C" s32 g_009cf420;
extern "C" s32 g_009cf424;
extern "C" s32 g_009cf428;
extern "C" s32 g_009cf42c;
extern "C" s32 g_009cf430;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf438;
extern "C" s32 g_009cf43c;
extern "C" s32 g_009cf440;
extern "C" s32 g_009cf444;
extern "C" s32 g_009cf448;
extern "C" s32 g_009cf44c;
extern "C" s32 g_009cf450;
extern "C" s32 g_009cf454;
extern "C" s32 g_009cf458;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf460;
extern "C" s32 g_009cf464;
extern "C" s32 g_009cf468;
extern "C" s32 g_009cf46c;
extern "C" s32 g_009cf470;
extern "C" s32 g_009cf474;
extern "C" s32 g_009cf478;
extern "C" s32 g_009cf47c;
extern "C" s32 g_009cf480;
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf48c;
extern "C" s32 g_009cf490;
extern "C" s32 g_009cf494;
extern "C" s32 g_009cf498;
extern "C" s32 g_009cf49c;
extern "C" s32 g_009cf4a0;
extern "C" s32 g_009cf4a4;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4ac;
extern "C" s32 g_009cf4b0;
extern "C" s32 g_009cf4b4;
extern "C" s32 g_009cf4b8;
extern "C" s32 g_009cf4bc;
extern "C" s32 g_009cf4c0;
extern "C" s32 g_009cf4c4;
extern "C" s32 g_009cf4c8;
extern "C" s32 g_009cf4cc;
extern "C" s32 g_009cf4d0;
extern "C" s32 g_009cf4d4;
extern "C" s32 g_009cf4d8;
extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf4e0;
extern "C" s32 g_009cf4e4;
extern "C" s32 g_009cf4e8;
extern "C" s32 g_009cf4ec;
extern "C" s32 g_009cf4f0;
extern "C" s32 g_009cf4f4;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_009cf4fc;
extern "C" s32 g_009cf500;
extern "C" s32 g_009cf504;
extern "C" s32 g_009cf508;
extern "C" s32 g_009cf50c;
extern "C" s32 g_009cf510;
extern "C" s32 g_009cf514;
extern "C" s32 g_009cf518;
extern "C" s32 g_009cf51c;
extern "C" s32 g_009cf520;
extern "C" s32 g_009cf524;
extern "C" s32 g_009cf528;
extern "C" s32 g_009cf52c;
extern "C" s32 g_009cf530;
extern "C" s32 g_009cf534;
extern "C" s32 g_009cf538;
extern "C" s32 g_009cf53c;
extern "C" s32 g_009cf540;
extern "C" s32 g_009cf544;
extern "C" s32 g_009cf548;
extern "C" s32 g_009cf54c;
extern "C" s32 g_009cf550;
extern "C" s32 g_009cf554;
extern "C" s32 g_009cf558;
extern "C" s32 g_009cf55c;
extern "C" s32 g_009cf560;
extern "C" s32 g_009cf564;
extern "C" s32 g_009cf568;
extern "C" s32 g_009cf56c;
extern "C" s32 g_009cf570;
extern "C" s32 g_009cf574;
extern "C" s32 g_009cf578;
extern "C" s32 g_009cf57c;
extern "C" s32 g_009cf580;
extern "C" s32 g_009cf584;
extern "C" s32 g_009cf588;
extern "C" s32 g_009cf58c;
extern "C" s32 g_009cf590;
extern "C" s32 g_009cf594;
extern "C" s32 g_009cf598;
extern "C" s32 g_009cf59c;
extern "C" s32 g_009cf5a0;
extern "C" s32 g_009cf5a4;
extern "C" s32 g_009cf5a8;
extern "C" s32 g_009cf5ac;
extern "C" s32 g_009cf5b0;
extern "C" s32 g_009cf5b4;
extern "C" s32 g_009cf5b8;
extern "C" s32 g_009cf5bc;
extern "C" s32 g_009cf5c0;
extern "C" s32 g_009cf5c4;
extern "C" s32 g_009cf5c8;
extern "C" s32 g_009cf5cc;
extern "C" s32 g_009cf5d0;
extern "C" s32 g_009cf5d4;
extern "C" s32 g_009cf5d8;
extern "C" s32 g_009cf5dc;
extern "C" s32 g_009cf5e0;
extern "C" s32 g_009cf5e4;
extern "C" s32 g_009cf5e8;
extern "C" s32 g_009cf5ec;
extern "C" s32 g_009cf5f0;
extern "C" s32 g_009cf5f4;
extern "C" s32 g_009cf5f8;
extern "C" s32 g_009cf5fc;
extern "C" s32 g_009cf600;
extern "C" s32 g_009cf604;
extern "C" s32 g_009cf608;
extern "C" s32 g_009cf60c;
extern "C" s32 g_009cf610;
extern "C" s32 g_009cf614;
extern "C" s32 g_009cf618;
extern "C" s32 g_009cf61c;
extern "C" s32 g_009cf620;
extern "C" s32 g_009cf624;
extern "C" s32 g_009cf628;
extern "C" s32 g_009cf62c;
extern "C" s32 g_009cf630;
extern "C" s32 g_009cf634;
extern "C" s32 g_009cf638;
extern "C" s32 g_009cf63c;
extern "C" s32 g_009cf640;
extern "C" s32 g_009cf644;
extern "C" s32 g_009cf648;
extern "C" s32 g_009cf64c;
extern "C" s32 g_009cf650;
extern "C" s32 g_009cf654;
extern "C" s32 g_009cf658;
extern "C" s32 g_009cf65c;
extern "C" s32 g_009cf660;
extern "C" s32 g_009cf664;
extern "C" s32 g_009cf668;
extern "C" s32 g_009cf66c;
extern "C" s32 g_009cf670;
extern "C" s32 g_009cf674;
extern "C" s32 g_009cf678;
extern "C" s32 g_009cf67c;
extern "C" s32 g_009cf680;
extern "C" s32 g_009cf684;
extern "C" s32 g_009cf688;
extern "C" s32 g_009cf68c;
extern "C" s32 g_009cf690;
extern "C" s32 g_009cf694;
extern "C" s32 g_009cf698;
extern "C" s32 g_009cf69c;
extern "C" s32 g_009cf6a0;
extern "C" s32 g_009cf6a4;
extern "C" s32 g_009cf6a8;
extern "C" s32 g_009cf6ac;
extern "C" s32 g_009cf6b0;
extern "C" s32 g_009cf6b4;
extern "C" s32 g_009cf6b8;
extern "C" s32 g_009cf6bc;
extern "C" s32 g_009cf6c0;
extern "C" s32 g_009cf6c4;
extern "C" s32 g_009cf6c8;
extern "C" s32 g_009cf6cc;
extern "C" s32 g_009cf6d0;
extern "C" s32 g_009cf6d4;
extern "C" s32 g_009cf6d8;
extern "C" s32 g_009cf6dc;
extern "C" s32 g_009cf6e0;
extern "C" s32 g_009cf6e4;
extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cf6ec;
extern "C" s32 g_009cf6f0;
extern "C" s32 g_009cf6f4;
extern "C" s32 g_009cf6f8;
extern "C" s32 g_009cf6fc;
extern "C" s32 g_009cf700;
extern "C" s32 g_009cf704;
extern "C" s32 g_009cf708;
extern "C" s32 g_009cf70c;
extern "C" s32 g_009cf710;
extern "C" s32 g_009cf714;
extern "C" s32 g_009cf718;
extern "C" s32 g_009cf71c;
extern "C" s32 g_009cf720;
extern "C" s32 g_009cf724;
extern "C" s32 g_009cf728;
extern "C" s32 g_009cf72c;
extern "C" s32 g_009cf730;
extern "C" s32 g_009cf734;
extern "C" s32 g_009cf738;
extern "C" s32 g_009cf73c;
extern "C" s32 g_009cf740;
extern "C" s32 g_009cf744;
extern "C" s32 g_009cf748;
extern "C" s32 g_009cf74c;
extern "C" s32 g_009cf750;
extern "C" s32 g_009cf754;
extern "C" s32 g_009cf758;
extern "C" s32 g_009cf75c;
extern "C" s32 g_009cf760;
extern "C" s32 g_009cf764;
extern "C" s32 g_009cf768;
extern "C" u8 g_009cf76c[];
extern "C" u8 g_009cf770[];
extern "C" u8 g_009cf774[];
extern "C" u8 g_009cf778[];
extern "C" u8 g_009cf77c[];
extern "C" u8 g_009cf780[];
extern "C" s32 g_009cf784;
extern "C" s32 g_009cf788;
extern "C" s32 g_009cf78c;
extern "C" s32 g_009cf790;
extern "C" s32 g_009cf794;
extern "C" s32 g_009cf798;
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cf7a4;
extern "C" s32 g_009cf7a8;
extern "C" s32 g_009cf7ac;
extern "C" s32 g_009cf7b0;
extern "C" s32 g_009cf7b4;
extern "C" s32 g_009cf7b8;
extern "C" s32 g_009cf7bc;
extern "C" s32 g_009cf7c0;
extern "C" s32 g_009cf7c4;
extern "C" s32 g_009cf7c8;
extern "C" s32 g_009cf7cc;
extern "C" s32 g_009cf7d0;
extern "C" s32 g_009cf7d4;
extern "C" s32 g_009cf7d8;
extern "C" s32 g_009cf7dc;
extern "C" s32 g_009cf7e0;
extern "C" s32 g_009cf7e4;
extern "C" s32 g_009cf7e8;
extern "C" s32 g_009cf7ec;
extern "C" s32 g_009cf7f0;
extern "C" s32 g_009cf7f4;
extern "C" s32 g_009cf7f8;
extern "C" s32 g_009cf7fc;
extern "C" s32 g_009cf800;
extern "C" s32 g_009cf804;
extern "C" s32 g_009cf808;
extern "C" s32 g_009cf80c;
extern "C" s32 g_009cf810;
extern "C" s32 g_009cf814;
extern "C" s32 g_009cf818;
extern "C" s32 g_009cf81c;
extern "C" s32 g_009cf820;
extern "C" s32 g_009cf824;
extern "C" s32 g_009cf828;
extern "C" s32 g_009cf82c;
extern "C" s32 g_009cf830;
extern "C" s32 g_009cf834;
extern "C" s32 g_009cf838;
extern "C" s32 g_009cf83c;
extern "C" s32 g_009cf840;
extern "C" s32 g_009cf844;
extern "C" s32 g_009cf848;
extern "C" s32 g_009cf84c;
extern "C" s32 g_009cf850;
extern "C" s32 g_009cf854;
extern "C" s32 g_009cf858;
extern "C" s32 g_009cf85c;
extern "C" s32 g_009cf860;
extern "C" s32 g_009cf864;
extern "C" s32 g_009cf868;
extern "C" s32 g_009cf86c;
extern "C" s32 g_009cf870;
extern "C" s32 g_009cf874;
extern "C" s32 g_009cf878;
extern "C" s32 g_009cf87c;
extern "C" s32 g_009cf880;
extern "C" s32 g_009cf884;
extern "C" s32 g_009cf888;
extern "C" s32 g_009cf88c;
extern "C" s32 g_009cf890;
extern "C" s32 g_009cf894;
extern "C" s32 g_009cf898;
extern "C" s32 g_009cf89c;
extern "C" s32 g_009cf8a0;
extern "C" s32 g_009cf8a4;
extern "C" s32 g_009cf8a8;
extern "C" s32 g_009cf8ac;
extern "C" s32 g_009cf8b0;
extern "C" s32 g_009cf8b4;
extern "C" s32 g_009cf8b8;
extern "C" s32 g_009cf8bc;
extern "C" s32 g_009cf8c0;
extern "C" s32 g_009cf8c4;
extern "C" s32 g_009cf8c8;
extern "C" s32 g_009cf8cc;
extern "C" s32 g_009cf8d0;
extern "C" s32 g_009cf8d4;
extern "C" s32 g_009cf8d8;
extern "C" s32 g_009cf8dc;
extern "C" s32 g_009cf8e0;
extern "C" s32 g_009cf8e4;
extern "C" s32 g_009cf8e8;
extern "C" s32 g_009cf8ec;
extern "C" s32 g_009cf8f0;
extern "C" s32 g_009cf8f4;
extern "C" s32 g_009cf8f8;
extern "C" s32 g_009cf8fc;
extern "C" s32 g_009cf900;
extern "C" s32 g_009cf904;
extern "C" s32 g_009cf908;
extern "C" s32 g_009cf90c;
extern "C" s32 g_009cf910;
extern "C" s32 g_009cf914;
extern "C" s32 g_009cf918;
extern "C" s32 g_009cf91c;
extern "C" s32 g_009cf920;
extern "C" s32 g_009cf924;
extern "C" s32 g_009cf928;
extern "C" s32 g_009cf92c;
extern "C" s32 g_009cf930;
extern "C" s32 g_009cf934;
extern "C" s32 g_009cf938;
extern "C" s32 g_009cf93c;
extern "C" s32 g_009cf940;
extern "C" s32 g_009cf944;
extern "C" s32 g_009cf948;
extern "C" s32 g_009cf94c;
extern "C" s32 g_009cf950;
extern "C" s32 g_009cf954;
extern "C" s32 g_009cf958;
extern "C" s32 g_009cf95c;
extern "C" s32 g_009cf960;
extern "C" s32 g_009cf964;
extern "C" s32 g_009cf968;
extern "C" s32 g_009cf96c;
extern "C" s32 g_009cf970;
extern "C" s32 g_009cf974;
extern "C" s32 g_009cf978;
extern "C" s32 g_009cf97c;
extern "C" s32 g_009cf980;
extern "C" s32 g_009cf984;
extern "C" s32 g_009cf988;
extern "C" s32 g_009cf98c;
extern "C" s32 g_009cf990;
extern "C" s32 g_009cf994;
extern "C" s32 g_009cf998;
extern "C" s32 g_009cf99c;
extern "C" s32 g_009cf9a0;
extern "C" s32 g_009cf9a4;
extern "C" s32 g_009cf9a8;
extern "C" s32 g_009cf9ac;
extern "C" s32 g_009cf9b0;
extern "C" s32 g_009cf9b4;
extern "C" s32 g_009cf9b8;
extern "C" s32 g_009cf9bc;
extern "C" s32 g_009cf9c0;
extern "C" s32 g_009cf9c4;
extern "C" s32 g_009cf9c8;
extern "C" s32 g_009cf9cc;
extern "C" s32 g_009cf9d0;
extern "C" s32 g_009cf9d4;
extern "C" s32 g_009cf9d8;
extern "C" s32 g_009cf9dc;
extern "C" s32 g_009cf9e0;
extern "C" s32 g_009cf9e4;
extern "C" s32 g_009cf9e8;
extern "C" s32 g_009cf9ec;
extern "C" s32 g_009cf9f0;
extern "C" s32 g_009cf9f4;
extern "C" s32 g_009cf9f8;
extern "C" s32 g_009cf9fc;
extern "C" s32 g_009cfa00;
extern "C" s32 g_009cfa04;
extern "C" s32 g_009cfa08;
extern "C" s32 g_009cfa0c;
extern "C" s32 g_009cfa10;
extern "C" s32 g_009cfa14;
extern "C" s32 g_009cfa18;
extern "C" s32 g_009cfa1c;
extern "C" s32 g_009cfa20;
extern "C" s32 g_009cfa24;
extern "C" s32 g_009cfa28;
extern "C" s32 g_009cfa2c;
extern "C" s32 g_009cfa30;
extern "C" s32 g_009cfa34;
extern "C" s32 g_009cfa38;
extern "C" s32 g_009cfa3c;
extern "C" s32 g_009cfa40;
extern "C" s32 g_009cfa44;
extern "C" s32 g_009cfa48;
extern "C" s32 g_009cfa4c;
extern "C" s32 g_009cfa50;
extern "C" s32 g_009cfa54;
extern "C" s32 g_009cfa58;
extern "C" s32 g_009cfa5c;
extern "C" s32 g_009cfa60;
extern "C" s32 g_009cfa64;
extern "C" s32 g_009cfa68;
extern "C" s32 g_009cfa6c;
extern "C" s32 g_009cfa70;
extern "C" s32 g_009cfa74;
extern "C" s32 g_009cfa78;
extern "C" s32 g_009cfa7c;
extern "C" s32 g_009cfa80;
extern "C" s32 g_009cfa84;
extern "C" s32 g_009cfa88;
extern "C" s32 g_009cfa8c;
extern "C" s32 g_009cfa90;
extern "C" s32 g_009cfa94;
extern "C" s32 g_009cfa98;
extern "C" s32 g_009cfa9c;
extern "C" s32 g_009cfaa0;
extern "C" s32 g_009cfaa4;
extern "C" s32 g_009cfaa8;
extern "C" s32 g_009cfaac;
extern "C" s32 g_009cfab0;
extern "C" s32 g_009cfab4;
extern "C" s32 g_009cfab8;
extern "C" s32 g_009cfabc;
extern "C" s32 g_009cfac0;
extern "C" s32 g_009cfac4;
extern "C" s32 g_009cfac8;
extern "C" s32 g_009cfacc;
extern "C" s32 g_009cfad0;
extern "C" s32 g_009cfad4;
extern "C" s32 g_009cfad8;
extern "C" s32 g_009cfadc;
extern "C" s32 g_009cfae0;
extern "C" s32 g_009cfae4;
extern "C" s32 g_009cfae8;
extern "C" s32 g_009cfaec;
extern "C" s32 g_009cfaf0;
extern "C" s32 g_009cfaf4;
extern "C" s32 g_009cfaf8;
extern "C" s32 g_009cfafc;
extern "C" s32 g_009cfb00;
extern "C" s32 g_009cfb04;
extern "C" s32 g_009cfb08;
extern "C" s32 g_009cfb0c;
extern "C" s32 g_009cfb10;
extern "C" s32 g_009cfb14;
extern "C" s32 g_009cfb18;
extern "C" s32 g_009cfb1c;
extern "C" s32 g_009cfb20;
extern "C" s32 g_009cfb24;
extern "C" s32 g_009cfb28;
extern "C" s32 g_009cfb2c;
extern "C" s32 g_009cfb30;
extern "C" s32 g_009cfb34;
extern "C" s32 g_009cfb38;
extern "C" s32 g_009cfb3c;
extern "C" s32 g_009cfb40;
extern "C" s32 g_009cfb44;
extern "C" s32 g_009cfb48;
extern "C" s32 g_009cfb4c;
extern "C" s32 g_009cfb50;
extern "C" s32 g_009cfb54;
extern "C" s32 g_009cfb58;
extern "C" s32 g_009cfb5c;
extern "C" s32 g_009cfb60;
extern "C" s32 g_009cfb64;
extern "C" s32 g_009cfb68;
extern "C" s32 g_009cfb6c;
extern "C" s32 g_009cfb70;
extern "C" s32 g_009cfb74;
extern "C" s32 g_009cfb78;
extern "C" s32 g_009cfb7c;
extern "C" s32 g_009cfb80;
extern "C" s32 g_009cfb84;
extern "C" s32 g_009cfb88;
extern "C" s32 g_009cfb8c;
extern "C" s32 g_009cfb90;
extern "C" s32 g_009cfb94;
extern "C" s32 g_009cfb98;
extern "C" s32 g_009cfb9c;
extern "C" s32 g_009cfba0;
extern "C" s32 g_009cfba4;
extern "C" s32 g_009cfba8;
extern "C" s32 g_009cfbac;
extern "C" s32 g_009cfbb0;
extern "C" s32 g_009cfbb4;
extern "C" s32 g_009cfbb8;
extern "C" s32 g_009cfbbc;
extern "C" s32 g_009cfbc0;
extern "C" s32 g_009cfbc4;
extern "C" s32 g_009cfbc8;
extern "C" s32 g_009cfbcc;
extern "C" s32 g_009cfbd0;
extern "C" s32 g_009cfbd4;
extern "C" s32 g_009cfbd8;
extern "C" s32 g_009cfbdc;
extern "C" s32 g_009cfbe0;
extern "C" s32 g_009cfbe4;
extern "C" s32 g_009cfbe8;
extern "C" s32 g_009cfbec;
extern "C" s32 g_009cfbf0;
extern "C" s32 g_009cfbf4;
extern "C" s32 g_009cfbf8;
extern "C" s32 g_009cfbfc;
extern "C" s32 g_009cfc00;
extern "C" s32 g_009cfc04;
extern "C" s32 g_009cfc08;
extern "C" s32 g_009cfc0c;
extern "C" s32 g_009cfc10;
extern "C" s32 g_009cfc14;
extern "C" s32 g_009cfc18;
extern "C" s32 g_009cfc1c;
extern "C" s32 g_009cfc20;
extern "C" s32 g_009cfc24;
extern "C" s32 g_009cfc28;
extern "C" s32 g_009cfc2c;
extern "C" s32 g_009cfc30;
extern "C" s32 g_009cfc34;
extern "C" s32 g_009cfc38;
extern "C" s32 g_009cfc3c;
extern "C" s32 g_009cfc40;
extern "C" s32 g_009cfc44;
extern "C" s32 g_009cfc48;
extern "C" s32 g_009cfc4c;
extern "C" s32 g_009cfc50;
extern "C" s32 g_009cfc54;
extern "C" s32 g_009cfc58;
extern "C" s32 g_009cfc5c;
extern "C" s32 g_009cfc60;
extern "C" s32 g_009cfc64;
extern "C" s32 g_009cfc68;
extern "C" s32 g_009cfc6c;
extern "C" s32 g_009cfc70;
extern "C" s32 g_009cfc74;
extern "C" s32 g_009cfc78;
extern "C" s32 g_009cfc7c;
extern "C" s32 g_009cfc80;
extern "C" s32 g_009cfc84;
extern "C" s32 g_009cfc88;
extern "C" s32 g_009cfc8c;
extern "C" s32 g_009cfc90;
extern "C" s32 g_009cfc94;
extern "C" s32 g_009cfc98;
extern "C" s32 g_009cfc9c;
extern "C" s32 g_009cfca0;
extern "C" s32 g_009cfca4;
extern "C" s32 g_009cfca8;
extern "C" s32 g_009cfcac;
extern "C" s32 g_009cfcb0;
extern "C" s32 g_009cfcb4;
extern "C" s32 g_009cfcb8;
extern "C" s32 g_009cfcbc;
extern "C" s32 g_009cfcc0;
extern "C" s32 g_009cfcc4;
extern "C" s32 g_009cfcc8;
extern "C" s32 g_009cfccc;
extern "C" s32 g_009cfcd0;
extern "C" s32 g_009cfcd4;
extern "C" s32 g_009cfcd8;
extern "C" s32 g_009cfcdc;
extern "C" s32 g_009cfce0;
extern "C" s32 g_009cfce4;
extern "C" s32 g_009cfce8;
extern "C" s32 g_009cfcec;
extern "C" s32 g_009cfcf0;
extern "C" s32 g_009cfcf4;
extern "C" s32 g_009cfcf8;
extern "C" s32 g_009cfcfc;
extern "C" s32 g_009cfd00;
extern "C" s32 g_009cfd04;
extern "C" s32 g_009cfd08;
extern "C" s32 g_009cfd0c;
extern "C" s32 g_009cfd10;
extern "C" s32 g_009cfd14;
extern "C" s32 g_009cfd18;
extern "C" s32 g_009cfd1c;
extern "C" s32 g_009cfd20;
extern "C" s32 g_009cfd24;
extern "C" s32 g_009cfd28;
extern "C" s32 g_009cfd2c;
extern "C" s32 g_009cfd30;
extern "C" s32 g_009cfd34;
extern "C" s32 g_009cfd38;
extern "C" s32 g_009cfd3c;
extern "C" s32 g_009cfd40;
extern "C" s32 g_009cfd44;
extern "C" s32 g_009cfd48;
extern "C" s32 g_009cfd4c;
extern "C" s32 g_009cfd50;
extern "C" s32 g_009cfd54;
extern "C" s32 g_009cfd58;
extern "C" s32 g_009cfd5c;
extern "C" s32 g_009cfd60;
extern "C" s32 g_009cfd64;
extern "C" s32 g_009cfd68;
extern "C" s32 g_009cfd6c;
extern "C" s32 g_009cfd70;
extern "C" s32 g_009cfd74;
extern "C" s32 g_009cfd78;
extern "C" s32 g_009cfd7c;
extern "C" s32 g_009cfd80;
extern "C" s32 g_009cfd84;
extern "C" s32 g_009cfd88;
extern "C" s32 g_009cfd8c;
extern "C" s32 g_009cfd90;
extern "C" s32 g_009cfd94;
extern "C" s32 g_009cfd98;
extern "C" s32 g_009cfd9c;
extern "C" s32 g_009cfda0;
extern "C" s32 g_009cfda4;
extern "C" s32 g_009cfda8;
extern "C" s32 g_009cfdac;
extern "C" s32 g_009cfdb0;
extern "C" s32 g_009cfdb4;
extern "C" s32 g_009cfdb8;
extern "C" s32 g_009cfdbc;
extern "C" s32 g_009cfdc0;
extern "C" s32 g_009cfdc4;
extern "C" s32 g_009cfdc8;
extern "C" s32 g_009cfdcc;
extern "C" s32 g_009cfdd0;
extern "C" s32 g_009cfdd4;
extern "C" s32 g_009cfdd8;
extern "C" s32 g_009cfddc;
extern "C" s32 g_009cfde0;
extern "C" s32 g_009cfde4;
extern "C" s32 g_009cfde8;
extern "C" s32 g_009cfdec;
extern "C" s32 g_009cfdf0;
extern "C" s32 g_009cfdf4;
extern "C" s32 g_009cfdf8;
extern "C" s32 g_009cfdfc;
extern "C" s32 g_009cfe00;
extern "C" s32 g_009cfe04;
extern "C" s32 g_009cfe08;
extern "C" s32 g_009cfe0c;
extern "C" s32 g_009cfe10;
extern "C" s32 g_009cfe14;
extern "C" s32 g_009cfe18;
extern "C" s32 g_009cfe1c;
extern "C" s32 g_009cfe20;
extern "C" s32 g_009cfe24;
extern "C" s32 g_009cfe28;
extern "C" s32 g_009cfe2c;
extern "C" s32 g_009cfe30;
extern "C" s32 g_009cfe34;
extern "C" s32 g_009cfe38;
extern "C" s32 g_009cfe3c;
extern "C" s32 g_009cfe40;
extern "C" s32 g_009cfe44;
extern "C" s32 g_009cfe48;
extern "C" s32 g_009cfe4c;
extern "C" s32 g_009cfe50;
extern "C" s32 g_009cfe54;
extern "C" s32 g_009cfe58;
extern "C" s32 g_009cfe5c;
extern "C" s32 g_009cfe60;
extern "C" s32 g_009cfe64;
extern "C" s32 g_009cfe68;
extern "C" s32 g_009cfe6c;
extern "C" s32 g_009cfe70;
extern "C" s32 g_009cfe74;
extern "C" s32 g_009cfe78;
extern "C" s32 g_009cfe7c;
extern "C" s32 g_009cfe80;
extern "C" s32 g_009cfe84;
extern "C" s32 g_009cfe88;
extern "C" s32 g_009cfe8c;
extern "C" s32 g_009cfe90;
extern "C" s32 g_009cfe94;
extern "C" s32 g_009cfe98;
extern "C" s32 g_009cfe9c;
extern "C" s32 g_009cfea0;
extern "C" s32 g_009cfea4;
extern "C" s32 g_009cfea8;
extern "C" s32 g_009cfeac;
extern "C" s32 g_009cfeb0;
extern "C" s32 g_009cfeb4;
extern "C" s32 g_009cfeb8;
extern "C" s32 g_009cfebc;
extern "C" s32 g_009cfec0;
extern "C" s32 g_009cfec4;
extern "C" s32 g_009cfec8;
extern "C" s32 g_009cfecc;
extern "C" s32 g_009cfed0;
extern "C" s32 g_009cfed4;
extern "C" s32 g_009cfed8;
extern "C" s32 g_009cfedc;
extern "C" s32 g_009cfee0;
extern "C" s32 g_009cfee4;
extern "C" s32 g_009cfee8;
extern "C" s32 g_009cfeec;
extern "C" s32 g_009cfef0;
extern "C" s32 g_009cfef4;
extern "C" s32 g_009cfef8;
extern "C" s32 g_009cfefc;
extern "C" s32 g_009cff00;
extern "C" s32 g_009cff04;
extern "C" s32 g_009cff08;
extern "C" s32 g_009cff0c;
extern "C" s32 g_009cff10;
extern "C" s32 g_009cff14;
extern "C" s32 g_009cff18;
extern "C" s32 g_009cff1c;
extern "C" s32 g_009cff20;
extern "C" s32 g_009cff24;
extern "C" s32 g_009cff28;
extern "C" s32 g_009cff2c;
extern "C" s32 g_009cff30;
extern "C" s32 g_009cff34;
extern "C" s32 g_009cff38;
extern "C" s32 g_009cff3c;
extern "C" s32 g_009cff40;
extern "C" s32 g_009cff44;
extern "C" s32 g_009cff48;
extern "C" s32 g_009cff4c;
extern "C" s32 g_009cff50;
extern "C" s32 g_009cff54;
extern "C" s32 g_009cff58;
extern "C" s32 g_009cff5c;
extern "C" s32 g_009cff60;
extern "C" s32 g_009cff64;
extern "C" s32 g_009cff68;
extern "C" s32 g_009cff6c;
extern "C" s32 g_009cff70;
extern "C" s32 g_009cff74;
extern "C" s32 g_009cff78;
extern "C" s32 g_009cff7c;
extern "C" s32 g_009cff80;
extern "C" s32 g_009cff84;
extern "C" s32 g_009cff88;
extern "C" s32 g_009cff8c;
extern "C" s32 g_009cff90;
extern "C" s32 g_009cff94;
extern "C" s32 g_009cff98;
extern "C" s32 g_009cff9c;
extern "C" s32 g_009cffa0;
extern "C" s32 g_009cffa4;
extern "C" s32 g_009cffa8;
extern "C" s32 g_009cffac;
extern "C" s32 g_009cffb0;
extern "C" s32 g_009cffb4;
extern "C" s32 g_009cffb8;
extern "C" s32 g_009cffbc;
extern "C" s32 g_009cffc0;
extern "C" s32 g_009cffc4;
extern "C" s32 g_009cffc8;
extern "C" s32 g_009cffcc;
extern "C" s32 g_009cffd0;
extern "C" s32 g_009cffd4;
extern "C" s32 g_009cffd8;
extern "C" s32 g_009cffdc;
extern "C" s32 g_009cffe0;
extern "C" s32 g_009cffe4;
extern "C" s32 g_009cffe8;
extern "C" s32 g_009cffec;
extern "C" s32 g_009cfff0;
extern "C" s32 g_009cfff4;
extern "C" s32 g_009cfff8;
extern "C" s32 g_009cfffc;
extern "C" s32 g_009d0000;
extern "C" s32 g_009d0004;
extern "C" s32 g_009d0008;
extern "C" s32 g_009d000c;
extern "C" s32 g_009d0010;
extern "C" s32 g_009d0014;
extern "C" s32 g_009d0018;
extern "C" s32 g_009d001c;
extern "C" s32 g_009d0020;
extern "C" s32 g_009d0024;
extern "C" s32 g_009d0028;
extern "C" s32 g_009d002c;
extern "C" s32 g_009d0030;
extern "C" s32 g_009d0034;
extern "C" s32 g_009d0038;
extern "C" s32 g_009d003c;
extern "C" s32 g_009d0040;
extern "C" s32 g_009d0044;
extern "C" s32 g_009d0048;
extern "C" s32 g_009d004c;
extern "C" s32 g_009d0050;
extern "C" s32 g_009d0054;
extern "C" s32 g_009d0058;
extern "C" s32 g_009d005c;
extern "C" s32 g_009d0060;
extern "C" s32 g_009d0064;
extern "C" s32 g_009d0068;
extern "C" s32 g_009d006c;
extern "C" s32 g_009d0070;
extern "C" s32 g_009d0074;
extern "C" s32 g_009d0078;
extern "C" s32 g_009d007c;
extern "C" s32 g_009d0080;
extern "C" s32 g_009d0084;
extern "C" s32 g_009d0088;
extern "C" s32 g_009d008c;
extern "C" s32 g_009d0090;
extern "C" s32 g_009d0094;
extern "C" s32 g_009d0098;
extern "C" s32 g_009d009c;
extern "C" s32 g_009d00a0;
extern "C" s32 g_009d00a4;
extern "C" s32 g_009d00a8;
extern "C" s32 g_009d00ac;
extern "C" s32 g_009d00b0;
extern "C" s32 g_009d00b4;
extern "C" s32 g_009d00b8;
extern "C" s32 g_009d00bc;
extern "C" s32 g_009d00c0;
extern "C" s32 g_009d00c4;
extern "C" s32 g_009d00c8;
extern "C" s32 g_009d00cc;
extern "C" s32 g_009d00d0;
extern "C" s32 g_009d00d4;
extern "C" s32 g_009d00d8;
extern "C" s32 g_009d00dc;
extern "C" s32 g_009d00e0;
extern "C" s32 g_009d00e4;
extern "C" s32 g_009d00e8;
extern "C" s32 g_009d00ec;
extern "C" s32 g_009d00f0;
extern "C" s32 g_009d00f4;
extern "C" s32 g_009d00f8;
extern "C" s32 g_009d00fc;
extern "C" s32 g_009d0100;
extern "C" s32 g_009d0104;
extern "C" s32 g_009d0108;
extern "C" s32 g_009d010c;
extern "C" s32 g_009d0110;
extern "C" s32 g_009d0114;
extern "C" s32 g_009d0118;
extern "C" s32 g_009d011c;
extern "C" s32 g_009d0120;
extern "C" s32 g_009d0124;
extern "C" s32 g_009d0128;
extern "C" s32 g_009d012c;
extern "C" s32 g_009d0130;
extern "C" s32 g_009d0134;
extern "C" s32 g_009d0138;
extern "C" s32 g_009d013c;
extern "C" s32 g_009d0140;
extern "C" s32 g_009d0144;
extern "C" s32 g_009d0148;
extern "C" s32 g_009d014c;
extern "C" s32 g_009d0150;
extern "C" s32 g_009d0154;
extern "C" s32 g_009d0158;
extern "C" s32 g_009d015c;
extern "C" s32 g_009d0160;
extern "C" s32 g_009d0164;
extern "C" s32 g_009d0168;
extern "C" s32 g_009d016c;
extern "C" s32 g_009d0170;
extern "C" s32 g_009d0174;
extern "C" s32 g_009d0178;
extern "C" s32 g_009d017c;
extern "C" s32 g_009d0180;
extern "C" s32 g_009d0184;
extern "C" s32 g_009d0188;
extern "C" s32 g_009d018c;
extern "C" s32 g_009d0190;
extern "C" s32 g_009d0194;
extern "C" s32 g_009d0198;
extern "C" s32 g_009d019c;
extern "C" s32 g_009d01a0;
extern "C" s32 g_009d01a4;
extern "C" s32 g_009d01a8;
extern "C" s32 g_009d01ac;
extern "C" s32 g_009d01b0;
extern "C" s32 g_009d01b4;
extern "C" s32 g_009d01b8;
extern "C" s32 g_009d01bc;
extern "C" s32 g_009d01c0;
extern "C" s32 g_009d01c4;
extern "C" s32 g_009d01c8;
extern "C" s32 g_009d01cc;
extern "C" s32 g_009d01d0;
extern "C" s32 g_009d01d4;
extern "C" s32 g_009d01d8;
extern "C" s32 g_009d01dc;
extern "C" s32 g_009d01e0;
extern "C" s32 g_009d01e4;
extern "C" s32 g_009d01e8;
extern "C" s32 g_009d01ec;
extern "C" s32 g_009d01f0;
extern "C" s32 g_009d01f4;
extern "C" s32 g_009d01f8;
extern "C" s32 g_009d01fc;
extern "C" s32 g_009d0200;
extern "C" s32 g_009d0204;
extern "C" s32 g_009d0208;
extern "C" s32 g_009d020c;
extern "C" s32 g_009d0210;
extern "C" s32 g_009d0214;
extern "C" s32 g_009d0218;
extern "C" s32 g_009d021c;
extern "C" s32 g_009d0220;
extern "C" s32 g_009d0224;
extern "C" s32 g_009d0228;
extern "C" s32 g_009d022c;
extern "C" s32 g_009d0230;
extern "C" s32 g_009d0234;
extern "C" s32 g_009d0238;
extern "C" s32 g_009d023c;
extern "C" s32 g_009d0240;
extern "C" s32 g_009d0244;
extern "C" s32 g_009d0248;
extern "C" s32 g_009d024c;
extern "C" s32 g_009d0250;
extern "C" s32 g_009d0254;
extern "C" s32 g_009d0258;
extern "C" s32 g_009d025c;
extern "C" s32 g_009d0260;
extern "C" s32 g_009d0264;
extern "C" s32 g_009d0268;
extern "C" s32 g_009d026c;
extern "C" s32 g_009d0270;
extern "C" s32 g_009d0274;
extern "C" s32 g_009d0278;
extern "C" s32 g_009d027c;
extern "C" s32 g_009d0280;
extern "C" s32 g_009d0284;
extern "C" s32 g_009d0288;
extern "C" s32 g_009d028c;
extern "C" s32 g_009d0290;
extern "C" s32 g_009d0294;
extern "C" s32 g_009d0298;
extern "C" s32 g_009d029c;
extern "C" s32 g_009d02a0;
extern "C" s32 g_009d02a4;
extern "C" s32 g_009d02a8;
extern "C" s32 g_009d02ac;
extern "C" s32 g_009d02b0;
extern "C" s32 g_009d02b4;
extern "C" s32 g_009d02b8;
extern "C" s32 g_009d02bc;
extern "C" s32 g_009d02c0;
extern "C" s32 g_009d02c4;
extern "C" s32 g_009d02c8;
extern "C" s32 g_009d02cc;
extern "C" s32 g_009d02d0;
extern "C" s32 g_009d02d4;
extern "C" s32 g_009d02d8;
extern "C" s32 g_009d02dc;
extern "C" s32 g_009d02e0;
extern "C" s32 g_009d02e4;
extern "C" s32 g_009d02e8;
extern "C" s32 g_009d02ec;
extern "C" s32 g_009d02f0;
extern "C" s32 g_009d02f4;
extern "C" s32 g_009d02f8;
extern "C" s32 g_009d02fc;
extern "C" s32 g_009d0304;
extern "C" s32 g_009d0308;
extern "C" s32 g_009d030c;
extern "C" s32 g_009d0310;
extern "C" s32 g_009d0314;
extern "C" s32 g_009d0318;
extern "C" s32 g_009d031c;
extern "C" s32 g_009d0320;
extern "C" s32 g_009d0324;
extern "C" s32 g_009d0328;
extern "C" s32 g_009d032c;
extern "C" s32 g_009d0330;
extern "C" s32 g_009d0334;
extern "C" s32 g_009d0338;
extern "C" s32 g_009d033c;
extern "C" s32 g_009d0340;
extern "C" s32 g_009d0344;
extern "C" s32 g_009d0348;
extern "C" s32 g_009d0350;
extern "C" s32 g_009d0354;
extern "C" s32 g_009d0358;
extern "C" s32 g_009d035c;
extern "C" s32 g_009d0360;
extern "C" s32 g_009d0364;
extern "C" s32 g_009d0368;
extern "C" s32 g_009d036c;
extern "C" s32 g_009d0370;
extern "C" s32 g_009d0374;
extern "C" s32 g_009d0378;
extern "C" s32 g_009d037c;
extern "C" s32 g_009d0380;
extern "C" s32 g_009d0384;
extern "C" s32 g_009d0388;
extern "C" s32 g_009d038c;
extern "C" s32 g_009d0390;
extern "C" s32 g_009d0394;
extern "C" s32 g_009d0398;
extern "C" s32 g_009d039c;
extern "C" s32 g_009d03a0;
extern "C" s32 g_009d03a4;
extern "C" s32 g_009d03a8;
extern "C" s32 g_009d03ac;
extern "C" s32 g_009d03b0;
extern "C" s32 g_009d03b4;
extern "C" s32 g_009d03b8;
extern "C" s32 g_009d03bc;
extern "C" s32 g_009d03c0;
extern "C" s32 g_009d03c4;
extern "C" s32 g_009d03c8;
extern "C" s32 g_009d03cc;
extern "C" s32 g_009d03d0;
extern "C" s32 g_009d03d4;
extern "C" s32 g_009d03d8;
extern "C" s32 g_009d03dc;
extern "C" s32 g_009d03e0;
extern "C" s32 g_009d03e4;
extern "C" s32 g_009d03e8;
extern "C" s32 g_009d03ec;
extern "C" s32 g_009d03f0;
extern "C" s32 g_009d03f4;
extern "C" s32 g_009d03f8;
extern "C" s32 g_009d03fc;
extern "C" s32 g_009d0400;
extern "C" s32 g_009d0404;
extern "C" s32 g_009d0408;
extern "C" s32 g_009d040c;
extern "C" s32 g_009d0410;
extern "C" s32 g_009d0414;
extern "C" s32 g_009d0418;
extern "C" s32 g_009d041c;
extern "C" s32 g_009d0420;
extern "C" s32 g_009d0424;
extern "C" s32 g_009d0428;
extern "C" s32 g_009d042c;
extern "C" s32 g_009d0430;
extern "C" s32 g_009d0434;
extern "C" s32 g_009d0438;
extern "C" s32 g_009d043c;
extern "C" s32 g_009d0440;
extern "C" s32 g_009d0444;
extern "C" s32 g_009d0448;
extern "C" s32 g_009d044c;
extern "C" s32 g_009d0450;
extern "C" s32 g_009d0454;
extern "C" s32 g_009d0458;
extern "C" s32 g_009d045c;
extern "C" s32 g_009d0460;
extern "C" s32 g_009d0464;
extern "C" s32 g_009d0468;
extern "C" s32 g_009d046c;
extern "C" s32 g_009d0470;
extern "C" s32 g_009d0474;
extern "C" s32 g_009d0478;
extern "C" s32 g_009d047c;
extern "C" s32 g_009d0480;
extern "C" s32 g_009d0484;
extern "C" s32 g_009d0488;
extern "C" s32 g_009d048c;
extern "C" s32 g_009d0490;
extern "C" s32 g_009d0494;
extern "C" s32 g_009d0498;
extern "C" s32 g_009d049c;
extern "C" s32 g_009d04a0;
extern "C" s32 g_009d04a4;
extern "C" s32 g_009d04a8;
extern "C" s32 g_009d04ac;
extern "C" s32 g_009d04b0;
extern "C" s32 g_009d04b4;
extern "C" s32 g_009d04b8;
extern "C" s32 g_009d04bc;
extern "C" s32 g_009d04c0;
extern "C" s32 g_009d04c4;
extern "C" s32 g_009d04c8;
extern "C" s32 g_009d04cc;
extern "C" s32 g_009d04d0;
extern "C" s32 g_009d04d4;
extern "C" s32 g_009d04d8;
extern "C" s32 g_009d04dc;
extern "C" s32 g_009d04e0;
extern "C" s32 g_009d04e4;
extern "C" s32 g_009d04e8;
extern "C" s32 g_009d04ec;
extern "C" s32 g_009d04f0;
extern "C" s32 g_009d04f4;
extern "C" s32 g_009d04f8;
extern "C" s32 g_009d04fc;
extern "C" s32 g_009d0500;
extern "C" s32 g_009d0504;
extern "C" s32 g_009d0508;
extern "C" s32 g_009d050c;
extern "C" s32 g_009d0510;
extern "C" s32 g_009d0514;
extern "C" s32 g_009d0518;
extern "C" s32 g_009d051c;
extern "C" s32 g_009d0520;
extern "C" s32 g_009d0524;
extern "C" u8 g_009d1070[];
extern "C" u8 g_009d1088[];
extern "C" u8 g_009d109c[];
extern "C" u8 g_009d10ac[];
extern "C" u8 g_009d10bc[];
extern "C" u8 g_009d10cc[];
extern "C" u8 g_009d10d8[];
extern "C" u8 g_009d10f0[];
extern "C" u8 g_009d1104[];
extern "C" u8 g_009d111c[];
extern "C" u8 g_009d1134[];
extern "C" u8 g_009d114c[];
extern "C" u8 g_009d1160[];
extern "C" u8 g_009d1170[];
extern "C" u8 g_009d1180[];
extern "C" u8 g_009d1190[];
extern "C" u8 g_009d119c[];
extern "C" u8 g_009d11b0[];
extern "C" u8 g_009d11c4[];
extern "C" u8 g_009d11d4[];
extern "C" u8 g_009d11e4[];
extern "C" u8 g_009d11f4[];
extern "C" u8 g_009d1200[];
extern "C" u8 g_009d1210[];
extern "C" u8 g_009d1220[];
extern "C" u8 g_009d1230[];
extern "C" u8 g_009d123c[];
extern "C" u8 g_009d1250[];
extern "C" u8 g_009d1260[];
extern "C" u8 g_009d1278[];
extern "C" u8 g_009d1288[];
extern "C" u8 g_009d12a0[];
extern "C" u8 g_009d12ac[];
extern "C" u8 g_009d12c8[];
extern "C" u8 g_009d12dc[];
extern "C" u8 g_009d12f4[];
extern "C" u8 g_009d1304[];
extern "C" u8 g_009d1320[];
extern "C" u8 g_009d1334[];
extern "C" u8 g_009d134c[];
extern "C" u8 g_009d1358[];
extern "C" u8 g_009d1370[];
extern "C" u8 g_009d1388[];
extern "C" u8 g_009d13a0[];
extern "C" u8 g_009d13b0[];
extern "C" u8 g_009d13cc[];
extern "C" u8 g_009d13e0[];
extern "C" u8 g_009d13f4[];
extern "C" u8 g_009d1400[];
extern "C" u8 g_009d1418[];
extern "C" u8 g_009d1424[];
extern "C" u8 g_009d143c[];
extern "C" u8 g_009d144c[];
extern "C" u8 g_009d1468[];
extern "C" u8 g_009d147c[];
extern "C" u8 g_009d1498[];
extern "C" u8 g_009d14ac[];
extern "C" u8 g_009d14cc[];
extern "C" u8 g_009d14e8[];
extern "C" u8 g_009d14f0[];
extern "C" u8 g_009d1500[];
extern "C" u8 g_009d1510[];
extern "C" u8 g_009d1520[];
extern "C" u8 g_009d1540[];
extern "C" u8 g_009d154c[];
extern "C" u8 g_009d1558[];
extern "C" u8 g_009d1564[];
extern "C" u8 g_009d1578[];
extern "C" u8 g_009d1588[];
extern "C" u8 g_009d159c[];
extern "C" u8 g_009d15ac[];
extern "C" u8 g_009d15c0[];
extern "C" u8 g_009d15d0[];
extern "C" u8 g_009d15e0[];
extern "C" u8 g_009d15f0[];
extern "C" u8 g_009d160c[];
extern "C" u8 g_009d1624[];
extern "C" u8 g_009d1638[];
extern "C" u8 g_009d164c[];
extern "C" u8 g_009d1668[];
extern "C" u8 g_009d1684[];
extern "C" u8 g_009d16a0[];
extern "C" u8 g_009d16bc[];
extern "C" u8 g_009d16d0[];
extern "C" u8 g_009d16e4[];
extern "C" u8 g_009d16f8[];
extern "C" u8 g_009d1708[];
extern "C" u8 g_009d1718[];
extern "C" u8 g_009d1728[];
extern "C" u8 g_009d1738[];
extern "C" u8 g_009d1748[];
extern "C" u8 g_009d1758[];
extern "C" u8 g_009d176c[];
extern "C" u8 g_009d1780[];
extern "C" u8 g_009d1790[];
extern "C" u8 g_009d17a0[];
extern "C" u8 g_009d17ac[];
extern "C" u8 g_009d17c0[];
extern "C" u8 g_009d17d4[];
extern "C" u8 g_009d17e8[];
extern "C" u8 g_009d1800[];
extern "C" u8 g_009d1810[];
extern "C" u8 g_009d1824[];
extern "C" u8 g_009d183c[];
extern "C" u8 g_009d184c[];
extern "C" u8 g_009d185c[];
extern "C" u8 g_009d186c[];
extern "C" u8 g_009d1884[];
extern "C" u8 g_009d189c[];
extern "C" u8 g_009d18bc[];
extern "C" u8 g_009d18d8[];
extern "C" u8 g_009d18f0[];
extern "C" u8 g_009d1908[];
extern "C" u8 g_009d1924[];
extern "C" u8 g_009d1940[];
extern "C" u8 g_009d1958[];
extern "C" u8 g_009d197c[];
extern "C" u8 g_009d1994[];
extern "C" u8 g_009d19ac[];
extern "C" u8 g_009d19c4[];
extern "C" u8 g_009d19d0[];
extern "C" u8 g_009d19e4[];
extern "C" u8 g_009d19f4[];
extern "C" u8 g_009d1a04[];
extern "C" u8 g_009d1a14[];
extern "C" u8 g_009d1a24[];
extern "C" u8 g_009d1a3c[];
extern "C" u8 g_009d1a50[];
extern "C" u8 g_009d1a60[];
extern "C" u8 g_009d1a74[];
extern "C" u8 g_009d1a80[];
extern "C" u8 g_009d1a90[];
extern "C" u8 g_009d1aa0[];
extern "C" u8 g_009d1aac[];
extern "C" u8 g_009d1abc[];
extern "C" u8 g_009d1ac8[];
extern "C" u8 g_009d1ad8[];
extern "C" u8 g_009d1ae8[];
extern "C" u8 g_009d1b00[];
extern "C" u8 g_009d1b10[];
extern "C" u8 g_009d1b1c[];
extern "C" u8 g_009d1b38[];
extern "C" u8 g_009d1b50[];
extern "C" u8 g_009d1b68[];
extern "C" u8 g_009d1b80[];
extern "C" u8 g_009d1b9c[];
extern "C" u8 g_009d1bb4[];
extern "C" u8 g_009d1bd0[];
extern "C" u8 g_009d1be8[];
extern "C" u8 g_009d1c00[];
extern "C" u8 g_009d1c14[];
extern "C" u8 g_009d1c28[];
extern "C" u8 g_009d1c38[];
extern "C" u8 g_009d1c50[];
extern "C" u8 g_009d1c64[];
extern "C" u8 g_009d1c7c[];
extern "C" u8 g_009d1c90[];
extern "C" u8 g_009d1ca0[];
extern "C" u8 g_009d1cac[];
extern "C" u8 g_009d1cc0[];
extern "C" u8 g_009d1cd0[];
extern "C" u8 g_009d1cec[];
extern "C" u8 g_009d1d04[];
extern "C" u8 g_009d1d1c[];
extern "C" u8 g_009d1d30[];
extern "C" u8 g_009d1d48[];
extern "C" u8 g_009d1d5c[];
extern "C" u8 g_009d1d70[];
extern "C" u8 g_009d1d80[];
extern "C" u8 g_009d1d98[];
extern "C" u8 g_009d1dac[];
extern "C" u8 g_009d1dbc[];
extern "C" u8 g_009d1dd0[];
extern "C" u8 g_009d1de4[];
extern "C" u8 g_009d1df4[];
extern "C" u8 g_009d1e0c[];
extern "C" u8 g_009d1e20[];
extern "C" u8 g_009d1e38[];
extern "C" u8 g_009d1e4c[];
extern "C" u8 g_009d1e64[];
extern "C" u8 g_009d1e78[];
extern "C" u8 g_009d1e90[];
extern "C" u8 g_009d1ea4[];
extern "C" u8 g_009d1eac[];
extern "C" u8 g_009d1ebc[];
extern "C" u8 g_009d1ec4[];
extern "C" u8 g_009d1ed8[];
extern "C" u8 g_009d1ee8[];
extern "C" u8 g_009d1ef8[];
extern "C" u8 g_009d1f04[];
extern "C" u8 g_009d1f24[];
extern "C" u8 g_009d1f44[];
extern "C" u8 g_009d1f64[];
extern "C" u8 g_009d1f84[];
extern "C" u8 g_009d1f9c[];
extern "C" u8 g_009d1fb4[];
extern "C" u8 g_009d1fbc[];
extern "C" u8 g_009d1fc8[];
extern "C" u8 g_009d1fd4[];
extern "C" u8 g_009d1ff0[];
extern "C" u8 g_009d2000[];
extern "C" u8 g_009d2010[];
extern "C" u8 g_009d2018[];
extern "C" u8 g_009d202c[];
extern "C" u8 g_009d2034[];
extern "C" u8 g_009d2040[];
extern "C" u8 g_009d2054[];
extern "C" u8 g_009d2060[];
extern "C" u8 g_009d206c[];
extern "C" u8 g_009d2080[];
extern "C" u8 g_009d2090[];
extern "C" u8 g_009d2098[];
extern "C" u8 g_009d20a4[];
extern "C" u8 g_009d20b8[];
extern "C" u8 g_009d20c0[];
extern "C" u8 g_009d20c8[];
extern "C" u8 g_009d20e4[];
extern "C" u8 g_009d20f4[];
extern "C" u8 g_009d210c[];
extern "C" u8 g_009d2124[];
extern "C" u8 g_009d2138[];
extern "C" u8 g_009d214c[];
extern "C" u8 g_009d215c[];
extern "C" u8 g_009d2168[];
extern "C" u8 g_009d2174[];
extern "C" u8 g_009d2188[];
extern "C" u8 g_009d21a4[];
extern "C" u8 g_009d21ac[];
extern "C" u8 g_009d21b8[];
extern "C" u8 g_009d21c4[];
extern "C" u8 g_009d21e0[];
extern "C" u8 g_009d2210[];
extern "C" u8 g_009d2220[];
extern "C" u8 g_009d2238[];
extern "C" u8 g_009d2250[];
extern "C" u8 g_009d225c[];
extern "C" u8 g_009d2274[];
extern "C" u8 g_009d228c[];
extern "C" u8 g_009d22a0[];
extern "C" u8 g_009d22c0[];
extern "C" u8 g_009d22d8[];
extern "C" u8 g_009d22ec[];
extern "C" u8 g_009d2308[];
extern "C" u8 g_009d2320[];
extern "C" u8 g_009d2338[];
extern "C" u8 g_009d2350[];
extern "C" u8 g_009d2360[];
extern "C" u8 g_009d2370[];
extern "C" u8 g_009d2384[];
extern "C" u8 g_009d2398[];
extern "C" u8 g_009d23ac[];
extern "C" u8 g_009d23c0[];
extern "C" u8 g_009d23d8[];
extern "C" u8 g_009d23f0[];
extern "C" u8 g_009d2404[];
extern "C" u8 g_009d2414[];
extern "C" u8 g_009d2424[];
extern "C" u8 g_009d2434[];
extern "C" u8 g_009d2448[];
extern "C" u8 g_009d2458[];
extern "C" u8 g_009d2474[];
extern "C" u8 g_009d248c[];
extern "C" u8 g_009d24a8[];
extern "C" u8 g_009d24c0[];
extern "C" u8 g_009d24d8[];
extern "C" u8 g_009d24ec[];
extern "C" u8 g_009d24fc[];
extern "C" u8 g_009d2508[];
extern "C" u8 g_009d251c[];
extern "C" u8 g_009d252c[];
extern "C" u8 g_009d2540[];
extern "C" u8 g_009d2550[];
extern "C" u8 g_009d256c[];
extern "C" u8 g_009d2584[];
extern "C" u8 g_009d2598[];
extern "C" u8 g_009d25ac[];
extern "C" u8 g_009d25b8[];
extern "C" u8 g_009d25d0[];
extern "C" u8 g_009d25e0[];
extern "C" u8 g_009d25f0[];
extern "C" u8 g_009d2600[];
extern "C" u8 g_009d2608[];
extern "C" u8 g_009d261c[];
extern "C" u8 g_009d2630[];
extern "C" u8 g_009d2638[];
extern "C" u8 g_009d264c[];
extern "C" u8 g_009d2668[];
extern "C" u8 g_009d2680[];
extern "C" u8 g_009d2694[];
extern "C" u8 g_009d26a0[];
extern "C" u8 g_009d26b4[];
extern "C" u8 g_009d26c0[];
extern "C" u8 g_009d26d4[];
extern "C" u8 g_009d26e4[];
extern "C" u8 g_009d26f8[];
extern "C" u8 g_009d2710[];
extern "C" u8 g_009d2730[];
extern "C" u8 g_009d2740[];
extern "C" u8 g_009d2748[];
extern "C" u8 g_009d2754[];
extern "C" u8 g_009d276c[];
extern "C" u8 g_009d2788[];
extern "C" u8 g_009d279c[];
extern "C" u8 g_009d27c0[];
extern "C" u8 g_009d27d0[];
extern "C" u8 g_009d27e0[];
extern "C" u8 g_009d27ec[];
extern "C" u8 g_009d2800[];
extern "C" u8 g_009d2814[];
extern "C" u8 g_009d283c[];
extern "C" u8 g_009d2864[];
extern "C" u8 g_009d2884[];
extern "C" u8 g_009d28a4[];
extern "C" u8 g_009d28d4[];
extern "C" u8 g_009d28f4[];
extern "C" u8 g_009d2918[];
extern "C" u8 g_009d2938[];
extern "C" u8 g_009d295c[];
extern "C" u8 g_009d2984[];
extern "C" u8 g_009d29a4[];
extern "C" u8 g_009d29c8[];
extern "C" u8 g_009d29f0[];
extern "C" u8 g_009d2a1c[];
extern "C" u8 g_009d2a44[];
extern "C" u8 g_009d2a70[];
extern "C" u8 g_009d2a98[];
extern "C" u8 g_009d2ac4[];
extern "C" u8 g_009d2aec[];
extern "C" u8 g_009d2b18[];
extern "C" u8 g_009d2b3c[];
extern "C" u8 g_009d2b64[];
extern "C" u8 g_009d2b88[];
extern "C" u8 g_009d2bb0[];
extern "C" u8 g_009d2bd0[];
extern "C" u8 g_009d2bf4[];
extern "C" u8 g_009d2c14[];
extern "C" u8 g_009d2c38[];
extern "C" u8 g_009d2c5c[];
extern "C" u8 g_009d2c84[];
extern "C" u8 g_009d2ca4[];
extern "C" u8 g_009d2cc8[];
extern "C" u8 g_009d2ce8[];
extern "C" u8 g_009d2d0c[];
extern "C" u8 g_009d2d28[];
extern "C" u8 g_009d2d48[];
extern "C" u8 g_009d2d70[];
extern "C" u8 g_009d2d98[];
extern "C" u8 g_009d2dbc[];
extern "C" u8 g_009d2de4[];
extern "C" u8 g_009d2e04[];
extern "C" u8 g_009d2e28[];
extern "C" u8 g_009d2e44[];
extern "C" u8 g_009d2e64[];
extern "C" u8 g_009d2e84[];
extern "C" u8 g_009d2ea8[];
extern "C" u8 g_009d2ec8[];
extern "C" u8 g_009d2eec[];
extern "C" u8 g_009d2f10[];
extern "C" u8 g_009d2f34[];
extern "C" u8 g_009d2f54[];
extern "C" u8 g_009d2f78[];
extern "C" u8 g_009d2f98[];
extern "C" u8 g_009d2fbc[];
extern "C" u8 g_009d2fd8[];
extern "C" u8 g_009d2ff8[];
extern "C" u8 g_009d3028[];
extern "C" u8 g_009d3050[];
extern "C" u8 g_009d3078[];
extern "C" u8 g_009d30a0[];
extern "C" u8 g_009d30cc[];
extern "C" u8 g_009d30fc[];
extern "C" u8 g_009d3124[];
extern "C" u8 g_009d314c[];
extern "C" u8 g_009d3174[];
extern "C" u8 g_009d31a0[];
extern "C" u8 g_009d31d0[];
extern "C" u8 g_009d31f8[];
extern "C" u8 g_009d3220[];
extern "C" u8 g_009d3248[];
extern "C" u8 g_009d3274[];
extern "C" u8 g_009d32a0[];
extern "C" u8 g_009d32d0[];
extern "C" u8 g_009d32fc[];
extern "C" u8 g_009d3318[];
extern "C" u8 g_009d3344[];
extern "C" u8 g_009d3360[];
extern "C" u8 g_009d3384[];
extern "C" u8 g_009d33a8[];
extern "C" u8 g_009d33d0[];
extern "C" u8 g_009d33f4[];
extern "C" u8 g_009d3420[];
extern "C" u8 g_009d3448[];
extern "C" u8 g_009d3464[];
extern "C" u8 g_009d3480[];
extern "C" u8 g_009d3498[];
extern "C" u8 g_009d34b8[];
extern "C" u8 g_009d34d4[];
extern "C" u8 g_009d34ec[];
extern "C" u8 g_009d3520[];
extern "C" u8 g_009d353c[];
extern "C" u8 g_009d3558[];
extern "C" u8 g_009d358c[];
extern "C" u8 g_009d35c0[];
extern "C" u8 g_009d35f0[];
extern "C" u8 g_009d3628[];
extern "C" u8 g_009d365c[];
extern "C" u8 g_009d368c[];
extern "C" u8 g_009d36c4[];
extern "C" u8 g_009d36fc[];
extern "C" u8 g_009d372c[];
extern "C" u8 g_009d3768[];
extern "C" u8 g_009d379c[];
extern "C" u8 g_009d37d0[];
extern "C" u8 g_009d37f4[];
extern "C" u8 g_009d3814[];
extern "C" u8 g_009d3840[];
extern "C" u8 g_009d3868[];
extern "C" u8 g_009d3890[];
extern "C" u8 g_009d38c0[];
extern "C" u8 g_009d38ec[];
extern "C" u8 g_009d3918[];
extern "C" u8 g_009d3934[];
extern "C" u8 g_009d3960[];
extern "C" u8 g_009d398c[];
extern "C" u8 g_009d39b4[];
extern "C" u8 g_009d39dc[];
extern "C" u8 g_009d39f8[];
extern "C" u8 g_009d3a14[];
extern "C" u8 g_009d3a3c[];
extern "C" u8 g_009d3a68[];
extern "C" u8 g_009d3a94[];
extern "C" u8 g_009d3abc[];
extern "C" u8 g_009d3ae4[];
extern "C" u8 g_009d3b10[];
extern "C" u8 g_009d3b3c[];
extern "C" u8 g_009d3b64[];
extern "C" u8 g_009d3b88[];
extern "C" u8 g_009d3ba4[];
extern "C" u8 g_009d3bc8[];
extern "C" u8 g_009d3be8[];
extern "C" u8 g_009d3c10[];
extern "C" u8 g_009d3c38[];
extern "C" u8 g_009d3c5c[];
extern "C" u8 g_009d3c88[];
extern "C" u8 g_009d3cac[];
extern "C" u8 g_009d3cd0[];
extern "C" u8 g_009d3cf0[];
extern "C" u8 g_009d3d18[];
extern "C" u8 g_009d3d40[];
extern "C" u8 g_009d3d6c[];
extern "C" u8 g_009d3d94[];
extern "C" u8 g_009d3dbc[];
extern "C" u8 g_009d3de8[];
extern "C" u8 g_009d3e0c[];
extern "C" u8 g_009d3e34[];
extern "C" u8 g_009d3e5c[];
extern "C" u8 g_009d3e88[];
extern "C" u8 g_009d3eb4[];
extern "C" u8 g_009d3ee0[];
extern "C" u8 g_009d3f0c[];
extern "C" u8 g_009d3f34[];
extern "C" u8 g_009d3f60[];
extern "C" u8 g_009d3f8c[];
extern "C" u8 g_009d3fbc[];
extern "C" u8 g_009d3fe8[];
extern "C" u8 g_009d4010[];
extern "C" u8 g_009d403c[];
extern "C" u8 g_009d4068[];
extern "C" u8 g_009d4094[];
extern "C" u8 g_009d40c0[];
extern "C" u8 g_009d40e8[];
extern "C" u8 g_009d4118[];
extern "C" u8 g_009d4140[];
extern "C" u8 g_009d4168[];
extern "C" u8 g_009d4190[];
extern "C" u8 g_009d41c0[];
extern "C" u8 g_009d41ec[];
extern "C" u8 g_009d4214[];
extern "C" u8 g_009d4234[];
extern "C" u8 g_009d4250[];
extern "C" u8 g_009d4278[];
extern "C" u8 g_009d42a0[];
extern "C" u8 g_009d42c8[];
extern "C" u8 g_009d42f4[];
extern "C" u8 g_009d4320[];
extern "C" u8 g_009d4350[];
extern "C" u8 g_009d4378[];
extern "C" u8 g_009d4394[];
extern "C" u8 g_009d43b4[];
extern "C" u8 g_009d43d8[];
extern "C" u8 g_009d43f4[];
extern "C" u8 g_009d4424[];
extern "C" u8 g_009d4454[];
extern "C" u8 g_009d4484[];
extern "C" u8 g_009d44b4[];
extern "C" u8 g_009d44e4[];
extern "C" u8 g_009d4514[];
extern "C" u8 g_009d4538[];
extern "C" u8 g_009d455c[];
extern "C" u8 g_009d4580[];
extern "C" u8 g_009d45a4[];
extern "C" u8 g_009d45c8[];
extern "C" u8 g_009d45e8[];
extern "C" u8 g_009d4608[];
extern "C" u8 g_009d462c[];
extern "C" u8 g_009d4650[];
extern "C" u8 g_009d4674[];
extern "C" u8 g_009d4698[];
extern "C" u8 g_009d46bc[];
extern "C" u8 g_009d46e0[];
extern "C" u8 g_009d4704[];
extern "C" u8 g_009d4724[];
extern "C" u8 g_009d4744[];
extern "C" u8 g_009d4764[];
extern "C" u8 g_009d4784[];
extern "C" u8 g_009d47ac[];
extern "C" u8 g_009d47d8[];
extern "C" u8 g_009d4800[];
extern "C" u8 g_009d4828[];
extern "C" u8 g_009d4858[];
extern "C" u8 g_009d4880[];
extern "C" u8 g_009d48a4[];
extern "C" u8 g_009d48cc[];
extern "C" u8 g_009d48f4[];
extern "C" u8 g_009d4918[];
extern "C" u8 g_009d4940[];
extern "C" u8 g_009d4970[];
extern "C" u8 g_009d4998[];
extern "C" u8 g_009d49c0[];
extern "C" u8 g_009d49e8[];
extern "C" u8 g_009d4a0c[];
extern "C" u8 g_009d4a34[];
extern "C" u8 g_009d4a5c[];
extern "C" u8 g_009d4a7c[];
extern "C" u8 g_009d4a98[];
extern "C" u8 g_009d4ab4[];
extern "C" u8 g_009d4ad4[];
extern "C" u8 g_009d4af4[];
extern "C" u8 g_009d4b1c[];
extern "C" u8 g_009d4b48[];
extern "C" u8 g_009d4b7c[];
extern "C" u8 g_009d4bac[];
extern "C" u8 g_009d4bd8[];
extern "C" u8 g_009d4c00[];
extern "C" u8 g_009d4c28[];
extern "C" u8 g_009d4c50[];
extern "C" u8 g_009d4c7c[];
extern "C" u8 g_009d4ca4[];
extern "C" u8 g_009d4ccc[];
extern "C" u8 g_009d4cf4[];
extern "C" u8 g_009d4d1c[];
extern "C" u8 g_009d4d44[];
extern "C" u8 g_009d4d6c[];
extern "C" u8 g_009d4d90[];
extern "C" u8 g_009d4db4[];
extern "C" u8 g_009d4dd8[];
extern "C" u8 g_009d4dfc[];
extern "C" u8 g_009d4e28[];
extern "C" u8 g_009d4e50[];
extern "C" u8 g_009d4e78[];
extern "C" u8 g_009d4ea4[];
extern "C" u8 g_009d4ecc[];
extern "C" u8 g_009d4ef4[];
extern "C" u8 g_009d4f20[];
extern "C" u8 g_009d4f50[];
extern "C" u8 g_009d4f7c[];
extern "C" u8 g_009d4fac[];
extern "C" u8 g_009d4fdc[];
extern "C" u8 g_009d5000[];
extern "C" u8 g_009d5028[];
extern "C" u8 g_009d5050[];
extern "C" u8 g_009d5074[];
extern "C" u8 g_009d509c[];
extern "C" u8 g_009d50bc[];
extern "C" u8 g_009d50e4[];
extern "C" u8 g_009d5100[];
extern "C" u8 g_009d5120[];
extern "C" u8 g_009d513c[];
extern "C" u8 g_009d5158[];
extern "C" u8 g_009d5178[];
extern "C" u8 g_009d5190[];
extern "C" u8 g_009d51a8[];
extern "C" u8 g_009d51d0[];
extern "C" u8 g_009d51f0[];
extern "C" u8 g_009d5214[];
extern "C" u8 g_009d522c[];
extern "C" u8 g_009d5248[];
extern "C" u8 g_009d5278[];
extern "C" u8 g_009d52a8[];
extern "C" u8 g_009d52cc[];
extern "C" u8 g_009d52e4[];
extern "C" u8 g_009d5300[];
extern "C" u8 g_009d531c[];
extern "C" u8 g_009d534c[];
extern "C" u8 g_009d5378[];
extern "C" u8 g_009d53a8[];
extern "C" u8 g_009d53d8[];
extern "C" u8 g_009d5408[];
extern "C" u8 g_009d5434[];
extern "C" u8 g_009d5464[];
extern "C" u8 g_009d5494[];
extern "C" u8 g_009d54bc[];
extern "C" u8 g_009d54e4[];
extern "C" u8 g_009d5508[];
extern "C" u8 g_009d552c[];
extern "C" u8 g_009d5548[];
extern "C" u8 g_009d5574[];
extern "C" u8 g_009d55a0[];
extern "C" u8 g_009d55bc[];
extern "C" u8 g_009d55e8[];
extern "C" u8 g_009d5614[];
extern "C" u8 g_009d5644[];
extern "C" u8 g_009d5670[];
extern "C" u8 g_009d569c[];
extern "C" u8 g_009d56c8[];
extern "C" u8 g_009d56f8[];
extern "C" u8 g_009d5728[];
extern "C" u8 g_009d5744[];
extern "C" u8 g_009d5774[];
extern "C" u8 g_009d57a4[];
extern "C" u8 g_009d57d4[];
extern "C" u8 g_009d5804[];
extern "C" u8 g_009d581c[];
extern "C" u8 g_009d5848[];
extern "C" u8 g_009d5874[];
extern "C" u8 g_009d58a0[];
extern "C" u8 g_009d58cc[];
extern "C" u8 g_009d58e4[];
extern "C" u8 g_009d58f8[];
extern "C" u8 g_009d5910[];
extern "C" u8 g_009d5928[];
extern "C" u8 g_009d5944[];
extern "C" u8 g_009d5960[];
extern "C" u8 g_009d5980[];
extern "C" u8 g_009d59a8[];
extern "C" u8 g_009d59c4[];
extern "C" u8 g_009d59ec[];
extern "C" u8 g_009d5a08[];
extern "C" u8 g_009d5a38[];
extern "C" u8 g_009d5a68[];
extern "C" u8 g_009d5a94[];
extern "C" u8 g_009d5ac8[];
extern "C" u8 g_009d5af4[];
extern "C" u8 g_009d5b20[];
extern "C" u8 g_009d5b40[];
extern "C" u8 g_009d5b64[];
extern "C" u8 g_009d5b84[];
extern "C" u8 g_009d5ba8[];
extern "C" u8 g_009d5bc8[];
extern "C" u8 g_009d5bf0[];
extern "C" u8 g_009d5c18[];
extern "C" u8 g_009d5c3c[];
extern "C" u8 g_009d5c64[];
extern "C" u8 g_009d5c8c[];
extern "C" u8 g_009d5cb8[];
extern "C" u8 g_009d5ce4[];
extern "C" u8 g_009d5d08[];
extern "C" u8 g_009d5d34[];
extern "C" u8 g_009d5d58[];
extern "C" u8 g_009d5d7c[];
extern "C" u8 g_009d5da4[];
extern "C" u8 g_009d5dc8[];
extern "C" u8 g_009d5df0[];
extern "C" u8 g_009d5e1c[];
extern "C" u8 g_009d5e3c[];
extern "C" u8 g_009d5e5c[];
extern "C" u8 g_009d5e88[];
extern "C" u8 g_009d5eb4[];
extern "C" u8 g_009d5ed0[];
extern "C" u8 g_009d5f00[];
extern "C" u8 g_009d5f2c[];
extern "C" u8 g_009d5f60[];
extern "C" u8 g_009d5f90[];
extern "C" u8 g_009d5fbc[];
extern "C" u8 g_009d5ff0[];
extern "C" u8 g_009d601c[];
extern "C" u8 g_009d6044[];
extern "C" u8 g_009d6068[];
extern "C" u8 g_009d608c[];
extern "C" u8 g_009d60a8[];
extern "C" u8 g_009d60d4[];
extern "C" u8 g_009d6108[];
extern "C" u8 g_009d6134[];
extern "C" u8 g_009d6164[];
extern "C" u8 g_009d6194[];
extern "C" u8 g_009d61c0[];
extern "C" u8 g_009d61f4[];
extern "C" u8 g_009d6220[];
extern "C" u8 g_009d623c[];
extern "C" u8 g_009d626c[];
extern "C" u8 g_009d6280[];
extern "C" u8 g_009d62ac[];
extern "C" u8 g_009d62d8[];
extern "C" u8 g_009d6304[];
extern "C" u8 g_009d6330[];
extern "C" u8 g_009d635c[];
extern "C" u8 g_009d638c[];
extern "C" u8 g_009d63b8[];
extern "C" u8 g_009d63e8[];
extern "C" u8 g_009d640c[];
extern "C" u8 g_009d6428[];
extern "C" u8 g_009d6450[];
extern "C" u8 g_009d647c[];
extern "C" u8 g_009d64a4[];
extern "C" u8 g_009d64d0[];
extern "C" u8 g_009d6504[];
extern "C" u8 g_009d6538[];
extern "C" u8 g_009d656c[];
extern "C" u8 g_009d65a0[];
extern "C" u8 g_009d65cc[];
extern "C" u8 g_009d65f8[];
extern "C" u8 g_009d6624[];
extern "C" u8 g_009d6654[];
extern "C" u8 g_009d667c[];
extern "C" u8 g_009d66a4[];
extern "C" u8 g_009d66cc[];
extern "C" u8 g_009d66f4[];
extern "C" u8 g_009d6720[];
extern "C" u8 g_009d6744[];
extern "C" u8 g_009d6764[];
extern "C" u8 g_009d678c[];
extern "C" u8 g_009d67ac[];
extern "C" u8 g_009d67cc[];
extern "C" u8 g_009d67ec[];
extern "C" u8 g_009d67fc[];
extern "C" u8 g_009d6804[];
extern "C" u8 g_009d6814[];
extern "C" u8 g_009d681c[];
extern "C" u8 g_009d6824[];
extern "C" u8 g_009d682c[];
extern "C" u8 g_009d6840[];
extern "C" u8 g_009d6854[];
extern "C" u8 g_009d686c[];
extern "C" u8 g_009d6884[];
extern "C" u8 g_009d68a0[];
extern "C" u8 g_009d68bc[];
extern "C" u8 g_009d68e0[];
extern "C" u8 g_009d68f0[];
extern "C" u8 g_009d6918[];
extern "C" u8 g_009d693c[];
extern "C" u8 g_009d6968[];
extern "C" u8 g_009d698c[];
extern "C" u8 g_009d69b8[];
extern "C" u8 g_009d69dc[];
extern "C" u8 g_009d6a00[];
extern "C" u8 g_009d6a24[];
extern "C" u8 g_009d6a48[];
extern "C" u8 g_009d6a6c[];
extern "C" u8 g_009d6a94[];
extern "C" u8 g_009d6aac[];
extern "C" u8 g_009d6ad0[];
extern "C" u8 g_009d6afc[];
extern "C" u8 g_009d6b20[];
extern "C" u8 g_009d6b40[];
extern "C" u8 g_009d6b68[];
extern "C" u8 g_009d6b88[];
extern "C" u8 g_009d6bac[];
extern "C" u8 g_009d6bd4[];
extern "C" u8 g_009d6bf8[];
extern "C" u8 g_009d6c18[];
extern "C" u8 g_009d6c38[];
extern "C" u8 g_009d6c60[];
extern "C" u8 g_009d6c80[];
extern "C" u8 g_009d6ca4[];
extern "C" u8 g_009d6ccc[];
extern "C" u8 g_009d6cec[];
extern "C" u8 g_009d6d10[];
extern "C" u8 g_009d6d38[];
extern "C" u8 g_009d6d5c[];
extern "C" u8 g_009d6d7c[];
extern "C" u8 g_009d6d90[];
extern "C" u8 g_009d6dac[];
extern "C" u8 g_009d6dc4[];
extern "C" u8 g_009d6ddc[];
extern "C" u8 g_009d6dec[];
extern "C" u8 g_009d6e04[];
extern "C" u8 g_009d6e20[];
extern "C" u8 g_009d6e3c[];
extern "C" u8 g_009d6e54[];
extern "C" u8 g_009d6e6c[];
extern "C" u8 g_009d6e80[];
extern "C" u8 g_009d6ea0[];
extern "C" u8 g_009d6eb0[];
extern "C" u8 g_009d6ed0[];
extern "C" u8 g_009d6eec[];
extern "C" u8 g_009d6f10[];
extern "C" u8 g_009d6f34[];
extern "C" u8 g_009d6f58[];
extern "C" u8 g_009d6f7c[];
extern "C" u8 g_009d6fa0[];
extern "C" u8 g_009d6fc4[];
extern "C" u8 g_009d6fe8[];
extern "C" u8 g_009d700c[];
extern "C" u8 g_009d7030[];
extern "C" u8 g_009d7054[];
extern "C" u8 g_009d7078[];
extern "C" u8 g_009d7088[];
extern "C" u8 g_009d70b0[];
extern "C" u8 g_009d70d8[];
extern "C" u8 g_009d7100[];
extern "C" u8 g_009d7128[];
extern "C" u8 g_009d7150[];
extern "C" u8 g_009d7174[];
extern "C" u8 g_009d7198[];
extern "C" u8 g_009d71b8[];
extern "C" u8 g_009d71d4[];
extern "C" u8 g_009d71f4[];
extern "C" u8 g_009d7210[];
extern "C" u8 g_009d7228[];
extern "C" u8 g_009d724c[];
extern "C" u8 g_009d7270[];
extern "C" u8 g_009d7294[];
extern "C" u8 g_009d72bc[];
extern "C" u8 g_009d72d8[];
extern "C" u8 g_009d72f4[];
extern "C" u8 g_009d7310[];
extern "C" u8 g_009d7328[];
extern "C" u8 g_009d7350[];
extern "C" u8 g_009d7364[];
extern "C" u8 g_009d7388[];
extern "C" u8 g_009d73ac[];
extern "C" u8 g_009d73d0[];
extern "C" u8 g_009d73f4[];
extern "C" u8 g_009d7418[];
extern "C" u8 g_009d7438[];
extern "C" u8 g_009d7454[];
extern "C" u8 g_009d7464[];
extern "C" u8 g_009d7480[];
extern "C" u8 g_009d749c[];
extern "C" u8 g_009d74b8[];
extern "C" u8 g_009d74d4[];
extern "C" u8 g_009d74e8[];
extern "C" u8 g_009d7500[];
extern "C" u8 g_009d751c[];
extern "C" u8 g_009d7538[];
extern "C" u8 g_009d755c[];
extern "C" u8 g_009d757c[];
extern "C" u8 g_009d759c[];
extern "C" u8 g_009d75c0[];
extern "C" u8 g_009d75d4[];
extern "C" u8 g_009d75f4[];
extern "C" u8 g_009d760c[];
extern "C" u8 g_009d7620[];
extern "C" u8 g_009d7634[];
extern "C" u8 g_009d7648[];
extern "C" u8 g_009d765c[];
extern "C" u8 g_009d7670[];
extern "C" u8 g_009d768c[];
extern "C" u8 g_009d76a8[];
extern "C" u8 g_009d76cc[];
extern "C" u8 g_009d76f0[];
extern "C" u8 g_009d7714[];
extern "C" u8 g_009d7738[];
extern "C" u8 g_009d7754[];
extern "C" u8 g_009d7770[];
extern "C" u8 g_009d7794[];
extern "C" u8 g_009d77b8[];
extern "C" u8 g_009d77d8[];
extern "C" u8 g_009d77e8[];
extern "C" u8 g_009d7808[];
extern "C" u8 g_009d7828[];
extern "C" u8 g_009d7848[];
extern "C" u8 g_009d7868[];
extern "C" u8 g_009d787c[];
extern "C" u8 g_009d789c[];
extern "C" u8 g_009d78b8[];
extern "C" u8 g_009d78d4[];
extern "C" u8 g_009d78f8[];
extern "C" u8 g_009d791c[];
extern "C" u8 g_009d793c[];
extern "C" u8 g_009d795c[];
extern "C" u8 g_009d796c[];
extern "C" u8 g_009d7984[];
extern "C" u8 g_009d7994[];
extern "C" u8 g_009d79b4[];
extern "C" u8 g_009d79e0[];
extern "C" u8 g_009d79f0[];
extern "C" u8 g_009d7a08[];
extern "C" u8 g_009d7a1c[];
extern "C" u8 g_009d7a28[];
extern "C" u8 g_009d7a50[];
extern "C" u8 g_009d7a68[];
extern "C" u8 g_009d7a8c[];
extern "C" u8 g_009d7ab4[];
extern "C" u8 g_009d7adc[];
extern "C" u8 g_009d7b08[];
extern "C" u8 g_009d7b2c[];
extern "C" u8 g_009d7b54[];
extern "C" u8 g_009d7b7c[];
extern "C" u8 g_009d7b90[];
extern "C" u8 g_009d7ba4[];
extern "C" u8 g_009d7bb8[];
extern "C" u8 g_009d7bc8[];
extern "C" u8 g_009d7be4[];
extern "C" u8 g_009d7bfc[];
extern "C" u8 g_009d7c10[];
extern "C" u8 g_009d7c20[];
extern "C" u8 g_009d7c2c[];
extern "C" u8 g_009d7c40[];
extern "C" u8 g_009d7c4c[];
extern "C" u8 g_009d7c5c[];
extern "C" u8 g_009d7c78[];
extern "C" u8 g_009d7c88[];
extern "C" u8 g_009d7ca4[];
extern "C" u8 g_009d7cbc[];
extern "C" u8 g_009d7cc8[];
extern "C" u8 g_009d7cdc[];
extern "C" u8 g_009d7cf0[];
extern "C" u8 g_009d7cfc[];
extern "C" u8 g_009d7d10[];
extern "C" u8 g_009d7d1c[];
extern "C" u8 g_009d7d30[];
extern "C" u8 g_009d7d3c[];
extern "C" u8 g_009d7d48[];
extern "C" u8 g_009d7d5c[];
extern "C" u8 g_009d7d68[];
extern "C" u8 g_009d7d7c[];
extern "C" u8 g_009d7d8c[];
extern "C" u8 g_009d7da0[];
extern "C" u8 g_009d7dac[];
extern "C" u8 g_009d7dc8[];
extern "C" u8 g_009d7de0[];
extern "C" u8 g_009d7df0[];
extern "C" u8 g_009d7e14[];
extern "C" u8 g_009d7e38[];
extern "C" u8 g_009d7e5c[];
extern "C" u8 g_009d7e80[];
extern "C" u8 g_009d7ea4[];
extern "C" u8 g_009d7ec8[];
extern "C" u8 g_009d7eec[];
extern "C" u8 g_009d7f10[];
extern "C" u8 g_009d7f2c[];
extern "C" u8 g_009d7f48[];
extern "C" u8 g_009d7f5c[];
extern "C" u8 g_009d7f74[];
extern "C" u8 g_009d7f8c[];
extern "C" u8 g_009d7fa4[];
extern "C" u8 g_009d7fbc[];
extern "C" u8 g_009d7fd4[];
extern "C" u8 g_009d7fe8[];
extern "C" u8 g_009d7ffc[];
extern "C" u8 g_009d801c[];
extern "C" u8 g_009d8030[];
extern "C" u8 g_009d8048[];
extern "C" u8 g_009d8060[];
extern "C" u8 g_009d807c[];
extern "C" u8 g_009d8084[];
extern "C" u8 g_009d809c[];
extern "C" u8 g_009d80b8[];
extern "C" u8 g_009d80dc[];
extern "C" u8 g_009d80f8[];
extern "C" u8 g_009d8114[];
extern "C" u8 g_009d8130[];
extern "C" u8 g_009d813c[];
extern "C" u8 g_009d815c[];
extern "C" u8 g_009d8174[];
extern "C" u8 g_009d8188[];
extern "C" u8 g_009d81a4[];
extern "C" u8 g_009d81c0[];
extern "C" u8 g_009d81d8[];
extern "C" u8 g_009d81ec[];
extern "C" u8 g_009d8204[];
extern "C" u8 g_009d8220[];
extern "C" u8 g_009d823c[];
extern "C" u8 g_009d8260[];
extern "C" u8 g_009d827c[];
extern "C" u8 g_009d8298[];
extern "C" u8 g_009d82b4[];
extern "C" u8 g_009d82d0[];
extern "C" u8 g_009d82e8[];
extern "C" u8 g_009d8300[];
extern "C" u8 g_009d831c[];
extern "C" u8 g_009d8340[];
extern "C" u8 g_009d8368[];
extern "C" u8 g_009d838c[];
extern "C" u8 g_009d83a8[];
extern "C" u8 g_009d83c4[];
extern "C" u8 g_009d83ec[];
extern "C" u8 g_009d8414[];
extern "C" u8 g_009d843c[];
extern "C" u8 g_009d8464[];
extern "C" u8 g_009d8484[];
extern "C" u8 g_009d84ac[];
extern "C" u8 g_009d84c4[];
extern "C" u8 g_009d84e0[];
extern "C" u8 g_009d84f8[];
extern "C" u8 g_009d8514[];
extern "C" u8 g_009d852c[];
extern "C" u8 g_009d8548[];
extern "C" u8 g_009d8554[];
extern "C" u8 g_009d8564[];
extern "C" u8 g_009d857c[];
extern "C" u8 g_009d8594[];
extern "C" u8 g_009d85ac[];
extern "C" u8 g_009d85c4[];
extern "C" u8 g_009d85dc[];
extern "C" u8 g_009d85f8[];
extern "C" u8 g_009d8614[];
extern "C" u8 g_009d862c[];
extern "C" u8 g_009d8644[];
extern "C" u8 g_009d865c[];
extern "C" u8 g_009d8678[];
extern "C" u8 g_009d8694[];
extern "C" u8 g_009d86ac[];
extern "C" u8 g_009d86c4[];
extern "C" u8 g_009d86d4[];
extern "C" u8 g_009d86e8[];
extern "C" u8 g_009d8700[];
extern "C" u8 g_009d8710[];
extern "C" u8 g_009d8724[];
extern "C" u8 g_009d8738[];
extern "C" u8 g_009d874c[];
extern "C" u8 g_009d8760[];
extern "C" u8 g_009d8774[];
extern "C" u8 g_009d8784[];
extern "C" u8 g_009d8794[];
extern "C" u8 g_009d87a8[];
extern "C" u8 g_009d87c4[];
extern "C" u8 g_009d87d4[];
extern "C" u8 g_009d87f4[];
extern "C" u8 g_009d8814[];
extern "C" u8 g_009d8834[];
extern "C" u8 g_009d885c[];
extern "C" u8 g_009d8874[];
extern "C" u8 g_009d888c[];
extern "C" u8 g_009d88a4[];
extern "C" u8 g_009d88b0[];
extern "C" u8 g_009d88bc[];
extern "C" u8 g_009d88d0[];
extern "C" u8 g_009d88ec[];
extern "C" u8 g_009d8904[];
extern "C" u8 g_009d8914[];
extern "C" u8 g_009d8924[];
extern "C" u8 g_009d8930[];
extern "C" u8 g_009d8938[];
extern "C" u8 g_009d8940[];
extern "C" u8 g_009d894c[];
extern "C" u8 g_009d8954[];
extern "C" u8 g_009d8964[];
extern "C" u8 g_009d896c[];
extern "C" u8 g_009d897c[];
extern "C" u8 g_009d8984[];
extern "C" u8 g_009d8990[];
extern "C" u8 g_009d8998[];
extern "C" u8 g_009d89a4[];
extern "C" u8 g_009d89b4[];
extern "C" u8 g_009d89bc[];
extern "C" u8 g_009d89c4[];
extern "C" u8 g_009d89cc[];
extern "C" u8 g_009d89dc[];
extern "C" u8 g_009d89f4[];
extern "C" u8 g_009d8a04[];
extern "C" u8 g_009d8a0c[];
extern "C" u8 g_009d8a14[];
extern "C" u8 g_009d8a28[];
extern "C" u8 g_009d8a30[];
extern "C" u8 g_009d8a38[];
extern "C" u8 g_009d8a40[];
extern "C" u8 g_009d8a4c[];
extern "C" u8 g_009d8a58[];
extern "C" u8 g_009d8a64[];
extern "C" u8 g_009d8a6c[];
extern "C" u8 g_009d8a74[];
extern "C" u8 g_009d8a7c[];
extern "C" u8 g_009d8a88[];
extern "C" u8 g_009d8a90[];
extern "C" u8 g_009d8a9c[];
extern "C" u8 g_009d8aa4[];
extern "C" u8 g_009d8aac[];
extern "C" u8 g_009d8ac8[];
extern "C" u8 g_009d8ad4[];
extern "C" u8 g_009d8ae8[];
extern "C" u8 g_009d8af4[];
extern "C" u8 g_009d8afc[];
extern "C" u8 g_009d8b08[];
extern "C" u8 g_009d8b18[];
extern "C" u8 g_009d8b20[];
extern "C" u8 g_009d8b30[];
extern "C" u8 g_009d8b3c[];
extern "C" u8 g_009d8b48[];
extern "C" u8 g_009d8b54[];
extern "C" u8 g_009d8b64[];
extern "C" u8 g_009d8b70[];
extern "C" u8 g_009d8b78[];
extern "C" u8 g_009d8b84[];
extern "C" u8 g_009d8b94[];
extern "C" u8 g_009d8ba8[];
extern "C" u8 g_009d8bb4[];
extern "C" u8 g_009d8bbc[];
extern "C" u8 g_009d8bc4[];
extern "C" u8 g_009d8bcc[];
extern "C" u8 g_009d8bec[];
extern "C" u8 g_009d8bf4[];
extern "C" u8 g_009d8c00[];
extern "C" u8 g_009d8c0c[];
extern "C" u8 g_009d8c14[];
extern "C" u8 g_009d8c24[];
extern "C" u8 g_009d8c2c[];
extern "C" u8 g_009d8c38[];
extern "C" u8 g_009d8c44[];
extern "C" u8 g_009d8c58[];
extern "C" u8 g_009d8c60[];
extern "C" u8 g_009d8c6c[];
extern "C" u8 g_009d8c78[];
extern "C" u8 g_009d8c80[];
extern "C" u8 g_009d8c88[];
extern "C" u8 g_009d8c94[];
extern "C" u8 g_009d8c9c[];
extern "C" u8 g_009d8ca4[];
extern "C" u8 g_009d8cb0[];
extern "C" u8 g_009d8cbc[];
extern "C" u8 g_009d8cd4[];
extern "C" u8 g_009d8cdc[];
extern "C" u8 g_009d8ce4[];
extern "C" u8 g_009d8cf8[];
extern "C" u8 g_009d8d00[];
extern "C" u8 g_009d8d0c[];
extern "C" u8 g_009d8d14[];
extern "C" u8 g_009d8d1c[];
extern "C" u8 g_009d8d24[];
extern "C" u8 g_009d8d30[];
extern "C" u8 g_009d8d3c[];
extern "C" u8 g_009d8d44[];
extern "C" u8 g_009d8d4c[];
extern "C" u8 g_009d8d58[];
extern "C" u8 g_009d8d64[];
extern "C" u8 g_009d8d6c[];
extern "C" u8 g_009d8d78[];
extern "C" u8 g_009d8d80[];
extern "C" u8 g_009d8d8c[];
extern "C" u8 g_009d8d98[];
extern "C" u8 g_009d8da8[];
extern "C" u8 g_009d8db0[];
extern "C" u8 g_009d8db8[];
extern "C" u8 g_009d8dc0[];
extern "C" u8 g_009d8dc8[];
extern "C" u8 g_009d8dd0[];
extern "C" u8 g_009d8dd8[];
extern "C" u8 g_009d8de4[];
extern "C" u8 g_009d8dec[];
extern "C" u8 g_009d8df4[];
extern "C" u8 g_009d8e00[];
extern "C" u8 g_009d8e0c[];
extern "C" u8 g_009d8e14[];
extern "C" u8 g_009d8e1c[];
extern "C" u8 g_009d8e24[];
extern "C" u8 g_009d8e30[];
extern "C" u8 g_009d8e38[];
extern "C" u8 g_009d8e40[];
extern "C" u8 g_009d8e48[];
extern "C" u8 g_009d8e50[];
extern "C" u8 g_009d8e5c[];
extern "C" u8 g_009d8e64[];
extern "C" u8 g_009d8e6c[];
extern "C" u8 g_009d8e74[];
extern "C" u8 g_009d8e80[];
extern "C" u8 g_009d8e8c[];
extern "C" u8 g_009d8e94[];
extern "C" u8 g_009d8e9c[];
extern "C" u8 g_009d8ea4[];
extern "C" u8 g_009d8eb4[];
extern "C" u8 g_009d8ebc[];
extern "C" u8 g_009d8ec8[];
extern "C" u8 g_009d8ed0[];
extern "C" u8 g_009d8ed8[];
extern "C" u8 g_009d8ee0[];
extern "C" u8 g_009d8ee8[];
extern "C" u8 g_009d8ef0[];
extern "C" u8 g_009d8efc[];
extern "C" u8 g_009d8f04[];
extern "C" u8 g_009d8f18[];
extern "C" u8 g_009d8f20[];
extern "C" u8 g_009d8f28[];
extern "C" u8 g_009d8f30[];
extern "C" u8 g_009d8f40[];
extern "C" u8 g_009d8f4c[];
extern "C" u8 g_009d8f54[];
extern "C" u8 g_009d8f68[];
extern "C" u8 g_009d8f70[];
extern "C" u8 g_009d8f7c[];
extern "C" u8 g_009d8f90[];
extern "C" u8 g_009d8f98[];
extern "C" u8 g_009d8fa0[];
extern "C" u8 g_009d8fb0[];
extern "C" u8 g_009d8fc4[];
extern "C" u8 g_009d8fd0[];
extern "C" u8 g_009d8fdc[];
extern "C" u8 g_009d8fe4[];
extern "C" u8 g_009d8ff4[];
extern "C" u8 g_009d9004[];
extern "C" u8 g_009d900c[];
extern "C" u8 g_009d9014[];
extern "C" u8 g_009d901c[];
extern "C" u8 g_009d9028[];
extern "C" u8 g_009d9038[];
extern "C" u8 g_009d9044[];
extern "C" u8 g_009d9050[];
extern "C" u8 g_009d9058[];
extern "C" u8 g_009d9060[];
extern "C" u8 g_009d9068[];
extern "C" u8 g_009d9084[];
extern "C" u8 g_009d9094[];
extern "C" u8 g_009d90a8[];
extern "C" u8 g_009d90b0[];
extern "C" u8 g_009d90bc[];
extern "C" u8 g_009d90dc[];
extern "C" u8 g_009d90e4[];
extern "C" u8 g_009d90f4[];
extern "C" u8 g_009d9100[];
extern "C" u8 g_009d9114[];
extern "C" u8 g_009d911c[];
extern "C" u8 g_009d9128[];
extern "C" u8 g_009d913c[];
extern "C" u8 g_009d9144[];
extern "C" u8 g_009d914c[];
extern "C" u8 g_009d9154[];
extern "C" u8 g_009d915c[];
extern "C" u8 g_009d9164[];
extern "C" u8 g_009d916c[];
extern "C" u8 g_009d9178[];
extern "C" u8 g_009d9184[];
extern "C" u8 g_009d918c[];
extern "C" u8 g_009d9198[];
extern "C" u8 g_009d91a4[];
extern "C" u8 g_009d91ac[];
extern "C" u8 g_009d91b8[];
extern "C" u8 g_009d91c0[];
extern "C" u8 g_009d91c8[];
extern "C" u8 g_009d91d4[];
extern "C" u8 g_009d91e8[];
extern "C" u8 g_009d91f0[];
extern "C" u8 g_009d91f8[];
extern "C" u8 g_009d9200[];
extern "C" u8 g_009d9208[];
extern "C" u8 g_009d9214[];
extern "C" u8 g_009d9220[];
extern "C" u8 g_009d922c[];
extern "C" u8 g_009d923c[];
extern "C" u8 g_009d924c[];
extern "C" u8 g_009d925c[];
extern "C" u8 g_009d926c[];
extern "C" u8 g_009d927c[];
extern "C" u8 g_009d928c[];
extern "C" u8 g_009d929c[];
extern "C" u8 g_009d92ac[];
extern "C" u8 g_009d92bc[];
extern "C" u8 g_009d92cc[];
extern "C" u8 g_009d92dc[];
extern "C" u8 g_009d92ec[];
extern "C" u8 g_009d92fc[];
extern "C" u8 g_009d930c[];
extern "C" u8 g_009d931c[];
extern "C" u8 g_009d932c[];
extern "C" u8 g_009d933c[];
extern "C" u8 g_009d934c[];
extern "C" u8 g_009d935c[];
extern "C" u8 g_009d936c[];
extern "C" u8 g_009d937c[];
extern "C" u8 g_009d938c[];
extern "C" u8 g_009d939c[];
extern "C" u8 g_009d93ac[];
extern "C" u8 g_009d93bc[];
extern "C" u8 index_source[];  // g_009d93cc
extern "C" u8 g_009d93f4[];
extern "C" u8 g_009d9410[];
extern "C" u8 g_009d9420[];
extern "C" u8 g_009d9430[];
extern "C" u8 g_009d9438[];
extern "C" u8 g_009d9448[];
extern "C" u8 g_009d9450[];
extern "C" u8 g_009d9458[];
extern "C" u8 g_009d9460[];
extern "C" u8 g_009d9468[];
extern "C" u8 g_009d9470[];
extern "C" u8 g_009d9478[];
extern "C" u8 g_009d9480[];
extern "C" u8 g_009d9488[];
extern "C" u8 g_009d9490[];
extern "C" u8 g_009d9498[];
extern "C" u8 g_009d94a4[];
extern "C" u8 g_009d94b0[];
extern "C" u8 g_009d94bc[];
extern "C" u8 g_009d94c8[];
extern "C" u8 g_009d94d0[];
extern "C" u8 g_009d94d8[];
extern "C" u8 g_009d94e0[];
extern "C" u8 g_009d94e8[];
extern "C" u8 g_009d94f0[];
extern "C" u8 g_009d94f8[];
extern "C" u8 g_009d9500[];
extern "C" u8 g_009d9508[];
extern "C" u8 g_009d9510[];
extern "C" u8 g_009d9518[];
extern "C" u8 g_009d9524[];
extern "C" u8 g_009d9530[];
extern "C" u8 g_009d953c[];
extern "C" u8 g_009d9548[];
extern "C" u8 g_009d9550[];
extern "C" u8 g_009d9558[];
extern "C" u8 g_009d9560[];
extern "C" u8 g_009d9568[];
extern "C" u8 g_009d9570[];
extern "C" u8 g_009d9578[];
extern "C" u8 g_009d9580[];
extern "C" u8 g_009d9588[];
extern "C" s32 g_00ae234c;
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 g_00ae2388;
extern "C" s32 city_count_2;  // g_00ae2394
extern "C" s32 continents;  // g_00ae23a4
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 g_00ae23e0;
extern "C" s32 cities;  // g_00ae23ec
extern "C" s32 g_00ae23fc;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00b63c9c;
extern "C" s32 g_00b63ca0;
extern "C" s32 g_00b63ca4;
extern "C" s32 g_00b63ca8;
extern "C" s32 g_00b63cac;
extern "C" s32 g_00b63cb0;
extern "C" s32 g_00b63cb4;
extern "C" s32 g_00b63cb8;
extern "C" s32 g_00b63cbc;
extern "C" s32 g_00b63cc0;
extern "C" s32 g_00b63cc4;
extern "C" s32 g_00b63cc8;
extern "C" s32 g_00b63ccc;
extern "C" s32 g_00b63cd0;
extern "C" s32 g_00b63cd4;
extern "C" s32 g_00b63cd8;
extern "C" s32 g_00b63cdc;
extern "C" s32 g_00b63ce0;
extern "C" s32 g_00b63ce4;
extern "C" s32 g_00b63ce8;
extern "C" s32 g_00b63cec;
extern "C" s32 g_00b63cf0;
extern "C" s32 g_00b63cf4;
extern "C" s32 g_00b63cf8;
extern "C" s32 g_00b63cfc;
extern "C" s32 g_00b63d00;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void report_missing_index(s32);  // fn_0060d780
void set_nation_index(s32, s32);  // fn_0060d810
void set_competition_index(s32, s32);  // fn_0060efd0
void set_award_index(s32, s32);  // fn_006115e0
void set_club_index(s32, s32);  // fn_006146b0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_file_signature(s32);  // fn_0090c140
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50

u32 fn_00601a40()
{
    u8 whole_frame[544];



    s32 value;
    s32 drive;
    s32 count;
    s32 unused;
    s32 count_2;
    s32 unused_2;
    s32 count_3;
    s32 value_2;
    s32 unused_3;
    s32 count_4;
    s32 unused_4;
    s32 count_5;
    s32 unused_5;
    s32 file;
    s32 memory;
    s32 i;
    s32 name;
    s32 memory_2;
    s32 j;
    s32 name_2;
    s32 memory_3;
    s32 k;
    s32 name_3;
    s32 memory_4;
    s32 m;
    s32 name_4;
    s32 memory_5;
    s32 n;
    s32 value_3;
    s32 memory_6;
    s32 count_6;
    s32 name_5;
    s32 value_4;
    s32 value_5;
    u32 value_6;
    s32 value_7;
    u32 value_8;
    s32 file_signature;
    s32 count_7;
    s32 value_9;
    s32 unused_6;
    value = -1;
    g_009cf178 = -1;
    g_009cf17c = -1;
    g_009cf180 = -1;
    g_009cf184 = -1;
    g_009cf188 = -1;
    g_009cf18c = -1;
    g_009cf190 = -1;
    g_009cf194 = -1;
    g_009cf198 = -1;
    g_009cf19c = -1;
    g_009cf1a0 = -1;
    g_009cf1a4 = -1;
    g_009cf1a8 = -1;
    g_009cf1ac = -1;
    g_009cf1b0 = -1;
    g_009cf1b4 = -1;
    g_009cf1b8 = -1;
    g_009cf1bc = -1;
    g_009cf1c0 = -1;
    g_009cf1c4 = -1;
    g_009cf1c8 = -1;
    g_009cf1cc = -1;
    g_009cf1d0 = -1;
    g_009cf1d4 = -1;
    g_009cf1d8 = -1;
    g_009cf1dc = -1;
    g_009cf1e0 = -1;
    g_009cf1e4 = -1;
    g_009cf1e8 = -1;
    g_009cf1ec = -1;
    g_009cf1f0 = -1;
    g_009cf1f4 = -1;
    g_009cf1f8 = -1;
    g_009cf1fc = -1;
    g_009cf200 = -1;
    g_009cf204 = -1;
    g_009cf208 = -1;
    g_009cf20c = -1;
    g_009cf210 = -1;
    g_009cf214 = -1;
    g_009cf218 = -1;
    g_009cf21c = -1;
    g_009cf220 = -1;
    g_009cf224 = -1;
    g_009cf228 = -1;
    g_009cf22c = -1;
    g_009cf230 = -1;
    g_009cf234 = -1;
    g_009cf238 = -1;
    g_009cf23c = -1;
    g_009cf240 = -1;
    g_009cf244 = -1;
    g_009cf248 = -1;
    g_009cf24c = -1;
    g_009cf250 = -1;
    g_009cf254 = -1;
    g_009cf258 = -1;
    g_009cf25c = -1;
    g_009cf260 = -1;
    g_009cf264 = -1;
    g_009cf268 = -1;
    g_009cf26c = -1;
    g_009cf270 = -1;
    g_009cf274 = -1;
    g_009cf278 = -1;
    g_009cf27c = -1;
    g_009cf280 = -1;
    g_009cf284 = -1;
    g_009cf288 = -1;
    g_009cf28c = -1;
    g_009cf290 = -1;
    g_009cf294 = -1;
    g_009cf298 = -1;
    g_009cf29c = -1;
    g_009cf2a0 = -1;
    g_009cf2a4 = -1;
    g_009cf2a8 = -1;
    g_009cf2ac = -1;
    g_009cf2b0 = -1;
    g_009cf2b4 = -1;
    g_009cf2b8 = -1;
    g_009cf2bc = -1;
    g_009cf2c0 = -1;
    g_009cf2c4 = -1;
    g_009cf2c8 = -1;
    g_009cf2cc = -1;
    g_009cf2d0 = -1;
    g_009cf2d4 = -1;
    g_009cf2d8 = -1;
    g_009cf2dc = -1;
    g_009cf2e0 = -1;
    g_009cf2e4 = -1;
    g_009cf2e8 = -1;
    g_009cf2ec = -1;
    g_009cf2f0 = -1;
    g_009cf2f4 = -1;
    g_009cf2f8 = -1;
    g_009cf2fc = -1;
    g_009cf300 = -1;
    g_009cf304 = -1;
    g_009cf308 = -1;
    g_009cf30c = -1;
    g_009cf310 = -1;
    g_009cf314 = -1;
    g_009cf318 = -1;
    g_009cf31c = -1;
    g_009cf320 = -1;
    g_009cf324 = -1;
    g_009cf328 = -1;
    g_009cf32c = -1;
    g_009cf330 = -1;
    g_009cf334 = -1;
    g_009cf338 = -1;
    g_009cf33c = -1;
    g_009cf340 = -1;
    g_009cf344 = -1;
    g_009cf348 = -1;
    g_009cf34c = -1;
    g_009cf350 = -1;
    g_009cf354 = -1;
    g_009cf358 = -1;
    g_009cf35c = -1;
    g_009cf360 = -1;
    g_009cf364 = -1;
    g_009cf368 = -1;
    g_009cf36c = -1;
    g_009cf370 = -1;
    g_009cf374 = -1;
    g_009cf378 = -1;
    g_009cf37c = -1;
    g_009cf380 = -1;
    g_009cf384 = -1;
    g_009cf388 = -1;
    g_009cf38c = -1;
    g_009cf390 = -1;
    g_009cf394 = -1;
    g_009cf398 = -1;
    g_009cf39c = -1;
    g_009cf3a0 = -1;
    g_009cf3a4 = -1;
    g_009cf3a8 = -1;
    g_009cf3ac = -1;
    g_009cf3b0 = -1;
    g_009cf3b4 = -1;
    g_009cf3b8 = -1;
    g_009cf3bc = -1;
    g_009cf3c0 = -1;
    g_009cf3c4 = -1;
    g_009cf3c8 = -1;
    g_009cf3cc = -1;
    g_009cf3d0 = -1;
    g_009cf3d4 = -1;
    g_009cf3d8 = -1;
    g_009cf3dc = -1;
    g_009cf3e0 = -1;
    g_009cf3e4 = -1;
    g_009cf3e8 = -1;
    g_009cf3ec = -1;
    g_009cf3f0 = -1;
    g_009cf3f4 = -1;
    g_009cf3f8 = -1;
    g_009cf3fc = -1;
    g_009cf400 = -1;
    g_009cf404 = -1;
    g_009cf408 = -1;
    g_009cf40c = -1;
    g_009cf410 = -1;
    g_009cf414 = -1;
    g_009cf418 = -1;
    g_009cf41c = -1;
    g_009cf420 = -1;
    g_009cf424 = -1;
    g_009cf428 = -1;
    g_009cf42c = -1;
    g_009cf430 = -1;
    g_009cf434 = -1;
    g_009cf438 = -1;
    g_009cf43c = -1;
    g_009cf440 = -1;
    g_009cf444 = -1;
    g_009cf448 = -1;
    g_009cf44c = -1;
    g_009cf450 = -1;
    g_009cf454 = -1;
    g_009cf458 = -1;
    g_009cf45c = -1;
    g_009cf460 = -1;
    g_009cf464 = -1;
    g_009cf468 = -1;
    g_009cf46c = -1;
    g_009cf470 = -1;
    g_009cf474 = -1;
    g_009cf478 = -1;
    g_009cf47c = -1;
    g_009cf480 = -1;
    g_009cf484 = -1;
    g_009cf488 = -1;
    g_009cf48c = -1;
    g_009cf490 = -1;
    g_009cf494 = -1;
    g_009cf498 = -1;
    g_009cf49c = -1;
    g_009cf4a0 = -1;
    g_009cf4a4 = -1;
    g_009cf4a8 = -1;
    g_009cf4ac = -1;
    g_009cf4b0 = -1;
    g_009cf4b4 = -1;
    g_009cf4b8 = -1;
    g_009cf4bc = -1;
    g_009cf4c0 = -1;
    g_009cf4c4 = -1;
    g_009cf4c8 = -1;
    g_009cf4cc = -1;
    g_009cf4d0 = -1;
    g_009cf4d4 = -1;
    g_009cf4d8 = -1;
    g_009cf4dc = -1;
    g_009cf4e0 = -1;
    g_009cf4e4 = -1;
    g_009cf4e8 = -1;
    g_009cf4ec = -1;
    g_009cf4f0 = -1;
    g_009cf4f4 = -1;
    g_009cf4f8 = -1;
    g_009cf4fc = -1;
    g_009cf500 = -1;
    g_009cf504 = -1;
    g_009cf508 = -1;
    g_009cf50c = -1;
    g_009cf510 = -1;
    g_009cf514 = -1;
    g_009cf518 = -1;
    g_009cf51c = -1;
    g_009cf520 = -1;
    g_009cf524 = -1;
    g_009cf528 = -1;
    g_009cf52c = -1;
    g_009cf530 = -1;
    g_009cf534 = -1;
    g_009cf538 = -1;
    g_009cf53c = -1;
    g_009cf540 = -1;
    g_009cf544 = -1;
    g_009cf548 = -1;
    g_009cf54c = -1;
    g_009cf550 = -1;
    g_009cf554 = -1;
    g_009cf558 = -1;
    g_009cf55c = -1;
    g_009cf560 = -1;
    g_009cf564 = -1;
    g_009cf568 = -1;
    g_009cf56c = -1;
    g_009cf570 = -1;
    g_009cf574 = -1;
    g_009cf578 = -1;
    g_009cf57c = -1;
    g_009cf580 = -1;
    g_009cf584 = -1;
    g_009cf588 = -1;
    g_009cf58c = -1;
    g_009cf590 = -1;
    g_009cf594 = -1;
    g_009cf598 = -1;
    g_009cf59c = -1;
    g_009cf5a0 = -1;
    g_009cf5a4 = -1;
    g_009cf5a8 = -1;
    g_009cf5ac = -1;
    g_009cf5b0 = -1;
    g_009cf5b4 = -1;
    g_009cf5b8 = -1;
    g_009cf5bc = -1;
    g_009cf5c0 = -1;
    g_009cf5c4 = -1;
    g_009cf5c8 = -1;
    g_009cf5cc = -1;
    g_009cf5d0 = -1;
    g_009cf5d4 = -1;
    g_009cf5d8 = -1;
    g_009cf5dc = -1;
    g_009cf5e0 = -1;
    g_009cf5e4 = -1;
    g_009cf5e8 = -1;
    g_009cf5ec = -1;
    g_009cf5f0 = -1;
    g_009cf5f4 = -1;
    g_009cf5f8 = -1;
    g_009cf5fc = -1;
    g_009cf600 = -1;
    g_009cf604 = -1;
    g_009cf608 = -1;
    g_009cf60c = -1;
    g_009cf610 = -1;
    g_009cf614 = -1;
    g_009cf618 = -1;
    g_009cf61c = -1;
    g_009cf620 = -1;
    g_009cf624 = -1;
    g_009cf628 = -1;
    g_009cf62c = -1;
    g_009cf630 = -1;
    g_009cf634 = -1;
    g_009cf638 = -1;
    g_009cf63c = -1;
    g_009cf640 = -1;
    g_009cf644 = -1;
    g_009cf648 = -1;
    g_009cf64c = -1;
    g_009cf650 = -1;
    g_009cf654 = -1;
    g_009cf658 = -1;
    g_009cf65c = -1;
    g_009cf660 = -1;
    g_009cf664 = -1;
    g_009cf668 = -1;
    g_009cf66c = -1;
    g_009cf670 = -1;
    g_009cf674 = -1;
    g_009cf678 = -1;
    g_009cf67c = -1;
    g_009cf680 = -1;
    g_009cf684 = -1;
    g_009cf688 = -1;
    g_009cf68c = -1;
    g_009cf690 = -1;
    g_009cf694 = -1;
    g_009cf698 = -1;
    g_009cf69c = -1;
    g_009cf6a0 = -1;
    g_009cf6a4 = -1;
    g_009cf6a8 = -1;
    g_009cf6ac = -1;
    g_009cf6b0 = -1;
    g_009cf6b4 = -1;
    g_009cf6b8 = -1;
    g_009cf6bc = -1;
    g_009cf6c0 = -1;
    g_009cf6c4 = -1;
    g_009cf6c8 = -1;
    g_009cf6cc = -1;
    g_009cf6d0 = -1;
    g_009cf6d4 = -1;
    g_009cf6d8 = -1;
    g_009cf6dc = -1;
    g_009cf6e0 = -1;
    g_009cf6e4 = -1;
    g_009cf6e8 = -1;
    g_009cf6ec = -1;
    g_009cf6f0 = -1;
    g_009cf6f4 = -1;
    g_009cf6f8 = -1;
    g_009cf6fc = -1;
    g_009cf700 = -1;
    g_009cf704 = -1;
    g_009cf708 = -1;
    g_009cf70c = -1;
    g_009cf710 = -1;
    g_009cf714 = -1;
    g_009cf718 = -1;
    g_009cf71c = -1;
    g_009cf720 = -1;
    g_009cf724 = -1;
    g_009cf728 = -1;
    g_009cf72c = -1;
    g_009cf730 = -1;
    g_009cf734 = -1;
    g_009cf738 = -1;
    g_009cf73c = -1;
    g_009cf740 = -1;
    g_009cf744 = -1;
    g_009cf748 = -1;
    g_009cf74c = -1;
    g_009cf750 = -1;
    g_009cf754 = -1;
    g_009cf758 = -1;
    g_009cf75c = -1;
    g_009cf760 = -1;
    g_009cf764 = -1;
    g_009cf768 = -1;
    *(s32 *)g_009cf76c = -1;
    *(s32 *)g_009cf770 = -1;
    *(s32 *)g_009cf774 = -1;
    *(s32 *)g_009cf778 = -1;
    *(s32 *)g_009cf77c = -1;
    *(s32 *)g_009cf780 = -1;
    g_009cf784 = -1;
    g_009cf788 = -1;
    g_009cf78c = -1;
    g_009cf790 = -1;
    g_009cf794 = -1;
    g_009cf798 = -1;
    *(s32 *)g_009cf79c = -1;
    g_009cf7a0 = -1;
    g_009cf7a4 = -1;
    g_009cf7a8 = -1;
    g_009cf7ac = -1;
    g_009cf7b0 = -1;
    g_009cf7b4 = -1;
    g_009cf7b8 = -1;
    g_009cf7bc = -1;
    g_009cf7c0 = -1;
    g_009cf7c4 = -1;
    g_009cf7c8 = -1;
    g_009cf7cc = -1;
    g_009cf7d0 = -1;
    g_009cf7d4 = -1;
    g_009cf7d8 = -1;
    g_009cf7dc = -1;
    g_009cf7e0 = -1;
    g_009cf7e4 = -1;
    g_009cf7e8 = -1;
    g_009cf7ec = -1;
    g_009cf7f0 = -1;
    g_009cf7f4 = -1;
    g_009cf7f8 = -1;
    g_009cf7fc = -1;
    g_009cf800 = -1;
    g_009cf804 = -1;
    g_009cf808 = -1;
    g_009cf80c = -1;
    g_009cf810 = -1;
    g_009cf814 = -1;
    g_009cf818 = -1;
    g_009cf81c = -1;
    g_009cf820 = -1;
    g_009cf824 = -1;
    g_009cf828 = -1;
    g_009cf82c = -1;
    g_009cf830 = -1;
    g_009cf834 = -1;
    g_009cf838 = -1;
    g_009cf83c = -1;
    g_009cf840 = -1;
    g_009cf844 = -1;
    g_009cf848 = -1;
    g_009cf84c = -1;
    g_009cf850 = -1;
    g_009cf854 = -1;
    g_009cf858 = -1;
    g_009cf85c = -1;
    g_009cf860 = -1;
    g_009cf864 = -1;
    g_009cf868 = -1;
    g_009cf86c = -1;
    g_009cf870 = -1;
    g_009cf874 = -1;
    g_009cf878 = -1;
    g_009cf87c = -1;
    g_009cf880 = -1;
    g_009cf884 = -1;
    g_009cf888 = -1;
    g_009cf88c = -1;
    g_009cf890 = -1;
    g_009cf894 = -1;
    g_009cf898 = -1;
    g_009cf89c = -1;
    g_009cf8a0 = -1;
    g_009cf8a4 = -1;
    g_009cf8a8 = -1;
    g_009cf8ac = -1;
    g_009cf8b0 = -1;
    g_009cf8b4 = -1;
    g_009cf8b8 = -1;
    g_009cf8bc = -1;
    g_009cf8c0 = -1;
    g_009cf8c4 = -1;
    g_009cf8c8 = -1;
    g_009cf8cc = -1;
    g_009cf8d0 = -1;
    g_009cf8d4 = -1;
    g_009cf8d8 = -1;
    g_009cf8dc = -1;
    g_009cf8e0 = -1;
    g_009cf8e4 = -1;
    g_009cf8e8 = -1;
    g_009cf8ec = -1;
    g_009cf8f0 = -1;
    g_009cf8f4 = -1;
    g_009cf8f8 = -1;
    g_009cf8fc = -1;
    g_009cf900 = -1;
    g_009cf904 = -1;
    g_009cf908 = -1;
    g_009cf90c = -1;
    g_009cf910 = -1;
    g_009cf914 = -1;
    g_009cf918 = -1;
    g_009cf91c = -1;
    g_009cf920 = -1;
    g_009cf924 = -1;
    g_009cf928 = -1;
    g_009cf92c = -1;
    g_009cf930 = -1;
    g_009cf934 = -1;
    g_009cf938 = -1;
    g_009cf93c = -1;
    g_009cf940 = -1;
    g_009cf944 = -1;
    g_009cf948 = -1;
    g_009cf94c = -1;
    g_009cf950 = -1;
    g_009cf954 = -1;
    g_009cf958 = -1;
    g_009cf95c = -1;
    g_009cf960 = -1;
    g_009cf964 = -1;
    g_009cf968 = -1;
    g_009cf96c = -1;
    g_009cf970 = -1;
    g_009cf974 = -1;
    g_009cf978 = -1;
    g_009cf97c = -1;
    g_009cf980 = -1;
    g_009cf984 = -1;
    g_009cf988 = -1;
    g_009cf98c = -1;
    g_009cf990 = -1;
    g_009cf994 = -1;
    g_009cf998 = -1;
    g_009cf99c = -1;
    g_009cf9a0 = -1;
    g_009cf9a4 = -1;
    g_009cf9a8 = -1;
    g_009cf9ac = -1;
    g_009cf9b0 = -1;
    g_009cf9b4 = -1;
    g_009cf9b8 = -1;
    g_009cf9bc = -1;
    g_009cf9c0 = -1;
    g_009cf9c4 = -1;
    g_009cf9c8 = -1;
    g_009cf9cc = -1;
    g_009cf9d0 = -1;
    g_009cf9d4 = -1;
    g_009cf9d8 = -1;
    g_009cf9dc = -1;
    g_009cf9e0 = -1;
    g_009cf9e4 = -1;
    g_009cf9e8 = -1;
    g_009cf9ec = -1;
    g_009cf9f0 = -1;
    g_009cf9f4 = -1;
    g_009cf9f8 = -1;
    g_009cf9fc = -1;
    g_009cfa00 = -1;
    g_009cfa04 = -1;
    g_009cfa08 = -1;
    g_009cfa0c = -1;
    g_009cfa10 = -1;
    g_009cfa14 = -1;
    g_009cfa18 = -1;
    g_009cfa1c = -1;
    g_009cfa20 = -1;
    g_009cfa24 = -1;
    g_009cfa28 = -1;
    g_009cfa2c = -1;
    g_009cfa30 = -1;
    g_009cfa34 = -1;
    g_009cfa38 = -1;
    g_009cfa3c = -1;
    g_009cfa40 = -1;
    g_009cfa44 = -1;
    g_009cfa48 = -1;
    g_009cfa4c = -1;
    g_009cfa50 = -1;
    g_009cfa54 = -1;
    g_009cfa58 = -1;
    g_009cfa5c = -1;
    g_009cfa60 = -1;
    g_009cfa64 = -1;
    g_009cfa68 = -1;
    g_009cfa6c = -1;
    g_009cfa70 = -1;
    g_009cfa74 = -1;
    g_009cfa78 = -1;
    g_009cfa7c = -1;
    g_009cfa80 = -1;
    g_009cfa84 = -1;
    g_009cfa88 = -1;
    g_009cfa8c = -1;
    g_009cfa90 = -1;
    g_009cfa94 = -1;
    g_009cfa98 = -1;
    g_009cfa9c = -1;
    g_009cfaa0 = -1;
    g_009cfaa4 = -1;
    g_009cfaa8 = -1;
    g_009cfaac = -1;
    g_009cfab0 = -1;
    g_009cfab4 = -1;
    g_009cfab8 = -1;
    g_009cfabc = -1;
    g_009cfac0 = -1;
    g_009cfac4 = -1;
    g_009cfac8 = -1;
    g_009cfacc = -1;
    g_009cfad0 = -1;
    g_009cfad4 = -1;
    g_009cfad8 = -1;
    g_009cfadc = -1;
    g_009cfae0 = -1;
    g_009cfae4 = -1;
    g_009cfae8 = -1;
    g_009cfaec = -1;
    g_009cfaf0 = -1;
    g_009cfaf4 = -1;
    g_009cfaf8 = -1;
    g_009cfafc = -1;
    g_009cfb00 = -1;
    g_009cfb04 = -1;
    g_009cfb08 = -1;
    g_009cfb0c = -1;
    g_009cfb10 = -1;
    g_009cfb14 = -1;
    g_009cfb18 = -1;
    g_009cfb1c = -1;
    g_009cfb20 = -1;
    g_009cfb24 = -1;
    g_009cfb28 = -1;
    g_009cfb2c = -1;
    g_009cfb30 = -1;
    g_009cfb34 = -1;
    g_009cfb38 = -1;
    g_009cfb3c = -1;
    g_009cfb40 = -1;
    g_009cfb44 = -1;
    g_009cfb48 = -1;
    g_009cfb4c = -1;
    g_009cfb50 = -1;
    g_009cfb54 = -1;
    g_009cfb58 = -1;
    g_009cfb5c = -1;
    g_009cfb60 = -1;
    g_009cfb64 = -1;
    g_009cfb68 = -1;
    g_009cfb6c = -1;
    g_009cfb70 = -1;
    g_009cfb74 = -1;
    g_009cfb78 = -1;
    g_009cfb7c = -1;
    g_009cfb80 = -1;
    g_009cfb84 = -1;
    g_009cfb88 = -1;
    g_009cfb8c = -1;
    g_009cfb90 = -1;
    g_009cfb94 = -1;
    g_009cfb98 = -1;
    g_009cfb9c = -1;
    g_009cfba0 = -1;
    g_009cfba4 = -1;
    g_009cfba8 = -1;
    g_009cfbac = -1;
    g_009cfbb0 = -1;
    g_009cfbb4 = -1;
    g_009cfbb8 = -1;
    g_009cfbbc = -1;
    g_009cfbc0 = -1;
    g_009cfbc4 = -1;
    g_009cfbc8 = -1;
    g_009cfbcc = -1;
    g_009cfbd0 = -1;
    g_009cfbd4 = -1;
    g_009cfbd8 = -1;
    g_009cfbdc = -1;
    g_009cfbe0 = -1;
    g_009cfbe4 = -1;
    g_009cfbe8 = -1;
    g_009cfbec = -1;
    g_009cfbf0 = -1;
    g_009cfbf4 = -1;
    g_009cfbf8 = -1;
    g_009cfbfc = -1;
    g_009cfc00 = -1;
    g_009cfc04 = -1;
    g_009cfc08 = -1;
    g_009cfc0c = -1;
    g_009cfc10 = -1;
    g_009cfc14 = -1;
    g_009cfc18 = -1;
    g_009cfc1c = -1;
    g_009cfc20 = -1;
    g_009cfc24 = -1;
    g_009cfc28 = -1;
    g_009cfc2c = -1;
    g_009cfc30 = -1;
    g_009cfc34 = -1;
    g_009cfc38 = -1;
    g_009cfc3c = -1;
    g_009cfc40 = -1;
    g_009cfc44 = -1;
    g_009cfc48 = -1;
    g_009cfc4c = -1;
    g_009cfc50 = -1;
    g_009cfc54 = -1;
    g_009cfc58 = -1;
    g_009cfc5c = -1;
    g_009cfc60 = -1;
    g_009cfc64 = -1;
    g_009cfc68 = -1;
    g_009cfc6c = -1;
    g_009cfc70 = -1;
    g_009cfc74 = -1;
    g_009cfc78 = -1;
    g_009cfc7c = -1;
    g_009cfc80 = -1;
    g_009cfc84 = -1;
    g_009cfc88 = -1;
    g_009cfc8c = -1;
    g_009cfc90 = -1;
    g_009cfc94 = -1;
    g_009cfc98 = -1;
    g_009cfc9c = -1;
    g_009cfca0 = -1;
    g_009cfca4 = -1;
    g_009cfca8 = -1;
    g_009cfcac = -1;
    g_009cfcb0 = -1;
    g_009cfcb4 = -1;
    g_009cfcb8 = -1;
    g_009cfcbc = -1;
    g_009cfcc0 = -1;
    g_009cfcc4 = -1;
    g_009cfcc8 = -1;
    g_009cfccc = -1;
    g_009cfcd0 = -1;
    g_009cfcd4 = -1;
    g_009cfcd8 = -1;
    g_009cfcdc = -1;
    g_009cfce0 = -1;
    g_009cfce4 = -1;
    g_009cfce8 = -1;
    g_009cfcec = -1;
    g_009cfcf0 = -1;
    g_009cfcf4 = -1;
    g_009cfcf8 = -1;
    g_009cfcfc = -1;
    g_009cfd00 = -1;
    g_009cfd04 = -1;
    g_009cfd08 = -1;
    g_009cfd0c = -1;
    g_009cfd10 = -1;
    g_009cfd14 = -1;
    g_009cfd18 = -1;
    g_009cfd1c = -1;
    g_009cfd20 = -1;
    g_009cfd24 = -1;
    g_009cfd28 = -1;
    g_009cfd2c = -1;
    g_009cfd30 = -1;
    g_009cfd34 = -1;
    g_009cfd38 = -1;
    g_009cfd3c = -1;
    g_009cfd40 = -1;
    g_009cfd44 = -1;
    g_009cfd48 = -1;
    g_009cfd4c = -1;
    g_009cfd50 = -1;
    g_009cfd54 = -1;
    g_009cfd58 = -1;
    g_009cfd5c = -1;
    g_009cfd60 = -1;
    g_009cfd64 = -1;
    g_009cfd68 = -1;
    g_009cfd6c = -1;
    g_009cfd70 = -1;
    g_009cfd74 = -1;
    g_009cfd78 = -1;
    g_009cfd7c = -1;
    g_009cfd80 = -1;
    g_009cfd84 = -1;
    g_009cfd88 = -1;
    g_009cfd8c = -1;
    g_009cfd90 = -1;
    g_009cfd94 = -1;
    g_009cfd98 = -1;
    g_009cfd9c = -1;
    g_009cfda0 = -1;
    g_009cfda4 = -1;
    g_009cfda8 = -1;
    g_009cfdac = -1;
    g_009cfdb0 = -1;
    g_009cfdb4 = -1;
    g_009cfdb8 = -1;
    g_009cfdbc = -1;
    g_009cfdc0 = -1;
    g_009cfdc4 = -1;
    g_009cfdc8 = -1;
    g_009cfdcc = -1;
    g_009cfdd0 = -1;
    g_009cfdd4 = -1;
    g_009cfdd8 = -1;
    g_009cfddc = -1;
    g_009cfde0 = -1;
    g_009cfde4 = -1;
    g_009cfde8 = -1;
    g_009cfdec = -1;
    g_009cfdf0 = -1;
    g_009cfdf4 = -1;
    g_009cfdf8 = -1;
    g_009cfdfc = -1;
    g_009cfe00 = -1;
    g_009cfe04 = -1;
    g_009cfe08 = -1;
    g_009cfe0c = -1;
    g_009cfe10 = -1;
    g_009cfe14 = -1;
    g_009cfe18 = -1;
    g_009cfe1c = -1;
    g_009cfe20 = -1;
    g_009cfe24 = -1;
    g_009cfe28 = -1;
    g_009cfe2c = -1;
    g_009cfe30 = -1;
    g_009cfe34 = -1;
    g_009cfe38 = -1;
    g_009cfe3c = -1;
    g_009cfe40 = -1;
    g_009cfe44 = -1;
    g_009cfe48 = -1;
    g_009cfe4c = -1;
    g_009cfe50 = -1;
    g_009cfe54 = -1;
    g_009cfe58 = -1;
    g_009cfe5c = -1;
    g_009cfe60 = -1;
    g_009cfe64 = -1;
    g_009cfe68 = -1;
    g_009cfe6c = -1;
    g_009cfe70 = -1;
    g_009cfe74 = -1;
    g_009cfe78 = -1;
    g_009cfe7c = -1;
    g_009cfe80 = -1;
    g_009cfe84 = -1;
    g_009cfe88 = -1;
    g_009cfe8c = -1;
    g_009cfe90 = -1;
    g_009cfe94 = -1;
    g_009cfe98 = -1;
    g_009cfe9c = -1;
    g_009cfea0 = -1;
    g_009cfea4 = -1;
    g_009cfea8 = -1;
    g_009cfeac = -1;
    g_009cfeb0 = -1;
    g_009cfeb4 = -1;
    g_009cfeb8 = -1;
    g_009cfebc = -1;
    g_009cfec0 = -1;
    g_009cfec4 = -1;
    g_009cfec8 = -1;
    g_009cfecc = -1;
    g_009cfed0 = -1;
    g_009cfed4 = -1;
    g_009cfed8 = -1;
    g_009cfedc = -1;
    g_009cfee0 = -1;
    g_009cfee4 = -1;
    g_009cfee8 = -1;
    g_009cfeec = -1;
    g_009cfef0 = -1;
    g_009cfef4 = -1;
    g_009cfef8 = -1;
    g_009cfefc = -1;
    g_009cff00 = -1;
    g_009cff04 = -1;
    g_009cff08 = -1;
    g_009cff0c = -1;
    g_009cff10 = -1;
    g_009cff14 = -1;
    g_009cff18 = -1;
    g_009cff1c = -1;
    g_009cff20 = -1;
    g_009cff24 = -1;
    g_009cff28 = -1;
    g_009cff2c = -1;
    g_009cff30 = -1;
    g_009cff34 = -1;
    g_009cff38 = -1;
    g_009cff3c = -1;
    g_009cff40 = -1;
    g_009cff44 = -1;
    g_009cff48 = -1;
    g_009cff4c = -1;
    g_009cff50 = -1;
    g_009cff54 = -1;
    g_009cff58 = -1;
    g_009cff5c = -1;
    g_009cff60 = -1;
    g_009cff64 = -1;
    g_009cff68 = -1;
    g_009cff6c = -1;
    g_009cff70 = -1;
    g_009cff74 = -1;
    g_009cff78 = -1;
    g_009cff7c = -1;
    g_009cff80 = -1;
    g_009cff84 = -1;
    g_009cff88 = -1;
    g_009cff8c = -1;
    g_009cff90 = -1;
    g_009cff94 = -1;
    g_009cff98 = -1;
    g_009cff9c = -1;
    g_009cffa0 = -1;
    g_009cffa4 = -1;
    g_009cffa8 = -1;
    g_009cffac = -1;
    g_009cffb0 = -1;
    g_009cffb4 = -1;
    g_009cffb8 = -1;
    g_009cffbc = -1;
    g_009cffc0 = -1;
    g_009cffc4 = -1;
    g_009cffc8 = -1;
    g_009cffcc = -1;
    g_009cffd0 = -1;
    g_009cffd4 = -1;
    g_009cffd8 = -1;
    g_009cffdc = -1;
    g_009cffe0 = -1;
    g_009cffe4 = -1;
    g_009cffe8 = -1;
    g_009cffec = -1;
    g_009cfff0 = -1;
    g_009cfff4 = -1;
    g_009cfff8 = -1;
    g_009cfffc = -1;
    g_009d0000 = -1;
    g_009d0004 = -1;
    g_009d0008 = -1;
    g_009d000c = -1;
    g_009d0010 = -1;
    g_009d0014 = -1;
    g_009d0018 = -1;
    g_009d001c = -1;
    g_009d0020 = -1;
    g_009d0024 = -1;
    g_009d0028 = -1;
    g_009d002c = -1;
    g_009d0030 = -1;
    g_009d0034 = -1;
    g_009d0038 = -1;
    g_009d003c = -1;
    g_009d0040 = -1;
    g_009d0044 = -1;
    g_009d0048 = -1;
    g_009d004c = -1;
    g_009d0050 = -1;
    g_009d0054 = -1;
    g_009d0058 = -1;
    g_009d005c = -1;
    g_009d0060 = -1;
    g_009d0064 = -1;
    g_009d0068 = -1;
    g_009d006c = -1;
    g_009d0070 = -1;
    g_009d0074 = -1;
    g_009d0078 = -1;
    g_009d007c = -1;
    g_009d0080 = -1;
    g_009d0084 = -1;
    g_009d0088 = -1;
    g_009d008c = -1;
    g_009d0090 = -1;
    g_009d0094 = -1;
    g_009d0098 = -1;
    g_009d009c = -1;
    g_009d00a0 = -1;
    g_009d00a4 = -1;
    g_009d00a8 = -1;
    g_009d00ac = -1;
    g_009d00b0 = -1;
    g_009d00b4 = -1;
    g_009d00b8 = -1;
    g_009d00bc = -1;
    g_009d00c0 = -1;
    g_009d00c4 = -1;
    g_009d00c8 = -1;
    g_009d00cc = -1;
    g_009d00d0 = -1;
    g_009d00d4 = -1;
    g_009d00d8 = -1;
    g_009d00dc = -1;
    g_009d00e0 = -1;
    g_009d00e4 = -1;
    g_009d00e8 = -1;
    g_009d00ec = -1;
    g_009d00f0 = -1;
    g_009d00f4 = -1;
    g_009d00f8 = -1;
    g_009d00fc = -1;
    g_009d0100 = -1;
    g_009d0104 = -1;
    g_009d0108 = -1;
    g_009d010c = -1;
    g_009d0110 = -1;
    g_009d0114 = -1;
    g_009d0118 = -1;
    g_009d011c = -1;
    g_009d0120 = -1;
    g_009d0124 = -1;
    g_009d0128 = -1;
    g_009d012c = -1;
    g_009d0130 = -1;
    g_009d0134 = -1;
    g_009d0138 = -1;
    g_009d013c = -1;
    g_009d0140 = -1;
    g_009d0144 = -1;
    g_009d0148 = -1;
    g_009d014c = -1;
    g_009d0150 = -1;
    g_009d0154 = -1;
    g_009d0158 = -1;
    g_009d015c = -1;
    g_009d0160 = -1;
    g_009d0164 = -1;
    g_009d0168 = -1;
    g_009d016c = -1;
    g_009d0170 = -1;
    g_009d0174 = -1;
    g_009d0178 = -1;
    g_009d017c = -1;
    g_009d0180 = -1;
    g_009d0184 = -1;
    g_009d0188 = -1;
    g_009d018c = -1;
    g_009d0190 = -1;
    g_009d0194 = -1;
    g_009d0198 = -1;
    g_009d019c = -1;
    g_009d01a0 = -1;
    g_009d01a4 = -1;
    g_009d01a8 = -1;
    g_009d01ac = -1;
    g_009d01b0 = -1;
    g_009d01b4 = -1;
    g_009d01b8 = -1;
    g_009d01bc = -1;
    g_009d01c0 = -1;
    g_009d01c4 = -1;
    g_009d01c8 = -1;
    g_009d01cc = -1;
    g_009d01d0 = -1;
    g_009d01d4 = -1;
    g_009d01d8 = -1;
    g_009d01dc = -1;
    g_009d01e0 = -1;
    g_009d01e4 = -1;
    g_009d01e8 = -1;
    g_009d01ec = -1;
    g_009d01f0 = -1;
    g_009d01f4 = -1;
    g_009d01f8 = -1;
    g_009d01fc = -1;
    g_009d0200 = -1;
    g_009d0204 = -1;
    g_009d0208 = -1;
    g_009d020c = -1;
    g_009d0210 = -1;
    g_009d0214 = -1;
    g_009d0218 = -1;
    g_009d021c = -1;
    g_009d0220 = -1;
    g_009d0224 = -1;
    g_009d0228 = -1;
    g_009d022c = -1;
    g_009d0230 = -1;
    g_009d0234 = -1;
    g_009d0238 = -1;
    g_009d023c = -1;
    g_009d0240 = -1;
    g_009d0244 = -1;
    g_009d0248 = -1;
    g_009d024c = -1;
    g_009d0250 = -1;
    g_009d0254 = -1;
    g_009d0258 = -1;
    g_009d025c = -1;
    g_009d0264 = -1;
    g_009d0268 = -1;
    g_009d026c = -1;
    g_009d0270 = -1;
    g_009d0274 = -1;
    g_009d0278 = -1;
    g_009d027c = -1;
    g_009d0280 = -1;
    g_009d0284 = -1;
    g_009d0288 = -1;
    g_009d028c = -1;
    g_009d0290 = -1;
    g_009d0294 = -1;
    g_009d0358 = -1;
    g_009d0298 = -1;
    g_009d029c = -1;
    g_009d02a0 = -1;
    g_00b63cdc = -1;
    g_00b63c9c = -1;
    g_00b63cbc = -1;
    g_00b63ca0 = -1;
    g_00b63ce8 = -1;
    g_00b63cac = -1;
    g_00b63cd8 = -1;
    g_00b63cd0 = -1;
    g_00b63cb4 = -1;
    g_00b63cb0 = -1;
    g_00b63ca8 = -1;
    g_00b63cd4 = -1;
    g_00b63ce4 = -1;
    g_00b63cec = -1;
    g_00b63cf0 = -1;
    g_00b63cf8 = -1;
    g_00b63cc0 = -1;
    g_00b63d00 = -1;
    g_00b63cc8 = -1;
    g_00b63ccc = -1;
    g_00b63ce0 = -1;
    g_00b63cb8 = -1;
    g_00b63cc4 = -1;
    g_00b63cf4 = -1;
    g_00b63cfc = -1;
    g_00b63ca4 = -1;
    g_009d02a4 = -1;
    g_009d02a8 = -1;
    g_009d02ac = -1;
    g_009d02b0 = -1;
    g_009d02b4 = -1;
    g_009d02b8 = -1;
    g_009d02bc = -1;
    g_009d02c0 = -1;
    g_009d02c4 = -1;
    g_009d02c8 = -1;
    g_009d02cc = -1;
    g_009d02d0 = -1;
    g_009d02d4 = -1;
    g_009d02d8 = -1;
    g_009d02dc = -1;
    g_009d02e0 = -1;
    g_009d02e4 = -1;
    g_009d02e8 = -1;
    g_009d02ec = -1;
    g_009d02f0 = -1;
    g_009d02f4 = -1;
    g_009d02f8 = -1;
    g_009d02fc = -1;
    g_009d0304 = -1;
    g_009d0308 = -1;
    g_009d030c = -1;
    g_009d0310 = -1;
    g_009d0314 = -1;
    g_009d0318 = -1;
    g_009d031c = -1;
    g_009d0320 = -1;
    g_009d0324 = -1;
    g_009d0328 = -1;
    g_009d032c = -1;
    g_009d0330 = -1;
    g_009d0334 = -1;
    g_009d0338 = -1;
    g_009d033c = -1;
    g_009d0340 = -1;
    g_009d0344 = -1;
    g_009d0348 = -1;
    g_009d0350 = -1;
    g_009d0354 = -1;
    g_009d035c = -1;
    g_009d0360 = -1;
    g_009d0364 = -1;
    g_009d0368 = -1;
    g_009d036c = -1;
    g_009d0370 = -1;
    g_009d0374 = -1;
    g_009d0378 = -1;
    g_009d037c = -1;
    g_009d0380 = -1;
    g_009d0384 = -1;
    g_009d0388 = -1;
    g_009d038c = -1;
    g_009d0390 = -1;
    g_009d0394 = -1;
    g_009d0398 = -1;
    g_009d039c = -1;
    g_009d03a0 = -1;
    g_009d03a4 = -1;
    g_009d03a8 = -1;
    g_009d03ac = -1;
    g_009d03b0 = -1;
    g_009d03b4 = -1;
    g_009d03b8 = -1;
    g_009d03bc = -1;
    g_009d03c0 = -1;
    g_009d03c4 = -1;
    g_009d03c8 = -1;
    g_009d03cc = -1;
    g_009d03d0 = -1;
    g_009d03d4 = -1;
    g_009d03d8 = -1;
    g_009d03dc = -1;
    g_009d03e0 = -1;
    g_009d03e4 = -1;
    g_009d03e8 = -1;
    g_009d03ec = -1;
    g_009d03f0 = -1;
    g_009d03f4 = -1;
    g_009d03f8 = -1;
    g_009d03fc = -1;
    drive = 0;
    count_7 = 0;
    g_009d0400 = -1;
    g_009d0404 = -1;
    g_009d0408 = -1;
    g_009d040c = -1;
    g_009d0410 = -1;
    g_009d0414 = -1;
    g_009d0418 = -1;
    g_009d041c = -1;
    g_009d0420 = -1;
    g_009d0424 = -1;
    g_009d0428 = -1;
    g_009d042c = -1;
    g_009d0430 = -1;
    g_009d0434 = -1;
    g_009d0438 = -1;
    g_009d043c = -1;
    g_009d0440 = -1;
    g_009d0444 = -1;
    g_009d0448 = -1;
    g_009d044c = -1;
    g_009d0450 = -1;
    g_009d0454 = -1;
    g_009d0458 = -1;
    g_009d045c = -1;
    g_009d0460 = -1;
    g_009d0464 = -1;
    g_009d0468 = -1;
    g_009d046c = -1;
    g_009d0470 = -1;
    g_009d0478 = -1;
    g_009d047c = -1;
    g_009d0480 = -1;
    g_009d0484 = -1;
    g_009d0488 = -1;
    g_009d048c = -1;
    g_009d0490 = -1;
    g_009d0494 = -1;
    g_009d0498 = -1;
    g_009d049c = -1;
    g_009d04a0 = -1;
    g_009d04a4 = -1;
    g_009d04a8 = -1;
    g_009d04ac = -1;
    g_009d04b0 = -1;
    g_009d04b4 = -1;
    g_009d04b8 = -1;
    g_009d04bc = -1;
    g_009d04c0 = -1;
    g_009d04c4 = -1;
    g_009d04c8 = -1;
    g_009d04cc = -1;
    g_009d04d0 = -1;
    g_009d04d4 = -1;
    g_009d04d8 = -1;
    g_009d04dc = -1;
    g_009d04e0 = -1;
    g_009d04e4 = -1;
    g_009d04e8 = -1;
    g_009d04ec = -1;
    g_009d04f0 = -1;
    g_009d04f4 = -1;
    g_009d04f8 = -1;
    g_009d04fc = -1;
    g_009d0500 = -1;
    g_009d0504 = -1;
    g_009d0508 = -1;
    g_009d050c = -1;
    g_009d0510 = -1;
    g_009d0514 = -1;
    g_009d0518 = -1;
    g_009d051c = -1;
    g_009d0520 = -1;
    g_009d0524 = -1;
    if (city_count_2 > 0) {
        do {
            value_9 = cities + count_7 * 58 + 4;
            if (string_length_checked(value_9, (u32)g_009d9588) == 0) {
                g_009cf178 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9580) == 0) {
                g_009cf17c = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9578) == 0) {
                g_009cf180 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9570) == 0) {
                g_009cf184 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9568) == 0) {
                g_009cf188 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9560) == 0) {
                g_009cf18c = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9558) == 0) {
                g_009cf190 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9550) == 0) {
                g_009cf194 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9548) == 0) {
                g_009cf198 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d953c) == 0) {
                g_009cf19c = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9530) == 0) {
                g_009cf1a0 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9524) == 0) {
                g_009cf1a4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9518) == 0) {
                g_009cf1a8 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9510) == 0) {
                g_009cf1ac = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9508) == 0) {
                g_009cf1b0 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9500) == 0) {
                g_009cf1b4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94f8) == 0) {
                g_009cf1b8 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94f0) == 0) {
                g_009cf1bc = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94e8) == 0) {
                g_009cf1c0 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94e0) == 0) {
                g_009cf1c4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94d8) == 0) {
                g_009cf1c8 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94d0) == 0) {
                g_009cf1cc = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94c8) == 0) {
                g_009cf1d0 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94bc) == 0) {
                g_009cf1d4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94b0) == 0) {
                g_009cf1d8 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d94a4) == 0) {
                g_009cf1dc = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9498) == 0) {
                g_009cf1e0 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9490) == 0) {
                g_009cf1e4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9488) == 0) {
                g_009cf1e8 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9480) == 0) {
                g_009cf1ec = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9478) == 0) {
                g_009cf1f0 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9470) == 0) {
                g_009cf1f4 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9468) == 0) {
                g_009cf1f8 = count_7;
            } else if (string_length_checked(value_9, (u32)g_009d9460) == 0) {
                g_009cf1fc = count_7;
            }
            count_7++;
        } while (count_7 < city_count_2);
        value = -1;
    }
    if (current_language != 0) {
        file = open_file(build_file_path((u32)data_folder, (u32)language_names_file), (u32)binary_read_mode);
        if (file != 0) {
            file_signature = read_file_signature(file);
            read_file((u32)(*(u8 (*)[32])(whole_frame + 0)), 32, 1, file);
            if (file_signature == -0xe00000f) {
                value_6 = *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4);
                value_8 = value_6 & 0xff0000 | value_6 >> 16;
                value_7 = value_6 & 0xff00;
                *(s32 *)(*(u8 (*)[32])(whole_frame + 0)) = (*(u32 *)(*(u8 (*)[32])(whole_frame + 0)) & 0xff0000 | *(u32 *)(*(u8 (*)[32])(whole_frame + 0)) >> 16) >> 8 | (*(u32 *)(*(u8 (*)[32])(whole_frame + 0)) & 0xff00 | *(u32 *)(*(u8 (*)[32])(whole_frame + 0)) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) = value_8 >> 8 | (value_7 | value_6 * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) & 0xff00 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) & 0xff00 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) & 0xff00 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) * 0x10000) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) * 0x10000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) & 0xff00) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) * 0x10000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) & 0xff00) * 256;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) = (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) & 0xff0000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) >> 16) >> 8 | (*(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) * 0x10000 | *(u32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) & 0xff00) * 256;
            }
            memory_6 = allocate(*(s32 *)(*(u8 (*)[32])(whole_frame + 0)) * 79);
            if (memory_6 != 0) {
                read_file(memory_6, 79, *(s32 *)(*(u8 (*)[32])(whole_frame + 0)), file);
                count_6 = 0;
                name_5 = memory_6;
                while (1) {
                    value_4 = g_00ae23fc;
                    value_5 = *(s32 *)club_count;
                    if (value_4 == 0) {
                        value_5 = *(s32 *)(*(u8 (*)[32])(whole_frame + 0));
                    }
                    if (count_6 < value_5) {
                        if (value_4 != 0) {
                            set_club_index(*(s32 *)(value_4 + count_6 * 4) * 79 + memory_6, count_6);
                            count_6++;
                            name_5 += 79;
                        } else {
                            set_club_index(name_5, count_6);
                            count_6++;
                            name_5 += 79;
                        }
                    } else {
                        break;
                    }
                }
                free_memory(memory_6);
            } else {
                fn_00946a22(file, *(s32 *)(*(u8 (*)[32])(whole_frame + 0)) * 79, 1);
            }
            memory_5 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) * 186);
            if (memory_5 != 0) {
                read_file(memory_5, 186, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4), file);
                value_3 = memory_5;
                for (n = 0; n < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4); n = n + 1, value_3 = value_3 + 186) {
                    if (string_length_checked(value_3, (u32)g_009d9458) == 0) {
                        g_009cfa08 = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9450) == 0) {
                        g_009cfa0c = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9448) == 0) {
                        g_009cfa10 = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9438) == 0) {
                        g_009cfa14 = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9430) == 0) {
                        g_009cfa18 = n;
                    } else if (string_length_checked(value_3, (u32)g_009d9420) == 0) {
                        g_009cfa1c = n;
                    }
                }
                free_memory(memory_5);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) * 186, 1);
            }
            memory_4 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) * 83);
            if (memory_4 != 0) {
                read_file(memory_4, 83, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8), file);
                name_4 = memory_4;
                for (m = 0; m < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8); m = m + 1, name_4 = name_4 + 83) {
                    set_competition_index(name_4, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) + m);
                }
                free_memory(memory_4);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 8) * 83, 1);
            }
            memory_3 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) * 109);
            if (memory_3 != 0) {
                read_file(memory_3, 109, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12), file);
                name_3 = memory_3;
                for (k = 0; k < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12); k = k + 1, name_3 = name_3 + 109) {
                    set_nation_index(name_3, k);
                }
                free_memory(memory_3);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) * 109, 1);
            }
            memory_2 = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) * 79);
            if (memory_2 != 0) {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) * 52, 1);
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) * 52, 1);
                read_file(memory_2, 79, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28), file);
                name_2 = memory_2;
                for (j = 0; j < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28); j = j + 1, name_2 = name_2 + 79) {
                    set_award_index(name_2, j);
                }
                free_memory(memory_2);
            } else {
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) * 52, 1);
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) * 52, 1);
                fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) * 79, 1);
            }
            memory = allocate(*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) * 83);
            if (memory != 0) {
                read_file(memory, 83, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20), file);
                name = memory;
                for (i = 0; i < *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20); i = i + 1, name = name + 83) {
                    set_competition_index(name, i);
                }
                free_memory(memory);
                close_file(file);
                drive = 0;
                goto L164_l;
            }
            fn_00946a22(file, *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) * 83, 1);
            close_file(file);
            drive = 0;
            goto L164_l;
        }
    }
    count_5 = 0;
    if (*(s32 *)nation_count > 0) {
        do {
            set_nation_index(g_00ae23a8 + count_5 * 290 + 4, count_5);
            count_5++;
        } while (count_5 < *(s32 *)nation_count);
        value = -1;
    }
    count_4 = 0;
    if (competition_count_2 - 127 > 0) {
        do {
            set_competition_index(competitions + count_4 * 107 + 4, count_4);
            count_4++;
        } while (count_4 < competition_count_2 - 127);
        value = -1;
    }
    count_3 = 0;
    if (g_00ae234c > 0) {
        do {
            value_2 = continents + count_3 * 198 + 4;
            if (string_length_checked(value_2, (u32)g_009d9458) == 0) {
                g_009cfa08 = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9450) == 0) {
                g_009cfa0c = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9448) == 0) {
                g_009cfa10 = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9438) == 0) {
                g_009cfa14 = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9430) == 0) {
                g_009cfa18 = count_3;
            } else if (string_length_checked(value_2, (u32)g_009d9420) == 0) {
                g_009cfa1c = count_3;
            }
            count_3++;
        } while (count_3 < g_00ae234c);
        value = -1;
    }
    count_2 = 0;
    if (g_00ae2388 > 0) {
        do {
            set_award_index(g_00ae23e0 + count_2 * 101 + 4, count_2);
            count_2++;
        } while (count_2 < g_00ae2388);
        value = -1;
    }
    count = 0;
    if (*(s32 *)club_count > 0) {
        do {
            set_club_index(count * 581 + *(s32 *)clubs + 4, count);
            count++;
        } while (count < *(s32 *)club_count);
    } else {
        goto L165_l;
    }
L164_l:;
    ;
    value = -1;
L165_l:;
    ;
    if (g_009cf178 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d9410);
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)index_source, drive, drive, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf17c == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d93bc);
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf180 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d93ac);
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf184 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d939c);
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf188 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d938c);
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf18c == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d937c);
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_9, (s32)file_type_10);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf190 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d936c);
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf194 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d935c);
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf19c == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d934c);
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1a0 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d933c);
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1a4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d932c);
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1a8 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d931c);
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1ac == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d930c);
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1b0 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92fc);
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1b4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92ec);
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1b8 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92dc);
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1c0 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92cc);
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1c4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92bc);
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_33, (s32)file_type_34);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1c8 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d92ac);
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_35, (s32)file_type_36);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1cc == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d929c);
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_37, (s32)file_type_38);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1d0 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d928c);
        {
            u8 file_name_39[256];
            u8 file_type_40[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_39, (s32)file_type_40);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1d4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d927c);
        {
            u8 file_name_41[256];
            u8 file_type_42[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_41, (s32)file_type_42);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1d8 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d926c);
        {
            u8 file_name_43[256];
            u8 file_type_44[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_43, (s32)file_type_44);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1dc == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d925c);
        {
            u8 file_name_45[256];
            u8 file_type_46[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_45, (s32)file_type_46);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1e0 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d924c);
        {
            u8 file_name_47[256];
            u8 file_type_48[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_47, (s32)file_type_48);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1e4 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d923c);
        {
            u8 file_name_49[256];
            u8 file_type_50[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_49, (s32)file_type_50);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1e8 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d922c);
        {
            u8 file_name_51[256];
            u8 file_type_52[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_51, (s32)file_type_52);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1ec == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d9220);
        {
            u8 file_name_53[256];
            u8 file_type_54[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_53, (s32)file_type_54);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf1f0 == value) {
        print_to_text((u32)text_buffer, (u32)g_009d93f4, (u32)g_009d9214);
        {
            u8 file_name_55[256];
            u8 file_type_56[256];
            split_path((u32)index_source, drive, drive, (s32)file_name_55, (s32)file_type_56);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 0x16b1);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
    }
    if (g_009cf200 == value) {
        report_missing_index((u32)g_009d9208);
    }
    if (g_009cf204 == value) {
        report_missing_index((u32)g_009d9200);
    }
    if (g_009cf208 == value) {
        report_missing_index((u32)g_009d91f8);
    }
    if (g_009cf20c == value) {
        report_missing_index((u32)g_009d91f0);
    }
    if (g_009cf210 == value) {
        report_missing_index((u32)g_009d91e8);
    }
    if (g_009cf214 == value) {
        report_missing_index((u32)g_009d91d4);
    }
    if (g_009cf218 == value) {
        report_missing_index((u32)g_009d91c8);
    }
    if (g_009cf21c == value) {
        report_missing_index((u32)g_009d91c0);
    }
    if (g_009cf220 == value) {
        report_missing_index((u32)g_009d91b8);
    }
    if (g_009cf224 == value) {
        report_missing_index((u32)g_009d91ac);
    }
    if (g_009cf228 == value) {
        report_missing_index((u32)g_009d91a4);
    }
    if (g_009cf22c == value) {
        report_missing_index((u32)g_009d9198);
    }
    if (g_009cf230 == value) {
        report_missing_index((u32)g_009d918c);
    }
    if (g_009cf234 == value) {
        report_missing_index((u32)g_009d9184);
    }
    if (g_009cf238 == value) {
        report_missing_index((u32)g_009d9178);
    }
    if (g_009cf23c == value) {
        report_missing_index((u32)g_009d916c);
    }
    if (g_009cf240 == value) {
        report_missing_index((u32)g_009d9164);
    }
    if (g_009cf244 == value) {
        report_missing_index((u32)g_009d915c);
    }
    if (g_009cf248 == value) {
        report_missing_index((u32)g_009d9154);
    }
    if (g_009cf24c == value) {
        report_missing_index((u32)g_009d914c);
    }
    if (g_009cf250 == value) {
        report_missing_index((u32)g_009d9144);
    }
    if (g_009cf254 == value) {
        report_missing_index((u32)g_009d913c);
    }
    if (g_009cf258 == value) {
        report_missing_index((u32)g_009d9128);
    }
    if (g_009cf25c == value) {
        report_missing_index((u32)g_009d911c);
    }
    if (g_009cf260 == value) {
        report_missing_index((u32)g_009d9114);
    }
    if (g_009cf264 == value) {
        report_missing_index((u32)g_009d9100);
    }
    if (g_009cf268 == value) {
        report_missing_index((u32)g_009d90f4);
    }
    if (g_009cf26c == value) {
        report_missing_index((u32)g_009d90e4);
    }
    if (g_009cf274 == value) {
        report_missing_index((u32)g_009d90dc);
    }
    if (g_009cf278 == value) {
        report_missing_index((u32)g_009d90bc);
    }
    if (g_009cf27c == value) {
        report_missing_index((u32)g_009d90b0);
    }
    if (g_009cf280 == value) {
        report_missing_index((u32)g_009d90a8);
    }
    if (g_009cf284 == value) {
        report_missing_index((u32)g_009d9094);
    }
    if (g_009cf288 == value) {
        report_missing_index((u32)g_009d9084);
    }
    if (g_009cf28c == value) {
        report_missing_index((u32)g_009d9068);
    }
    if (g_009cf290 == value) {
        report_missing_index((u32)g_009d9060);
    }
    if (g_009cf294 == value) {
        report_missing_index((u32)g_009d9058);
    }
    if (g_009cf298 == value) {
        report_missing_index((u32)g_009d9050);
    }
    if (g_009cf29c == value) {
        report_missing_index((u32)g_009d9044);
    }
    if (g_009cf2a0 == value) {
        report_missing_index((u32)g_009d9038);
    }
    if (g_009cf2a4 == value) {
        report_missing_index((u32)g_009d9028);
    }
    if (g_009cf2a8 == value) {
        report_missing_index((u32)g_009d901c);
    }
    if (g_009cf2ac == value) {
        report_missing_index((u32)g_009d9014);
    }
    if (g_009cf2b0 == value) {
        report_missing_index((u32)g_009d900c);
    }
    if (g_009cf2b4 == value) {
        report_missing_index((u32)g_009d9004);
    }
    if (g_009cf2b8 == value) {
        report_missing_index((u32)g_009d8ff4);
    }
    if (g_009cf2bc == value) {
        report_missing_index((u32)g_009d8fe4);
    }
    if (g_009cf2c0 == value) {
        report_missing_index((u32)g_009d8fdc);
    }
    if (g_009cf2c4 == value) {
        report_missing_index((u32)g_009d8fd0);
    }
    if (g_009cf2c8 == value) {
        report_missing_index((u32)g_009d8fc4);
    }
    if (g_009cf2cc == value) {
        report_missing_index((u32)g_009d8fb0);
    }
    if (g_009cf2d0 == value) {
        report_missing_index((u32)g_009d8fa0);
    }
    if (g_009cf2d4 == value) {
        report_missing_index((u32)g_009d8f98);
    }
    if (g_009cf2d8 == value) {
        report_missing_index((u32)g_009d8f90);
    }
    if (g_009cf2dc == value) {
        report_missing_index((u32)g_009d8f7c);
    }
    if (g_009cf2e0 == value) {
        report_missing_index((u32)g_009d8f70);
    }
    if (g_009cf2e4 == value) {
        report_missing_index((u32)g_009d8f68);
    }
    if (g_009cf2e8 == value) {
        report_missing_index((u32)g_009d8f54);
    }
    if (g_009cf2ec == value) {
        report_missing_index((u32)g_009d8f4c);
    }
    if (g_009cf2f0 == value) {
        report_missing_index((u32)g_009d8f40);
    }
    if (g_009cf2f4 == value) {
        report_missing_index((u32)g_009d8f30);
    }
    if (g_009cf2f8 == value) {
        report_missing_index((u32)g_009d8f28);
    }
    if (g_009cf2fc == value) {
        report_missing_index((u32)g_009d8f20);
    }
    if (g_009cf300 == value) {
        report_missing_index((u32)g_009d8f18);
    }
    if (g_009cf304 == value) {
        report_missing_index((u32)g_009d8f04);
    }
    if (g_009cf308 == value) {
        report_missing_index((u32)g_009d8efc);
    }
    if (g_009cf30c == value) {
        report_missing_index((u32)g_009d8ef0);
    }
    if (g_009cf310 == value) {
        report_missing_index((u32)g_009d8ee8);
    }
    if (g_009cf314 == value) {
        report_missing_index((u32)g_009d8ee0);
    }
    if (g_009cf318 == value) {
        report_missing_index((u32)g_009d8ed8);
    }
    if (g_009cf31c == value) {
        report_missing_index((u32)g_009d8ed0);
    }
    if (g_009cf320 == value) {
        report_missing_index((u32)g_009d8ec8);
    }
    if (g_009cf324 == value) {
        report_missing_index((u32)g_009d8ebc);
    }
    if (g_009cf328 == value) {
        report_missing_index((u32)g_009d8eb4);
    }
    if (g_009cf32c == value) {
        report_missing_index((u32)g_009d8ea4);
    }
    if (g_009cf330 == value) {
        report_missing_index((u32)g_009d8e9c);
    }
    if (g_009cf334 == value) {
        report_missing_index((u32)g_009d8e94);
    }
    if (g_009cf338 == value) {
        report_missing_index((u32)g_009d8e8c);
    }
    if (g_009cf33c == value) {
        report_missing_index((u32)g_009d8e80);
    }
    if (g_009cf340 == value) {
        report_missing_index((u32)g_009d8e74);
    }
    if (g_009cf344 == value) {
        report_missing_index((u32)g_009d8e6c);
    }
    if (g_009cf348 == value) {
        report_missing_index((u32)g_009d8e64);
    }
    if (g_009cf34c == value) {
        report_missing_index((u32)g_009d8e5c);
    }
    if (g_009cf350 == value) {
        report_missing_index((u32)g_009d8e50);
    }
    if (g_009cf354 == value) {
        report_missing_index((u32)g_009d8e48);
    }
    if (g_009cf358 == value) {
        report_missing_index((u32)g_009d8e40);
    }
    if (g_009cf35c == value) {
        report_missing_index((u32)g_009d8e38);
    }
    if (g_009cf360 == value) {
        report_missing_index((u32)g_009d8e30);
    }
    if (g_009cf364 == value) {
        report_missing_index((u32)g_009d8e24);
    }
    if (g_009cf368 == value) {
        report_missing_index((u32)g_009d8e1c);
    }
    if (g_009cf36c == value) {
        report_missing_index((u32)g_009d8e14);
    }
    if (g_009cf370 == value) {
        report_missing_index((u32)g_009d8e0c);
    }
    if (g_009cf374 == value) {
        report_missing_index((u32)g_009d8e00);
    }
    if (g_009cf378 == value) {
        report_missing_index((u32)g_009d8df4);
    }
    if (g_009cf37c == value) {
        report_missing_index((u32)g_009d8dec);
    }
    if (g_009cf380 == value) {
        report_missing_index((u32)g_009d8de4);
    }
    if (g_009cf384 == value) {
        report_missing_index((u32)g_009d8dd8);
    }
    if (g_009cf388 == value) {
        report_missing_index((u32)g_009d8dd0);
    }
    if (g_009cf38c == value) {
        report_missing_index((u32)g_009d8dc8);
    }
    if (g_009cf390 == value) {
        report_missing_index((u32)g_009d8dc0);
    }
    if (g_009cf394 == value) {
        report_missing_index((u32)g_009d8db8);
    }
    if (g_009cf398 == value) {
        report_missing_index((u32)g_009d8db0);
    }
    if (g_009cf39c == value) {
        report_missing_index((u32)g_009d8da8);
    }
    if (g_009cf3a0 == value) {
        report_missing_index((u32)g_009d8d98);
    }
    if (g_009cf3a4 == value) {
        report_missing_index((u32)g_009d8d8c);
    }
    if (g_009cf3a8 == value) {
        report_missing_index((u32)g_009d8d80);
    }
    if (g_009cf3ac == value) {
        report_missing_index((u32)g_009d8d78);
    }
    if (g_009cf3b0 == value) {
        report_missing_index((u32)g_009d8d6c);
    }
    if (g_009cf3b4 == value) {
        report_missing_index((u32)g_009d8d64);
    }
    if (g_009cf3b8 == value) {
        report_missing_index((u32)g_009d8d58);
    }
    if (g_009cf3bc == value) {
        report_missing_index((u32)g_009d8d4c);
    }
    if (g_009cf3c0 == value) {
        report_missing_index((u32)g_009d8d44);
    }
    if (g_009cf3c4 == value) {
        report_missing_index((u32)g_009d8d3c);
    }
    if (g_009cf3c8 == value) {
        report_missing_index((u32)g_009d8d30);
    }
    if (g_009cf3cc == value) {
        report_missing_index((u32)g_009d8d24);
    }
    if (g_009cf3d0 == value) {
        report_missing_index((u32)g_009d8d1c);
    }
    if (g_009cf3d4 == value) {
        report_missing_index((u32)g_009d8d14);
    }
    if (g_009cf3d8 == value) {
        report_missing_index((u32)g_009d8d0c);
    }
    if (g_009cf3dc == value) {
        report_missing_index((u32)g_009d8d00);
    }
    if (g_009cf3e0 == value) {
        report_missing_index((u32)g_009d8cf8);
    }
    if (g_009cf3e4 == value) {
        report_missing_index((u32)g_009d8ce4);
    }
    if (g_009cf3e8 == value) {
        report_missing_index((u32)g_009d8cdc);
    }
    if (g_009cf3ec == value) {
        report_missing_index((u32)g_009d8cd4);
    }
    if (g_009cf3f0 == value) {
        report_missing_index((u32)g_009d8cbc);
    }
    if (g_009cf3f4 == value) {
        report_missing_index((u32)g_009d8cb0);
    }
    if (g_009cf3f8 == value) {
        report_missing_index((u32)g_009d8ca4);
    }
    if (g_009cf3fc == value) {
        report_missing_index((u32)g_009d8c9c);
    }
    if (g_009cf400 == value) {
        report_missing_index((u32)g_009d8c94);
    }
    if (g_009cf404 == value) {
        report_missing_index((u32)g_009d8c88);
    }
    if (g_009cf408 == value) {
        report_missing_index((u32)g_009d8c80);
    }
    if (g_009cf40c == value) {
        report_missing_index((u32)g_009d8c78);
    }
    if (g_009cf410 == value) {
        report_missing_index((u32)g_009d8c6c);
    }
    if (g_009cf414 == value) {
        report_missing_index((u32)g_009d8c60);
    }
    if (g_009cf418 == value) {
        report_missing_index((u32)g_009d8c58);
    }
    if (g_009cf41c == value) {
        report_missing_index((u32)g_009d8c44);
    }
    if (g_009cf420 == value) {
        report_missing_index((u32)g_009d8c38);
    }
    if (g_009cf424 == value) {
        report_missing_index((u32)g_009d8c2c);
    }
    if (g_009cf428 == value) {
        report_missing_index((u32)g_009d8c24);
    }
    if (g_009cf42c == value) {
        report_missing_index((u32)g_009d8c14);
    }
    if (g_009cf430 == value) {
        report_missing_index((u32)g_009d8c0c);
    }
    if (g_009cf434 == value) {
        report_missing_index((u32)g_009d8c00);
    }
    if (g_009cf438 == value) {
        report_missing_index((u32)g_009d8bf4);
    }
    if (g_009cf43c == value) {
        report_missing_index((u32)g_009d8bec);
    }
    if (g_009cf440 == value) {
        report_missing_index((u32)g_009d8bcc);
    }
    if (g_009cf444 == value) {
        report_missing_index((u32)g_009d8bc4);
    }
    if (g_009cf448 == value) {
        report_missing_index((u32)g_009d8bbc);
    }
    if (g_009cf44c == value) {
        report_missing_index((u32)g_009d8bb4);
    }
    if (g_009cf450 == value) {
        report_missing_index((u32)g_009d8ba8);
    }
    if (g_009cf454 == value) {
        report_missing_index((u32)g_009d8b94);
    }
    if (g_009cf458 == value) {
        report_missing_index((u32)g_009d8b84);
    }
    if (g_009cf45c == value) {
        report_missing_index((u32)g_009d8b78);
    }
    if (g_009cf460 == value) {
        report_missing_index((u32)g_009d8b70);
    }
    if (g_009cf464 == value) {
        report_missing_index((u32)g_009d8b64);
    }
    if (g_009cf468 == value) {
        report_missing_index((u32)g_009d8b54);
    }
    if (g_009cf46c == value) {
        report_missing_index((u32)g_009d8b48);
    }
    if (g_009cf470 == value) {
        report_missing_index((u32)g_009d8b3c);
    }
    if (g_009cf474 == value) {
        report_missing_index((u32)g_009d8b30);
    }
    if (g_009cf478 == value) {
        report_missing_index((u32)g_009d8b20);
    }
    if (g_009cf47c == value) {
        report_missing_index((u32)g_009d8b18);
    }
    if (g_009cf480 == value) {
        report_missing_index((u32)g_009d8b08);
    }
    if (g_009cf484 == value) {
        report_missing_index((u32)g_009d8afc);
    }
    if (g_009cf488 == value) {
        report_missing_index((u32)g_009d8af4);
    }
    if (g_009cf48c == value) {
        report_missing_index((u32)g_009d8ae8);
    }
    if (g_009cf490 == value) {
        report_missing_index((u32)g_009d8ad4);
    }
    if (g_009cf494 == value) {
        report_missing_index((u32)g_009d8ac8);
    }
    if (g_009cf498 == value) {
        report_missing_index((u32)g_009d8aac);
    }
    if (g_009cf49c == value) {
        report_missing_index((u32)g_009d8aa4);
    }
    if (g_009cf4a0 == value) {
        report_missing_index((u32)g_009d8a9c);
    }
    if (g_009cf4a4 == value) {
        report_missing_index((u32)g_009d8a90);
    }
    if (g_009cf4a8 == value) {
        report_missing_index((u32)g_009d8a88);
    }
    if (g_009cf4ac == value) {
        report_missing_index((u32)g_009d8a7c);
    }
    if (g_009cf4b0 == value) {
        report_missing_index((u32)g_009d8a74);
    }
    if (g_009cf4b4 == value) {
        report_missing_index((u32)g_009d8a6c);
    }
    if (g_009cf4b8 == value) {
        report_missing_index((u32)g_009d8a64);
    }
    if (g_009cf4bc == value) {
        report_missing_index((u32)g_009d8a58);
    }
    if (g_009cf4c0 == value) {
        report_missing_index((u32)g_009d8a4c);
    }
    if (g_009cf4c4 == value) {
        report_missing_index((u32)g_009d8a40);
    }
    if (g_009cf4c8 == value) {
        report_missing_index((u32)g_009d8a38);
    }
    if (g_009cf4cc == value) {
        report_missing_index((u32)g_009d8a30);
    }
    if (g_009cf4d0 == value) {
        report_missing_index((u32)g_009d8a28);
    }
    if (g_009cf4d4 == value) {
        report_missing_index((u32)g_009d8a14);
    }
    if (g_009cf4d8 == value) {
        report_missing_index((u32)g_009d8a0c);
    }
    if (g_009cf4dc == value) {
        report_missing_index((u32)g_009d8a04);
    }
    if (g_009cf4e0 == value) {
        report_missing_index((u32)g_009d89f4);
    }
    if (g_009cf4e4 == value) {
        report_missing_index((u32)g_009d89dc);
    }
    if (g_009cf4e8 == value) {
        report_missing_index((u32)g_009d89cc);
    }
    if (g_009cf4ec == value) {
        report_missing_index((u32)g_009d89c4);
    }
    if (g_009cf4f0 == value) {
        report_missing_index((u32)g_009d89bc);
    }
    if (g_009cf4f4 == value) {
        report_missing_index((u32)g_009d89b4);
    }
    if (g_009cf4f8 == value) {
        report_missing_index((u32)g_009d89a4);
    }
    if (g_009cf4fc == value) {
        report_missing_index((u32)g_009d8998);
    }
    if (g_009cf500 == value) {
        report_missing_index((u32)g_009d8990);
    }
    if (g_009cf504 == value) {
        report_missing_index((u32)g_009d8984);
    }
    if (g_009cf508 == value) {
        report_missing_index((u32)g_009d897c);
    }
    if (g_009cf50c == value) {
        report_missing_index((u32)g_009d896c);
    }
    if (g_009cf510 == value) {
        report_missing_index((u32)g_009d8964);
    }
    if (g_009cf514 == value) {
        report_missing_index((u32)g_009d8954);
    }
    if (g_009cf518 == value) {
        report_missing_index((u32)g_009d894c);
    }
    if (g_009cf51c == value) {
        report_missing_index((u32)g_009d8940);
    }
    if (g_009cf520 == value) {
        report_missing_index((u32)g_009d8938);
    }
    if (g_009cf524 == value) {
        report_missing_index((u32)g_009d8930);
    }
    if (g_009cf528 == value) {
        report_missing_index((u32)g_009d8924);
    }
    if (g_009cf52c == value) {
        report_missing_index((u32)g_009d8914);
    }
    if (g_009cf530 == value) {
        report_missing_index((u32)g_009d8904);
    }
    if (g_009cf534 == value) {
        report_missing_index((u32)g_009d88ec);
    }
    if (g_009cf538 == value) {
        report_missing_index((u32)g_009d88d0);
    }
    if (g_009cf53c == value) {
        report_missing_index((u32)g_009d88bc);
    }
    if (g_009cf540 == value) {
        report_missing_index((u32)g_009d88b0);
    }
    if (g_009cf544 == value) {
        report_missing_index((u32)g_009d88a4);
    }
    if (g_009cf548 == value) {
        report_missing_index((u32)g_009d888c);
    }
    if (g_009cf54c == value) {
        report_missing_index((u32)g_009d8874);
    }
    if (g_009cf550 == value) {
        report_missing_index((u32)g_009d885c);
    }
    if (g_009cf554 == value) {
        report_missing_index((u32)g_009d8834);
    }
    if (g_009cf558 == value) {
        report_missing_index((u32)g_009d8814);
    }
    if (g_009cf55c == value) {
        report_missing_index((u32)g_009d87f4);
    }
    if (g_009cf560 == value) {
        report_missing_index((u32)g_009d87d4);
    }
    if (g_009cf564 == value) {
        report_missing_index((u32)g_009d87c4);
    }
    if (g_009cf568 == value) {
        report_missing_index((u32)g_009d87a8);
    }
    if (g_009cf56c == value) {
        report_missing_index((u32)g_009d8794);
    }
    if (g_009cf570 == value) {
        report_missing_index((u32)g_009d8784);
    }
    if (g_009cf574 == value) {
        report_missing_index((u32)g_009d8774);
    }
    if (g_009cf578 == value) {
        report_missing_index((u32)g_009d8760);
    }
    if (g_009cf57c == value) {
        report_missing_index((u32)g_009d874c);
    }
    if (g_009cf580 == value) {
        report_missing_index((u32)g_009d8738);
    }
    if (g_009cf584 == value) {
        report_missing_index((u32)g_009d8724);
    }
    if (g_009cf588 == value) {
        report_missing_index((u32)g_009d8710);
    }
    if (g_009cf58c == value) {
        report_missing_index((u32)g_009d8700);
    }
    if (g_009cf590 == value) {
        report_missing_index((u32)g_009d86e8);
    }
    if (g_009cf594 == value) {
        report_missing_index((u32)g_009d86d4);
    }
    if (g_009cf598 == value) {
        report_missing_index((u32)g_009d86c4);
    }
    if (g_009cf59c == value) {
        report_missing_index((u32)g_009d86ac);
    }
    if (g_009cf5a0 == value) {
        report_missing_index((u32)g_009d8694);
    }
    if (g_009cf5a4 == value) {
        report_missing_index((u32)g_009d8678);
    }
    if (g_009cf5a8 == value) {
        report_missing_index((u32)g_009d865c);
    }
    if (g_009cf5ac == value) {
        report_missing_index((u32)g_009d8644);
    }
    if (g_009cf5b0 == value) {
        report_missing_index((u32)g_009d862c);
    }
    if (g_009cf5b4 == value) {
        report_missing_index((u32)g_009d8614);
    }
    if (g_009cf5b8 == value) {
        report_missing_index((u32)g_009d85f8);
    }
    if (g_009cf5bc == value) {
        report_missing_index((u32)g_009d85dc);
    }
    if (g_009cf5c0 == value) {
        report_missing_index((u32)g_009d85c4);
    }
    if (g_009cf5c4 == value) {
        report_missing_index((u32)g_009d85ac);
    }
    if (g_009cf5c8 == value) {
        report_missing_index((u32)g_009d8594);
    }
    if (g_009cf5cc == value) {
        report_missing_index((u32)g_009d857c);
    }
    if (g_009cf5d0 == value) {
        report_missing_index((u32)g_009d8564);
    }
    if (g_009cf5d4 == value) {
        report_missing_index((u32)g_009d8554);
    }
    if (g_009cf5d8 == value) {
        report_missing_index((u32)g_009d8548);
    }
    if (g_009cf5dc == value) {
        report_missing_index((u32)g_009d852c);
    }
    if (g_009cf5e0 == value) {
        report_missing_index((u32)g_009d8514);
    }
    if (g_009cf5e4 == value) {
        report_missing_index((u32)g_009d84f8);
    }
    if (g_009cf5e8 == value) {
        report_missing_index((u32)g_009d84e0);
    }
    if (g_009cf5ec == value) {
        report_missing_index((u32)g_009d84c4);
    }
    if (g_009cf5f0 == value) {
        report_missing_index((u32)g_009d84ac);
    }
    if (g_009cf5f4 == value) {
        report_missing_index((u32)g_009d8484);
    }
    if (g_009cf5f8 == value) {
        report_missing_index((u32)g_009d8464);
    }
    if (g_009cf5fc == value) {
        report_missing_index((u32)g_009d843c);
    }
    if (g_009cf600 == value) {
        report_missing_index((u32)g_009d8414);
    }
    if (g_009cf604 == value) {
        report_missing_index((u32)g_009d83ec);
    }
    if (g_009cf608 == value) {
        report_missing_index((u32)g_009d83c4);
    }
    if (g_009cf60c == value) {
        report_missing_index((u32)g_009d83a8);
    }
    if (g_009cf610 == value) {
        report_missing_index((u32)g_009d838c);
    }
    if (g_009cf614 == value) {
        report_missing_index((u32)g_009d8368);
    }
    if (g_009cf618 == value) {
        report_missing_index((u32)g_009d8340);
    }
    if (g_009cf61c == value) {
        report_missing_index((u32)g_009d831c);
    }
    if (g_009cf620 == value) {
        report_missing_index((u32)g_009d8300);
    }
    if (g_009cf624 == value) {
        report_missing_index((u32)g_009d82e8);
    }
    if (g_009cf628 == value) {
        report_missing_index((u32)g_009d82d0);
    }
    if (g_009cf62c == value) {
        report_missing_index((u32)g_009d82b4);
    }
    if (g_009cf630 == value) {
        report_missing_index((u32)g_009d8298);
    }
    if (g_009cf634 == value) {
        report_missing_index((u32)g_009d827c);
    }
    if (g_009cf638 == value) {
        report_missing_index((u32)g_009d8260);
    }
    if (g_009cf63c == value) {
        report_missing_index((u32)g_009d823c);
    }
    if (g_009cf640 == value) {
        report_missing_index((u32)g_009d8220);
    }
    if (g_009cf644 == value) {
        report_missing_index((u32)g_009d8204);
    }
    if (g_009cf648 == value) {
        report_missing_index((u32)g_009d81ec);
    }
    if (g_009cf64c == value) {
        report_missing_index((u32)g_009d81d8);
    }
    if (g_009cf650 == value) {
        report_missing_index((u32)g_009d81c0);
    }
    if (g_009cf654 == value) {
        report_missing_index((u32)g_009d81a4);
    }
    if (g_009cf658 == value) {
        report_missing_index((u32)g_009d8188);
    }
    if (g_009cf65c == value) {
        report_missing_index((u32)g_009d8174);
    }
    if (g_009cf660 == value) {
        report_missing_index((u32)g_009d815c);
    }
    if (g_009cf664 == value) {
        report_missing_index((u32)g_009d813c);
    }
    if (g_009cf668 == value) {
        report_missing_index((u32)g_009d8130);
    }
    if (g_009cf66c == value) {
        report_missing_index((u32)g_009d8114);
    }
    if (g_009cf670 == value) {
        report_missing_index((u32)g_009d80f8);
    }
    if (g_009cf674 == value) {
        report_missing_index((u32)g_009d80dc);
    }
    if (g_009cf678 == value) {
        report_missing_index((u32)g_009d80b8);
    }
    if (g_009cf67c == value) {
        report_missing_index((u32)g_009d809c);
    }
    if (g_009cf680 == value) {
        report_missing_index((u32)g_009d8084);
    }
    if (g_009cf684 == value) {
        report_missing_index((u32)g_009d807c);
    }
    if (g_009cf688 == value) {
        report_missing_index((u32)g_009d8060);
    }
    if (g_009cf68c == value) {
        report_missing_index((u32)g_009d8048);
    }
    if (g_009cf690 == value) {
        report_missing_index((u32)g_009d8030);
    }
    if (g_009cf694 == value) {
        report_missing_index((u32)g_009d801c);
    }
    if (g_009cf698 == value) {
        report_missing_index((u32)g_009d7ffc);
    }
    if (g_009cf69c == value) {
        report_missing_index((u32)g_009d7fe8);
    }
    if (g_009cf6a0 == value) {
        report_missing_index((u32)g_009d7fd4);
    }
    if (g_009cf6a4 == value) {
        report_missing_index((u32)g_009d7fbc);
    }
    if (g_009cf6a8 == value) {
        report_missing_index((u32)g_009d7fa4);
    }
    if (g_009cf6ac == value) {
        report_missing_index((u32)g_009d7f8c);
    }
    if (g_009cf6b0 == value) {
        report_missing_index((u32)g_009d7f74);
    }
    if (g_009cf6b4 == value) {
        report_missing_index((u32)g_009d7f5c);
    }
    if (g_009cf6b8 == value) {
        report_missing_index((u32)g_009d7f48);
    }
    if (g_009cf6bc == value) {
        report_missing_index((u32)g_009d7f2c);
    }
    if (g_009cf6c0 == value) {
        report_missing_index((u32)g_009d7f10);
    }
    if (g_009cf6c4 == value) {
        report_missing_index((u32)g_009d7eec);
    }
    if (g_009cf6c8 == value) {
        report_missing_index((u32)g_009d7ec8);
    }
    if (g_009cf6cc == value) {
        report_missing_index((u32)g_009d7ea4);
    }
    if (g_009cf6d0 == value) {
        report_missing_index((u32)g_009d7e80);
    }
    if (g_009cf6d4 == value) {
        report_missing_index((u32)g_009d7e5c);
    }
    if (g_009cf6d8 == value) {
        report_missing_index((u32)g_009d7e38);
    }
    if (g_009cf6dc == value) {
        report_missing_index((u32)g_009d7e14);
    }
    if (g_009cf6e0 == value) {
        report_missing_index((u32)g_009d7df0);
    }
    if (g_009cf6e4 == value) {
        report_missing_index((u32)g_009d7de0);
    }
    if (g_009cf6e8 == value) {
        report_missing_index((u32)g_009d7dc8);
    }
    if (g_009cf6ec == value) {
        report_missing_index((u32)g_009d7dac);
    }
    if (g_009cf6f0 == value) {
        report_missing_index((u32)g_009d7da0);
    }
    if (g_009cf6f4 == value) {
        report_missing_index((u32)g_009d7d8c);
    }
    if (g_009cf6f8 == value) {
        report_missing_index((u32)g_009d7d7c);
    }
    if (g_009cf6fc == value) {
        report_missing_index((u32)g_009d7d68);
    }
    if (g_009cf700 == value) {
        report_missing_index((u32)g_009d7d5c);
    }
    if (g_009cf704 == value) {
        report_missing_index((u32)g_009d7d48);
    }
    if (g_009cf708 == value) {
        report_missing_index((u32)g_009d7d3c);
    }
    if (g_009cf70c == value) {
        report_missing_index((u32)g_009d7d30);
    }
    if (g_009cf710 == value) {
        report_missing_index((u32)g_009d7d1c);
    }
    if (g_009cf714 == value) {
        report_missing_index((u32)g_009d7d10);
    }
    if (g_009cf718 == value) {
        report_missing_index((u32)g_009d7cfc);
    }
    if (g_009cf71c == value) {
        report_missing_index((u32)g_009d7cf0);
    }
    if (g_009cf720 == value) {
        report_missing_index((u32)g_009d7cdc);
    }
    if (g_009cf724 == value) {
        report_missing_index((u32)g_009d7cc8);
    }
    if (g_009cf728 == value) {
        report_missing_index((u32)g_009d7cbc);
    }
    if (g_009cf72c == value) {
        report_missing_index((u32)g_009d7ca4);
    }
    if (g_009cf730 == value) {
        report_missing_index((u32)g_009d7c88);
    }
    if (g_009cf734 == value) {
        report_missing_index((u32)g_009d7c78);
    }
    if (g_009cf738 == value) {
        report_missing_index((u32)g_009d7c5c);
    }
    if (g_009cf73c == value) {
        report_missing_index((u32)g_009d7c4c);
    }
    if (g_009cf740 == value) {
        report_missing_index((u32)g_009d7c40);
    }
    if (g_009cf744 == value) {
        report_missing_index((u32)g_009d7c2c);
    }
    if (g_009cf748 == value) {
        report_missing_index((u32)g_009d7c20);
    }
    if (g_009cf74c == value) {
        report_missing_index((u32)g_009d7c10);
    }
    if (g_009cf750 == value) {
        report_missing_index((u32)g_009d7bfc);
    }
    if (g_009cf754 == value) {
        report_missing_index((u32)g_009d7be4);
    }
    if (g_009cf758 == value) {
        report_missing_index((u32)g_009d7bc8);
    }
    if (g_009cf75c == value) {
        report_missing_index((u32)g_009d7bb8);
    }
    if (g_009cf760 == value) {
        report_missing_index((u32)g_009d7ba4);
    }
    if (g_009cf764 == value) {
        report_missing_index((u32)g_009d7b90);
    }
    if (g_009cf768 == value) {
        report_missing_index((u32)g_009d7b7c);
    }
    if (*(s32 *)g_009cf76c == value) {
        report_missing_index((u32)g_009d7b54);
    }
    if (*(s32 *)g_009cf770 == value) {
        report_missing_index((u32)g_009d7b2c);
    }
    if (*(s32 *)g_009cf774 == value) {
        report_missing_index((u32)g_009d7b08);
    }
    if (*(s32 *)g_009cf778 == value) {
        report_missing_index((u32)g_009d7adc);
    }
    if (*(s32 *)g_009cf77c == value) {
        report_missing_index((u32)g_009d7ab4);
    }
    if (*(s32 *)g_009cf780 == value) {
        report_missing_index((u32)g_009d7a8c);
    }
    if (g_009cf784 == value) {
        report_missing_index((u32)g_009d7a68);
    }
    if (g_009cf788 == value) {
        report_missing_index((u32)g_009d7a50);
    }
    if (g_009cf78c == value) {
        report_missing_index((u32)g_009d7a28);
    }
    if (g_009cf790 == value) {
        report_missing_index((u32)g_009d7a1c);
    }
    if (g_009cf794 == value) {
        report_missing_index((u32)g_009d7a08);
    }
    if (g_009cf798 == value) {
        report_missing_index((u32)g_009d79f0);
    }
    if (*(s32 *)g_009cf79c == value) {
        report_missing_index((u32)g_009d79e0);
    }
    if (g_009cf7a0 == value) {
        report_missing_index((u32)g_009d79b4);
    }
    if (g_009cf7a4 == value) {
        report_missing_index((u32)g_009d7994);
    }
    if (g_009cf7a8 == value) {
        report_missing_index((u32)g_009d7984);
    }
    if (g_009cf7ac == value) {
        report_missing_index((u32)g_009d796c);
    }
    if (g_009cf7b0 == value) {
        report_missing_index((u32)g_009d795c);
    }
    if (g_009cf7b4 == value) {
        report_missing_index((u32)g_009d793c);
    }
    if (g_009cf7b8 == value) {
        report_missing_index((u32)g_009d791c);
    }
    if (g_009cf7bc == value) {
        report_missing_index((u32)g_009d78f8);
    }
    if (g_009cf7c0 == value) {
        report_missing_index((u32)g_009d78d4);
    }
    if (g_009cf7c4 == value) {
        report_missing_index((u32)g_009d78b8);
    }
    if (g_009cf7c8 == value) {
        report_missing_index((u32)g_009d789c);
    }
    if (g_009cf7cc == value) {
        report_missing_index((u32)g_009d787c);
    }
    if (g_009cf7d0 == value) {
        report_missing_index((u32)g_009d7868);
    }
    if (g_009cf7d4 == value) {
        report_missing_index((u32)g_009d7848);
    }
    if (g_009cf7d8 == value) {
        report_missing_index((u32)g_009d7828);
    }
    if (g_009cf7dc == value) {
        report_missing_index((u32)g_009d7808);
    }
    if (g_009cf7e0 == value) {
        report_missing_index((u32)g_009d77e8);
    }
    if (g_009cf7e4 == value) {
        report_missing_index((u32)g_009d77d8);
    }
    if (g_009cf7e8 == value) {
        report_missing_index((u32)g_009d77b8);
    }
    if (g_009cf7ec == value) {
        report_missing_index((u32)g_009d7794);
    }
    if (g_009cf7f0 == value) {
        report_missing_index((u32)g_009d7770);
    }
    if (g_009cf7f4 == value) {
        report_missing_index((u32)g_009d7754);
    }
    if (g_009cf7f8 == value) {
        report_missing_index((u32)g_009d7738);
    }
    if (g_009cf7fc == value) {
        report_missing_index((u32)g_009d7714);
    }
    if (g_009cf800 == value) {
        report_missing_index((u32)g_009d76f0);
    }
    if (g_009cf804 == value) {
        report_missing_index((u32)g_009d76cc);
    }
    if (g_009cf808 == value) {
        report_missing_index((u32)g_009d76a8);
    }
    if (g_009cf80c == value) {
        report_missing_index((u32)g_009d768c);
    }
    if (g_009cf810 == value) {
        report_missing_index((u32)g_009d7670);
    }
    if (g_009cf814 == value) {
        report_missing_index((u32)g_009d765c);
    }
    if (g_009cf818 == value) {
        report_missing_index((u32)g_009d7648);
    }
    if (g_009cf81c == value) {
        report_missing_index((u32)g_009d7634);
    }
    if (g_009cf820 == value) {
        report_missing_index((u32)g_009d7620);
    }
    if (g_009cf824 == value) {
        report_missing_index((u32)g_009d760c);
    }
    if (g_009cf83c == value) {
        report_missing_index((u32)g_009d75f4);
    }
    if (g_009cf840 == value) {
        report_missing_index((u32)g_009d75d4);
    }
    if (g_009cf844 == value) {
        report_missing_index((u32)g_009d75c0);
    }
    if (g_009cf848 == value) {
        report_missing_index((u32)g_009d759c);
    }
    if (g_009cf84c == value) {
        report_missing_index((u32)g_009d757c);
    }
    if (g_009cf850 == value) {
        report_missing_index((u32)g_009d755c);
    }
    if (g_009cf854 == value) {
        report_missing_index((u32)g_009d7538);
    }
    if (g_009cf858 == value) {
        report_missing_index((u32)g_009d751c);
    }
    if (g_009cf85c == value) {
        report_missing_index((u32)g_009d7500);
    }
    if (g_009cf860 == value) {
        report_missing_index((u32)g_009d74e8);
    }
    if (g_009cf864 == value) {
        report_missing_index((u32)g_009d74d4);
    }
    if (g_009cf868 == value) {
        report_missing_index((u32)g_009d74b8);
    }
    if (g_009cf86c == value) {
        report_missing_index((u32)g_009d749c);
    }
    if (g_009cf870 == value) {
        report_missing_index((u32)g_009d7480);
    }
    if (g_009cf874 == value) {
        report_missing_index((u32)g_009d7464);
    }
    if (g_009cf878 == value) {
        report_missing_index((u32)g_009d7454);
    }
    if (g_009cf87c == value) {
        report_missing_index((u32)g_009d7438);
    }
    if (g_009cf880 == value) {
        report_missing_index((u32)g_009d7418);
    }
    if (g_009cf884 == value) {
        report_missing_index((u32)g_009d73f4);
    }
    if (g_009cf888 == value) {
        report_missing_index((u32)g_009d73d0);
    }
    if (g_009cf88c == value) {
        report_missing_index((u32)g_009d73ac);
    }
    if (g_009cf890 == value) {
        report_missing_index((u32)g_009d7388);
    }
    if (g_009cf894 == value) {
        report_missing_index((u32)g_009d7364);
    }
    if (g_009cf898 == value) {
        report_missing_index((u32)g_009d7350);
    }
    if (g_009cf89c == value) {
        report_missing_index((u32)g_009d7328);
    }
    if (g_009cf8a0 == value) {
        report_missing_index((u32)g_009d7310);
    }
    if (g_009cf8a4 == value) {
        report_missing_index((u32)g_009d72f4);
    }
    if (g_009cf8a8 == value) {
        report_missing_index((u32)g_009d72d8);
    }
    if (g_009cf8ac == value) {
        report_missing_index((u32)g_009d72bc);
    }
    if (g_009cf8b0 == value) {
        report_missing_index((u32)g_009d7294);
    }
    if (g_009cf8b4 == value) {
        report_missing_index((u32)g_009d7270);
    }
    if (g_009cf8b8 == value) {
        report_missing_index((u32)g_009d724c);
    }
    if (g_009cf8bc == value) {
        report_missing_index((u32)g_009d7228);
    }
    if (g_009cf8c0 == value) {
        report_missing_index((u32)g_009d7210);
    }
    if (g_009cf8c4 == value) {
        report_missing_index((u32)g_009d71f4);
    }
    if (g_009cf8c8 == value) {
        report_missing_index((u32)g_009d71d4);
    }
    if (g_009cf8cc == value) {
        report_missing_index((u32)g_009d71b8);
    }
    if (g_009cf8d8 == value) {
        report_missing_index((u32)g_009d7198);
    }
    if (g_009cf8dc == value) {
        report_missing_index((u32)g_009d7174);
    }
    if (g_009cf8e0 == value) {
        report_missing_index((u32)g_009d7150);
    }
    if (g_009cf8e4 == value) {
        report_missing_index((u32)g_009d7128);
    }
    if (g_009cf8e8 == value) {
        report_missing_index((u32)g_009d7100);
    }
    if (g_009cf8ec == value) {
        report_missing_index((u32)g_009d70d8);
    }
    if (g_009cf8f0 == value) {
        report_missing_index((u32)g_009d70b0);
    }
    if (g_009cf8f4 == value) {
        report_missing_index((u32)g_009d7088);
    }
    if (g_009cf8f8 == value) {
        report_missing_index((u32)g_009d7078);
    }
    if (g_009cf900 == value) {
        report_missing_index((u32)g_009d7054);
    }
    if (g_009cf904 == value) {
        report_missing_index((u32)g_009d7030);
    }
    if (g_009cf908 == value) {
        report_missing_index((u32)g_009d700c);
    }
    if (g_009cf90c == value) {
        report_missing_index((u32)g_009d6fe8);
    }
    if (g_009cf910 == value) {
        report_missing_index((u32)g_009d6fc4);
    }
    if (g_009cf914 == value) {
        report_missing_index((u32)g_009d6fa0);
    }
    if (g_009cf918 == value) {
        report_missing_index((u32)g_009d6f7c);
    }
    if (g_009cf91c == value) {
        report_missing_index((u32)g_009d6f58);
    }
    if (g_009cf920 == value) {
        report_missing_index((u32)g_009d6f34);
    }
    if (g_009cf924 == value) {
        report_missing_index((u32)g_009d6f10);
    }
    if (g_009cf928 == value) {
        report_missing_index((u32)g_009d6eec);
    }
    if (g_009cf92c == value) {
        report_missing_index((u32)g_009d6ed0);
    }
    if (g_009cf930 == value) {
        report_missing_index((u32)g_009d6eb0);
    }
    if (g_009cf934 == value) {
        report_missing_index((u32)g_009d6ea0);
    }
    if (g_009cf938 == value) {
        if (*(s8 *)(g_00ae23a8 + g_009cf360 * 290 + 284) != 0) {
            {
                u8 file_name_57[256];
                u8 file_type_58[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_57, (s32)file_type_58);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_57, file_type_58, 2505);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e80);
    }
    if (g_009cf93c == value) {
        if (*(s8 *)(g_00ae23a8 + g_009cf31c * 290 + 284) != 0) {
            {
                u8 file_name_59[256];
                u8 file_type_60[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_59, (s32)file_type_60);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_59, file_type_60, 2512);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e6c);
    }
    if (g_009cf940 == value) {
        if (*(s8 *)(g_00ae23a8 + g_009cf2ac * 290 + 284) != 0) {
            {
                u8 file_name_61[256];
                u8 file_type_62[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_61, (s32)file_type_62);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_61, file_type_62, 2519);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e54);
    }
    if (g_009cf944 == value) {
        if (*(s8 *)(g_00ae23a8 + g_009cf430 * 290 + 284) != 0) {
            {
                u8 file_name_63[256];
                u8 file_type_64[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_63, (s32)file_type_64);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_63, file_type_64, 2526);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d6e3c);
    }
    if (g_009cf948 == value) {
        report_missing_index((u32)g_009d6e20);
    }
    if (g_009cf94c == value) {
        report_missing_index((u32)g_009d6e04);
    }
    if (g_009cf950 == value) {
        report_missing_index((u32)g_009d6dec);
    }
    if (g_009cf954 == value) {
        report_missing_index((u32)g_009d6ddc);
    }
    if (g_009cf958 == value) {
        report_missing_index((u32)g_009d6dc4);
    }
    if (g_009cf95c == value) {
        report_missing_index((u32)g_009d6dac);
    }
    if (g_009cf960 == value) {
        report_missing_index((u32)g_009d6d90);
    }
    if (g_009cf964 == value) {
        report_missing_index((u32)g_009d6d7c);
    }
    if (g_009cf968 == value) {
        report_missing_index((u32)g_009d6d5c);
    }
    if (g_009cf96c == value) {
        report_missing_index((u32)g_009d6d38);
    }
    if (g_009cf970 == value) {
        report_missing_index((u32)g_009d6d10);
    }
    if (g_009cf974 == value) {
        report_missing_index((u32)g_009d6cec);
    }
    if (g_009cf978 == value) {
        report_missing_index((u32)g_009d6ccc);
    }
    if (g_009cf97c == value) {
        report_missing_index((u32)g_009d6ca4);
    }
    if (g_009cf980 == value) {
        report_missing_index((u32)g_009d6c80);
    }
    if (g_009cf984 == value) {
        report_missing_index((u32)g_009d6c60);
    }
    if (g_009cf988 == value) {
        report_missing_index((u32)g_009d6c38);
    }
    if (g_009cf98c == value) {
        report_missing_index((u32)g_009d6c18);
    }
    if (g_009cf990 == value) {
        report_missing_index((u32)g_009d6bf8);
    }
    if (g_009cf994 == value) {
        report_missing_index((u32)g_009d6bd4);
    }
    if (g_009cf998 == value) {
        report_missing_index((u32)g_009d6bac);
    }
    if (g_009cf99c == value) {
        report_missing_index((u32)g_009d6b88);
    }
    if (g_009cf9a0 == value) {
        report_missing_index((u32)g_009d6b68);
    }
    if (g_009cf9a4 == value) {
        report_missing_index((u32)g_009d6b40);
    }
    if (g_009cf9a8 == value) {
        report_missing_index((u32)g_009d6b20);
    }
    if (g_009cf9ac == value) {
        report_missing_index((u32)g_009d6afc);
    }
    if (g_009cf9b0 == value) {
        report_missing_index((u32)g_009d6ad0);
    }
    if (g_009cf9b4 == value) {
        report_missing_index((u32)g_009d6aac);
    }
    if (g_009cf9b8 == value) {
        report_missing_index((u32)g_009d6a94);
    }
    if (g_009cf9bc == value) {
        report_missing_index((u32)g_009d6a6c);
    }
    if (g_009cf9c0 == value) {
        report_missing_index((u32)g_009d6a48);
    }
    if (g_009cf9c4 == value) {
        report_missing_index((u32)g_009d6a24);
    }
    if (g_009cf9c8 == value) {
        report_missing_index((u32)g_009d6a00);
    }
    if (g_009cf9cc == value) {
        report_missing_index((u32)g_009d69dc);
    }
    if (g_009cf9d0 == value) {
        report_missing_index((u32)g_009d69b8);
    }
    if (g_009cf9d4 == value) {
        report_missing_index((u32)g_009d698c);
    }
    if (g_009cf9d8 == value) {
        report_missing_index((u32)g_009d6968);
    }
    if (g_009cf9dc == value) {
        report_missing_index((u32)g_009d693c);
    }
    if (g_009cf9e0 == value) {
        report_missing_index((u32)g_009d6918);
    }
    if (g_009cf9e4 == value) {
        report_missing_index((u32)g_009d68f0);
    }
    if (g_009cf9e8 == value) {
        report_missing_index((u32)g_009d68e0);
    }
    if (g_009cf9ec == value) {
        report_missing_index((u32)g_009d68bc);
    }
    if (g_009cf9f0 == value) {
        report_missing_index((u32)g_009d68a0);
    }
    if (g_009cf9f4 == value) {
        report_missing_index((u32)g_009d6884);
    }
    if (g_009cf9f8 == value) {
        report_missing_index((u32)g_009d686c);
    }
    if (g_009cf9fc == value) {
        report_missing_index((u32)g_009d6854);
    }
    if (g_009cfa00 == value) {
        report_missing_index((u32)g_009d6840);
    }
    if (g_009cfa04 == value) {
        report_missing_index((u32)g_009d682c);
    }
    if (g_009cfa08 == value) {
        report_missing_index((u32)g_009d6824);
    }
    if (g_009cfa0c == value) {
        report_missing_index((u32)g_009d681c);
    }
    if (g_009cfa10 == value) {
        report_missing_index((u32)g_009d6814);
    }
    if (g_009cfa14 == value) {
        report_missing_index((u32)g_009d6804);
    }
    if (g_009cfa18 == value) {
        report_missing_index((u32)g_009d67fc);
    }
    if (g_009cfa1c == value) {
        report_missing_index((u32)g_009d67ec);
    }
    if (g_009cfa20 == value) {
        report_missing_index((u32)g_009d67cc);
    }
    if (g_009cfa24 == value) {
        report_missing_index((u32)g_009d67ac);
    }
    if (g_009cfa28 == value) {
        report_missing_index((u32)g_009d678c);
    }
    if (g_009cfa2c == value) {
        report_missing_index((u32)g_009d6764);
    }
    if (g_009cfa30 == value) {
        report_missing_index((u32)g_009d6744);
    }
    if (g_009cfa34 == value) {
        report_missing_index((u32)g_009d6720);
    }
    if (g_009cfa38 == value) {
        report_missing_index((u32)g_009d66f4);
    }
    if (g_009cfa3c == value) {
        report_missing_index((u32)g_009d66cc);
    }
    if (g_009cfa40 == value) {
        report_missing_index((u32)g_009d66a4);
    }
    if (g_009cfa44 == value) {
        report_missing_index((u32)g_009d667c);
    }
    if (g_009cfa48 == value) {
        report_missing_index((u32)g_009d6654);
    }
    if (g_009cfa4c == value) {
        report_missing_index((u32)g_009d6624);
    }
    if (g_009cfa50 == value) {
        report_missing_index((u32)g_009d65f8);
    }
    if (g_009cfa54 == value) {
        report_missing_index((u32)g_009d65cc);
    }
    if (g_009cfa58 == value) {
        report_missing_index((u32)g_009d65a0);
    }
    if (g_009cfa5c == value) {
        report_missing_index((u32)g_009d656c);
    }
    if (g_009cfa60 == value) {
        report_missing_index((u32)g_009d6538);
    }
    if (g_009cfa64 == value) {
        report_missing_index((u32)g_009d6504);
    }
    if (g_009cfa68 == value) {
        report_missing_index((u32)g_009d64d0);
    }
    if (g_009cfa6c == value) {
        report_missing_index((u32)g_009d64a4);
    }
    if (g_009cfa70 == value) {
        report_missing_index((u32)g_009d647c);
    }
    if (g_009cfa74 == value) {
        report_missing_index((u32)g_009d6450);
    }
    if (g_009cfa78 == value) {
        report_missing_index((u32)g_009d6428);
    }
    if (g_009cfa7c == value) {
        report_missing_index((u32)g_009d640c);
    }
    if (g_009cfa80 == value) {
        report_missing_index((u32)g_009d63e8);
    }
    if (g_009cfa84 == value) {
        report_missing_index((u32)g_009d63b8);
    }
    if (g_009cfa88 == value) {
        report_missing_index((u32)g_009d638c);
    }
    if (g_009cfa8c == value) {
        report_missing_index((u32)g_009d635c);
    }
    if (g_009cfa90 == value) {
        report_missing_index((u32)g_009d6330);
    }
    if (g_009cfa94 == value) {
        report_missing_index((u32)g_009d6304);
    }
    if (g_009cfa98 == value) {
        report_missing_index((u32)g_009d62d8);
    }
    if (g_009cfa9c == value) {
        report_missing_index((u32)g_009d62ac);
    }
    if (g_009cfaa0 == value) {
        report_missing_index((u32)g_009d6280);
    }
    if (g_009cfaa4 == value) {
        report_missing_index((u32)g_009d626c);
    }
    if (g_009cfaac == value) {
        report_missing_index((u32)g_009d623c);
    }
    if (g_009cfab4 == value) {
        report_missing_index((u32)g_009d6220);
    }
    if (g_009cfab8 == value) {
        report_missing_index((u32)g_009d61f4);
    }
    if (g_009cfabc == value) {
        report_missing_index((u32)g_009d61c0);
    }
    if (g_009cfac0 == value) {
        report_missing_index((u32)g_009d6194);
    }
    if (g_009cfac4 == value) {
        report_missing_index((u32)g_009d6164);
    }
    if (g_009cfac8 == value) {
        report_missing_index((u32)g_009d6134);
    }
    if (g_009cfacc == value) {
        report_missing_index((u32)g_009d6108);
    }
    if (g_009cfad0 == value) {
        report_missing_index((u32)g_009d60d4);
    }
    if (g_009cfad4 == value) {
        report_missing_index((u32)g_009d60a8);
    }
    if (g_009cfad8 == value) {
        report_missing_index((u32)g_009d608c);
    }
    if (g_009cfadc == value) {
        report_missing_index((u32)g_009d6068);
    }
    if (g_009cfae0 == value) {
        report_missing_index((u32)g_009d6044);
    }
    if (g_009cfae4 == value) {
        report_missing_index((u32)g_009d601c);
    }
    if (g_009cfae8 == value) {
        report_missing_index((u32)g_009d5ff0);
    }
    if (g_009cfaec == value) {
        report_missing_index((u32)g_009d5fbc);
    }
    if (g_009cfaf0 == value) {
        report_missing_index((u32)g_009d5f90);
    }
    if (g_009cfaf4 == value) {
        report_missing_index((u32)g_009d5f60);
    }
    if (g_009cfaf8 == value) {
        report_missing_index((u32)g_009d5f2c);
    }
    if (g_009cfafc == value) {
        report_missing_index((u32)g_009d5f00);
    }
    if (g_009cfb00 == value) {
        report_missing_index((u32)g_009d5ed0);
    }
    if (g_009cfb04 == value) {
        report_missing_index((u32)g_009d5eb4);
    }
    if (g_009cfb08 == value) {
        report_missing_index((u32)g_009d5e88);
    }
    if (g_009cfb0c == value) {
        report_missing_index((u32)g_009d5e5c);
    }
    if (g_009cfb10 == value) {
        report_missing_index((u32)g_009d5e3c);
    }
    if (g_009cfb14 == value) {
        report_missing_index((u32)g_009d5e1c);
    }
    if (g_009cfb18 == value) {
        report_missing_index((u32)g_009d5df0);
    }
    if (g_009cfb1c == value) {
        report_missing_index((u32)g_009d5dc8);
    }
    if (g_009cfb20 == value) {
        report_missing_index((u32)g_009d5da4);
    }
    if (g_009cfb24 == value) {
        report_missing_index((u32)g_009d5d7c);
    }
    if (g_009cfb28 == value) {
        report_missing_index((u32)g_009d5d58);
    }
    if (g_009cfb2c == value) {
        report_missing_index((u32)g_009d5d34);
    }
    if (g_009cfb30 == value) {
        report_missing_index((u32)g_009d5d08);
    }
    if (g_009cfb34 == value) {
        report_missing_index((u32)g_009d5ce4);
    }
    if (g_009cfb38 == value) {
        report_missing_index((u32)g_009d5cb8);
    }
    if (g_009cfb3c == value) {
        report_missing_index((u32)g_009d5c8c);
    }
    if (g_009cfb40 == value) {
        report_missing_index((u32)g_009d5c64);
    }
    if (g_009cfb44 == value) {
        report_missing_index((u32)g_009d5c3c);
    }
    if (g_009cfb48 == value) {
        report_missing_index((u32)g_009d5c18);
    }
    if (g_009cfb4c == value) {
        report_missing_index((u32)g_009d5bf0);
    }
    if (g_009cfb50 == value) {
        report_missing_index((u32)g_009d5bc8);
    }
    if (g_009cfb54 == value) {
        report_missing_index((u32)g_009d5ba8);
    }
    if (g_009cfb58 == value) {
        report_missing_index((u32)g_009d5b84);
    }
    if (g_009cfb5c == value) {
        report_missing_index((u32)g_009d5b64);
    }
    if (g_009cfb60 == value) {
        report_missing_index((u32)g_009d5b40);
    }
    if (g_009cfb64 == value) {
        report_missing_index((u32)g_009d5b20);
    }
    if (g_009cfb68 == value) {
        report_missing_index((u32)g_009d5af4);
    }
    if (g_009cfb6c == value) {
        report_missing_index((u32)g_009d5ac8);
    }
    if (g_009cfb70 == value) {
        report_missing_index((u32)g_009d5a94);
    }
    if (g_009cfb74 == value) {
        report_missing_index((u32)g_009d5a68);
    }
    if (g_009cfb78 == value) {
        report_missing_index((u32)g_009d5a38);
    }
    if (g_009cfb7c == value) {
        report_missing_index((u32)g_009d5a08);
    }
    if (g_009cfb80 == value) {
        report_missing_index((u32)g_009d59ec);
    }
    if (g_009cfb84 == value) {
        report_missing_index((u32)g_009d59c4);
    }
    if (g_009cfb88 == value) {
        report_missing_index((u32)g_009d59a8);
    }
    if (g_009cfb8c == value) {
        report_missing_index((u32)g_009d5980);
    }
    if (g_009cfb90 == value) {
        report_missing_index((u32)g_009d5960);
    }
    if (g_009cfb94 == value) {
        report_missing_index((u32)g_009d5944);
    }
    if (g_009cfb98 == value) {
        report_missing_index((u32)g_009d5928);
    }
    if (g_009cfb9c == value) {
        report_missing_index((u32)g_009d5910);
    }
    if (g_009cfba0 == value) {
        report_missing_index((u32)g_009d58f8);
    }
    if (g_009cfba4 == value) {
        report_missing_index((u32)g_009d58e4);
    }
    if (g_009cfba8 == value) {
        report_missing_index((u32)g_009d58cc);
    }
    if (g_009cfbac == value) {
        report_missing_index((u32)g_009d58a0);
    }
    if (g_009cfbb0 == value) {
        report_missing_index((u32)g_009d5874);
    }
    if (g_009cfbb4 == value) {
        report_missing_index((u32)g_009d5848);
    }
    if (g_009cfbb8 == value) {
        report_missing_index((u32)g_009d581c);
    }
    if (g_009cfbbc == value) {
        report_missing_index((u32)g_009d5804);
    }
    if (g_009cfbc0 == value) {
        report_missing_index((u32)g_009d57d4);
    }
    if (g_009cfbc4 == value) {
        report_missing_index((u32)g_009d57a4);
    }
    if (g_009cfbc8 == value) {
        report_missing_index((u32)g_009d5774);
    }
    if (g_009cfbcc == value) {
        report_missing_index((u32)g_009d5744);
    }
    if (g_009cfbd0 == value) {
        report_missing_index((u32)g_009d5728);
    }
    if (g_009cfbd4 == value) {
        report_missing_index((u32)g_009d56f8);
    }
    if (g_009cfbd8 == value) {
        report_missing_index((u32)g_009d56c8);
    }
    if (g_009cfbdc == value) {
        report_missing_index((u32)g_009d569c);
    }
    if (g_009cfbe0 == value) {
        report_missing_index((u32)g_009d5670);
    }
    if (g_009cfbe4 == value) {
        report_missing_index((u32)g_009d5644);
    }
    if (g_009cfbe8 == value) {
        report_missing_index((u32)g_009d5614);
    }
    if (g_009cfbec == value) {
        report_missing_index((u32)g_009d55e8);
    }
    if (g_009cfbf0 == value) {
        report_missing_index((u32)g_009d55bc);
    }
    if (g_009cfbf4 == value) {
        report_missing_index((u32)g_009d55a0);
    }
    if (g_009cfbf8 == value) {
        report_missing_index((u32)g_009d5574);
    }
    if (g_009cfbfc == value) {
        report_missing_index((u32)g_009d5548);
    }
    if (g_009cfc00 == value) {
        report_missing_index((u32)g_009d552c);
    }
    if (g_009cfc04 == value) {
        report_missing_index((u32)g_009d5508);
    }
    if (g_009cfc08 == value) {
        report_missing_index((u32)g_009d54e4);
    }
    if (g_009cfc0c == value) {
        report_missing_index((u32)g_009d54bc);
    }
    if (g_009cfc10 == value) {
        report_missing_index((u32)g_009d5494);
    }
    if (g_009cfc14 == value) {
        report_missing_index((u32)g_009d5464);
    }
    if (g_009cfc18 == value) {
        report_missing_index((u32)g_009d5434);
    }
    if (g_009cfc1c == value) {
        report_missing_index((u32)g_009d5408);
    }
    if (g_009cfc20 == value) {
        report_missing_index((u32)g_009d53d8);
    }
    if (g_009cfc24 == value) {
        report_missing_index((u32)g_009d53a8);
    }
    if (g_009cfc28 == value) {
        report_missing_index((u32)g_009d5378);
    }
    if (g_009cfc2c == value) {
        report_missing_index((u32)g_009d534c);
    }
    if (g_009cfc30 == value) {
        report_missing_index((u32)g_009d531c);
    }
    if (g_009cfc34 == value) {
        report_missing_index((u32)g_009d5300);
    }
    if (g_009cfc38 == value) {
        report_missing_index((u32)g_009d52e4);
    }
    if (g_009cfc3c == value) {
        report_missing_index((u32)g_009d52cc);
    }
    if (g_009cfc40 == value) {
        report_missing_index((u32)g_009d52a8);
    }
    if (g_009cfc44 == value) {
        report_missing_index((u32)g_009d5278);
    }
    if (g_009cfc48 == value) {
        report_missing_index((u32)g_009d5248);
    }
    if (g_009cfc4c == value) {
        report_missing_index((u32)g_009d522c);
    }
    if (g_009cfc50 == value) {
        report_missing_index((u32)g_009d5214);
    }
    if (g_009cfc54 == value) {
        report_missing_index((u32)g_009d51f0);
    }
    if (g_009cfc58 == value) {
        report_missing_index((u32)g_009d51d0);
    }
    if (g_009cfc5c == value) {
        report_missing_index((u32)g_009d51a8);
    }
    if (g_009cfc60 == value) {
        report_missing_index((u32)g_009d5190);
    }
    if (g_009cfc64 == value) {
        report_missing_index((u32)g_009d5178);
    }
    if (g_009cfc68 == value) {
        report_missing_index((u32)g_009d5158);
    }
    if (g_009cfc6c == value) {
        report_missing_index((u32)g_009d513c);
    }
    if (g_009cfc70 == value) {
        report_missing_index((u32)g_009d5120);
    }
    if (g_009cfc74 == value) {
        report_missing_index((u32)g_009d5100);
    }
    if (g_009cfc78 == value) {
        report_missing_index((u32)g_009d50e4);
    }
    if (g_009cfc7c == value) {
        report_missing_index((u32)g_009d50bc);
    }
    if (g_009cfc80 == value) {
        report_missing_index((u32)g_009d509c);
    }
    if (g_009cfc84 == value) {
        report_missing_index((u32)g_009d5074);
    }
    if (g_009cfc88 == value) {
        report_missing_index((u32)g_009d5050);
    }
    if (g_009cfc8c == value) {
        report_missing_index((u32)g_009d5028);
    }
    if (g_009cfc90 == value) {
        report_missing_index((u32)g_009d5000);
    }
    if (g_009cfc94 == value) {
        report_missing_index((u32)g_009d4fdc);
    }
    if (g_009cfc98 == value) {
        report_missing_index((u32)g_009d4fac);
    }
    if (g_009cfc9c == value) {
        report_missing_index((u32)g_009d4f7c);
    }
    if (g_009cfca0 == value) {
        report_missing_index((u32)g_009d4f50);
    }
    if (g_009cfca4 == value) {
        report_missing_index((u32)g_009d4f20);
    }
    if (g_009cfca8 == value) {
        report_missing_index((u32)g_009d4ef4);
    }
    if (g_009cfcac == value) {
        report_missing_index((u32)g_009d4ecc);
    }
    if (g_009cfcb0 == value) {
        report_missing_index((u32)g_009d4ea4);
    }
    if (g_009cfcb4 == value) {
        report_missing_index((u32)g_009d4e78);
    }
    if (g_009cfcb8 == value) {
        report_missing_index((u32)g_009d4e50);
    }
    if (g_009cfcbc == value) {
        report_missing_index((u32)g_009d4e28);
    }
    if (g_009cfcc0 == value) {
        report_missing_index((u32)g_009d4dfc);
    }
    if (g_009cfcc4 == value) {
        report_missing_index((u32)g_009d4dd8);
    }
    if (g_009cfcc8 == value) {
        report_missing_index((u32)g_009d4db4);
    }
    if (g_009cfccc == value) {
        report_missing_index((u32)g_009d4d90);
    }
    if (g_009cfcd0 == value) {
        report_missing_index((u32)g_009d4d6c);
    }
    if (g_009cfcd4 == value) {
        report_missing_index((u32)g_009d4d44);
    }
    if (g_009cfcd8 == value) {
        report_missing_index((u32)g_009d4d1c);
    }
    if (g_009cfcdc == value) {
        report_missing_index((u32)g_009d4cf4);
    }
    if (g_009cfce0 == value) {
        report_missing_index((u32)g_009d4ccc);
    }
    if (g_009cfce4 == value) {
        report_missing_index((u32)g_009d4ca4);
    }
    if (g_009cfce8 == value) {
        report_missing_index((u32)g_009d4c7c);
    }
    if (g_009cfcec == value) {
        report_missing_index((u32)g_009d4c50);
    }
    if (g_009cfcf0 == value) {
        report_missing_index((u32)g_009d4c28);
    }
    if (g_009cfcf4 == value) {
        report_missing_index((u32)g_009d4c00);
    }
    if (g_009cfcf8 == value) {
        report_missing_index((u32)g_009d4bd8);
    }
    if (g_009cfcfc == value) {
        report_missing_index((u32)g_009d4bac);
    }
    if (g_009cfd00 == value) {
        report_missing_index((u32)g_009d4b7c);
    }
    if (g_009cfd04 == value) {
        report_missing_index((u32)g_009d4b48);
    }
    if (g_009cfd08 == value) {
        report_missing_index((u32)g_009d4b1c);
    }
    if (g_009cfd0c == value) {
        report_missing_index((u32)g_009d4af4);
    }
    if (g_009cfd10 == value) {
        report_missing_index((u32)g_009d4ad4);
    }
    if (g_009cfd14 == value) {
        report_missing_index((u32)g_009d4ab4);
    }
    if (g_009cfd18 == value) {
        report_missing_index((u32)g_009d4a98);
    }
    if (g_009cfd1c == value) {
        report_missing_index((u32)g_009d4a7c);
    }
    if (g_009cfd20 == value) {
        report_missing_index((u32)g_009d4a5c);
    }
    if (g_009cfd24 == value) {
        report_missing_index((u32)g_009d4a34);
    }
    if (g_009cfd28 == value) {
        report_missing_index((u32)g_009d4a0c);
    }
    if (g_009cfd2c == value) {
        report_missing_index((u32)g_009d49e8);
    }
    if (g_009cfd30 == value) {
        report_missing_index((u32)g_009d49c0);
    }
    if (g_009cfd34 == value) {
        report_missing_index((u32)g_009d4998);
    }
    if (g_009cfd38 == value) {
        report_missing_index((u32)g_009d4970);
    }
    if (g_009cfd3c == value) {
        report_missing_index((u32)g_009d4940);
    }
    if (g_009cfd40 == value) {
        report_missing_index((u32)g_009d4918);
    }
    if (g_009cfd44 == value) {
        report_missing_index((u32)g_009d48f4);
    }
    if (g_009cfd48 == value) {
        report_missing_index((u32)g_009d48cc);
    }
    if (g_009cfd4c == value) {
        report_missing_index((u32)g_009d48a4);
    }
    if (g_009cfd50 == value) {
        report_missing_index((u32)g_009d4880);
    }
    if (g_009cfd54 == value) {
        report_missing_index((u32)g_009d4858);
    }
    if (g_009cfd58 == value) {
        report_missing_index((u32)g_009d4828);
    }
    if (g_009cfd5c == value) {
        report_missing_index((u32)g_009d4800);
    }
    if (g_009cfd60 == value) {
        report_missing_index((u32)g_009d47d8);
    }
    if (g_009cfd64 == value) {
        report_missing_index((u32)g_009d47ac);
    }
    if (g_009cfd68 == value) {
        report_missing_index((u32)g_009d4784);
    }
    if (g_009cfd6c == value) {
        report_missing_index((u32)g_009d4764);
    }
    if (g_009cfd70 == value) {
        report_missing_index((u32)g_009d4744);
    }
    if (g_009cfd74 == value) {
        report_missing_index((u32)g_009d4724);
    }
    if (g_009cfd78 == value) {
        report_missing_index((u32)g_009d4704);
    }
    if (g_009cfd7c == value) {
        report_missing_index((u32)g_009d46e0);
    }
    if (g_009cfd80 == value) {
        report_missing_index((u32)g_009d46bc);
    }
    if (g_009cfd84 == value) {
        report_missing_index((u32)g_009d4698);
    }
    if (g_009cfd88 == value) {
        report_missing_index((u32)g_009d4674);
    }
    if (g_009cfd8c == value) {
        report_missing_index((u32)g_009d4650);
    }
    if (g_009cfd90 == value) {
        report_missing_index((u32)g_009d462c);
    }
    if (g_009cfd94 == value) {
        report_missing_index((u32)g_009d4608);
    }
    if (g_009cfd98 == value) {
        report_missing_index((u32)g_009d45e8);
    }
    if (g_009cfd9c == value) {
        report_missing_index((u32)g_009d45c8);
    }
    if (g_009cfda0 == value) {
        report_missing_index((u32)g_009d45a4);
    }
    if (g_009cfda4 == value) {
        report_missing_index((u32)g_009d4580);
    }
    if (g_009cfda8 == value) {
        report_missing_index((u32)g_009d455c);
    }
    if (g_009cfdac == value) {
        report_missing_index((u32)g_009d4538);
    }
    if (g_009cfdb0 == value) {
        report_missing_index((u32)g_009d4514);
    }
    if (g_009cfdb4 == value) {
        report_missing_index((u32)g_009d44e4);
    }
    if (g_009cfdb8 == value) {
        report_missing_index((u32)g_009d44b4);
    }
    if (g_009cfdbc == value) {
        report_missing_index((u32)g_009d4484);
    }
    if (g_009cfdc0 == value) {
        report_missing_index((u32)g_009d4454);
    }
    if (g_009cfdc4 == value) {
        report_missing_index((u32)g_009d4424);
    }
    if (g_009cfdc8 == value) {
        report_missing_index((u32)g_009d43f4);
    }
    if (g_009cfdcc == value) {
        report_missing_index((u32)g_009d43d8);
    }
    if (g_009cfdd0 == value) {
        report_missing_index((u32)g_009d43b4);
    }
    if (g_009cfdd4 == value) {
        report_missing_index((u32)g_009d4394);
    }
    if (g_009cfdd8 == value) {
        report_missing_index((u32)g_009d4378);
    }
    if (g_009cfddc == value) {
        report_missing_index((u32)g_009d4350);
    }
    if (g_009cfde0 == value) {
        report_missing_index((u32)g_009d4320);
    }
    if (g_009cfde4 == value) {
        report_missing_index((u32)g_009d42f4);
    }
    if (g_009cfde8 == value) {
        report_missing_index((u32)g_009d42c8);
    }
    if (g_009cfdec == value) {
        report_missing_index((u32)g_009d42a0);
    }
    if (g_009cfdf0 == value) {
        report_missing_index((u32)g_009d4278);
    }
    if (g_009cfdf4 == value) {
        report_missing_index((u32)g_009d4250);
    }
    if (g_009cfdf8 == value) {
        report_missing_index((u32)g_009d4234);
    }
    if (g_009cfdfc == value) {
        report_missing_index((u32)g_009d4214);
    }
    if (g_009cfe00 == value) {
        report_missing_index((u32)g_009d41ec);
    }
    if (g_009cfe04 == value) {
        report_missing_index((u32)g_009d41c0);
    }
    if (g_009cfe08 == value) {
        report_missing_index((u32)g_009d4190);
    }
    if (g_009cfe0c == value) {
        report_missing_index((u32)g_009d4168);
    }
    if (g_009cfe10 == value) {
        report_missing_index((u32)g_009d4140);
    }
    if (g_009cfe14 == value) {
        report_missing_index((u32)g_009d4118);
    }
    if (g_009cfe18 == value) {
        report_missing_index((u32)g_009d40e8);
    }
    if (g_009cfe1c == value) {
        report_missing_index((u32)g_009d40c0);
    }
    if (g_009cfe20 == value) {
        report_missing_index((u32)g_009d4094);
    }
    if (g_009cfe24 == value) {
        report_missing_index((u32)g_009d4068);
    }
    if (g_009cfe28 == value) {
        report_missing_index((u32)g_009d403c);
    }
    if (g_009cfe2c == value) {
        report_missing_index((u32)g_009d4010);
    }
    if (g_009cfe30 == value) {
        report_missing_index((u32)g_009d3fe8);
    }
    if (g_009cfe34 == value) {
        report_missing_index((u32)g_009d3fbc);
    }
    if (g_009cfe38 == value) {
        report_missing_index((u32)g_009d3f8c);
    }
    if (g_009cfe3c == value) {
        report_missing_index((u32)g_009d3f60);
    }
    if (g_009cfe40 == value) {
        report_missing_index((u32)g_009d3f34);
    }
    if (g_009cfe44 == value) {
        report_missing_index((u32)g_009d3f0c);
    }
    if (g_009cfe48 == value) {
        report_missing_index((u32)g_009d3ee0);
    }
    if (g_009cfe4c == value) {
        report_missing_index((u32)g_009d3eb4);
    }
    if (g_009cfe50 == value) {
        report_missing_index((u32)g_009d3e88);
    }
    if (g_009cfe54 == value) {
        report_missing_index((u32)g_009d3e5c);
    }
    if (g_009cfe58 == value) {
        report_missing_index((u32)g_009d3e34);
    }
    if (g_009cfe5c == value) {
        report_missing_index((u32)g_009d3e0c);
    }
    if (g_009cfe60 == value) {
        report_missing_index((u32)g_009d3de8);
    }
    if (g_009cfe64 == value) {
        report_missing_index((u32)g_009d3dbc);
    }
    if (g_009cfe68 == value) {
        report_missing_index((u32)g_009d3d94);
    }
    if (g_009cfe6c == value) {
        report_missing_index((u32)g_009d3d6c);
    }
    if (g_009cfe70 == value) {
        report_missing_index((u32)g_009d3d40);
    }
    if (g_009cfe74 == value) {
        report_missing_index((u32)g_009d3d18);
    }
    if (g_009cfe78 == value) {
        report_missing_index((u32)g_009d3cf0);
    }
    if (g_009cfe7c == value) {
        report_missing_index((u32)g_009d3cd0);
    }
    if (g_009cfe80 == value) {
        report_missing_index((u32)g_009d3cac);
    }
    if (g_009cfe84 == value) {
        report_missing_index((u32)g_009d3c88);
    }
    if (g_009cfe88 == value) {
        report_missing_index((u32)g_009d3c5c);
    }
    if (g_009cfe8c == value) {
        report_missing_index((u32)g_009d3c38);
    }
    if (g_009cfe90 == value) {
        report_missing_index((u32)g_009d3c10);
    }
    if (g_009cfe94 == value) {
        report_missing_index((u32)g_009d3be8);
    }
    if (g_009cfe98 == value) {
        report_missing_index((u32)g_009d3bc8);
    }
    if (g_009cfe9c == value) {
        report_missing_index((u32)g_009d3ba4);
    }
    if (g_009cfea0 == value) {
        report_missing_index((u32)g_009d3b88);
    }
    if (g_009cfea4 == value) {
        report_missing_index((u32)g_009d3b64);
    }
    if (g_009cfea8 == value) {
        report_missing_index((u32)g_009d3b3c);
    }
    if (g_009cfeac == value) {
        report_missing_index((u32)g_009d3b10);
    }
    if (g_009cfeb0 == value) {
        report_missing_index((u32)g_009d3ae4);
    }
    if (g_009cfeb4 == value) {
        report_missing_index((u32)g_009d3abc);
    }
    if (g_009cfeb8 == value) {
        report_missing_index((u32)g_009d3a94);
    }
    if (g_009cfebc == value) {
        report_missing_index((u32)g_009d3a68);
    }
    if (g_009cfec0 == value) {
        report_missing_index((u32)g_009d3a3c);
    }
    if (g_009cfec4 == value) {
        report_missing_index((u32)g_009d3a14);
    }
    if (g_009cfec8 == value) {
        report_missing_index((u32)g_009d39f8);
    }
    if (g_009cfecc == value) {
        report_missing_index((u32)g_009d39dc);
    }
    if (g_009cfed0 == value) {
        report_missing_index((u32)g_009d39b4);
    }
    if (g_009cfed4 == value) {
        report_missing_index((u32)g_009d398c);
    }
    if (g_009cfed8 == value) {
        report_missing_index((u32)g_009d3960);
    }
    if (g_009cfedc == value) {
        report_missing_index((u32)g_009d3934);
    }
    if (g_009cfee0 == value) {
        report_missing_index((u32)g_009d3918);
    }
    if (g_009cfee4 == value) {
        report_missing_index((u32)g_009d38ec);
    }
    if (g_009cfee8 == value) {
        report_missing_index((u32)g_009d38c0);
    }
    if (g_009cfeec == value) {
        report_missing_index((u32)g_009d3890);
    }
    if (g_009cfef0 == value) {
        report_missing_index((u32)g_009d3868);
    }
    if (g_009cfef4 == value) {
        report_missing_index((u32)g_009d3840);
    }
    if (g_009cfef8 == value) {
        report_missing_index((u32)g_009d3814);
    }
    if (g_009cfefc == value) {
        report_missing_index((u32)g_009d37f4);
    }
    if (g_009cff00 == value) {
        report_missing_index((u32)g_009d37d0);
    }
    if (g_009cff04 == value) {
        report_missing_index((u32)g_009d379c);
    }
    if (g_009cff08 == value) {
        report_missing_index((u32)g_009d3768);
    }
    if (g_009cff0c == value) {
        report_missing_index((u32)g_009d372c);
    }
    if (g_009cff10 == value) {
        report_missing_index((u32)g_009d36fc);
    }
    if (g_009cff14 == value) {
        report_missing_index((u32)g_009d36c4);
    }
    if (g_009cff18 == value) {
        report_missing_index((u32)g_009d368c);
    }
    if (g_009cff1c == value) {
        report_missing_index((u32)g_009d365c);
    }
    if (g_009cff20 == value) {
        report_missing_index((u32)g_009d3628);
    }
    if (g_009cff24 == value) {
        report_missing_index((u32)g_009d35f0);
    }
    if (g_009cff28 == value) {
        report_missing_index((u32)g_009d35c0);
    }
    if (g_009cff2c == value) {
        report_missing_index((u32)g_009d358c);
    }
    if (g_009cff30 == value) {
        report_missing_index((u32)g_009d3558);
    }
    if (g_009cff34 == value) {
        if (*(s8 *)(g_00ae23a8 + g_009cf2dc * 290 + 284) != 0) {
            {
                u8 file_name_65[256];
                u8 file_type_66[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_65, (s32)file_type_66);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_65, file_type_66, 3295);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d353c);
    }
    if (g_009cff38 == value) {
        if (*(s8 *)(g_00ae23a8 + g_009cf2dc * 290 + 284) != 0) {
            {
                u8 file_name_67[256];
                u8 file_type_68[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_67, (s32)file_type_68);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_67, file_type_68, 3302);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d3520);
    }
    if (g_009cff3c == value) {
        if (*(s8 *)(g_00ae23a8 + g_009cf244 * 290 + 284) != 0) {
            {
                u8 file_name_69[256];
                u8 file_type_70[256];
                split_path((u32)index_source, drive, drive, (s32)file_name_69, (s32)file_type_70);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_69, file_type_70, 3309);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(value);
        }
        report_missing_index((u32)g_009d34ec);
    }
    if (g_009cff40 == value) {
        report_missing_index((u32)g_009d34d4);
    }
    if (g_009cff44 == value) {
        report_missing_index((u32)g_009d34b8);
    }
    if (g_009cff48 == value) {
        report_missing_index((u32)g_009d3498);
    }
    if (g_009cff4c == value) {
        report_missing_index((u32)g_009d3480);
    }
    if (g_009cff50 == value) {
        report_missing_index((u32)g_009d3464);
    }
    if (g_009cff54 == value) {
        report_missing_index((u32)g_009d3448);
    }
    if (g_009cff58 == value) {
        report_missing_index((u32)g_009d3420);
    }
    if (g_009cff5c == value) {
        report_missing_index((u32)g_009d33f4);
    }
    if (g_009cff60 == value) {
        report_missing_index((u32)g_009d33d0);
    }
    if (g_009cff64 == value) {
        report_missing_index((u32)g_009d33a8);
    }
    if (g_009cff68 == value) {
        report_missing_index((u32)g_009d3384);
    }
    if (g_009cff6c == value) {
        report_missing_index((u32)g_009d3360);
    }
    if (g_009cff70 == value) {
        report_missing_index((u32)g_009d3344);
    }
    if (g_009cff74 == value) {
        report_missing_index((u32)g_009d3318);
    }
    if (g_009cff78 == value) {
        report_missing_index((u32)g_009d32fc);
    }
    if (g_009cff7c == value) {
        report_missing_index((u32)g_009d32d0);
    }
    if (g_009cff80 == value) {
        report_missing_index((u32)g_009d32a0);
    }
    if (g_009cff84 == value) {
        report_missing_index((u32)g_009d3274);
    }
    if (g_009cff88 == value) {
        report_missing_index((u32)g_009d3248);
    }
    if (g_009cff8c == value) {
        report_missing_index((u32)g_009d3220);
    }
    if (g_009cff90 == value) {
        report_missing_index((u32)g_009d31f8);
    }
    if (g_009cff94 == value) {
        report_missing_index((u32)g_009d31d0);
    }
    if (g_009cff98 == value) {
        report_missing_index((u32)g_009d31a0);
    }
    if (g_009cff9c == value) {
        report_missing_index((u32)g_009d3174);
    }
    if (g_009cffa0 == value) {
        report_missing_index((u32)g_009d314c);
    }
    if (g_009cffa4 == value) {
        report_missing_index((u32)g_009d3124);
    }
    if (g_009cffa8 == value) {
        report_missing_index((u32)g_009d30fc);
    }
    if (g_009cffac == value) {
        report_missing_index((u32)g_009d30cc);
    }
    if (g_009cffb0 == value) {
        report_missing_index((u32)g_009d30a0);
    }
    if (g_009cffb4 == value) {
        report_missing_index((u32)g_009d3078);
    }
    if (g_009cffb8 == value) {
        report_missing_index((u32)g_009d3050);
    }
    if (g_009cffbc == value) {
        report_missing_index((u32)g_009d3028);
    }
    if (g_009cffc0 == value) {
        report_missing_index((u32)g_009d2ff8);
    }
    if (g_009cffc4 == value) {
        report_missing_index((u32)g_009d2fd8);
    }
    if (g_009cffc8 == value) {
        report_missing_index((u32)g_009d2fbc);
    }
    if (g_009cffcc == value) {
        report_missing_index((u32)g_009d2f98);
    }
    if (g_009cffd0 == value) {
        report_missing_index((u32)g_009d2f78);
    }
    if (g_009cffd4 == value) {
        report_missing_index((u32)g_009d2f54);
    }
    if (g_009cffd8 == value) {
        report_missing_index((u32)g_009d2f34);
    }
    if (g_009cffdc == value) {
        report_missing_index((u32)g_009d2f10);
    }
    if (g_009cffe0 == value) {
        report_missing_index((u32)g_009d2eec);
    }
    if (g_009cffe4 == value) {
        report_missing_index((u32)g_009d2ec8);
    }
    if (g_009cffe8 == value) {
        report_missing_index((u32)g_009d2ea8);
    }
    if (g_009cffec == value) {
        report_missing_index((u32)g_009d2e84);
    }
    if (g_009cfff0 == value) {
        report_missing_index((u32)g_009d2e64);
    }
    if (g_009cfff4 == value) {
        report_missing_index((u32)g_009d2e44);
    }
    if (g_009cfff8 == value) {
        report_missing_index((u32)g_009d2e28);
    }
    if (g_009cfffc == value) {
        report_missing_index((u32)g_009d2e04);
    }
    if (g_009d0000 == value) {
        report_missing_index((u32)g_009d2de4);
    }
    if (g_009d0004 == value) {
        report_missing_index((u32)g_009d2dbc);
    }
    if (g_009d0008 == value) {
        report_missing_index((u32)g_009d2d98);
    }
    if (g_009d000c == value) {
        report_missing_index((u32)g_009d2d70);
    }
    if (g_009d0010 == value) {
        report_missing_index((u32)g_009d2d48);
    }
    if (g_009d0014 == value) {
        report_missing_index((u32)g_009d2d28);
    }
    if (g_009d0018 == value) {
        report_missing_index((u32)g_009d2d0c);
    }
    if (g_009d001c == value) {
        report_missing_index((u32)g_009d2ce8);
    }
    if (g_009d0020 == value) {
        report_missing_index((u32)g_009d2cc8);
    }
    if (g_009d0024 == value) {
        report_missing_index((u32)g_009d2ca4);
    }
    if (g_009d0028 == value) {
        report_missing_index((u32)g_009d2c84);
    }
    if (g_009d002c == value) {
        report_missing_index((u32)g_009d2c5c);
    }
    if (g_009d0030 == value) {
        report_missing_index((u32)g_009d2c38);
    }
    if (g_009d0034 == value) {
        report_missing_index((u32)g_009d2c14);
    }
    if (g_009d0038 == value) {
        report_missing_index((u32)g_009d2bf4);
    }
    if (g_009d003c == value) {
        report_missing_index((u32)g_009d2bd0);
    }
    if (g_009d0040 == value) {
        report_missing_index((u32)g_009d2bb0);
    }
    if (g_009d0044 == value) {
        report_missing_index((u32)g_009d2b88);
    }
    if (g_009d0048 == value) {
        report_missing_index((u32)g_009d2b64);
    }
    if (g_009d004c == value) {
        report_missing_index((u32)g_009d2b3c);
    }
    if (g_009d0050 == value) {
        report_missing_index((u32)g_009d2b18);
    }
    if (g_009d0054 == value) {
        report_missing_index((u32)g_009d2aec);
    }
    if (g_009d0058 == value) {
        report_missing_index((u32)g_009d2ac4);
    }
    if (g_009d005c == value) {
        report_missing_index((u32)g_009d2a98);
    }
    if (g_009d0060 == value) {
        report_missing_index((u32)g_009d2a70);
    }
    if (g_009d0064 == value) {
        report_missing_index((u32)g_009d2a44);
    }
    if (g_009d0068 == value) {
        report_missing_index((u32)g_009d2a1c);
    }
    if (g_009d006c == value) {
        report_missing_index((u32)g_009d29f0);
    }
    if (g_009d0070 == value) {
        report_missing_index((u32)g_009d29c8);
    }
    if (g_009d0074 == value) {
        report_missing_index((u32)g_009d29a4);
    }
    if (g_009d0078 == value) {
        report_missing_index((u32)g_009d2984);
    }
    if (g_009d007c == value) {
        report_missing_index((u32)g_009d295c);
    }
    if (g_009d0080 == value) {
        report_missing_index((u32)g_009d2938);
    }
    if (g_009d0084 == value) {
        report_missing_index((u32)g_009d2918);
    }
    if (g_009d0088 == value) {
        report_missing_index((u32)g_009d28f4);
    }
    if (g_009d008c == value) {
        report_missing_index((u32)g_009d28d4);
    }
    if (g_009d0090 == value) {
        report_missing_index((u32)g_009d28a4);
    }
    if (g_009d0094 == value) {
        report_missing_index((u32)g_009d2884);
    }
    if (g_009d0098 == value) {
        report_missing_index((u32)g_009d2864);
    }
    if (g_009d009c == value) {
        report_missing_index((u32)g_009d283c);
    }
    if (g_009d00a0 == value) {
        report_missing_index((u32)g_009d2814);
    }
    if (g_009d00a4 == value) {
        report_missing_index((u32)g_009d2800);
    }
    if (g_009d00a8 == value) {
        report_missing_index((u32)g_009d27ec);
    }
    if (g_009d00ac == value) {
        report_missing_index((u32)g_009d27e0);
    }
    if (g_009d00b0 == value) {
        report_missing_index((u32)g_009d27d0);
    }
    if (g_009d00b4 == value) {
        report_missing_index((u32)g_009d27c0);
    }
    if (g_009d00b8 == value) {
        report_missing_index((u32)g_009d279c);
    }
    if (g_009d00bc == value) {
        report_missing_index((u32)g_009d2788);
    }
    if (g_009d00c0 == value) {
        report_missing_index((u32)g_009d276c);
    }
    if (g_009d00c4 == value) {
        report_missing_index((u32)g_009d2754);
    }
    if (g_009d00c8 == value) {
        report_missing_index((u32)g_009d2748);
    }
    if (g_009d00cc == value) {
        report_missing_index((u32)g_009d2740);
    }
    if (g_009d00d0 == value) {
        report_missing_index((u32)g_009d2730);
    }
    if (g_009d00d4 == value) {
        report_missing_index((u32)g_009d2710);
    }
    if (g_009d00d8 == value) {
        report_missing_index((u32)g_009d26f8);
    }
    if (g_009d00dc == value) {
        report_missing_index((u32)g_009d26e4);
    }
    if (g_009d00e0 == value) {
        report_missing_index((u32)g_009d26d4);
    }
    if (g_009d00e4 == value) {
        report_missing_index((u32)g_009d26c0);
    }
    if (g_009d00e8 == value) {
        report_missing_index((u32)g_009d26b4);
    }
    if (g_009d00ec == value) {
        report_missing_index((u32)g_009d26a0);
    }
    if (g_009d00f0 == value) {
        report_missing_index((u32)g_009d2694);
    }
    if (g_009d00f4 == value) {
        report_missing_index((u32)g_009d2680);
    }
    if (g_009d00f8 == value) {
        report_missing_index((u32)g_009d2668);
    }
    if (g_009d00fc == value) {
        report_missing_index((u32)g_009d264c);
    }
    if (g_009d0100 == value) {
        report_missing_index((u32)g_009d2638);
    }
    if (g_009d0104 == value) {
        report_missing_index((u32)g_009d2630);
    }
    if (g_009d0108 == value) {
        report_missing_index((u32)g_009d261c);
    }
    if (g_009d010c == value) {
        report_missing_index((u32)g_009d2608);
    }
    if (g_009d0110 == value) {
        report_missing_index((u32)g_009d2600);
    }
    if (g_009d0114 == value) {
        report_missing_index((u32)g_009d25f0);
    }
    if (g_009d0118 == value) {
        report_missing_index((u32)g_009d25e0);
    }
    if (g_009d011c == value) {
        report_missing_index((u32)g_009d25d0);
    }
    if (g_009d0120 == value) {
        report_missing_index((u32)g_009d25b8);
    }
    if (g_009d0124 == value) {
        report_missing_index((u32)g_009d25ac);
    }
    if (g_009d0128 == value) {
        report_missing_index((u32)g_009d2598);
    }
    if (g_009d012c == value) {
        report_missing_index((u32)g_009d2584);
    }
    if (g_009d0130 == value) {
        report_missing_index((u32)g_009d256c);
    }
    if (g_009d0134 == value) {
        report_missing_index((u32)g_009d2550);
    }
    if (g_009d0138 == value) {
        report_missing_index((u32)g_009d2540);
    }
    if (g_009d013c == value) {
        report_missing_index((u32)g_009d252c);
    }
    if (g_009d0140 == value) {
        report_missing_index((u32)g_009d251c);
    }
    if (g_009d0144 == value) {
        report_missing_index((u32)g_009d2508);
    }
    if (g_009d0148 == value) {
        report_missing_index((u32)g_009d24fc);
    }
    if (g_009d014c == value) {
        report_missing_index((u32)g_009d24ec);
    }
    if (g_009d0150 == value) {
        report_missing_index((u32)g_009d24d8);
    }
    if (g_009d0154 == value) {
        report_missing_index((u32)g_009d24c0);
    }
    if (g_009d0158 == value) {
        report_missing_index((u32)g_009d24a8);
    }
    if (g_009d015c == value) {
        report_missing_index((u32)g_009d248c);
    }
    if (g_009d0160 == value) {
        report_missing_index((u32)g_009d2474);
    }
    if (g_009d0164 == value) {
        report_missing_index((u32)g_009d2458);
    }
    if (g_009d0168 == value) {
        report_missing_index((u32)g_009d2448);
    }
    if (g_009d016c == value) {
        report_missing_index((u32)g_009d2434);
    }
    if (g_009d0170 == value) {
        report_missing_index((u32)g_009d2424);
    }
    if (g_009d0174 == value) {
        report_missing_index((u32)g_009d2414);
    }
    if (g_009d0178 == value) {
        report_missing_index((u32)g_009d2404);
    }
    if (g_009d017c == value) {
        report_missing_index((u32)g_009d23f0);
    }
    if (g_009d0180 == value) {
        report_missing_index((u32)g_009d23d8);
    }
    if (g_009d0184 == value) {
        report_missing_index((u32)g_009d23c0);
    }
    if (g_009d0188 == value) {
        report_missing_index((u32)g_009d23ac);
    }
    if (g_009d018c == value) {
        report_missing_index((u32)g_009d2398);
    }
    if (g_009d0190 == value) {
        report_missing_index((u32)g_009d2384);
    }
    if (g_009d0194 == value) {
        report_missing_index((u32)g_009d2370);
    }
    if (g_009d0198 == value) {
        report_missing_index((u32)g_009d2360);
    }
    if (g_009d019c == value) {
        report_missing_index((u32)g_009d2350);
    }
    if (g_009d01a0 == value) {
        report_missing_index((u32)g_009d2338);
    }
    if (g_009d01a4 == value) {
        report_missing_index((u32)g_009d2320);
    }
    if (g_009d01a8 == value) {
        report_missing_index((u32)g_009d2308);
    }
    if (g_009d01ac == value) {
        report_missing_index((u32)g_009d22ec);
    }
    if (g_009d01b0 == value) {
        report_missing_index((u32)g_009d22d8);
    }
    if (g_009d01b4 == value) {
        report_missing_index((u32)g_009d22c0);
    }
    if (g_009d01b8 == value) {
        report_missing_index((u32)g_009d22a0);
    }
    if (g_009d01bc == value) {
        report_missing_index((u32)g_009d228c);
    }
    if (g_009d01c0 == value) {
        report_missing_index((u32)g_009d2274);
    }
    if (g_009d01c4 == value) {
        report_missing_index((u32)g_009d225c);
    }
    if (g_009d01c8 == value) {
        report_missing_index((u32)g_009d2250);
    }
    if (g_009d01cc == value) {
        report_missing_index((u32)g_009d2238);
    }
    if (g_009d01d0 == value) {
        report_missing_index((u32)g_009d2220);
    }
    if (g_009d01d4 == value) {
        report_missing_index((u32)g_009d2210);
    }
    if (g_009d01d8 == value) {
        report_missing_index((u32)g_009d21e0);
    }
    if (g_009d01dc == value) {
        report_missing_index((u32)g_009d21c4);
    }
    if (g_009d01e4 == value) {
        report_missing_index((u32)g_009d21b8);
    }
    if (g_009d01e8 == value) {
        report_missing_index((u32)g_009d21ac);
    }
    if (g_009d01ec == value) {
        report_missing_index((u32)g_009d21a4);
    }
    if (g_009d01f0 == value) {
        report_missing_index((u32)g_009d2188);
    }
    if (g_009d01f4 == value) {
        report_missing_index((u32)g_009d2174);
    }
    if (g_009d01f8 == value) {
        report_missing_index((u32)g_009d2168);
    }
    if (g_009d01fc == value) {
        report_missing_index((u32)g_009d215c);
    }
    if (g_009d0200 == value) {
        report_missing_index((u32)g_009d214c);
    }
    if (g_009d0204 == value) {
        report_missing_index((u32)g_009d2138);
    }
    if (g_009d0208 == value) {
        report_missing_index((u32)g_009d2124);
    }
    if (g_009d020c == value) {
        report_missing_index((u32)g_009d210c);
    }
    if (g_009d0210 == value) {
        report_missing_index((u32)g_009d20f4);
    }
    if (g_009d0214 == value) {
        report_missing_index((u32)g_009d20e4);
    }
    if (g_009d0218 == value) {
        report_missing_index((u32)g_009d20c8);
    }
    if (g_009d021c == value) {
        report_missing_index((u32)g_009d20c0);
    }
    if (g_009d0220 == value) {
        report_missing_index((u32)g_009d20b8);
    }
    if (g_009d0224 == value) {
        report_missing_index((u32)g_009d20a4);
    }
    if (g_009d0228 == value) {
        report_missing_index((u32)g_009d2098);
    }
    if (g_009d022c == value) {
        report_missing_index((u32)g_009d2090);
    }
    if (g_009d0230 == value) {
        report_missing_index((u32)g_009d2080);
    }
    if (g_009d0234 == value) {
        report_missing_index((u32)g_009d206c);
    }
    if (g_009d0238 == value) {
        report_missing_index((u32)g_009d2060);
    }
    if (g_009d023c == value) {
        report_missing_index((u32)g_009d2054);
    }
    if (g_009d0240 == value) {
        report_missing_index((u32)g_009d2040);
    }
    if (g_009d0244 == value) {
        report_missing_index((u32)g_009d2034);
    }
    if (g_009d0248 == value) {
        report_missing_index((u32)g_009d202c);
    }
    if (g_009d024c == value) {
        report_missing_index((u32)g_009d2018);
    }
    if (g_009d0250 == value) {
        report_missing_index((u32)g_009d2010);
    }
    if (g_009d0254 == value) {
        report_missing_index((u32)g_009d2000);
    }
    if (g_009d0258 == value) {
        report_missing_index((u32)g_009d1ff0);
    }
    if (g_009d025c == value) {
        report_missing_index((u32)g_009d1fd4);
    }
    if (g_009d0260 == value) {
        report_missing_index((u32)g_009d1fc8);
    }
    if (g_009d0264 == value) {
        report_missing_index((u32)g_009d1fbc);
    }
    if (g_009d0268 == value) {
        report_missing_index((u32)g_009d1fb4);
    }
    if (g_009d026c == value) {
        report_missing_index((u32)g_009d1f9c);
    }
    if (g_009d0270 == value) {
        report_missing_index((u32)g_009d1f84);
    }
    if (g_009d0274 == value) {
        report_missing_index((u32)g_009d1f64);
    }
    if (g_009d0278 == value) {
        report_missing_index((u32)g_009d1f44);
    }
    if (g_009d027c == value) {
        report_missing_index((u32)g_009d1f24);
    }
    if (g_009d0354 == value) {
        report_missing_index((u32)g_009d1f04);
    }
    if (g_009d0280 == value) {
        report_missing_index((u32)g_009d1ef8);
    }
    if (g_009d0284 == value) {
        report_missing_index((u32)g_009d1ee8);
    }
    if (g_009d0288 == value) {
        report_missing_index((u32)g_009d1ed8);
    }
    if (g_009d028c == value) {
        report_missing_index((u32)g_009d1ec4);
    }
    if (g_009d0290 == value) {
        report_missing_index((u32)g_009d1ebc);
    }
    if (g_009d0294 == value) {
        report_missing_index((u32)g_009d1eac);
    }
    if (g_009d0298 == value) {
        report_missing_index((u32)g_009d1ea4);
    }
    if (g_00b63cdc == value) {
        report_missing_index((u32)g_009d1e90);
    }
    if (g_00b63c9c == value) {
        report_missing_index((u32)g_009d1e78);
    }
    if (g_00b63cbc == value) {
        report_missing_index((u32)g_009d1e64);
    }
    if (g_00b63ca0 == value) {
        report_missing_index((u32)g_009d1e4c);
    }
    if (g_00b63ce8 == value) {
        report_missing_index((u32)g_009d1e38);
    }
    if (g_00b63cac == value) {
        report_missing_index((u32)g_009d1e20);
    }
    if (g_00b63cd8 == value) {
        report_missing_index((u32)g_009d1e0c);
    }
    if (g_00b63cd0 == value) {
        report_missing_index((u32)g_009d1df4);
    }
    if (g_00b63cb4 == value) {
        report_missing_index((u32)g_009d1de4);
    }
    if (g_00b63cb0 == value) {
        report_missing_index((u32)g_009d1dd0);
    }
    if (g_00b63ca8 == value) {
        report_missing_index((u32)g_009d1dbc);
    }
    if (g_00b63cd4 == value) {
        report_missing_index((u32)g_009d1dac);
    }
    if (g_00b63ce4 == value) {
        report_missing_index((u32)g_009d1d98);
    }
    if (g_00b63cec == value) {
        report_missing_index((u32)g_009d1d80);
    }
    if (g_00b63cf0 == value) {
        report_missing_index((u32)g_009d1d70);
    }
    if (g_00b63cf8 == value) {
        report_missing_index((u32)g_009d1d5c);
    }
    if (g_00b63cc0 == value) {
        report_missing_index((u32)g_009d1d48);
    }
    if (g_00b63d00 == value) {
        report_missing_index((u32)g_009d1d30);
    }
    if (g_00b63cc8 == value) {
        report_missing_index((u32)g_009d1d1c);
    }
    if (g_00b63ccc == value) {
        report_missing_index((u32)g_009d1d04);
    }
    if (g_00b63ce0 == value) {
        report_missing_index((u32)g_009d1cec);
    }
    if (g_00b63cb8 == value) {
        report_missing_index((u32)g_009d1cd0);
    }
    if (g_00b63cc4 == value) {
        report_missing_index((u32)g_009d1cc0);
    }
    if (g_00b63cf4 == value) {
        report_missing_index((u32)g_009d1cac);
    }
    if (g_00b63cfc == value) {
        report_missing_index((u32)g_009d1ca0);
    }
    if (g_00b63ca4 == value) {
        report_missing_index((u32)g_009d1c90);
    }
    if (g_009d02a4 == value) {
        report_missing_index((u32)g_009d1c7c);
    }
    if (g_009d02a8 == value) {
        report_missing_index((u32)g_009d1c64);
    }
    if (g_009d02ac == value) {
        report_missing_index((u32)g_009d1c50);
    }
    if (g_009d02b0 == value) {
        report_missing_index((u32)g_009d1c38);
    }
    if (g_009d02b4 == value) {
        report_missing_index((u32)g_009d1c28);
    }
    if (g_009d02b8 == value) {
        report_missing_index((u32)g_009d1c14);
    }
    if (g_009d02bc == value) {
        report_missing_index((u32)g_009d1c00);
    }
    if (g_009d02c0 == value) {
        report_missing_index((u32)g_009d1be8);
    }
    if (g_009d02c4 == value) {
        report_missing_index((u32)g_009d1bd0);
    }
    if (g_009d02c8 == value) {
        report_missing_index((u32)g_009d1bb4);
    }
    if (g_009d02cc == value) {
        report_missing_index((u32)g_009d1b9c);
    }
    if (g_009d02d0 == value) {
        report_missing_index((u32)g_009d1b80);
    }
    if (g_009d02d4 == value) {
        report_missing_index((u32)g_009d1b68);
    }
    if (g_009d02d8 == value) {
        report_missing_index((u32)g_009d1b50);
    }
    if (g_009d02dc == value) {
        report_missing_index((u32)g_009d1b38);
    }
    if (g_009d02e0 == value) {
        report_missing_index((u32)g_009d1b1c);
    }
    if (g_009d02e4 == value) {
        report_missing_index((u32)g_009d1b10);
    }
    if (g_009d02e8 == value) {
        report_missing_index((u32)g_009d1b00);
    }
    if (g_009d02ec == value) {
        report_missing_index((u32)g_009d1ae8);
    }
    if (g_009d02f0 == value) {
        report_missing_index((u32)g_009d1ad8);
    }
    if (g_009d02f4 == value) {
        report_missing_index((u32)g_009d1ac8);
    }
    if (g_009d02f8 == value) {
        report_missing_index((u32)g_009d1abc);
    }
    if (g_009d02fc == value) {
        report_missing_index((u32)g_009d1aac);
    }
    if (g_009d0304 == value) {
        report_missing_index((u32)g_009d1aa0);
    }
    if (g_009d0308 == value) {
        report_missing_index((u32)g_009d1a90);
    }
    if (g_009d030c == value) {
        report_missing_index((u32)g_009d1a80);
    }
    if (g_009d0310 == value) {
        report_missing_index((u32)g_009d1a74);
    }
    if (g_009d0314 == value) {
        report_missing_index((u32)g_009d1a60);
    }
    if (g_009d0318 == value) {
        report_missing_index((u32)g_009d1a50);
    }
    if (g_009d031c == value) {
        report_missing_index((u32)g_009d1a3c);
    }
    if (g_009d0320 == value) {
        report_missing_index((u32)g_009d1a24);
    }
    if (g_009d0324 == value) {
        report_missing_index((u32)g_009d1a14);
    }
    if (g_009d0328 == value) {
        report_missing_index((u32)g_009d1a04);
    }
    if (g_009d032c == value) {
        report_missing_index((u32)g_009d19f4);
    }
    if (g_009d0330 == value) {
        report_missing_index((u32)g_009d19e4);
    }
    if (g_009d0334 == value) {
        report_missing_index((u32)g_009d19d0);
    }
    if (g_009d0338 == value) {
        report_missing_index((u32)g_009d19c4);
    }
    if (g_009d033c == value) {
        report_missing_index((u32)g_009d19ac);
    }
    if (g_009d0340 == value) {
        report_missing_index((u32)g_009d1994);
    }
    if (g_009d0344 == value) {
        report_missing_index((u32)g_009d197c);
    }
    if (g_009d0348 == value) {
        report_missing_index((u32)g_009d1958);
    }
    if (g_009d0350 == value) {
        report_missing_index((u32)g_009d1940);
    }
    if (g_009d0354 == value) {
        report_missing_index((u32)g_009d1f04);
    }
    if (g_009d0358 == value) {
        report_missing_index((u32)g_009d1924);
    }
    if (g_009d035c == value) {
        report_missing_index((u32)g_009d1908);
    }
    if (g_009d0360 == value) {
        report_missing_index((u32)g_009d18f0);
    }
    if (g_009d0364 == value) {
        report_missing_index((u32)g_009d18d8);
    }
    if (g_009d0368 == value) {
        report_missing_index((u32)g_009d18bc);
    }
    if (g_009d036c == value) {
        report_missing_index((u32)g_009d189c);
    }
    if (g_009d0370 == value) {
        report_missing_index((u32)g_009d1884);
    }
    if (g_009d0374 == value) {
        report_missing_index((u32)g_009d186c);
    }
    if (g_009d0378 == value) {
        report_missing_index((u32)g_009d185c);
    }
    if (g_009d037c == value) {
        report_missing_index((u32)g_009d184c);
    }
    if (g_009d0380 == value) {
        report_missing_index((u32)g_009d183c);
    }
    if (g_009d0384 == value) {
        report_missing_index((u32)g_009d1824);
    }
    if (g_009d0388 == value) {
        report_missing_index((u32)g_009d1810);
    }
    if (g_009d038c == value) {
        report_missing_index((u32)g_009d1800);
    }
    if (g_009d0390 == value) {
        report_missing_index((u32)g_009d17e8);
    }
    if (g_009d0394 == value) {
        report_missing_index((u32)g_009d17d4);
    }
    if (g_009d0398 == value) {
        report_missing_index((u32)g_009d17c0);
    }
    if (g_009d039c == value) {
        report_missing_index((u32)g_009d17ac);
    }
    if (g_009d03a0 == value) {
        report_missing_index((u32)g_009d17a0);
    }
    if (g_009d03a4 == value) {
        report_missing_index((u32)g_009d1790);
    }
    if (g_009d03a8 == value) {
        report_missing_index((u32)g_009d1780);
    }
    if (g_009d03ac == value) {
        report_missing_index((u32)g_009d176c);
    }
    if (g_009d03b0 == value) {
        report_missing_index((u32)g_009d1758);
    }
    if (g_009d03b4 == value) {
        report_missing_index((u32)g_009d1748);
    }
    if (g_009d03b8 == value) {
        report_missing_index((u32)g_009d1738);
    }
    if (g_009d03bc == value) {
        report_missing_index((u32)g_009d1728);
    }
    if (g_009d03c0 == value) {
        report_missing_index((u32)g_009d1718);
    }
    if (g_009d03c4 == value) {
        report_missing_index((u32)g_009d1708);
    }
    if (g_009d03c8 == value) {
        report_missing_index((u32)g_009d16f8);
    }
    if (g_009d03d4 == value) {
        report_missing_index((u32)g_009d16e4);
    }
    if (g_009d03d8 == value) {
        report_missing_index((u32)g_009d16d0);
    }
    if (g_009d03dc == value) {
        report_missing_index((u32)g_009d16bc);
    }
    if (g_009d03e0 == value) {
        report_missing_index((u32)g_009d16a0);
    }
    if (g_009d03e4 == value) {
        report_missing_index((u32)g_009d1684);
    }
    if (g_009d03e8 == value) {
        report_missing_index((u32)g_009d1668);
    }
    if (g_009d03ec == value) {
        report_missing_index((u32)g_009d164c);
    }
    if (g_009d03f0 == value) {
        report_missing_index((u32)g_009d1638);
    }
    if (g_009d03f4 == value) {
        report_missing_index((u32)g_009d1624);
    }
    if (g_009d03f8 == value) {
        report_missing_index((u32)g_009d160c);
    }
    if (g_009d03fc == value) {
        report_missing_index((u32)g_009d15f0);
    }
    if (g_009d0400 == value) {
        report_missing_index((u32)g_009d15e0);
    }
    if (g_009d0404 == value) {
        report_missing_index((u32)g_009d15d0);
    }
    if (g_009d0408 == value) {
        report_missing_index((u32)g_009d15c0);
    }
    if (g_009d040c == value) {
        report_missing_index((u32)g_009d15ac);
    }
    if (g_009d0410 == value) {
        report_missing_index((u32)g_009d159c);
    }
    if (g_009d0414 == value) {
        report_missing_index((u32)g_009d1588);
    }
    if (g_009d0418 == value) {
        report_missing_index((u32)g_009d1578);
    }
    if (g_009d041c == value) {
        report_missing_index((u32)g_009d1564);
    }
    if (g_009d0420 == value) {
        report_missing_index((u32)g_009d1558);
    }
    if (g_009d0424 == value) {
        report_missing_index((u32)g_009d154c);
    }
    if (g_009d0428 == value) {
        report_missing_index((u32)g_009d1540);
    }
    if (g_009d042c == value) {
        report_missing_index((u32)g_009d1520);
    }
    if (g_009d0430 == value) {
        report_missing_index((u32)g_009d1510);
    }
    if (g_009d0434 == value) {
        report_missing_index((u32)g_009d1500);
    }
    if (g_009d0438 == value) {
        report_missing_index((u32)g_009d14f0);
    }
    if (g_009d043c == value) {
        report_missing_index((u32)g_009d14e8);
    }
    if (g_009d0440 == value) {
        report_missing_index((u32)g_009d14cc);
    }
    if (g_009d0444 == value) {
        report_missing_index((u32)g_009d14ac);
    }
    if (g_009d0448 == value) {
        report_missing_index((u32)g_009d1498);
    }
    if (g_009d044c == value) {
        report_missing_index((u32)g_009d147c);
    }
    if (g_009d0450 == value) {
        report_missing_index((u32)g_009d1468);
    }
    if (g_009d0454 == value) {
        report_missing_index((u32)g_009d144c);
    }
    if (g_009d0458 == value) {
        report_missing_index((u32)g_009d143c);
    }
    if (g_009d045c == value) {
        report_missing_index((u32)g_009d1424);
    }
    if (g_009d0460 == value) {
        report_missing_index((u32)g_009d1418);
    }
    if (g_009d0464 == value) {
        report_missing_index((u32)g_009d1400);
    }
    if (g_009d0468 == value) {
        report_missing_index((u32)g_009d13f4);
    }
    if (g_009d046c == value) {
        report_missing_index((u32)g_009d13e0);
    }
    if (g_009d0470 == value) {
        report_missing_index((u32)g_009d13cc);
    }
    if (g_009d0474 == value) {
        report_missing_index((u32)g_009d13b0);
    }
    if (g_009d0478 == value) {
        report_missing_index((u32)g_009d13a0);
    }
    if (g_009d047c == value) {
        report_missing_index((u32)g_009d1388);
    }
    if (g_009d0480 == value) {
        report_missing_index((u32)g_009d1370);
    }
    if (g_009d0484 == value) {
        report_missing_index((u32)g_009d1358);
    }
    if (g_009d0488 == value) {
        report_missing_index((u32)g_009d134c);
    }
    if (g_009d048c == value) {
        report_missing_index((u32)g_009d1334);
    }
    if (g_009d0490 == value) {
        report_missing_index((u32)g_009d1320);
    }
    if (g_009d0494 == value) {
        report_missing_index((u32)g_009d1304);
    }
    if (g_009d0498 == value) {
        report_missing_index((u32)g_009d12f4);
    }
    if (g_009d049c == value) {
        report_missing_index((u32)g_009d12dc);
    }
    if (g_009d04a0 == value) {
        report_missing_index((u32)g_009d12c8);
    }
    if (g_009d04a4 == value) {
        report_missing_index((u32)g_009d12ac);
    }
    if (g_009d04a8 == value) {
        report_missing_index((u32)g_009d12a0);
    }
    if (g_009d04ac == value) {
        report_missing_index((u32)g_009d1288);
    }
    if (g_009d04b0 == value) {
        report_missing_index((u32)g_009d1278);
    }
    if (g_009d04b4 == value) {
        report_missing_index((u32)g_009d1260);
    }
    if (g_009d04b8 == value) {
        report_missing_index((u32)g_009d1250);
    }
    if (g_009d04bc == value) {
        report_missing_index((u32)g_009d123c);
    }
    if (g_009d04c0 == value) {
        report_missing_index((u32)g_009d1230);
    }
    if (g_009d04c4 == value) {
        report_missing_index((u32)g_009d1220);
    }
    if (g_009d04c8 == value) {
        report_missing_index((u32)g_009d1210);
    }
    if (g_009d04cc == value) {
        report_missing_index((u32)g_009d1200);
    }
    if (g_009d04d0 == value) {
        report_missing_index((u32)g_009d11f4);
    }
    if (g_009d04d4 == value) {
        report_missing_index((u32)g_009d11e4);
    }
    if (g_009d04d8 == value) {
        report_missing_index((u32)g_009d11d4);
    }
    if (g_009d04dc == value) {
        report_missing_index((u32)g_009d11c4);
    }
    if (g_009d04e0 == value) {
        report_missing_index((u32)g_009d11b0);
    }
    if (g_009d04e4 == value) {
        report_missing_index((u32)g_009d119c);
    }
    if (g_009d04e8 == value) {
        report_missing_index((u32)g_009d1190);
    }
    if (g_009d04ec == value) {
        report_missing_index((u32)g_009d1180);
    }
    if (g_009d04f0 == value) {
        report_missing_index((u32)g_009d1170);
    }
    if (g_009d04f4 == value) {
        report_missing_index((u32)g_009d1160);
    }
    if (g_009d04f8 == value) {
        report_missing_index((u32)g_009d114c);
    }
    if (g_009d04fc == value) {
        report_missing_index((u32)g_009d1134);
    }
    if (g_009d0500 == value) {
        report_missing_index((u32)g_009d111c);
    }
    if (g_009d0504 == value) {
        report_missing_index((u32)g_009d1104);
    }
    if (g_009d0508 == value) {
        report_missing_index((u32)g_009d10f0);
    }
    if (g_009d050c == value) {
        report_missing_index((u32)g_009d10d8);
    }
    if (g_009d0510 == value) {
        report_missing_index((u32)g_009d10cc);
    }
    if (g_009d0514 == value) {
        report_missing_index((u32)g_009d10bc);
    }
    if (g_009d0518 == value) {
        report_missing_index((u32)g_009d10ac);
    }
    if (g_009d051c == value) {
        report_missing_index((u32)g_009d109c);
    }
    if (g_009d0520 == value) {
        report_missing_index((u32)g_009d1088);
    }
    if (g_009d0524 == value) {
        report_missing_index((u32)g_009d1070);
    }
    return 1;
}
