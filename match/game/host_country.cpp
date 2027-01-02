// host_country.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005f97c0 exact
extern "C" u8 get_drive_type_import[];  // g_00967100
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

HostCountry *HostCountry::construct_host_countries()
{
    HostCountry *self = this;
    char text[200];
    char out[260];
    char search[276];
    char *allocate_2;
    s8 text_offset;
    s8 text_step;
    s32 arguments;
    s32 api_function;
    api_function = *(s32 *)get_drive_type_import;
    while (1) {
        if ((*(s32 (__stdcall **)(s32, s32))get_drive_strings_import)(200, (u32)text) != 0) {
            text_step = 0;
            if (text[0] != 0) {
                arguments = (u32)text;
                do {
                    if (((s32 (__stdcall *)(s32))api_function)(arguments) == 5) {
                        print_to_text(out, cd_executable_path_format, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file(out, (FileSearch *)search, 0) != 0) {
                            close_file_search((u32)search);
                        } else {
                            if (self->load_host_countries() == 0) {
                                self->host_count = 57;
                                allocate_2 = (char *)allocate(1938);
                                self->hosts = (HostedTournament *)allocate_2;
                                if (allocate_2 == 0) {
                                    REPORT_ERROR(host_country_source, 80);
                                    return self;
                                }
                                self->set_default_hosts();
                                here::sort_array((s32)self->hosts, self->host_count, 34, (u32)compare_by_year_and_day);
                            }
                            return self;
                        }
                    }
                    text_step += 4;
                    text_offset = text_step;
                    arguments = (u32)text + text_offset;
                } while (*(s8 *)((u32)text + text_offset) != 0);
            }
        }
        {
            char out_2[256];
            char out_3[256];
            format_text(out_2, insert_cd_title);
            format_text(out_3, insert_cd_message);
            show_message(out_2, out_3, 1);
        }
    }
}

// fn_005f9970 exact
void HostCountry::set_default_hosts()
{
    Date date;
    date.set_day_month_year(10, 6, 1997, -1);
    HostedTournament *world_cup_host = this->hosts;
    s32 world_cup_year = 1998;
    for (s32 left = 8; left != 0; left--) {
        world_cup_host->competition_id = (MatchFixture *)FIFA_WORLD_CUP;
        world_cup_host->year = world_cup_year;
        world_cup_host->announcement_day = date.day;
        world_cup_host->team_count = 32;
        world_cup_host++;
        world_cup_year += 4;
    }
    this->hosts->first_bid_nation = FRANCE;
    this->hosts->first_bid_co_nation = -1;
    this->hosts->second_bid_nation = SPAIN;
    this->hosts->second_bid_co_nation = -1;
    this->hosts->third_bid_nation = PORTUGAL;
    this->hosts->third_bid_co_nation = -1;
    this->hosts->winning_bid_index = 0;
    *(s32 *)((s32)this->hosts + 40) = SOUTH_KOREA;
    *(s32 *)((s32)this->hosts + 44) = JAPAN;
    *(s32 *)((s32)this->hosts + 48) = ENGLAND;
    *(s32 *)((s32)this->hosts + 52) = -1;
    *(s32 *)((s32)this->hosts + 56) = ITALY;
    *(s32 *)((s32)this->hosts + 60) = -1;
    *(s8 *)((s32)this->hosts + 64) = 0;
    *(s32 *)((s32)this->hosts + 74) = GERMANY;
    *(s32 *)((s32)this->hosts + 78) = -1;
    *(s32 *)((s32)this->hosts + 82) = ENGLAND;
    *(s32 *)((s32)this->hosts + 86) = -1;
    *(s32 *)((s32)this->hosts + 90) = ARGENTINA;
    *(s32 *)((s32)this->hosts + 94) = -1;
    *(s8 *)((s32)this->hosts + 98) = 0;
    *(s32 *)((s32)this->hosts + 108) = BRAZIL;
    *(s32 *)((s32)this->hosts + 112) = -1;
    *(s32 *)((s32)this->hosts + 116) = ARGENTINA;
    *(s32 *)((s32)this->hosts + 120) = -1;
    *(s32 *)((s32)this->hosts + 124) = SOUTH_AFRICA;
    *(s32 *)((s32)this->hosts + 128) = -1;
    *(s8 *)((s32)this->hosts + 132) = -2;
    *(s32 *)((s32)this->hosts + 142) = SWEDEN;
    *(s32 *)((s32)this->hosts + 146) = NORWAY;
    *(s32 *)((s32)this->hosts + 150) = SPAIN;
    *(s32 *)((s32)this->hosts + 154) = -1;
    *(s32 *)((s32)this->hosts + 158) = SWITZERLAND;
    *(s32 *)((s32)this->hosts + 162) = -1;
    *(s8 *)((s32)this->hosts + 166) = -2;
    *(s32 *)((s32)this->hosts + 176) = MEXICO;
    *(s32 *)((s32)this->hosts + 180) = -1;
    *(s32 *)((s32)this->hosts + 184) = URUGUAY;
    *(s32 *)((s32)this->hosts + 188) = -1;
    *(s32 *)((s32)this->hosts + 192) = CANADA;
    *(s32 *)((s32)this->hosts + 196) = -1;
    *(s8 *)((s32)this->hosts + 200) = -2;
    *(s32 *)((s32)this->hosts + 210) = ITALY;
    *(s32 *)((s32)this->hosts + 214) = -1;
    *(s32 *)((s32)this->hosts + 218) = GERMANY;
    *(s32 *)((s32)this->hosts + 222) = -1;
    *(s32 *)((s32)this->hosts + 226) = ENGLAND;
    *(s32 *)((s32)this->hosts + 230) = -1;
    *(s8 *)((s32)this->hosts + 234) = -2;
    *(s32 *)((s32)this->hosts + 244) = BRAZIL;
    *(s32 *)((s32)this->hosts + 248) = -1;
    *(s32 *)((s32)this->hosts + 252) = ARGENTINA;
    *(s32 *)((s32)this->hosts + 256) = -1;
    *(s32 *)((s32)this->hosts + 260) = UNITED_STATES;
    *(s32 *)((s32)this->hosts + 264) = -1;
    *(s8 *)((s32)this->hosts + 268) = -2;
    date.set_day_month_year(20, 6, 1997, -1);
    HostedTournament *euro_host = this->hosts + 8;
    s32 euro_year = 2000;
    for (s32 count_2 = 8; count_2 != 0; count_2--) {
        euro_host->competition_id = (MatchFixture *)EUROPEAN_FOOTBALL_CHAMPIONSHIP;
        euro_host->year = euro_year;
        euro_host->announcement_day = date.day;
        euro_host->team_count = 32;
        euro_host++;
        euro_year += 4;
    }
    *(s32 *)((s32)this->hosts + 278) = HOLLAND;
    *(s32 *)((s32)this->hosts + 282) = BELGIUM;
    *(s32 *)((s32)this->hosts + 286) = ITALY;
    *(s32 *)((s32)this->hosts + 290) = -1;
    *(s32 *)((s32)this->hosts + 294) = NORWAY;
    *(s32 *)((s32)this->hosts + 298) = -1;
    *(s8 *)((s32)this->hosts + 302) = 0;
    *(s32 *)((s32)this->hosts + 312) = HUNGARY;
    *(s32 *)((s32)this->hosts + 316) = AUSTRIA;
    *(s32 *)((s32)this->hosts + 320) = PORTUGAL;
    *(s32 *)((s32)this->hosts + 324) = -1;
    *(s32 *)((s32)this->hosts + 328) = SPAIN;
    *(s32 *)((s32)this->hosts + 332) = -1;
    *(s8 *)((s32)this->hosts + 336) = 1;
    *(s32 *)((s32)this->hosts + 346) = SCOTLAND;
    *(s32 *)((s32)this->hosts + 350) = WALES;
    *(s32 *)((s32)this->hosts + 354) = SWEDEN;
    *(s32 *)((s32)this->hosts + 358) = -1;
    *(s32 *)((s32)this->hosts + 362) = SWITZERLAND;
    *(s32 *)((s32)this->hosts + 366) = -1;
    *(s8 *)((s32)this->hosts + 370) = -2;
    *(s32 *)((s32)this->hosts + 380) = FRANCE;
    *(s32 *)((s32)this->hosts + 384) = -1;
    *(s32 *)((s32)this->hosts + 388) = NORWAY;
    *(s32 *)((s32)this->hosts + 392) = -1;
    *(s32 *)((s32)this->hosts + 396) = DENMARK;
    *(s32 *)((s32)this->hosts + 400) = -1;
    *(s8 *)((s32)this->hosts + 404) = -2;
    *(s32 *)((s32)this->hosts + 414) = REPUBLIC_OF_IRELAND;
    *(s32 *)((s32)this->hosts + 418) = -1;
    *(s32 *)((s32)this->hosts + 422) = SWITZERLAND;
    *(s32 *)((s32)this->hosts + 426) = -1;
    *(s32 *)((s32)this->hosts + 430) = YUGOSLAVIA;
    *(s32 *)((s32)this->hosts + 434) = -1;
    *(s8 *)((s32)this->hosts + 438) = -2;
    *(s32 *)((s32)this->hosts + 448) = SWITZERLAND;
    *(s32 *)((s32)this->hosts + 452) = -1;
    *(s32 *)((s32)this->hosts + 456) = BELGIUM;
    *(s32 *)((s32)this->hosts + 460) = -1;
    *(s32 *)((s32)this->hosts + 464) = HOLLAND;
    *(s32 *)((s32)this->hosts + 468) = -1;
    *(s8 *)((s32)this->hosts + 472) = -2;
    *(s32 *)((s32)this->hosts + 482) = ITALY;
    *(s32 *)((s32)this->hosts + 486) = -1;
    *(s32 *)((s32)this->hosts + 490) = GERMANY;
    *(s32 *)((s32)this->hosts + 494) = -1;
    *(s32 *)((s32)this->hosts + 498) = ENGLAND;
    *(s32 *)((s32)this->hosts + 502) = -1;
    *(s8 *)((s32)this->hosts + 506) = -2;
    *(s32 *)((s32)this->hosts + 516) = GREECE;
    *(s32 *)((s32)this->hosts + 520) = -1;
    *(s32 *)((s32)this->hosts + 524) = SPAIN;
    *(s32 *)((s32)this->hosts + 528) = -1;
    *(s32 *)((s32)this->hosts + 532) = FRANCE;
    *(s32 *)((s32)this->hosts + 536) = -1;
    *(s8 *)((s32)this->hosts + 540) = -2;
    date.set_day_month_year(20, 6, 1997, -1);
    HostedTournament *afcon_host = this->hosts + 16;
    s32 afcon_year = 2000;
    for (s32 count_3 = 8; count_3 != 0; count_3--) {
        afcon_host->competition_id = (MatchFixture *)AFRICAN_CUP_OF_NATIONS;
        afcon_host->year = afcon_year;
        afcon_host->announcement_day = date.day;
        afcon_host->team_count = 16;
        afcon_host++;
        afcon_year += 2;
    }
    *(s32 *)((s32)this->hosts + 550) = GHANA;
    *(s32 *)((s32)this->hosts + 554) = NIGERIA;
    *(s8 *)((s32)this->hosts + 574) = -3;
    *(s32 *)((s32)this->hosts + 584) = EGYPT;
    *(s32 *)((s32)this->hosts + 588) = -1;
    *(s8 *)((s32)this->hosts + 608) = -3;
    *(s32 *)((s32)this->hosts + 618) = SUDAN;
    *(s32 *)((s32)this->hosts + 622) = -1;
    *(s8 *)((s32)this->hosts + 642) = -3;
    *(s32 *)((s32)this->hosts + 652) = TUNISIA;
    *(s32 *)((s32)this->hosts + 656) = -1;
    *(s8 *)((s32)this->hosts + 676) = -3;
    *(s32 *)((s32)this->hosts + 686) = CAMEROON;
    *(s32 *)((s32)this->hosts + 690) = -1;
    *(s8 *)((s32)this->hosts + 710) = -3;
    *(s32 *)((s32)this->hosts + 720) = NIGERIA;
    *(s32 *)((s32)this->hosts + 724) = -1;
    *(s8 *)((s32)this->hosts + 744) = -3;
    *(s32 *)((s32)this->hosts + 754) = MOROCCO;
    *(s32 *)((s32)this->hosts + 758) = -1;
    *(s8 *)((s32)this->hosts + 778) = -3;
    *(s32 *)((s32)this->hosts + 788) = ALGERIA;
    *(s32 *)((s32)this->hosts + 792) = -1;
    *(s8 *)((s32)this->hosts + 812) = -3;
    date.set_day_month_year(20, 6, 1997, -1);
    HostedTournament *olympic_host = this->hosts + 24;
    s32 olympic_year = 2000;
    for (s32 count_4 = 8; count_4 != 0; count_4--) {
        olympic_host->competition_id = (MatchFixture *)FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES;
        olympic_host->year = olympic_year;
        olympic_host->announcement_day = date.day;
        olympic_host->team_count = 32;
        olympic_host++;
        olympic_year += 4;
    }
    *(s32 *)((s32)this->hosts + 822) = AUSTRALIA;
    *(s32 *)((s32)this->hosts + 826) = -1;
    *(s8 *)((s32)this->hosts + 846) = -3;
    *(s32 *)((s32)this->hosts + 856) = GREECE;
    *(s32 *)((s32)this->hosts + 860) = -1;
    *(s8 *)((s32)this->hosts + 880) = -3;
    *(s32 *)((s32)this->hosts + 890) = GERMANY;
    *(s32 *)((s32)this->hosts + 894) = -1;
    *(s8 *)((s32)this->hosts + 914) = -3;
    *(s32 *)((s32)this->hosts + 924) = ITALY;
    *(s32 *)((s32)this->hosts + 928) = -1;
    *(s8 *)((s32)this->hosts + 948) = -3;
    *(s32 *)((s32)this->hosts + 958) = JAPAN;
    *(s32 *)((s32)this->hosts + 962) = -1;
    *(s8 *)((s32)this->hosts + 982) = -3;
    *(s32 *)((s32)this->hosts + 992) = MEXICO;
    *(s32 *)((s32)this->hosts + 996) = -1;
    *(s8 *)((s32)this->hosts + 1016) = -3;
    *(s32 *)((s32)this->hosts + 1026) = CANADA;
    *(s32 *)((s32)this->hosts + 1030) = -1;
    *(s8 *)((s32)this->hosts + 1050) = -3;
    *(s32 *)((s32)this->hosts + 1060) = SPAIN;
    *(s32 *)((s32)this->hosts + 1064) = -1;
    *(s8 *)((s32)this->hosts + 1084) = -3;
    *(s32 *)((s32)this->hosts + 1088) = WORLD_CLUB_CUP;
    *(s16 *)((s32)this->hosts + 1092) = 0;
    *(s16 *)((s32)this->hosts + 1119) = 0;
    *(s8 *)((s32)this->hosts + 1121) = 0;
    *(s32 *)((s32)this->hosts + 1094) = JAPAN;
    *(s32 *)((s32)this->hosts + 1098) = -1;
    *(s8 *)((s32)this->hosts + 1118) = -3;
    date.set_day_month_year(20, 6, 1997, -1);
    HostedTournament *copa_host = this->hosts + 33;
    s32 copa_year = 1999;
    for (s32 count_5 = 6; count_5 != 0; count_5--) {
        copa_host->competition_id = (MatchFixture *)COPA_AMERICA;
        copa_host->year = copa_year;
        copa_host->announcement_day = date.day;
        copa_host->team_count = 12;
        copa_host++;
        copa_year += 2;
    }
    *(s32 *)((s32)this->hosts + 1128) = PARAGUAY;
    *(s32 *)((s32)this->hosts + 1132) = -1;
    *(s8 *)((s32)this->hosts + 1152) = -3;
    *(s32 *)((s32)this->hosts + 1162) = COLOMBIA;
    *(s32 *)((s32)this->hosts + 1166) = -1;
    *(s8 *)((s32)this->hosts + 1186) = -3;
    *(s32 *)((s32)this->hosts + 1196) = PERU;
    *(s32 *)((s32)this->hosts + 1200) = -1;
    *(s8 *)((s32)this->hosts + 1220) = -3;
    *(s32 *)((s32)this->hosts + 1230) = VENEZUELA;
    *(s32 *)((s32)this->hosts + 1234) = -1;
    *(s8 *)((s32)this->hosts + 1254) = -3;
    *(s32 *)((s32)this->hosts + 1264) = ARGENTINA;
    *(s32 *)((s32)this->hosts + 1268) = -1;
    *(s8 *)((s32)this->hosts + 1288) = -3;
    *(s32 *)((s32)this->hosts + 1298) = BRAZIL;
    *(s32 *)((s32)this->hosts + 1302) = -1;
    *(s8 *)((s32)this->hosts + 1322) = -3;
    *(s32 *)((s32)this->hosts + 1326) = EUROPEAN_CHAMPIONS_CUP;
    *(s16 *)((s32)this->hosts + 1330) = 0;
    *(s16 *)((s32)this->hosts + 1357) = 0;
    *(s8 *)((s32)this->hosts + 1359) = 0;
    *(s32 *)((s32)this->hosts + 1332) = SCOTLAND;
    *(s32 *)((s32)this->hosts + 1336) = -1;
    *(s8 *)((s32)this->hosts + 1356) = -3;
    *(s32 *)((s32)this->hosts + 1360) = UEFA_CUP;
    *(s16 *)((s32)this->hosts + 1364) = 0;
    *(s16 *)((s32)this->hosts + 1391) = 0;
    *(s8 *)((s32)this->hosts + 1393) = 0;
    *(s32 *)((s32)this->hosts + 1366) = DENMARK;
    *(s32 *)((s32)this->hosts + 1370) = -1;
    *(s8 *)((s32)this->hosts + 1390) = -3;
    *(s32 *)((s32)this->hosts + 1394) = EUROPEAN_CUP_WINNERS_CUP;
    *(s16 *)((s32)this->hosts + 1398) = 0;
    *(s16 *)((s32)this->hosts + 1425) = 0;
    *(s8 *)((s32)this->hosts + 1427) = 0;
    *(s32 *)((s32)this->hosts + 1400) = FRANCE;
    *(s32 *)((s32)this->hosts + 1404) = -1;
    *(s8 *)((s32)this->hosts + 1424) = -3;
    *(s32 *)((s32)this->hosts + 1428) = FIFA_CLUB_WORLD_CHAMPIONSHIP;
    *(s16 *)((s32)this->hosts + 1432) = 0;
    *(s16 *)((s32)this->hosts + 1459) = 0;
    *(s8 *)((s32)this->hosts + 1461) = 0;
    *(s32 *)((s32)this->hosts + 1434) = SPAIN;
    *(s32 *)((s32)this->hosts + 1438) = -1;
    *(s8 *)((s32)this->hosts + 1458) = -3;
    *(s32 *)((s32)this->hosts + 1462) = OCEANIA_CLUB_CHAMPIONSHIP;
    *(s16 *)((s32)this->hosts + 1466) = 0;
    *(s16 *)((s32)this->hosts + 1493) = 0;
    *(s8 *)((s32)this->hosts + 1495) = 0;
    *(s32 *)((s32)this->hosts + 1468) = AUSTRALIA;
    *(s32 *)((s32)this->hosts + 1472) = -1;
    *(s8 *)((s32)this->hosts + 1492) = -3;
    *(s32 *)((s32)this->hosts + 1496) = (s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    *(s16 *)((s32)this->hosts + 1500) = 0;
    *(s16 *)((s32)this->hosts + 1527) = 0;
    *(s8 *)((s32)this->hosts + 1529) = 0;
    *(s32 *)((s32)this->hosts + 1502) = AUSTRALIA;
    *(s32 *)((s32)this->hosts + 1506) = NEW_ZEALAND;
    *(s8 *)((s32)this->hosts + 1526) = -3;
    date.set_day_month_year(20, 6, 1997, -1);
    HostedTournament *inter_american_host = this->hosts + 45;
    s32 count = 1999;
    for (s32 count_6 = 6; count_6 != 0; count_6--) {
        inter_american_host->competition_id = (MatchFixture *)INTER_AMERICAN_CUP;
        inter_american_host->year = count;
        inter_american_host->announcement_day = date.day;
        inter_american_host->team_count = 6;
        inter_american_host++;
        count++;
    }
    *(s32 *)((s32)this->hosts + 1536) = PARAGUAY;
    *(s32 *)((s32)this->hosts + 1540) = -1;
    *(s8 *)((s32)this->hosts + 1560) = -3;
    *(s32 *)((s32)this->hosts + 1570) = UNITED_STATES;
    *(s32 *)((s32)this->hosts + 1574) = -1;
    *(s8 *)((s32)this->hosts + 1594) = -3;
    *(s32 *)((s32)this->hosts + 1604) = ARGENTINA;
    *(s32 *)((s32)this->hosts + 1608) = -1;
    *(s8 *)((s32)this->hosts + 1628) = -3;
    *(s32 *)((s32)this->hosts + 1638) = MEXICO;
    *(s32 *)((s32)this->hosts + 1642) = -1;
    *(s8 *)((s32)this->hosts + 1662) = -3;
    *(s32 *)((s32)this->hosts + 1672) = URUGUAY;
    *(s32 *)((s32)this->hosts + 1676) = -1;
    *(s8 *)((s32)this->hosts + 1696) = -3;
    *(s32 *)((s32)this->hosts + 1706) = BRAZIL;
    *(s32 *)((s32)this->hosts + 1710) = -1;
    *(s8 *)((s32)this->hosts + 1730) = -3;
    date.set_day_month_year(20, 8, 1997, -1);
    HostedTournament *asian_host = this->hosts + 51;
    s32 asian_year = 2000;
    for (s32 count_7 = 5; count_7 != 0; count_7--) {
        asian_host->competition_id = (MatchFixture *)ASIAN_CUP;
        asian_host->year = asian_year;
        asian_host->announcement_day = date.day;
        asian_host->team_count = 20;
        asian_host++;
        asian_year += 4;
    }
    *(s32 *)((s32)this->hosts + 1740) = LEBANON;
    *(s32 *)((s32)this->hosts + 1744) = -1;
    *(s8 *)((s32)this->hosts + 1764) = -3;
    *(s32 *)((s32)this->hosts + 1774) = SINGAPORE;
    *(s32 *)((s32)this->hosts + 1778) = -1;
    *(s8 *)((s32)this->hosts + 1798) = -3;
    *(s32 *)((s32)this->hosts + 1808) = JAPAN;
    *(s32 *)((s32)this->hosts + 1812) = -1;
    *(s8 *)((s32)this->hosts + 1832) = -3;
    *(s32 *)((s32)this->hosts + 1842) = CHINA;
    *(s32 *)((s32)this->hosts + 1846) = -1;
    *(s8 *)((s32)this->hosts + 1866) = -3;
    *(s32 *)((s32)this->hosts + 1876) = SOUTH_KOREA;
    *(s32 *)((s32)this->hosts + 1880) = -1;
    *(s8 *)((s32)this->hosts + 1900) = -3;
    *(s32 *)((s32)this->hosts + 1904) = CONFEDERATIONS_CUP;
    *(s16 *)((s32)this->hosts + 1908) = 0;
    *(s16 *)((s32)this->hosts + 1935) = 0;
    *(s8 *)((s32)this->hosts + 1937) = 0;
    *(s32 *)((s32)this->hosts + 1910) = SOUTH_KOREA;
    *(s32 *)((s32)this->hosts + 1914) = -1;
    *(s8 *)((s32)this->hosts + 1934) = -3;
    for (s16 index = 0; index < this->host_count; index++) {
        this->hosts[index].announcement_day += random_below(70) - 35;
        if (this->hosts[index].winning_bid_index != -3 && (this->hosts[index].second_bid_co_nation != -1 || this->hosts[index].third_bid_co_nation != -1)) {
            REPORT_ERROR(host_country_source, 550);
            this->hosts[index].second_bid_co_nation = -1;
            this->hosts[index].third_bid_co_nation = -1;
        }
    }
}

// fn_005fa730 exact
u8 HostCountry::get_host_nations(MatchFixture *competition, s16 year, s32 first_out, s32 second_out, s32 allow_undecided)
{
    s32 co_host;
    HostedTournament *hosted_tournament = this->hosts;
    s16 host_count = this->host_count;
    for (s16 i = 0; i < host_count; i++, hosted_tournament++) {
        if (hosted_tournament->competition_id == competition) {
            s16 tournament_year = hosted_tournament->year;
            if (tournament_year == year || tournament_year == 0) {
                s8 winning_bid = hosted_tournament->winning_bid_index;
                if (winning_bid > -1) {
                    *(s32 *)first_out = *(s32 *)((s32)hosted_tournament + hosted_tournament->winning_bid_index * 8 + 6);
                    co_host = *(s32 *)((s32)hosted_tournament + hosted_tournament->winning_bid_index * 8 + 10);
                } else if (winning_bid == -3 || winning_bid == -1 || allow_undecided != 0) {
                    *(s32 *)first_out = hosted_tournament->first_bid_nation;
                    co_host = hosted_tournament->first_bid_co_nation;
                } else {
                    continue;
                }
                *(s32 *)second_out = co_host;
                return (*(s32 *)first_out != -1) + (co_host != -1);
            }
        }
    }
    return 0;
}

// fn_005fa7d0 exact
u8 HostCountry::get_any_host_nations(MatchFixture *competition, s32 first_out, s32 second_out)
{
    s32 co_host;
    HostedTournament *hosted_tournament = this->hosts;
    s16 host_count = this->host_count;
    for (s16 i = 0; i < host_count; i++, hosted_tournament++) {
        if (hosted_tournament->competition_id == competition) {
            s8 winning_bid = hosted_tournament->winning_bid_index;
            if (winning_bid > -1) {
                *(s32 *)first_out = *(s32 *)((s32)hosted_tournament + hosted_tournament->winning_bid_index * 8 + 6);
                co_host = *(s32 *)((s32)hosted_tournament + hosted_tournament->winning_bid_index * 8 + 10);
            } else if (winning_bid == -3) {
                *(s32 *)first_out = hosted_tournament->first_bid_nation;
                co_host = hosted_tournament->first_bid_co_nation;
            } else {
                continue;
            }
            *(s32 *)second_out = co_host;
            return (*(s32 *)first_out != -1) + (co_host != -1);
        }
    }
    return 0;
}

// fn_005fa850 plays
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}

void HostCountry::update_host_bids(Date *date)
{
    struct Frame {
        char text[8];
        u8 unused[24];
        char text_2[36];
        u8 unused_2[12];
    } frame;
    u8 found_future_entry[4];
    char found_coming_entry[16];
    char *rolled_hosts_base;
    u32 coming_entry;
    s32 date_difference;
    char *frame__0_3;
    s32 coming_wanted_value;
    s32 coming_entry_value;
    char *coming_hosts_base;
    u32 future_entry;
    s32 forward_wanted_value;
    s32 forward_entry_value;
    char *frame__26_3;
    s32 backward_wanted_value;
    s32 backward_entry_value;
    char *hosts_base;
    u32 last_host_address = (u32)&this->hosts[this->host_count - 1];
    List list;
    s16 year = date->year;
    if (year != 2001) {
        *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(1, 6, year, -1);
        s32 day = *(s32 *)frame.text;
        if (*(s16 *)&frame.text[2] == date->year && (s16)day == (*date).day) {
            choose_stadium_nation_hosts();
        }
    }
    hosts_base = (char *)this->hosts;
    *(s16 *)&frame.text_2[4] = date->year + 8;
    *(s16 *)&frame.text_2[31] = (*date).day;
    *(s32 *)&found_future_entry = here::search_sorted_array((u32)frame.text_2, (s32)hosts_base, this->host_count, 34, (u32)compare_by_year_and_day);
    if (*(s32 *)&found_future_entry != 0) {
        frame__26_3 = (char *)this->hosts;
        if (*(u32 *)&found_future_entry <= (u32)frame__26_3) {
            future_entry = *(s32 *)&found_future_entry;
        } else {
            s32 later_future_entry = *(s32 *)&found_future_entry;
            do {
                future_entry = later_future_entry - 34;
                *(s32 *)&found_future_entry = future_entry;
                u16 scanned_year = *(u16 *)(future_entry + 4);
                if (scanned_year != (u16)*(s16 *)&frame.text_2[4]) {
                    backward_wanted_value = *(s32 *)&frame.text_2[4];
                    backward_entry_value = scanned_year;
                } else {
                    backward_wanted_value = *(s32 *)&frame.text_2[31];
                    backward_entry_value = *(u16 *)(future_entry + 31);
                }
                if (backward_entry_value - (u16)backward_wanted_value != 0) {
                    *(s32 *)&found_future_entry = later_future_entry;
                    future_entry = later_future_entry;
                    break;
                }
                later_future_entry = future_entry;
            } while (future_entry > (u32)frame__26_3);
        }
        if (future_entry <= last_host_address) {
            do {
                u16 walked_entry_year = *(u16 *)(future_entry + 4);
                if (walked_entry_year != (u16)*(s16 *)&frame.text_2[4]) {
                    forward_wanted_value = *(s32 *)&frame.text_2[4];
                    forward_entry_value = walked_entry_year;
                } else {
                    forward_wanted_value = *(s32 *)&frame.text_2[31];
                    forward_entry_value = *(u16 *)(future_entry + 31);
                }
                if (forward_entry_value - (u16)forward_wanted_value != 0) {
                    break;
                }
                if (((HostedTournament *)future_entry)->winning_bid_index == -2) {
                    ((HostedTournament *)future_entry)->winning_bid_index = -1;
                    future_entry = *(s32 *)&found_future_entry;
                }
                if (((HostedTournament *)future_entry)->winning_bid_index == -1) {
                    ((LinkedList *)&list)->append_item((u32)&found_future_entry, 4);
                    future_entry = *(s32 *)&found_future_entry;
                }
                future_entry += 34;
                *(s32 *)&found_future_entry = future_entry;
            } while (future_entry <= last_host_address);
        }
    }
    coming_hosts_base = (char *)this->hosts;
    s16 host_count = this->host_count;
    *(s16 *)&frame.text_2[4] = date->year + 5;
    *(s32 *)&found_coming_entry = here::search_sorted_array((u32)frame.text_2, (s32)coming_hosts_base, host_count, 34, (u32)compare_by_year_and_day);
    if (*(s32 *)&found_coming_entry != 0) {
        frame__0_3 = (char *)this->hosts;
        s32 wanted_day = *(s32 *)&frame.text_2[31];
        s32 wanted_year = *(s32 *)&frame.text_2[4];
        if (*(u32 *)&found_coming_entry <= (u32)frame__0_3) {
            coming_entry = *(s32 *)&found_coming_entry;
        } else {
            s32 later_coming_entry = *(s32 *)&found_coming_entry;
            do {
                coming_entry = later_coming_entry - 34;
                *(s32 *)&found_coming_entry = coming_entry;
                u16 coming_scanned_year = *(u16 *)(coming_entry + 4);
                if (coming_scanned_year != (u16)*(s16 *)&frame.text_2[4]) {
                    coming_entry_value = coming_scanned_year;
                    coming_wanted_value = wanted_year;
                } else {
                    coming_entry_value = *(u16 *)(coming_entry + 31);
                    coming_wanted_value = wanted_day;
                }
                if (coming_entry_value - (u16)coming_wanted_value != 0) {
                    *(s32 *)&found_coming_entry = later_coming_entry;
                    coming_entry = later_coming_entry;
                    break;
                }
                later_coming_entry = coming_entry;
            } while (coming_entry > (u32)frame__0_3);
        }
        if (coming_entry <= last_host_address) {
            do {
                u16 coming_walked_year = *(u16 *)(coming_entry + 4);
                if (coming_walked_year != (u16)*(s16 *)&frame.text_2[4]) {
                    date_difference = coming_walked_year - (u16)*(s32 *)&frame.text_2[4];
                } else {
                    date_difference = *(u16 *)(coming_entry + 31) - (u16)*(s32 *)&frame.text_2[31];
                }
                if (date_difference != 0) {
                    break;
                }
                ((LinkedList *)&list)->append_item((u32)&found_coming_entry, 4);
                s8 winner_index = *(s8 *)(*(s32 *)&found_coming_entry + 30);
                if (winner_index == -1 || winner_index == -2) {
                    *(s8 *)(*(s32 *)&found_coming_entry + 30) = random_below(3);
                }
                coming_entry = *(s32 *)&found_coming_entry += 34;
            } while (coming_entry <= last_host_address);
        }
    }
    if (*(s16 *)&frame.text_2[31] == 0) {
        s16 count = 0;
        s16 host_count_2 = this->host_count;
        *(s16 *)&frame.text_2[4] = date->year;
        if (host_count_2 > 0) {
            do {
                s32 host_offset = count * 34;
                HostedTournament *host_entry = (HostedTournament *)((s32)this->hosts + host_offset);
                u16 host_year = *(u16 *)((s32)host_entry + 4);
                if (host_year < *(u16 *)&frame.text_2[4] && host_year != 0) {
                    host_entry->year = host_entry->team_count + host_year;
                    rolled_hosts_base = (char *)this->hosts;
                    s32 winner_address = host_offset + (s32)rolled_hosts_base + 30;
                    if (((HostedTournament *)(host_offset + (s32)rolled_hosts_base))->winning_bid_index != -3) {
                        *(s8 *)winner_address = -2;
                    }
                }
                count++;
            } while (count < this->host_count);
        }
        here::sort_array((s32)this->hosts, this->host_count, 34, (u32)compare_by_year_and_day);
    }
    announce_hosts((LinkedList *)&list);
}

// fn_005fab70 plays
#pragma pack(1)

void HostCountry::pick_random_hosts()
{
    struct Frame {
        s32 values[20];
        u8 unused[512];
    } frame;
    s32 picked_nation;
    Nation *nation;
    s32 nation_count_2 = nation_count;
    s8 candidate_count = 0;
    nation = nations;
    s8 candidate_index = 0;
    for (s32 i = 0; i < nation_count_2; i++) {
        if (candidate_count >= 20) {
            break;
        }
        if (nation->league_standard >= 13) {
            s32 nation_id = nation->id;
            if (nation_id != ENGLAND && nation_id != SPAIN && nation->continent != &continents[OCEANIA]) {
                candidate_count = candidate_index + 1;
                frame.values[candidate_index] = (s32)nation;
                candidate_index = candidate_count;
            } else {
                candidate_count = candidate_index;
            }
        }
        nation++;
    }
    if (candidate_count >= 1) {
        HostedTournament *host_entry = this->hosts;
        for (s32 j = 0; j < this->host_count; j = j + 1, host_entry = host_entry + 1) {
            MatchFixture *competition_id_2 = host_entry->competition_id;
            if ((s32)competition_id_2 != FIFA_CLUB_WORLD_CHAMPIONSHIP && (s32)competition_id_2 != CONFEDERATIONS_CUP) {
                if (competition_id_2 == WORLD_CUP_OCEANIA_QUALIFYING_SECTION) {
                    s32 first_bid_nation_2 = AUSTRALIA;
                    if (host_entry->first_bid_nation == first_bid_nation_2) {
                        picked_nation = NEW_ZEALAND;
                    } else {
                        host_entry->first_bid_nation = first_bid_nation_2;
                        continue;
                    }
                } else {
                    continue;
                }
            } else {
                picked_nation = *(s32 *)frame.values[random_below(candidate_count)];
            }
            host_entry->first_bid_nation = picked_nation;
        }
        return;
    }
    REPORT_ERROR(host_country_source, 847);
}

// fn_005face0 plays
HostedTournament *HostCountry::fix_duplicate_host()
{
    HostedTournament *result = this->hosts;
    for (s32 i = 0; i < this->host_count; i = i + 1, result = result + 1) {
        if ((s32)result->competition_id == OCEANIA_CLUB_CHAMPIONSHIP) {
            s32 first_nation = AUSTRALIA;
            if (result->first_bid_nation == first_nation) {
                first_nation = NEW_ZEALAND;
            }
            result->first_bid_nation = first_nation;
        }
    }
    return result;
}

// fn_005fad20 exact
extern "C" s32 *memset(s32 *, s32, u32);

HostedTournament *HostCountry::choose_stadium_nation_hosts()
{
    Nation *nation[64];
    char unused[256];
    HostedTournament *result;
    s32 host_index;
    s8 count;
    s32 count_2;
    s32 limit;
    s8 candidate_count;
    Nation *nation_2;
    s32 nation_slot;
    s32 next_nation_slot;
    s8 random_roll;
    HostedTournament *result_3;
    s32 nation_count_2;
    s32 i;
    Nation *nation_3;
    s32 already_chosen;
    s8 count_3;
    nation_count_2 = nation_count;
    candidate_count = 0;
    memset((s32 *)nation, 0, 200);
    nation_3 = nations;
    for (i = 0; i < nation_count_2; i = i + 1, nation_3 = nation_3 + 1) {
        if (candidate_count >= 50) {
            break;
        }
        if (nation_3->continent != 0 && nation_3->continent->id == EUROPE && nation_3->state_of_development == 1 && nation_3->league_standard > 7 && nation_3->national_stadium != 0 && nation_3->national_stadium->capacity > 0x9c40) {
            count_3 = 0;
            already_chosen = 0;
            if (candidate_count > 0) {
                while (count_3 < candidate_count) {
                    if (already_chosen != 0) {
                        break;
                    }
                    if (nation[count_3] == nation_3) {
                        already_chosen = 1;
                    }
                    count_3++;
                }
                if (already_chosen != 0) {
                    continue;
                }
            }
            nation[candidate_count++] = nation_3;
        }
    }
    if (candidate_count < 3) {
        {
            char file_name[256];
            char file_type[256];
            split_path(host_country_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 949);
            result_3 = (HostedTournament *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_3;
    }
    limit = candidate_count;
    if (limit > 0) {
        nation_slot = (u32)nation;
        count_2 = limit;
        while (count_2 != 0) {
            random_roll = random_below(limit);
            nation_2 = (Nation *)*(s32 *)nation_slot;
            next_nation_slot = nation_slot + 4;
            count_2--;
            *(s32 *)nation_slot = (s32)nation[random_roll];
            nation[random_roll] = nation_2;
            nation_slot = next_nation_slot;
        }
    }
    result = this->hosts;
    host_index = 0;
    count = 0;
    for (; host_index < this->host_count; host_index = host_index + 1, result = result + 1) {
        if (count < 3 && ((s32)result->competition_id == EUROPEAN_CHAMPIONS_CUP || (s32)result->competition_id == UEFA_CUP || (s32)result->competition_id == EUROPEAN_CUP_WINNERS_CUP)) {
            result->first_bid_nation = *(s32 *)nation[count++];
        }
    }
    return result;
}

// fn_005faec0 exact
void HostCountry::announce_hosts(LinkedList *entries)
{
    LinkedList *linked_list;
    Continent *continent;
    Continent *continent_2;
    entries->current_node = entries->head_node;
    s32 item = entries->next_item();
    if (item != 0) {
        linked_list = entries;
        do {
            HostedTournament *hosted_tournament = (HostedTournament *)*(s32 *)item;
            s8 winning_bid = hosted_tournament->winning_bid_index;
            if (winning_bid <= 0 && winning_bid != -3 || (u16)game_year != (u16)hosted_tournament->year - 8) {
                MatchFixture *hosted_competition = hosted_tournament->competition_id;
                if ((s32)hosted_competition != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES && ((s32)hosted_competition != FIFA_WORLD_CUP || hosted_tournament->year != 2006 || hosted_tournament->first_bid_nation != GERMANY)) {
                    if (winning_bid == -1) {
                        Message news(4, 0);
                        ((NewsObject *)&news)->set_value(0, (s32)((HostedTournament *)*(s32 *)item)->competition_id);
                        ((NewsObject *)&news)->set_value(1, (u16)((HostedTournament *)*(s32 *)item)->year);
                        ((NewsObject *)&news)->set_value(2, ((HostedTournament *)*(s32 *)item)->first_bid_nation);
                        ((NewsObject *)&news)->set_value(3, ((HostedTournament *)*(s32 *)item)->first_bid_co_nation);
                        ((NewsObject *)&news)->set_value(4, ((HostedTournament *)*(s32 *)item)->second_bid_nation);
                        ((NewsObject *)&news)->set_value(5, ((HostedTournament *)*(s32 *)item)->second_bid_co_nation);
                        ((NewsObject *)&news)->set_value(6, ((HostedTournament *)*(s32 *)item)->third_bid_nation);
                        ((NewsObject *)&news)->set_value(7, ((HostedTournament *)*(s32 *)item)->third_bid_co_nation);
                        continent_2 = competitions[(s32)((HostedTournament *)*(s32 *)item)->competition_id].continent;
                        if (continent_2 != 0) {
                            news_manager->send_to_continent((char *)&news, continent_2);
                        } else {
                            news_manager->send_to_all((char *)&news);
                        }
                    } else {
                        {
                            Message o_frame_e0(5, 0);
                            HostedTournament *hosted_entry = (HostedTournament *)*(s32 *)item;
                            s8 winning_bid_index_2 = hosted_entry->winning_bid_index;
                            if (winning_bid_index_2 == -3) {
                                winning_bid_index_2 = 0;
                            }
                            ((NewsObject *)&o_frame_e0)->set_value(0, (s32)hosted_entry->competition_id);
                            ((NewsObject *)&o_frame_e0)->set_value(1, (u16)((HostedTournament *)*(s32 *)item)->year);
                            s32 bid_offset = winning_bid_index_2 * 8;
                            ((NewsObject *)&o_frame_e0)->set_value(2, *(s32 *)(*(s32 *)item + bid_offset + 6));
                            ((NewsObject *)&o_frame_e0)->set_value(3, *(s32 *)(*(s32 *)item + bid_offset + 10));
                            continent = competitions[(s32)((HostedTournament *)*(s32 *)item)->competition_id].continent;
                            if (continent != 0) {
                                news_manager->send_to_continent((char *)&o_frame_e0, continent);
                            } else {
                                news_manager->send_to_all((char *)&o_frame_e0);
                            }
                        }
                        linked_list = entries;
                    }
                }
            }
            item = linked_list->next_item();
        } while (item != 0);
    }
}

// fn_005fb160 exact
u32 HostCountry::load_host_countries()
{
    HostCountry *self = this;
    char unused[256];
    char unused_2[256];
    char *file;
    char *allocate_2;
    file = open_file(build_file_path(data_folder, load_host_countries_text_1), binary_read_mode);
    if (file != 0) {
        s32 host_count_address = (s32)&self->host_count;
        if (read_file(host_count_address, 2, 1, file) != 1) {
            REPORT_ERROR(host_country_source, 1096);
            close_file((s32)file);
            return 0;
        } else {
            allocate_2 = (char *)allocate(*(s16 *)host_count_address * 34);
            self->hosts = (HostedTournament *)allocate_2;
            if (allocate_2 == 0) {
                REPORT_ERROR(host_country_source, 1106);
                close_file((s32)file);
                return 0;
            } else {
                if (read_file((s32)allocate_2, 34, *(s16 *)host_count_address, file) != *(s16 *)host_count_address) {
                    REPORT_ERROR(host_country_source, 1116);
                    close_file((s32)file);
                    free_memory((s32)self->hosts);
                    return 0;
                }
                close_file((s32)file);
                return 1;
            }
        }
    }
    return 0;
}

// fn_005fb320 exact
void HostCountry::save_host_countries()
{
    char file_type[256];
    char file_name[256];
    char *file;
    file = open_file(build_file_path(data_folder, load_host_countries_text_1), binary_write_mode);
    if (file == 0) {
        split_path(host_country_source, file, file, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1141);
        show_message(error_title, message_text, (s32)file);
        left_button_down = (s32)file;
        return;
    }
    s32 host_count_address = (s32)&this->host_count;
    write_file(host_count_address, 2, 1, file);
    write_file((s32)this->hosts, 34, *(s16 *)host_count_address, file);
    close_file((s32)file);
}
