#include "game.h"
extern "C" u8 g_00ad9c6c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b6b7c8[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
struct V0_0 {  virtual void call(s32); };
struct T {
    void fn_00555790();
    void do_nothing_finland_awards();  // fn_005a8f60
    void fn_0076a710();
    void fn_008bbe20();
};

u32 close_all_screens(s32 full)
{
    Printouts *pundit_manager_2;
    Weather *match_weather_2;
    SimulatedStats *simulated_stats_2;
    OfficialsManager *officials_2_2;
    PlayerRegen *player_regen_2;
    char *sorted_club_ids_2;
    char *text;
    char *person_contract_index_2;
    Finance *finance;
    ContractManager *contract_manager_2_2;
    RecordUtils *reserve_fixture_manager_2;
    SquadManager *squad_numbers_2;
    NewsObject *news_object;
    ScoutManager *scout_manager_2;
    HumanManager *human_manager;
    FixMan *fixture_manager_2;
    PlayerStats *player_stats_2;
    MatchStats *match_stats_2;
    StaffRecords *staff_records_2;
    char *contract_manager_3;
    UefaSeeding *uefa_seeding;
    VirtualStaff *virtual_staff_2;
    NationalTeams *competition_manager_2;
    Friendly *friendly;
    StadiumObject *stadium_object;
    Notes *notes;
    Dispute *dispute_manager_2;
    Awol *awol;
    Fine *fine;
    Injury *injury;
    TransferManager *transfer_manager;
    TrainingManager *training_manager_2;
    Discipline *discipline;
    Tactics *tactics_manager_2;
    ClubRecords *club_records_2;
    ClubHistory *club_history_2;
    ManagerManager *manager_manager_2;
    FogOfWar *fog_of_war_2;
    Media *media;
    char *text_2;
    MatchDay *match_day_2;
    screens.disconnect_network();
    if (full != 0) {
        screens.close_all_pages();
    }
    free_commentary_texts();
    match_day_2 = match_day;
    if (match_day_2 != 0) {
        match_day_2->free_match_day();
        delete_object((s32)match_day_2);
        match_day = 0;
    }
    text_2 = (char *)*(s32 *)g_00adadfc;
    if (text_2 != 0) {
        free_memory((s32)text_2);
        *(s32 *)g_00adadfc = 0;
        competition_count = 0;
    }
    delete_nation_competitions();
    media = (Media *)*(s32 *)g_00b6b7c8;
    if (media != 0) {
        media->free_media_lists();
        delete_object((s32)media);
        *(s32 *)g_00b6b7c8 = 0;
    }
    fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
    if (fog_of_war_2 != 0) {
        fog_of_war_2->clear_fog_of_war();
        delete_object((s32)fog_of_war_2);
        *(s32 *)&fog_of_war = 0;
    }
    manager_manager_2 = manager_manager;
    if (manager_manager_2 != 0) {
        manager_manager_2->free_manager_data();
        delete_object((s32)manager_manager_2);
        manager_manager = 0;
    }
    club_history_2 = (ClubHistory *)club_history;
    if (club_history_2 != 0) {
        club_history_2->destroy_2();
        delete_object((s32)club_history_2);
        club_history = 0;
    }
    club_records_2 = club_records;
    if (club_records_2 != 0) {
        club_records_2->destroy_2();
        delete_object((s32)club_records_2);
        club_records = 0;
    }
    tactics_manager_2 = tactics_manager;
    if (tactics_manager_2 != 0) {
        tactics_manager_2->free_all_tactics();
        delete_object((s32)tactics_manager_2);
        tactics_manager = 0;
    }
    discipline = (Discipline *)*(s32 *)g_00ae28f0;
    if (discipline != 0) {
        ((T *)discipline)->fn_00555790();
        delete_object((s32)discipline);
        *(s32 *)g_00ae28f0 = 0;
    }
    training_manager_2 = training_manager;
    if (training_manager_2 != 0) {
        training_manager_2->free_training_data();
        delete_object((s32)training_manager_2);
        training_manager = 0;
    }
    s32 award_manager_2 = (s32)award_manager;
    if (award_manager_2 != 0) {
        ((AwardManager2 *)award_manager_2)->destroy_award_manager();
        delete_object(award_manager_2);
        award_manager = 0;
    }
    transfer_manager = (TransferManager *)*(s32 *)g_00de1f54;
    if (transfer_manager != 0) {
        ((T *)transfer_manager)->fn_008bbe20();
        delete_object((s32)transfer_manager);
        *(s32 *)g_00de1f54 = 0;
    }
    injury = (Injury *)*(s32 *)g_00b63d28;
    if (injury != 0) {
        injury->free_injuries();
        delete_object((s32)injury);
        *(s32 *)g_00b63d28 = 0;
    }
    fine = (Fine *)g_00ae2a3c;
    if (fine != 0) {
        fine->clear_fine_tables();
        delete_object((s32)fine);
        g_00ae2a3c = 0;
    }
    awol = (Awol *)*(s32 *)g_00ad9c6c;
    if (awol != 0) {
        awol->destroy_awol_manager();
        delete_object((s32)awol);
        *(s32 *)g_00ad9c6c = 0;
    }
    dispute_manager_2 = dispute_manager;
    if (dispute_manager_2 != 0) {
        dispute_manager_2->free_dispute_data();
        delete_object((s32)dispute_manager_2);
        dispute_manager = 0;
    }
    notes = g_00b7433c;
    if (notes != 0) {
        notes->destroy_lists();
        delete_object((s32)notes);
        g_00b7433c = 0;
    }
    stadium_object = g_00dd7ef4;
    if (stadium_object != 0) {
        stadium_object->release_memory();
        delete_object((s32)stadium_object);
        g_00dd7ef4 = 0;
    }
    friendly = (Friendly *)*(s32 *)g_00ae2c74;
    if (friendly != 0) {
        ((V0_0 *)(s32)friendly)->call(1);
        *(s32 *)g_00ae2c74 = 0;
    }
    competition_manager_2 = competition_manager;
    if (competition_manager_2 != 0) {
        ((T *)competition_manager_2)->fn_0076a710();
        delete_object((s32)competition_manager_2);
        competition_manager = 0;
    }
    virtual_staff_2 = (VirtualStaff *)virtual_staff;
    if (virtual_staff_2 != 0) {
        virtual_staff_2->clear_virtual_squads();
        delete_object((s32)virtual_staff_2);
        virtual_staff = 0;
    }
    uefa_seeding = g_00de1f58;
    if (uefa_seeding != 0) {
        uefa_seeding->free_groups();
        delete_object((s32)uefa_seeding);
        g_00de1f58 = 0;
    }
    contract_manager_3 = (char *)contract_manager;
    if (contract_manager_3 != 0) {
        ((T *)contract_manager_3)->do_nothing_finland_awards();
        delete_object((s32)contract_manager_3);
        contract_manager = 0;
    }
    staff_records_2 = staff_records;
    if (staff_records_2 != 0) {
        staff_records_2->release_memory();
        delete_object((s32)staff_records_2);
        staff_records = 0;
    }
    match_stats_2 = (MatchStats *)match_stats;
    if (match_stats_2 != 0) {
        match_stats_2->free_index();
        delete_object((s32)match_stats_2);
        match_stats = 0;
    }
    player_stats_2 = (PlayerStats *)player_stats;
    if (player_stats_2 != 0) {
        player_stats_2->free_player_stats();
        delete_object((s32)player_stats_2);
        player_stats = 0;
    }
    s32 host_countries_2 = (s32)host_countries;
    if (host_countries_2 != 0) {
        ((FileLlist *)host_countries_2)->destroy_file_list();
        delete_object(host_countries_2);
        host_countries = 0;
    }
    fixture_manager_2 = fixture_manager;
    if (fixture_manager_2 != 0) {
        fixture_manager_2->clear_fixture_days();
        delete_object((s32)fixture_manager_2);
        fixture_manager = 0;
    }
    human_manager = (HumanManager *)*(s32 *)g_00b63c98;
    if (human_manager != 0) {
        human_manager->free_manager_records();
        delete_object((s32)human_manager);
        *(s32 *)g_00b63c98 = 0;
    }
    scout_manager_2 = (ScoutManager *)*(s32 *)&scout_manager;
    if (scout_manager_2 != 0) {
        scout_manager_2->free_scout_manager();
        delete_object((s32)scout_manager_2);
        *(s32 *)&scout_manager = 0;
    }
    news_object = (NewsObject *)*(s32 *)g_00b7431c;
    if (news_object != 0) {
        news_object->free_news();
        delete_object((s32)news_object);
        *(s32 *)g_00b7431c = 0;
    }
    squad_numbers_2 = squad_numbers;
    if (squad_numbers_2 != 0) {
        delete_object((s32)squad_numbers_2);
        squad_numbers = 0;
    }
    reserve_fixture_manager_2 = reserve_fixture_manager;
    if (reserve_fixture_manager_2 != 0) {
        ((V0_0 *)(s32)reserve_fixture_manager_2)->call(1);
        reserve_fixture_manager = 0;
    }
    contract_manager_2_2 = contract_manager_2;
    if (contract_manager_2_2 != 0) {
        contract_manager_2_2->destroy_contract_manager();
        delete_object((s32)contract_manager_2_2);
        contract_manager_2 = 0;
    }
    finance = (Finance *)*(s32 *)g_00ae2a38;
    if (finance != 0) {
        finance->destroy_finances();
        delete_object((s32)finance);
        *(s32 *)g_00ae2a38 = 0;
    }
    person_contract_index_2 = person_contract_index;
    if (person_contract_index_2 != 0) {
        free_memory((s32)person_contract_index_2);
        person_contract_index = 0;
    }
    text = g_00ae2d14;
    if (text != 0) {
        free_memory((s32)text);
        g_00ae2d14 = 0;
    }
    sorted_club_ids_2 = sorted_club_ids;
    if (sorted_club_ids_2 != 0) {
        free_memory((s32)sorted_club_ids_2);
        sorted_club_ids = 0;
    }
    s32 value = g_00ae2d20;
    if (value != 0) {
        free_memory(value);
        g_00ae2d20 = 0;
    }
    s32 value_2 = g_00ae2d24;
    if (value_2 != 0) {
        free_memory(value_2);
        g_00ae2d24 = 0;
    }
    player_regen_2 = player_regen;
    if (player_regen_2 != 0) {
        player_regen_2->free_lists();
        delete_object((s32)player_regen_2);
        player_regen = 0;
    }
    officials_2_2 = officials_2;
    if (officials_2_2 != 0) {
        officials_2_2->free_data();
        delete_object((s32)officials_2_2);
        officials_2 = 0;
    }
    simulated_stats_2 = (SimulatedStats *)simulated_stats;
    if (simulated_stats_2 != 0) {
        simulated_stats_2->free_groups();
        delete_object((s32)simulated_stats_2);
        simulated_stats = 0;
    }
    match_weather_2 = match_weather;
    if (match_weather_2 != 0) {
        match_weather_2->free_weather_data();
        delete_object((s32)match_weather_2);
        match_weather = 0;
    }
    pundit_manager_2 = (Printouts *)pundit_manager;
    if (pundit_manager_2 != 0) {
        pundit_manager_2->free_pundit_lists();
        delete_object((s32)pundit_manager_2);
        pundit_manager = 0;
    }
    delete_matching_temp_files(temp_file_pattern);
    s32 nation_name_ranges_2 = nation_name_ranges;
    if (nation_name_ranges_2 != 0) {
        free_memory(nation_name_ranges_2);
        nation_name_ranges = 0;
    }
    free_database_tables();
    game_date.set_day_month_year(1, 0, 2001, -1);
    time_of_day = 0;
    g_00dd711c = 0;
    g_00dd7130 = 0;
    return 1;
}
