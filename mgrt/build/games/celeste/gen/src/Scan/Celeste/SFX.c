// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SFX

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SFX

extern System_Collections_Generic_Dictionary_String_String_** Celeste_SFX_byHandle_HANDLER__(void);
/* private static */ #define Celeste_SFX_byHandle_REF__ (Celeste_SFX_byHandle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SFX

extern /* private static sealed */ void Celeste_SFX_Register__System_String_System_String(System_String* handle, System_String* text);
static void Celeste_SFX__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SFX_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SFX_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* NONE;
    System_String* music_levelselect;
    System_String* music_credits;
    System_String* music_complete_area;
    System_String* music_complete_summit;
    System_String* music_complete_bside;
    System_String* music_prologue_intro_vignette;
    System_String* music_prologue_beginning;
    System_String* music_prologue_collapse;
    System_String* music_prologue_title_ping;
    System_String* music_city;
    System_String* music_city_theo;
    System_String* music_oldsite_beginning;
    System_String* music_oldsite_mirror;
    System_String* music_oldsite_dreamblock_sting_pt1;
    System_String* music_oldsite_dreamblock_sting_pt2;
    System_String* music_oldsite_evil_maddy;
    System_String* music_oldsite_chase;
    System_String* music_oldsite_payphone_loop;
    System_String* music_oldsite_payphone_end;
    System_String* music_oldsite_awake;
    System_String* music_resort_intro;
    System_String* music_resort_explore;
    System_String* music_resort_clean;
    System_String* music_resort_clean_extended;
    System_String* music_resort_oshiro_theme;
    System_String* music_resort_oshiro_chase;
    System_String* music_cliffside_main;
    System_String* music_cliffside_heavywinds;
    System_String* music_cliffside_panicattack;
    System_String* music_temple_normal;
    System_String* music_temple_middle;
    System_String* music_temple_mirror;
    System_String* music_temple_mirrorcutscene;
    System_String* music_reflection_maddietheo;
    System_String* music_reflection_starjump;
    System_String* music_reflection_fall;
    System_String* music_reflection_fight;
    System_String* music_reflection_fight_glitch;
    System_String* music_reflection_fight_finish;
    System_String* music_reflection_main;
    System_String* music_reflection_secretroom;
    System_String* music_summit_main;
    System_String* music_summit_finalascent;
    System_String* music_epilogue_main;
    System_String* music_core_main;
    System_String* music_farewell_part01;
    System_String* music_farewell_part02;
    System_String* music_farewell_part03;
    System_String* music_farewell_intermission_heartgroove;
    System_String* music_farewell_intermission_powerpoint;
    System_String* music_farewell_reconciliation;
    System_String* music_farewell_cassette;
    System_String* music_farewell_final_run;
    System_String* music_farewell_end_cinematic;
    System_String* music_farewell_end_cinematic_intro;
    System_String* music_farewell_firstbirdcrash_cinematic;
    System_String* music_farewell_secondbirdcrash_cinematic;
    System_String* music_farewell_granny;
    System_String* music_farewell_golden_room;
    System_String* music_pico8_title;
    System_String* music_pico8_area1;
    System_String* music_pico8_area2;
    System_String* music_pico8_area3;
    System_String* music_pico8_wind;
    System_String* music_pico8_end;
    System_String* music_pico8_boot;
    System_String* music_rmx_01_forsaken_city;
    System_String* music_rmx_02_old_site;
    System_String* music_rmx_03_resort;
    System_String* music_rmx_04_cliffside;
    System_String* music_rmx_05_mirror_temple;
    System_String* music_rmx_06_reflection;
    System_String* music_rmx_07_summit;
    System_String* music_rmx_09_core;
    System_String* cas_01_forsaken_city;
    System_String* cas_02_old_site;
    System_String* cas_03_resort;
    System_String* cas_04_cliffside;
    System_String* cas_05_mirror_temple;
    System_String* cas_06_reflection;
    System_String* cas_07_summit;
    System_String* cas_08_core;
    System_String* dialog_prefix;
    System_String* dialog_phone_static_ex;
    System_String* dialog_phone_static_mom;
    System_String* char_mad_footstep;
    System_String* char_mad_land;
    System_String* char_mad_jump;
    System_String* char_mad_jump_assisted;
    System_String* char_mad_jump_wall_right;
    System_String* char_mad_jump_wall_left;
    System_String* char_mad_jump_climb_left;
    System_String* char_mad_jump_climb_right;
    System_String* char_mad_jump_super;
    System_String* char_mad_jump_superwall;
    System_String* char_mad_jump_superslide;
    System_String* char_mad_jump_special;
    System_String* char_mad_jump_dreamblock;
    System_String* char_mad_grab;
    System_String* char_mad_grab_letgo;
    System_String* char_mad_handhold;
    System_String* char_mad_wallslide;
    System_String* char_mad_duck;
    System_String* char_mad_stand;
    System_String* char_mad_climb_loop;
    System_String* char_mad_climb_ledge;
    System_String* char_mad_dash_red_left;
    System_String* char_mad_dash_red_right;
    System_String* char_mad_dash_pink_left;
    System_String* char_mad_dash_pink_right;
    System_String* char_mad_core_haircharged;
    System_String* char_mad_predeath;
    System_String* char_mad_death;
    System_String* char_mad_death_golden;
    System_String* char_mad_revive;
    System_String* char_mad_campfire_sit;
    System_String* char_mad_campfire_stand;
    System_String* char_mad_dreamblock_enter;
    System_String* char_mad_dreamblock_travel;
    System_String* char_mad_dreamblock_exit;
    System_String* char_mad_mirrortemple_landing;
    System_String* char_mad_crystaltheo_lift;
    System_String* char_mad_crystaltheo_throw;
    System_String* char_mad_theo_collapse;
    System_String* char_mad_summit_flytonext;
    System_String* char_mad_summit_areastart;
    System_String* char_mad_summit_sit;
    System_String* char_mad_idle_scratch;
    System_String* char_mad_idle_sneeze;
    System_String* char_mad_idle_crackknuckles;
    System_String* char_mad_backpack_drop;
    System_String* char_mad_screenentry_lowgrav;
    System_String* char_mad_screenentry_stubborn;
    System_String* char_mad_screenentry_golden;
    System_String* char_mad_screenentry_gran;
    System_String* char_mad_screenentry_gran_landing;
    System_String* char_mad_glider_drop;
    System_String* char_mad_bounce_boost;
    System_String* char_mad_water_in;
    System_String* char_mad_water_out;
    System_String* char_mad_water_dash_in;
    System_String* char_mad_water_dash_out;
    System_String* char_mad_water_dash_gen;
    System_String* char_mad_water_move_shallow;
    System_String* char_mad_water_move_general;
    System_String* char_mad_energy_out_loop;
    System_String* char_mad_energy_recharged;
    System_String* char_mad_hiccup_standing;
    System_String* char_mad_hiccup_ducking;
    System_String* char_theo_yolofist;
    System_String* char_theo_phonetaps_loop;
    System_String* char_theo_resort_vent_tug;
    System_String* char_theo_resort_vent_grab;
    System_String* char_theo_resort_vent_rip;
    System_String* char_theo_resort_vent_tumble;
    System_String* char_theo_resort_standtocrawl;
    System_String* char_theo_resort_crawl;
    System_String* char_theo_resort_ceilingvent_shake;
    System_String* char_theo_resort_ceilingvent_popoff;
    System_String* char_theo_resort_ceilingvent_hey;
    System_String* char_theo_resort_ceilingvent_seeya;
    System_String* char_bad_appear;
    System_String* char_bad_disappear;
    System_String* char_bad_level_entry;
    System_String* char_bad_footstep;
    System_String* char_bad_land;
    System_String* char_bad_grab;
    System_String* char_bad_handhold;
    System_String* char_bad_wallslide;
    System_String* char_bad_grab_letgo;
    System_String* char_bad_jump;
    System_String* char_bad_jump_assisted;
    System_String* char_bad_jump_wall_left;
    System_String* char_bad_jump_wall_right;
    System_String* char_bad_jump_climb_left;
    System_String* char_bad_jump_climb_right;
    System_String* char_bad_duck;
    System_String* char_bad_stand;
    System_String* char_bad_climb_ledge;
    System_String* char_bad_dash_red_left;
    System_String* char_bad_dash_red_right;
    System_String* char_bad_jump_dreamblock;
    System_String* char_bad_dreamblock_enter;
    System_String* char_bad_dreamblock_travel;
    System_String* char_bad_dreamblock_exit;
    System_String* char_bad_jump_super;
    System_String* char_bad_jump_superwall;
    System_String* char_bad_jump_superslide;
    System_String* char_bad_jump_special;
    System_String* char_bad_temple_move_first;
    System_String* char_bad_temple_move_chats;
    System_String* char_bad_boss_prefightgetup;
    System_String* char_bad_boss_hug;
    System_String* char_bad_boss_idle_air;
    System_String* char_bad_boss_idle_ground_loop;
    System_String* char_bad_boss_bullet;
    System_String* char_bad_boss_laser_charge;
    System_String* char_bad_boss_laser_fire;
    System_String* char_bad_booster_begin;
    System_String* char_bad_booster_throw;
    System_String* char_bad_booster_relocate;
    System_String* char_bad_booster_reappear;
    System_String* char_bad_booster_final;
    System_String* char_bad_maddy_join;
    System_String* char_bad_maddy_split;
    System_String* char_bad_maddy_join_quick;
    System_String* char_bad_booster_first_appear;
    System_String* char_bad_booster_relocate_slow;
    System_String* char_bad_booster_finalfinal_part1;
    System_String* char_bad_booster_finalfinal_part2;
    System_String* char_bad_birdscene_float;
    System_String* char_gran_laugh_firstphrase;
    System_String* char_gran_laugh_oneha;
    System_String* char_gran_cane_tap;
    System_String* char_gran_dissipate;
    System_String* char_gran_cane_tap_ending;
    System_String* char_oshiro_chat_turn_right;
    System_String* char_oshiro_chat_turn_left;
    System_String* char_oshiro_chat_collapse;
    System_String* char_oshiro_chat_getup;
    System_String* char_oshiro_boss_transform_begin;
    System_String* char_oshiro_boss_transform_burst;
    System_String* char_oshiro_boss_enterscreen;
    System_String* char_oshiro_boss_reform;
    System_String* char_oshiro_boss_precharge;
    System_String* char_oshiro_boss_charge;
    System_String* char_oshiro_boss_slam_first;
    System_String* char_oshiro_boss_slam_final;
    System_String* char_oshiro_move_01_0xa_exit;
    System_String* char_oshiro_move_02_03a_exit;
    System_String* char_oshiro_move_03_08a_exit;
    System_String* char_oshiro_move_04_pace_right;
    System_String* char_oshiro_move_04_pace_left;
    System_String* char_oshiro_move_05_09b_exit;
    System_String* char_oshiro_move_06_04d_exit;
    System_String* char_oshiro_move_07_roof00_enter;
    System_String* char_oshiro_move_08_roof07_exit;
    System_String* char_tutghost_appear;
    System_String* char_tutghost_disappear;
    System_String* char_tutghost_jump;
    System_String* char_tutghost_jump_super;
    System_String* char_tutghost_dash_left;
    System_String* char_tutghost_dash_right;
    System_String* char_tutghost_dreamblock_sequence;
    System_String* char_tutghost_land;
    System_String* char_tutghost_grab;
    System_String* char_tutghost_footstep;
    System_String* char_tutghost_handhold;
    System_String* game_gen_diamond_touch;
    System_String* game_gen_diamond_return;
    System_String* game_gen_strawberry_touch;
    System_String* game_gen_strawberry_blue_touch;
    System_String* game_gen_strawberry_pulse;
    System_String* game_gen_strawberry_blue_pulse;
    System_String* game_gen_strawberry_get;
    System_String* game_gen_strawberry_flyaway;
    System_String* game_gen_strawberry_laugh;
    System_String* game_gen_strawberry_wingflap;
    System_String* game_gen_seed_pulse;
    System_String* game_gen_seed_touch;
    System_String* game_gen_seed_poof;
    System_String* game_gen_seed_reappear;
    System_String* game_gen_seed_complete_main;
    System_String* game_gen_seed_complete_berry;
    System_String* game_gen_key_get;
    System_String* game_gen_lookout_use;
    System_String* game_gen_lookout_move;
    System_String* game_gen_touchswitch_any;
    System_String* game_gen_touchswitch_last_oneshot;
    System_String* game_gen_touchswitch_last_cutoff;
    System_String* game_gen_touchswitch_gate_open;
    System_String* game_gen_touchswitch_gate_finish;
    System_String* game_gen_crystalheart_bounce;
    System_String* game_gen_crystalheart_pulse;
    System_String* game_gen_crystalheart_red_get;
    System_String* game_gen_crystalheart_blue_get;
    System_String* game_gen_crystalheart_gold_get;
    System_String* game_gen_thing_booped;
    System_String* game_gen_cassette_bubblereturn;
    System_String* game_gen_cassette_get;
    System_String* game_gen_cassette_preview;
    System_String* game_gen_spring;
    System_String* game_gen_platform_disintegrate;
    System_String* game_gen_platform_unit_return;
    System_String* game_gen_secret_revealed;
    System_String* game_gen_passageclosedbehind;
    System_String* game_gen_bird_squawk;
    System_String* game_gen_bird_startle;
    System_String* game_gen_bird_in;
    System_String* game_gen_bird_land_dirt;
    System_String* game_gen_bird_peck;
    System_String* game_gen_birdbaby_hop;
    System_String* game_gen_birdbaby_flyaway;
    System_String* game_gen_birdbaby_tweet_loop;
    System_String* game_gen_wallbreak_dirt;
    System_String* game_gen_wallbreak_stone;
    System_String* game_gen_wallbreak_ice;
    System_String* game_gen_wallbreak_wood;
    System_String* game_gen_fallblock_shake;
    System_String* game_gen_fallblock_impact;
    System_String* game_gen_debris_stone;
    System_String* game_gen_debris_wood;
    System_String* game_gen_debris_dirt;
    System_String* game_gen_spotlight_intro;
    System_String* game_gen_spotlight_outro;
    System_String* game_gen_cassetteblock_switch_1;
    System_String* game_gen_cassetteblock_switch_2;
    System_String* game_assist_screenbottom;
    System_String* game_assist_dreamblockbounce;
    System_String* game_assist_nonsolidblock_in;
    System_String* game_assist_nonsolidblock_out;
    System_String* game_assist_dash_aim;
    System_String* game_00_car_down;
    System_String* game_00_car_up;
    System_String* game_00_fallingblock_prologue_shake;
    System_String* game_00_fallingblock_prologue_impact;
    System_String* game_00_bridge_rumble_loop;
    System_String* game_00_bridge_supportbreak;
    System_String* game_01_zipmover;
    System_String* game_01_fallingblock_ice_shake;
    System_String* game_01_fallingblock_ice_impact;
    System_String* game_01_birdbros_fly_loop;
    System_String* game_01_birdbros_thrust;
    System_String* game_01_birdbros_finish;
    System_String* game_01_console_static_short;
    System_String* game_01_console_static_long;
    System_String* game_01_console_static_loop;
    System_String* game_01_console_white;
    System_String* game_01_console_purple;
    System_String* game_01_console_yellow;
    System_String* game_01_console_red;
    System_String* game_01_console_blue;
    System_String* game_02_sequence_mirror;
    System_String* game_02_sequence_badeline_intro;
    System_String* game_02_sequence_phone_pickup;
    System_String* game_02_sequence_phone_transform;
    System_String* game_02_sequence_phone_ring_loop;
    System_String* game_02_sequence_phone_ringtone_loop;
    System_String* game_02_theoselfie_foley;
    System_String* game_02_theoselfie_photo_in;
    System_String* game_02_theoselfie_photo_out;
    System_String* game_02_theoselfie_photo_filter;
    System_String* game_02_lantern_hit;
    System_String* game_03_door_wood_open;
    System_String* game_03_door_wood_close;
    System_String* game_03_fallingblock_wood_shake;
    System_String* game_03_fallingblock_wood_impact;
    System_String* game_03_fallingblock_wood_distantimpact;
    System_String* game_03_door_metal_open;
    System_String* game_03_door_metal_close;
    System_String* game_03_door_trapdoor_fromtop;
    System_String* game_03_door_trapdoor_frombottom;
    System_String* game_03_key_unlock;
    System_String* game_03_forcefield_vanish;
    System_String* game_03_forcefield_bump;
    System_String* game_03_platform_horiz_left;
    System_String* game_03_platform_horiz_right;
    System_String* game_03_lantern_bump;
    System_String* game_03_deskbell_again;
    System_String* game_03_clutterswitch_return;
    System_String* game_03_clutterswitch_squish;
    System_String* game_03_clutterswitch_press_books;
    System_String* game_03_clutterswitch_press_boxes;
    System_String* game_03_clutterswitch_press_linens;
    System_String* game_03_clutterswitch_press_finish;
    System_String* game_03_fluff_tendril_emerge;
    System_String* game_03_fluff_tendril_recede;
    System_String* game_03_fluff_tendril_touch;
    System_String* game_03_platform_vert_start;
    System_String* game_03_platform_vert_down_loop;
    System_String* game_03_platform_vert_up_loop;
    System_String* game_03_platform_vert_end;
    System_String* game_03_memo_in;
    System_String* game_03_memo_out;
    System_String* game_03_suite_badintro;
    System_String* game_03_suite_badmirrorbreak;
    System_String* game_03_suite_badmovestageleft;
    System_String* game_03_suite_badceilingbreak;
    System_String* game_03_suite_badexittop;
    System_String* game_03_suite_badmoveroof;
    System_String* game_03_sequence_oshiro_intro;
    System_String* game_03_sequence_oshirofluff_pt1;
    System_String* game_03_sequence_oshirofluff_pt2;
    System_String* game_04_arrowblock_activate;
    System_String* game_04_arrowblock_move_loop;
    System_String* game_04_arrowblock_side_depress;
    System_String* game_04_arrowblock_side_release;
    System_String* game_04_arrowblock_break;
    System_String* game_04_arrowblock_debris;
    System_String* game_04_arrowblock_reform_begin;
    System_String* game_04_arrowblock_reappear;
    System_String* game_04_greenbooster_enter;
    System_String* game_04_greenbooster_dash;
    System_String* game_04_greenbooster_end;
    System_String* game_04_greenbooster_reappear;
    System_String* game_04_cloud_blue_boost;
    System_String* game_04_cloud_pink_boost;
    System_String* game_04_cloud_pink_reappear;
    System_String* game_04_snowball_spawn;
    System_String* game_04_snowball_impact;
    System_String* game_04_stone_blockade;
    System_String* game_04_whiteblock_fallthru;
    System_String* game_04_gondola_theo_fall;
    System_String* game_04_gondola_theo_recover;
    System_String* game_04_gondola_theo_lever_start;
    System_String* game_04_gondola_cliffmechanism_start;
    System_String* game_04_gondola_movement_loop;
    System_String* game_04_gondola_theoselfie_halt;
    System_String* game_04_gondola_halted_loop;
    System_String* game_04_gondola_theo_lever_fail;
    System_String* game_04_gondola_scaryhair_01;
    System_String* game_04_gondola_scaryhair_02;
    System_String* game_04_gondola_scaryhair_03;
    System_String* game_04_gondola_restart;
    System_String* game_04_gondola_finish;
    System_String* game_05_key_unlock_light;
    System_String* game_05_key_unlock_dark;
    System_String* game_05_redbooster_enter;
    System_String* game_05_redbooster_dash;
    System_String* game_05_redbooster_move_loop;
    System_String* game_05_redbooster_end;
    System_String* game_05_redbooster_reappear;
    System_String* game_05_torch_activate;
    System_String* game_05_bladespinner_spin;
    System_String* game_05_room_lightlevel_down;
    System_String* game_05_room_lightlevel_up;
    System_String* game_05_swapblock_move;
    System_String* game_05_swapblock_move_end;
    System_String* game_05_swapblock_return;
    System_String* game_05_swapblock_return_end;
    System_String* game_05_gatebutton_depress;
    System_String* game_05_gatebutton_return;
    System_String* game_05_gatebutton_activate;
    System_String* game_05_gate_main_open;
    System_String* game_05_gate_main_close;
    System_String* game_05_gate_theo_open;
    System_String* game_05_gate_theo_close;
    System_String* game_05_sequence_mainmirror_torch_1;
    System_String* game_05_sequence_mainmirror_torch_2;
    System_String* game_05_sequence_mainmirror_torch_loop;
    System_String* game_05_sequence_mainmirror_reveal;
    System_String* game_05_seeker_playercontrolstart;
    System_String* game_05_seeker_statuebreak;
    System_String* game_05_seeker_aggro;
    System_String* game_05_seeker_dash;
    System_String* game_05_seeker_dash_turn;
    System_String* game_05_seeker_impact_normal;
    System_String* game_05_seeker_impact_lightwall;
    System_String* game_05_seeker_booped;
    System_String* game_05_seeker_death;
    System_String* game_05_seeker_revive;
    System_String* game_05_crackedwall_vanish;
    System_String* game_05_crystaltheo_breakfree;
    System_String* game_05_crystaltheo_impact_ground;
    System_String* game_05_crystaltheo_impact_side;
    System_String* game_05_eyewall_idle_eyemove;
    System_String* game_05_eyewall_pulse;
    System_String* game_05_eyewall_destroy;
    System_String* game_05_eyewall_bounce;
    System_String* game_06_fallingblock_boss_shake;
    System_String* game_06_fallingblock_boss_impact;
    System_String* game_06_crushblock_activate;
    System_String* game_06_crushblock_move_loop;
    System_String* game_06_crushblock_move_loop_covert;
    System_String* game_06_crushblock_impact;
    System_String* game_06_crushblock_return_loop;
    System_String* game_06_crushblock_rest;
    System_String* game_06_crushblock_rest_waypoint;
    System_String* game_06_badeline_freakout_1;
    System_String* game_06_badeline_freakout_2;
    System_String* game_06_badeline_freakout_3;
    System_String* game_06_badeline_freakout_4;
    System_String* game_06_badeline_freakout_5;
    System_String* game_06_badeline_featherslice;
    System_String* game_06_badelinepull_whooshdown;
    System_String* game_06_badelinepull_impact;
    System_String* game_06_badelinepull_rumble_loop;
    System_String* game_06_badelinepull_cliffbreak;
    System_String* game_06_fall_spike_smash;
    System_String* game_06_supersecret_torch_1;
    System_String* game_06_supersecret_torch_2;
    System_String* game_06_supersecret_torch_3;
    System_String* game_06_supersecret_torch_4;
    System_String* game_06_supersecret_dashflavour;
    System_String* game_06_supersecret_heartappear;
    System_String* game_06_pinballbumper_hit;
    System_String* game_06_pinballbumper_reset;
    System_String* game_06_feather_get;
    System_String* game_06_feather_renew;
    System_String* game_06_feather_reappear;
    System_String* game_06_feather_state_loop;
    System_String* game_06_feather_state_warning;
    System_String* game_06_feather_state_end;
    System_String* game_06_feather_state_bump;
    System_String* game_06_feather_bubble_get;
    System_String* game_06_feather_bubble_renew;
    System_String* game_06_feather_bubble_bounce;
    System_String* game_06_scaryhair_move;
    System_String* game_06_scaryhair_whoosh;
    System_String* game_06_boss_spikes_burst;
    System_String* game_06_hug_image_1;
    System_String* game_06_hug_image_2;
    System_String* game_06_hug_image_3;
    System_String* game_06_hug_badelineglow;
    System_String* game_06_hug_levelup_text_in;
    System_String* game_06_hug_levelup_text_out;
    System_String* game_07_altitudecount;
    System_String* game_07_checkpointconfetti;
    System_String* game_07_gem_get;
    System_String* game_07_gem_unlock_1;
    System_String* game_07_gem_unlock_2;
    System_String* game_07_gem_unlock_3;
    System_String* game_07_gem_unlock_4;
    System_String* game_07_gem_unlock_5;
    System_String* game_07_gem_unlock_6;
    System_String* game_07_gem_unlock_complete;
    System_String* game_09_frontdoor_heartfill;
    System_String* game_09_frontdoor_unlock;
    System_String* game_09_conveyor_activate;
    System_String* game_09_hotpinball_activate;
    System_String* game_09_bounceblock_touch;
    System_String* game_09_bounceblock_break;
    System_String* game_09_bounceblock_reappear;
    System_String* game_09_iceblock_touch;
    System_String* game_09_iceblock_reappear;
    System_String* game_09_switch_to_cold;
    System_String* game_09_switch_to_hot;
    System_String* game_09_switch_shutdown;
    System_String* game_09_iceball_break;
    System_String* game_09_pinballbumper_hit;
    System_String* game_09_risingthreat_loop;
    System_String* game_10_lightning_strike;
    System_String* game_10_heart_door;
    System_String* game_10_bird_camera_pan_up;
    System_String* game_10_bird_fly_uptonext;
    System_String* game_10_bird_startle;
    System_String* game_10_bird_relocate;
    System_String* game_10_bird_wingflap;
    System_String* game_10_bird_flyuproll;
    System_String* game_10_bird_throw;
    System_String* game_10_bird_flappyscene_entry;
    System_String* game_10_bird_flappyscene;
    System_String* game_10_bird_crashscene_start;
    System_String* game_10_bird_crashscene_twitch_1;
    System_String* game_10_bird_crashscene_twitch_2;
    System_String* game_10_bird_crashscene_twitch_3;
    System_String* game_10_bird_crashscene_recover;
    System_String* game_10_bird_crashscene_relocate;
    System_String* game_10_bird_crashscene_leave;
    System_String* game_10_pinkdiamond_touch;
    System_String* game_10_pinkdiamond_return;
    System_String* game_10_puffer_shrink;
    System_String* game_10_puffer_expand;
    System_String* game_10_puffer_boop;
    System_String* game_10_puffer_splode;
    System_String* game_10_puffer_reform;
    System_String* game_10_puffer_return;
    System_String* game_10_quake_onset;
    System_String* game_10_quake_rockbreak;
    System_String* game_10_locked_door_appear_1;
    System_String* game_10_locked_door_appear_2;
    System_String* game_10_locked_door_appear_3;
    System_String* game_10_locked_door_appear_4;
    System_String* game_10_locked_door_appear_5;
    System_String* game_10_key_unlock_1;
    System_String* game_10_key_unlock_2;
    System_String* game_10_key_unlock_3;
    System_String* game_10_key_unlock_4;
    System_String* game_10_key_unlock_5;
    System_String* game_10_glider_platform_dissipate;
    System_String* game_10_glider_wallbounce_left;
    System_String* game_10_glider_wallbounce_right;
    System_String* game_10_glider_land;
    System_String* game_10_glider_engage;
    System_String* game_10_glider_movement;
    System_String* game_10_glider_emancipate;
    System_String* game_10_fusebox_hit_1;
    System_String* game_10_fusebox_hit_2;
    System_String* game_10_fakeheart_get;
    System_String* game_10_fakeheart_pulse;
    System_String* game_10_fakeheart_bounce;
    System_String* game_10_glitch_short;
    System_String* game_10_glitch_medium;
    System_String* game_10_glitch_long;
    System_String* game_10_zip_mover;
    System_String* game_10_pico8_flag;
    System_String* game_10_strawberry_gold_detach;
    System_String* game_10_cafe_computer_on;
    System_String* game_10_cafe_computer_startupsfx;
    System_String* game_10_cafe_computer_off;
    System_String* game_10_ppt_mouseclick;
    System_String* game_10_ppt_doubleclick;
    System_String* game_10_ppt_cube_transition;
    System_String* game_10_ppt_dissolve_transition;
    System_String* game_10_ppt_happy_wavedashing;
    System_String* game_10_ppt_impossible;
    System_String* game_10_ppt_its_easy;
    System_String* game_10_ppt_spinning_transition;
    System_String* game_10_ppt_wavedash_whoosh;
    System_String* game_10_endscene_dial_theo;
    System_String* game_10_endscene_attachment_notify;
    System_String* game_10_endscene_attachment_click;
    System_String* game_10_endscene_photozoom;
    System_String* game_10_endscene_final_input;
    System_String* game_10_timeline_bubble_to_remembered;
    System_String* env_amb_worldmap;
    System_String* env_amb_00_main;
    System_String* env_amb_01_main;
    System_String* env_amb_02_dream;
    System_String* env_amb_02_awake;
    System_String* env_amb_03_exterior;
    System_String* env_amb_03_interior;
    System_String* env_amb_03_pico8_closeup;
    System_String* env_amb_04_main;
    System_String* env_amb_05_interior_main;
    System_String* env_amb_05_interior_dark;
    System_String* env_amb_05_mirror_sequence;
    System_String* env_amb_06_lake;
    System_String* env_amb_06_main;
    System_String* env_amb_06_prehug;
    System_String* env_amb_09_main;
    System_String* env_amb_10_rain;
    System_String* env_amb_10_electricity;
    System_String* env_amb_10_endscene;
    System_String* env_amb_10_rushingvoid;
    System_String* env_amb_10_space_underwater;
    System_String* env_amb_10_voidspiral;
    System_String* env_amb_10_grannyclouds;
    System_String* env_state_underwater;
    System_String* env_loc_campfire_start;
    System_String* env_loc_campfire_loop;
    System_String* env_loc_waterfall_big_main;
    System_String* env_loc_waterfall_big_in;
    System_String* env_loc_waterfall_small_main;
    System_String* env_loc_waterfall_small_in_deep;
    System_String* env_loc_waterfall_small_in_shallow;
    System_String* env_loc_02_lamp;
    System_String* env_loc_03_pico8machine_loop;
    System_String* env_loc_03_brokenwindow_large_loop;
    System_String* env_loc_03_brokenwindow_small_loop;
    System_String* env_loc_07_flag_flap;
    System_String* env_loc_09_conveyer_idle;
    System_String* env_loc_09_lavagate_idle;
    System_String* env_loc_09_fireball_idle;
    System_String* env_loc_10_cafe_computer;
    System_String* env_loc_10_cafe_sign;
    System_String* env_loc_10_tutorial_static_left;
    System_String* env_loc_10_tutorial_static_right;
    System_String* env_loc_10_kevinpc;
    System_String* state_cafe_computer_active;
    System_String* ui_main_postcard_ch1_in;
    System_String* ui_main_postcard_ch1_out;
    System_String* ui_main_postcard_ch2_in;
    System_String* ui_main_postcard_ch2_out;
    System_String* ui_main_postcard_ch3_in;
    System_String* ui_main_postcard_ch3_out;
    System_String* ui_main_postcard_ch4_in;
    System_String* ui_main_postcard_ch4_out;
    System_String* ui_main_postcard_ch5_in;
    System_String* ui_main_postcard_ch5_out;
    System_String* ui_main_postcard_ch6_in;
    System_String* ui_main_postcard_ch6_out;
    System_String* ui_main_postcard_csides_in;
    System_String* ui_main_postcard_csides_out;
    System_String* ui_main_postcard_variants_in;
    System_String* ui_main_postcard_variants_out;
    System_String* ui_main_title_firstinput;
    System_String* ui_main_roll_down;
    System_String* ui_main_roll_up;
    System_String* ui_main_button_select;
    System_String* ui_main_button_back;
    System_String* ui_main_button_climb;
    System_String* ui_main_button_toggle_on;
    System_String* ui_main_button_toggle_off;
    System_String* ui_main_button_invalid;
    System_String* ui_main_button_lowkey;
    System_String* ui_main_whoosh_large_in;
    System_String* ui_main_whoosh_large_out;
    System_String* ui_main_whoosh_list_in;
    System_String* ui_main_whoosh_list_out;
    System_String* ui_main_whoosh_savefile_in;
    System_String* ui_main_whoosh_savefile_out;
    System_String* ui_main_savefile_roll_down;
    System_String* ui_main_savefile_roll_up;
    System_String* ui_main_savefile_roll_first;
    System_String* ui_main_savefile_rename_start;
    System_String* ui_main_savefile_delete;
    System_String* ui_main_savefile_begin;
    System_String* ui_main_message_confirm;
    System_String* ui_main_rename_entry_roll;
    System_String* ui_main_rename_entry_char;
    System_String* ui_main_rename_entry_space;
    System_String* ui_main_rename_entry_backspace;
    System_String* ui_main_rename_entry_accept;
    System_String* ui_main_rename_entry_accept_locked;
    System_String* ui_main_assist_button_info;
    System_String* ui_main_assist_info_whistle;
    System_String* ui_main_assist_button_yes;
    System_String* ui_main_assist_button_no;
    System_String* ui_main_bside_intro_text;
    System_String* ui_game_pause;
    System_String* ui_game_unpause;
    System_String* ui_game_tutorialnote_flip_back;
    System_String* ui_game_tutorialnote_flip_front;
    System_String* ui_game_hotspot_main_in;
    System_String* ui_game_hotspot_main_out;
    System_String* ui_game_hotspot_note_in;
    System_String* ui_game_hotspot_note_out;
    System_String* ui_game_general_text_loop;
    System_String* ui_game_memorial_text_in;
    System_String* ui_game_memorial_text_loop;
    System_String* ui_game_memorial_text_out;
    System_String* ui_game_memorialdream_text_in;
    System_String* ui_game_memorialdream_text_loop;
    System_String* ui_game_memorialdream_text_out;
    System_String* ui_game_memorialdream_loop;
    System_String* ui_game_lookout_on;
    System_String* ui_game_lookout_off;
    System_String* ui_game_chatoptions_roll_up;
    System_String* ui_game_chatoptions_roll_down;
    System_String* ui_game_chatoptions_appear;
    System_String* ui_game_chatoptions_select;
    System_String* ui_game_textbox_madeline_in;
    System_String* ui_game_textbox_madeline_out;
    System_String* ui_game_textbox_other_in;
    System_String* ui_game_textbox_other_out;
    System_String* ui_game_textadvance_madeline;
    System_String* ui_game_textadvance_other;
    System_String* ui_game_increment_strawberry;
    System_String* ui_game_increment_dashcount;
    System_String* ui_world_icon_roll_right;
    System_String* ui_world_icon_roll_left;
    System_String* ui_world_icon_select;
    System_String* ui_world_icon_flip_right;
    System_String* ui_world_icon_flip_left;
    System_String* ui_world_icon_assistskip;
    System_String* ui_world_whoosh_400ms_forward;
    System_String* ui_world_whoosh_400ms_back;
    System_String* ui_world_whoosh_600ms_forward;
    System_String* ui_world_whoosh_600ms_back;
    System_String* ui_world_whoosh_700ms_forward;
    System_String* ui_world_whoosh_700ms_back;
    System_String* ui_world_whoosh_1000ms_forward;
    System_String* ui_world_whoosh_1000ms_back;
    System_String* ui_world_whoosh_900ms_forward;
    System_String* ui_world_whoosh_900ms_back;
    System_String* ui_world_chapter_back;
    System_String* ui_world_chapter_pane_expand;
    System_String* ui_world_chapter_pane_contract;
    System_String* ui_world_chapter_tab_roll_right;
    System_String* ui_world_chapter_tab_roll_left;
    System_String* ui_world_chapter_level_select;
    System_String* ui_world_chapter_checkpoint_back;
    System_String* ui_world_chapter_checkpoint_photo_add;
    System_String* ui_world_chapter_checkpoint_photo_remove;
    System_String* ui_world_chapter_checkpoint_start;
    System_String* ui_world_journal_select;
    System_String* ui_world_journal_back;
    System_String* ui_world_journal_page_cover_forward;
    System_String* ui_world_journal_page_cover_back;
    System_String* ui_world_journal_page_main_forward;
    System_String* ui_world_journal_page_main_back;
    System_String* ui_world_journal_heart_roll;
    System_String* ui_world_journal_heart_grab;
    System_String* ui_world_journal_heart_release;
    System_String* ui_world_journal_heart_shift_up;
    System_String* ui_world_journal_heart_shift_down;
    System_String* ui_postgame_crystalheart;
    System_String* ui_postgame_strawberry_count;
    System_String* ui_postgame_goldberry_count;
    System_String* ui_postgame_strawberry_total;
    System_String* ui_postgame_strawberry_total_all;
    System_String* ui_postgame_death_appear;
    System_String* ui_postgame_death_count;
    System_String* ui_postgame_death_final;
    System_String* ui_postgame_unlock_newchapter;
    System_String* ui_postgame_unlock_newchapter_icon;
    System_String* ui_postgame_unlock_bside;
    System_String* ui_postgame_skip_all;
    System_Collections_Generic_Dictionary_String_String_* byHandle;
    System_Collections_Generic_Dictionary_String_String_* MadelineToBadelineSound;
} Celeste_SFX_STATIC_FIELDS__ = { NULL, 782, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SFX__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__, &Celeste_SFX_STATIC_FIELDS__, Celeste_SFX__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_SFX_NONE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.NONE;
}

System_String** Celeste_SFX_music_levelselect_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_levelselect;
}

System_String** Celeste_SFX_music_credits_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_credits;
}

System_String** Celeste_SFX_music_complete_area_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_complete_area;
}

System_String** Celeste_SFX_music_complete_summit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_complete_summit;
}

System_String** Celeste_SFX_music_complete_bside_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_complete_bside;
}

System_String** Celeste_SFX_music_prologue_intro_vignette_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_prologue_intro_vignette;
}

System_String** Celeste_SFX_music_prologue_beginning_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_prologue_beginning;
}

System_String** Celeste_SFX_music_prologue_collapse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_prologue_collapse;
}

System_String** Celeste_SFX_music_prologue_title_ping_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_prologue_title_ping;
}

System_String** Celeste_SFX_music_city_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_city;
}

System_String** Celeste_SFX_music_city_theo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_city_theo;
}

System_String** Celeste_SFX_music_oldsite_beginning_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_beginning;
}

System_String** Celeste_SFX_music_oldsite_mirror_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_mirror;
}

System_String** Celeste_SFX_music_oldsite_dreamblock_sting_pt1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_dreamblock_sting_pt1;
}

System_String** Celeste_SFX_music_oldsite_dreamblock_sting_pt2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_dreamblock_sting_pt2;
}

System_String** Celeste_SFX_music_oldsite_evil_maddy_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_evil_maddy;
}

System_String** Celeste_SFX_music_oldsite_chase_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_chase;
}

System_String** Celeste_SFX_music_oldsite_payphone_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_payphone_loop;
}

System_String** Celeste_SFX_music_oldsite_payphone_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_payphone_end;
}

System_String** Celeste_SFX_music_oldsite_awake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_oldsite_awake;
}

System_String** Celeste_SFX_music_resort_intro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_resort_intro;
}

System_String** Celeste_SFX_music_resort_explore_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_resort_explore;
}

System_String** Celeste_SFX_music_resort_clean_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_resort_clean;
}

System_String** Celeste_SFX_music_resort_clean_extended_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_resort_clean_extended;
}

System_String** Celeste_SFX_music_resort_oshiro_theme_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_resort_oshiro_theme;
}

System_String** Celeste_SFX_music_resort_oshiro_chase_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_resort_oshiro_chase;
}

System_String** Celeste_SFX_music_cliffside_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_cliffside_main;
}

System_String** Celeste_SFX_music_cliffside_heavywinds_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_cliffside_heavywinds;
}

System_String** Celeste_SFX_music_cliffside_panicattack_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_cliffside_panicattack;
}

System_String** Celeste_SFX_music_temple_normal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_temple_normal;
}

System_String** Celeste_SFX_music_temple_middle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_temple_middle;
}

System_String** Celeste_SFX_music_temple_mirror_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_temple_mirror;
}

System_String** Celeste_SFX_music_temple_mirrorcutscene_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_temple_mirrorcutscene;
}

System_String** Celeste_SFX_music_reflection_maddietheo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_maddietheo;
}

System_String** Celeste_SFX_music_reflection_starjump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_starjump;
}

System_String** Celeste_SFX_music_reflection_fall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_fall;
}

System_String** Celeste_SFX_music_reflection_fight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_fight;
}

System_String** Celeste_SFX_music_reflection_fight_glitch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_fight_glitch;
}

System_String** Celeste_SFX_music_reflection_fight_finish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_fight_finish;
}

System_String** Celeste_SFX_music_reflection_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_main;
}

System_String** Celeste_SFX_music_reflection_secretroom_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_reflection_secretroom;
}

System_String** Celeste_SFX_music_summit_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_summit_main;
}

System_String** Celeste_SFX_music_summit_finalascent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_summit_finalascent;
}

System_String** Celeste_SFX_music_epilogue_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_epilogue_main;
}

System_String** Celeste_SFX_music_core_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_core_main;
}

System_String** Celeste_SFX_music_farewell_part01_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_part01;
}

System_String** Celeste_SFX_music_farewell_part02_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_part02;
}

System_String** Celeste_SFX_music_farewell_part03_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_part03;
}

System_String** Celeste_SFX_music_farewell_intermission_heartgroove_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_intermission_heartgroove;
}

System_String** Celeste_SFX_music_farewell_intermission_powerpoint_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_intermission_powerpoint;
}

System_String** Celeste_SFX_music_farewell_reconciliation_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_reconciliation;
}

System_String** Celeste_SFX_music_farewell_cassette_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_cassette;
}

System_String** Celeste_SFX_music_farewell_final_run_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_final_run;
}

System_String** Celeste_SFX_music_farewell_end_cinematic_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_end_cinematic;
}

System_String** Celeste_SFX_music_farewell_end_cinematic_intro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_end_cinematic_intro;
}

System_String** Celeste_SFX_music_farewell_firstbirdcrash_cinematic_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_firstbirdcrash_cinematic;
}

System_String** Celeste_SFX_music_farewell_secondbirdcrash_cinematic_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_secondbirdcrash_cinematic;
}

System_String** Celeste_SFX_music_farewell_granny_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_granny;
}

System_String** Celeste_SFX_music_farewell_golden_room_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_farewell_golden_room;
}

System_String** Celeste_SFX_music_pico8_title_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_pico8_title;
}

System_String** Celeste_SFX_music_pico8_area1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_pico8_area1;
}

System_String** Celeste_SFX_music_pico8_area2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_pico8_area2;
}

System_String** Celeste_SFX_music_pico8_area3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_pico8_area3;
}

System_String** Celeste_SFX_music_pico8_wind_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_pico8_wind;
}

System_String** Celeste_SFX_music_pico8_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_pico8_end;
}

System_String** Celeste_SFX_music_pico8_boot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_pico8_boot;
}

System_String** Celeste_SFX_music_rmx_01_forsaken_city_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_01_forsaken_city;
}

System_String** Celeste_SFX_music_rmx_02_old_site_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_02_old_site;
}

System_String** Celeste_SFX_music_rmx_03_resort_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_03_resort;
}

System_String** Celeste_SFX_music_rmx_04_cliffside_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_04_cliffside;
}

System_String** Celeste_SFX_music_rmx_05_mirror_temple_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_05_mirror_temple;
}

System_String** Celeste_SFX_music_rmx_06_reflection_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_06_reflection;
}

System_String** Celeste_SFX_music_rmx_07_summit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_07_summit;
}

System_String** Celeste_SFX_music_rmx_09_core_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.music_rmx_09_core;
}

System_String** Celeste_SFX_cas_01_forsaken_city_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_01_forsaken_city;
}

System_String** Celeste_SFX_cas_02_old_site_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_02_old_site;
}

System_String** Celeste_SFX_cas_03_resort_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_03_resort;
}

System_String** Celeste_SFX_cas_04_cliffside_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_04_cliffside;
}

System_String** Celeste_SFX_cas_05_mirror_temple_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_05_mirror_temple;
}

System_String** Celeste_SFX_cas_06_reflection_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_06_reflection;
}

System_String** Celeste_SFX_cas_07_summit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_07_summit;
}

System_String** Celeste_SFX_cas_08_core_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.cas_08_core;
}

System_String** Celeste_SFX_dialog_prefix_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.dialog_prefix;
}

System_String** Celeste_SFX_dialog_phone_static_ex_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.dialog_phone_static_ex;
}

System_String** Celeste_SFX_dialog_phone_static_mom_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.dialog_phone_static_mom;
}

System_String** Celeste_SFX_char_mad_footstep_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_footstep;
}

System_String** Celeste_SFX_char_mad_land_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_land;
}

System_String** Celeste_SFX_char_mad_jump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump;
}

System_String** Celeste_SFX_char_mad_jump_assisted_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_assisted;
}

System_String** Celeste_SFX_char_mad_jump_wall_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_wall_right;
}

System_String** Celeste_SFX_char_mad_jump_wall_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_wall_left;
}

System_String** Celeste_SFX_char_mad_jump_climb_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_climb_left;
}

System_String** Celeste_SFX_char_mad_jump_climb_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_climb_right;
}

System_String** Celeste_SFX_char_mad_jump_super_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_super;
}

System_String** Celeste_SFX_char_mad_jump_superwall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_superwall;
}

System_String** Celeste_SFX_char_mad_jump_superslide_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_superslide;
}

System_String** Celeste_SFX_char_mad_jump_special_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_special;
}

System_String** Celeste_SFX_char_mad_jump_dreamblock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_jump_dreamblock;
}

System_String** Celeste_SFX_char_mad_grab_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_grab;
}

System_String** Celeste_SFX_char_mad_grab_letgo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_grab_letgo;
}

System_String** Celeste_SFX_char_mad_handhold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_handhold;
}

System_String** Celeste_SFX_char_mad_wallslide_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_wallslide;
}

System_String** Celeste_SFX_char_mad_duck_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_duck;
}

System_String** Celeste_SFX_char_mad_stand_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_stand;
}

System_String** Celeste_SFX_char_mad_climb_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_climb_loop;
}

System_String** Celeste_SFX_char_mad_climb_ledge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_climb_ledge;
}

System_String** Celeste_SFX_char_mad_dash_red_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_dash_red_left;
}

System_String** Celeste_SFX_char_mad_dash_red_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_dash_red_right;
}

System_String** Celeste_SFX_char_mad_dash_pink_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_dash_pink_left;
}

System_String** Celeste_SFX_char_mad_dash_pink_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_dash_pink_right;
}

System_String** Celeste_SFX_char_mad_core_haircharged_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_core_haircharged;
}

System_String** Celeste_SFX_char_mad_predeath_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_predeath;
}

System_String** Celeste_SFX_char_mad_death_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_death;
}

System_String** Celeste_SFX_char_mad_death_golden_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_death_golden;
}

System_String** Celeste_SFX_char_mad_revive_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_revive;
}

System_String** Celeste_SFX_char_mad_campfire_sit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_campfire_sit;
}

System_String** Celeste_SFX_char_mad_campfire_stand_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_campfire_stand;
}

System_String** Celeste_SFX_char_mad_dreamblock_enter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_dreamblock_enter;
}

System_String** Celeste_SFX_char_mad_dreamblock_travel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_dreamblock_travel;
}

System_String** Celeste_SFX_char_mad_dreamblock_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_dreamblock_exit;
}

System_String** Celeste_SFX_char_mad_mirrortemple_landing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_mirrortemple_landing;
}

System_String** Celeste_SFX_char_mad_crystaltheo_lift_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_crystaltheo_lift;
}

System_String** Celeste_SFX_char_mad_crystaltheo_throw_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_crystaltheo_throw;
}

System_String** Celeste_SFX_char_mad_theo_collapse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_theo_collapse;
}

System_String** Celeste_SFX_char_mad_summit_flytonext_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_summit_flytonext;
}

System_String** Celeste_SFX_char_mad_summit_areastart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_summit_areastart;
}

System_String** Celeste_SFX_char_mad_summit_sit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_summit_sit;
}

System_String** Celeste_SFX_char_mad_idle_scratch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_idle_scratch;
}

System_String** Celeste_SFX_char_mad_idle_sneeze_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_idle_sneeze;
}

System_String** Celeste_SFX_char_mad_idle_crackknuckles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_idle_crackknuckles;
}

System_String** Celeste_SFX_char_mad_backpack_drop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_backpack_drop;
}

System_String** Celeste_SFX_char_mad_screenentry_lowgrav_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_screenentry_lowgrav;
}

System_String** Celeste_SFX_char_mad_screenentry_stubborn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_screenentry_stubborn;
}

System_String** Celeste_SFX_char_mad_screenentry_golden_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_screenentry_golden;
}

System_String** Celeste_SFX_char_mad_screenentry_gran_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_screenentry_gran;
}

System_String** Celeste_SFX_char_mad_screenentry_gran_landing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_screenentry_gran_landing;
}

System_String** Celeste_SFX_char_mad_glider_drop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_glider_drop;
}

System_String** Celeste_SFX_char_mad_bounce_boost_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_bounce_boost;
}

System_String** Celeste_SFX_char_mad_water_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_water_in;
}

System_String** Celeste_SFX_char_mad_water_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_water_out;
}

System_String** Celeste_SFX_char_mad_water_dash_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_water_dash_in;
}

System_String** Celeste_SFX_char_mad_water_dash_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_water_dash_out;
}

System_String** Celeste_SFX_char_mad_water_dash_gen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_water_dash_gen;
}

System_String** Celeste_SFX_char_mad_water_move_shallow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_water_move_shallow;
}

System_String** Celeste_SFX_char_mad_water_move_general_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_water_move_general;
}

System_String** Celeste_SFX_char_mad_energy_out_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_energy_out_loop;
}

System_String** Celeste_SFX_char_mad_energy_recharged_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_energy_recharged;
}

System_String** Celeste_SFX_char_mad_hiccup_standing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_hiccup_standing;
}

System_String** Celeste_SFX_char_mad_hiccup_ducking_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_mad_hiccup_ducking;
}

System_String** Celeste_SFX_char_theo_yolofist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_yolofist;
}

System_String** Celeste_SFX_char_theo_phonetaps_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_phonetaps_loop;
}

System_String** Celeste_SFX_char_theo_resort_vent_tug_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_vent_tug;
}

System_String** Celeste_SFX_char_theo_resort_vent_grab_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_vent_grab;
}

System_String** Celeste_SFX_char_theo_resort_vent_rip_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_vent_rip;
}

System_String** Celeste_SFX_char_theo_resort_vent_tumble_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_vent_tumble;
}

System_String** Celeste_SFX_char_theo_resort_standtocrawl_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_standtocrawl;
}

System_String** Celeste_SFX_char_theo_resort_crawl_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_crawl;
}

System_String** Celeste_SFX_char_theo_resort_ceilingvent_shake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_ceilingvent_shake;
}

System_String** Celeste_SFX_char_theo_resort_ceilingvent_popoff_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_ceilingvent_popoff;
}

System_String** Celeste_SFX_char_theo_resort_ceilingvent_hey_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_ceilingvent_hey;
}

System_String** Celeste_SFX_char_theo_resort_ceilingvent_seeya_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_theo_resort_ceilingvent_seeya;
}

System_String** Celeste_SFX_char_bad_appear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_appear;
}

System_String** Celeste_SFX_char_bad_disappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_disappear;
}

System_String** Celeste_SFX_char_bad_level_entry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_level_entry;
}

System_String** Celeste_SFX_char_bad_footstep_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_footstep;
}

System_String** Celeste_SFX_char_bad_land_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_land;
}

System_String** Celeste_SFX_char_bad_grab_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_grab;
}

System_String** Celeste_SFX_char_bad_handhold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_handhold;
}

System_String** Celeste_SFX_char_bad_wallslide_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_wallslide;
}

System_String** Celeste_SFX_char_bad_grab_letgo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_grab_letgo;
}

System_String** Celeste_SFX_char_bad_jump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump;
}

System_String** Celeste_SFX_char_bad_jump_assisted_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_assisted;
}

System_String** Celeste_SFX_char_bad_jump_wall_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_wall_left;
}

System_String** Celeste_SFX_char_bad_jump_wall_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_wall_right;
}

System_String** Celeste_SFX_char_bad_jump_climb_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_climb_left;
}

System_String** Celeste_SFX_char_bad_jump_climb_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_climb_right;
}

System_String** Celeste_SFX_char_bad_duck_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_duck;
}

System_String** Celeste_SFX_char_bad_stand_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_stand;
}

System_String** Celeste_SFX_char_bad_climb_ledge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_climb_ledge;
}

System_String** Celeste_SFX_char_bad_dash_red_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_dash_red_left;
}

System_String** Celeste_SFX_char_bad_dash_red_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_dash_red_right;
}

System_String** Celeste_SFX_char_bad_jump_dreamblock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_dreamblock;
}

System_String** Celeste_SFX_char_bad_dreamblock_enter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_dreamblock_enter;
}

System_String** Celeste_SFX_char_bad_dreamblock_travel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_dreamblock_travel;
}

System_String** Celeste_SFX_char_bad_dreamblock_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_dreamblock_exit;
}

System_String** Celeste_SFX_char_bad_jump_super_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_super;
}

System_String** Celeste_SFX_char_bad_jump_superwall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_superwall;
}

System_String** Celeste_SFX_char_bad_jump_superslide_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_superslide;
}

System_String** Celeste_SFX_char_bad_jump_special_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_jump_special;
}

System_String** Celeste_SFX_char_bad_temple_move_first_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_temple_move_first;
}

System_String** Celeste_SFX_char_bad_temple_move_chats_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_temple_move_chats;
}

System_String** Celeste_SFX_char_bad_boss_prefightgetup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_boss_prefightgetup;
}

System_String** Celeste_SFX_char_bad_boss_hug_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_boss_hug;
}

System_String** Celeste_SFX_char_bad_boss_idle_air_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_boss_idle_air;
}

System_String** Celeste_SFX_char_bad_boss_idle_ground_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_boss_idle_ground_loop;
}

System_String** Celeste_SFX_char_bad_boss_bullet_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_boss_bullet;
}

System_String** Celeste_SFX_char_bad_boss_laser_charge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_boss_laser_charge;
}

System_String** Celeste_SFX_char_bad_boss_laser_fire_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_boss_laser_fire;
}

System_String** Celeste_SFX_char_bad_booster_begin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_begin;
}

System_String** Celeste_SFX_char_bad_booster_throw_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_throw;
}

System_String** Celeste_SFX_char_bad_booster_relocate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_relocate;
}

System_String** Celeste_SFX_char_bad_booster_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_reappear;
}

System_String** Celeste_SFX_char_bad_booster_final_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_final;
}

System_String** Celeste_SFX_char_bad_maddy_join_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_maddy_join;
}

System_String** Celeste_SFX_char_bad_maddy_split_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_maddy_split;
}

System_String** Celeste_SFX_char_bad_maddy_join_quick_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_maddy_join_quick;
}

System_String** Celeste_SFX_char_bad_booster_first_appear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_first_appear;
}

System_String** Celeste_SFX_char_bad_booster_relocate_slow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_relocate_slow;
}

System_String** Celeste_SFX_char_bad_booster_finalfinal_part1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_finalfinal_part1;
}

System_String** Celeste_SFX_char_bad_booster_finalfinal_part2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_booster_finalfinal_part2;
}

System_String** Celeste_SFX_char_bad_birdscene_float_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_bad_birdscene_float;
}

System_String** Celeste_SFX_char_gran_laugh_firstphrase_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_gran_laugh_firstphrase;
}

System_String** Celeste_SFX_char_gran_laugh_oneha_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_gran_laugh_oneha;
}

System_String** Celeste_SFX_char_gran_cane_tap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_gran_cane_tap;
}

System_String** Celeste_SFX_char_gran_dissipate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_gran_dissipate;
}

System_String** Celeste_SFX_char_gran_cane_tap_ending_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_gran_cane_tap_ending;
}

System_String** Celeste_SFX_char_oshiro_chat_turn_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_chat_turn_right;
}

System_String** Celeste_SFX_char_oshiro_chat_turn_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_chat_turn_left;
}

System_String** Celeste_SFX_char_oshiro_chat_collapse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_chat_collapse;
}

System_String** Celeste_SFX_char_oshiro_chat_getup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_chat_getup;
}

System_String** Celeste_SFX_char_oshiro_boss_transform_begin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_transform_begin;
}

System_String** Celeste_SFX_char_oshiro_boss_transform_burst_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_transform_burst;
}

System_String** Celeste_SFX_char_oshiro_boss_enterscreen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_enterscreen;
}

System_String** Celeste_SFX_char_oshiro_boss_reform_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_reform;
}

System_String** Celeste_SFX_char_oshiro_boss_precharge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_precharge;
}

System_String** Celeste_SFX_char_oshiro_boss_charge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_charge;
}

System_String** Celeste_SFX_char_oshiro_boss_slam_first_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_slam_first;
}

System_String** Celeste_SFX_char_oshiro_boss_slam_final_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_boss_slam_final;
}

System_String** Celeste_SFX_char_oshiro_move_01_0xa_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_01_0xa_exit;
}

System_String** Celeste_SFX_char_oshiro_move_02_03a_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_02_03a_exit;
}

System_String** Celeste_SFX_char_oshiro_move_03_08a_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_03_08a_exit;
}

System_String** Celeste_SFX_char_oshiro_move_04_pace_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_04_pace_right;
}

System_String** Celeste_SFX_char_oshiro_move_04_pace_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_04_pace_left;
}

System_String** Celeste_SFX_char_oshiro_move_05_09b_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_05_09b_exit;
}

System_String** Celeste_SFX_char_oshiro_move_06_04d_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_06_04d_exit;
}

System_String** Celeste_SFX_char_oshiro_move_07_roof00_enter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_07_roof00_enter;
}

System_String** Celeste_SFX_char_oshiro_move_08_roof07_exit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_oshiro_move_08_roof07_exit;
}

System_String** Celeste_SFX_char_tutghost_appear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_appear;
}

System_String** Celeste_SFX_char_tutghost_disappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_disappear;
}

System_String** Celeste_SFX_char_tutghost_jump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_jump;
}

System_String** Celeste_SFX_char_tutghost_jump_super_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_jump_super;
}

System_String** Celeste_SFX_char_tutghost_dash_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_dash_left;
}

System_String** Celeste_SFX_char_tutghost_dash_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_dash_right;
}

System_String** Celeste_SFX_char_tutghost_dreamblock_sequence_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_dreamblock_sequence;
}

System_String** Celeste_SFX_char_tutghost_land_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_land;
}

System_String** Celeste_SFX_char_tutghost_grab_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_grab;
}

System_String** Celeste_SFX_char_tutghost_footstep_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_footstep;
}

System_String** Celeste_SFX_char_tutghost_handhold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.char_tutghost_handhold;
}

System_String** Celeste_SFX_game_gen_diamond_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_diamond_touch;
}

System_String** Celeste_SFX_game_gen_diamond_return_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_diamond_return;
}

System_String** Celeste_SFX_game_gen_strawberry_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_touch;
}

System_String** Celeste_SFX_game_gen_strawberry_blue_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_blue_touch;
}

System_String** Celeste_SFX_game_gen_strawberry_pulse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_pulse;
}

System_String** Celeste_SFX_game_gen_strawberry_blue_pulse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_blue_pulse;
}

System_String** Celeste_SFX_game_gen_strawberry_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_get;
}

System_String** Celeste_SFX_game_gen_strawberry_flyaway_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_flyaway;
}

System_String** Celeste_SFX_game_gen_strawberry_laugh_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_laugh;
}

System_String** Celeste_SFX_game_gen_strawberry_wingflap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_strawberry_wingflap;
}

System_String** Celeste_SFX_game_gen_seed_pulse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_seed_pulse;
}

System_String** Celeste_SFX_game_gen_seed_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_seed_touch;
}

System_String** Celeste_SFX_game_gen_seed_poof_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_seed_poof;
}

System_String** Celeste_SFX_game_gen_seed_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_seed_reappear;
}

System_String** Celeste_SFX_game_gen_seed_complete_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_seed_complete_main;
}

System_String** Celeste_SFX_game_gen_seed_complete_berry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_seed_complete_berry;
}

System_String** Celeste_SFX_game_gen_key_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_key_get;
}

System_String** Celeste_SFX_game_gen_lookout_use_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_lookout_use;
}

System_String** Celeste_SFX_game_gen_lookout_move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_lookout_move;
}

System_String** Celeste_SFX_game_gen_touchswitch_any_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_touchswitch_any;
}

System_String** Celeste_SFX_game_gen_touchswitch_last_oneshot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_touchswitch_last_oneshot;
}

System_String** Celeste_SFX_game_gen_touchswitch_last_cutoff_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_touchswitch_last_cutoff;
}

System_String** Celeste_SFX_game_gen_touchswitch_gate_open_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_touchswitch_gate_open;
}

System_String** Celeste_SFX_game_gen_touchswitch_gate_finish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_touchswitch_gate_finish;
}

System_String** Celeste_SFX_game_gen_crystalheart_bounce_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_crystalheart_bounce;
}

System_String** Celeste_SFX_game_gen_crystalheart_pulse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_crystalheart_pulse;
}

System_String** Celeste_SFX_game_gen_crystalheart_red_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_crystalheart_red_get;
}

System_String** Celeste_SFX_game_gen_crystalheart_blue_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_crystalheart_blue_get;
}

System_String** Celeste_SFX_game_gen_crystalheart_gold_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_crystalheart_gold_get;
}

System_String** Celeste_SFX_game_gen_thing_booped_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_thing_booped;
}

System_String** Celeste_SFX_game_gen_cassette_bubblereturn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_cassette_bubblereturn;
}

System_String** Celeste_SFX_game_gen_cassette_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_cassette_get;
}

System_String** Celeste_SFX_game_gen_cassette_preview_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_cassette_preview;
}

System_String** Celeste_SFX_game_gen_spring_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_spring;
}

System_String** Celeste_SFX_game_gen_platform_disintegrate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_platform_disintegrate;
}

System_String** Celeste_SFX_game_gen_platform_unit_return_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_platform_unit_return;
}

System_String** Celeste_SFX_game_gen_secret_revealed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_secret_revealed;
}

System_String** Celeste_SFX_game_gen_passageclosedbehind_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_passageclosedbehind;
}

System_String** Celeste_SFX_game_gen_bird_squawk_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_bird_squawk;
}

System_String** Celeste_SFX_game_gen_bird_startle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_bird_startle;
}

System_String** Celeste_SFX_game_gen_bird_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_bird_in;
}

System_String** Celeste_SFX_game_gen_bird_land_dirt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_bird_land_dirt;
}

System_String** Celeste_SFX_game_gen_bird_peck_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_bird_peck;
}

System_String** Celeste_SFX_game_gen_birdbaby_hop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_birdbaby_hop;
}

System_String** Celeste_SFX_game_gen_birdbaby_flyaway_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_birdbaby_flyaway;
}

System_String** Celeste_SFX_game_gen_birdbaby_tweet_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_birdbaby_tweet_loop;
}

System_String** Celeste_SFX_game_gen_wallbreak_dirt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_wallbreak_dirt;
}

System_String** Celeste_SFX_game_gen_wallbreak_stone_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_wallbreak_stone;
}

System_String** Celeste_SFX_game_gen_wallbreak_ice_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_wallbreak_ice;
}

System_String** Celeste_SFX_game_gen_wallbreak_wood_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_wallbreak_wood;
}

System_String** Celeste_SFX_game_gen_fallblock_shake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_fallblock_shake;
}

System_String** Celeste_SFX_game_gen_fallblock_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_fallblock_impact;
}

System_String** Celeste_SFX_game_gen_debris_stone_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_debris_stone;
}

System_String** Celeste_SFX_game_gen_debris_wood_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_debris_wood;
}

System_String** Celeste_SFX_game_gen_debris_dirt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_debris_dirt;
}

System_String** Celeste_SFX_game_gen_spotlight_intro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_spotlight_intro;
}

System_String** Celeste_SFX_game_gen_spotlight_outro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_spotlight_outro;
}

System_String** Celeste_SFX_game_gen_cassetteblock_switch_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_cassetteblock_switch_1;
}

System_String** Celeste_SFX_game_gen_cassetteblock_switch_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_gen_cassetteblock_switch_2;
}

System_String** Celeste_SFX_game_assist_screenbottom_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_assist_screenbottom;
}

System_String** Celeste_SFX_game_assist_dreamblockbounce_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_assist_dreamblockbounce;
}

System_String** Celeste_SFX_game_assist_nonsolidblock_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_assist_nonsolidblock_in;
}

System_String** Celeste_SFX_game_assist_nonsolidblock_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_assist_nonsolidblock_out;
}

System_String** Celeste_SFX_game_assist_dash_aim_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_assist_dash_aim;
}

System_String** Celeste_SFX_game_00_car_down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_00_car_down;
}

System_String** Celeste_SFX_game_00_car_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_00_car_up;
}

System_String** Celeste_SFX_game_00_fallingblock_prologue_shake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_00_fallingblock_prologue_shake;
}

System_String** Celeste_SFX_game_00_fallingblock_prologue_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_00_fallingblock_prologue_impact;
}

System_String** Celeste_SFX_game_00_bridge_rumble_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_00_bridge_rumble_loop;
}

System_String** Celeste_SFX_game_00_bridge_supportbreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_00_bridge_supportbreak;
}

System_String** Celeste_SFX_game_01_zipmover_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_zipmover;
}

System_String** Celeste_SFX_game_01_fallingblock_ice_shake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_fallingblock_ice_shake;
}

System_String** Celeste_SFX_game_01_fallingblock_ice_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_fallingblock_ice_impact;
}

System_String** Celeste_SFX_game_01_birdbros_fly_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_birdbros_fly_loop;
}

System_String** Celeste_SFX_game_01_birdbros_thrust_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_birdbros_thrust;
}

System_String** Celeste_SFX_game_01_birdbros_finish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_birdbros_finish;
}

System_String** Celeste_SFX_game_01_console_static_short_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_static_short;
}

System_String** Celeste_SFX_game_01_console_static_long_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_static_long;
}

System_String** Celeste_SFX_game_01_console_static_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_static_loop;
}

System_String** Celeste_SFX_game_01_console_white_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_white;
}

System_String** Celeste_SFX_game_01_console_purple_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_purple;
}

System_String** Celeste_SFX_game_01_console_yellow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_yellow;
}

System_String** Celeste_SFX_game_01_console_red_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_red;
}

System_String** Celeste_SFX_game_01_console_blue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_01_console_blue;
}

System_String** Celeste_SFX_game_02_sequence_mirror_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_sequence_mirror;
}

System_String** Celeste_SFX_game_02_sequence_badeline_intro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_sequence_badeline_intro;
}

System_String** Celeste_SFX_game_02_sequence_phone_pickup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_sequence_phone_pickup;
}

System_String** Celeste_SFX_game_02_sequence_phone_transform_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_sequence_phone_transform;
}

System_String** Celeste_SFX_game_02_sequence_phone_ring_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_sequence_phone_ring_loop;
}

System_String** Celeste_SFX_game_02_sequence_phone_ringtone_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_sequence_phone_ringtone_loop;
}

System_String** Celeste_SFX_game_02_theoselfie_foley_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_theoselfie_foley;
}

System_String** Celeste_SFX_game_02_theoselfie_photo_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_theoselfie_photo_in;
}

System_String** Celeste_SFX_game_02_theoselfie_photo_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_theoselfie_photo_out;
}

System_String** Celeste_SFX_game_02_theoselfie_photo_filter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_theoselfie_photo_filter;
}

System_String** Celeste_SFX_game_02_lantern_hit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_02_lantern_hit;
}

System_String** Celeste_SFX_game_03_door_wood_open_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_door_wood_open;
}

System_String** Celeste_SFX_game_03_door_wood_close_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_door_wood_close;
}

System_String** Celeste_SFX_game_03_fallingblock_wood_shake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_fallingblock_wood_shake;
}

System_String** Celeste_SFX_game_03_fallingblock_wood_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_fallingblock_wood_impact;
}

System_String** Celeste_SFX_game_03_fallingblock_wood_distantimpact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_fallingblock_wood_distantimpact;
}

System_String** Celeste_SFX_game_03_door_metal_open_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_door_metal_open;
}

System_String** Celeste_SFX_game_03_door_metal_close_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_door_metal_close;
}

System_String** Celeste_SFX_game_03_door_trapdoor_fromtop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_door_trapdoor_fromtop;
}

System_String** Celeste_SFX_game_03_door_trapdoor_frombottom_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_door_trapdoor_frombottom;
}

System_String** Celeste_SFX_game_03_key_unlock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_key_unlock;
}

System_String** Celeste_SFX_game_03_forcefield_vanish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_forcefield_vanish;
}

System_String** Celeste_SFX_game_03_forcefield_bump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_forcefield_bump;
}

System_String** Celeste_SFX_game_03_platform_horiz_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_platform_horiz_left;
}

System_String** Celeste_SFX_game_03_platform_horiz_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_platform_horiz_right;
}

System_String** Celeste_SFX_game_03_lantern_bump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_lantern_bump;
}

System_String** Celeste_SFX_game_03_deskbell_again_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_deskbell_again;
}

System_String** Celeste_SFX_game_03_clutterswitch_return_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_clutterswitch_return;
}

System_String** Celeste_SFX_game_03_clutterswitch_squish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_clutterswitch_squish;
}

System_String** Celeste_SFX_game_03_clutterswitch_press_books_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_clutterswitch_press_books;
}

System_String** Celeste_SFX_game_03_clutterswitch_press_boxes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_clutterswitch_press_boxes;
}

System_String** Celeste_SFX_game_03_clutterswitch_press_linens_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_clutterswitch_press_linens;
}

System_String** Celeste_SFX_game_03_clutterswitch_press_finish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_clutterswitch_press_finish;
}

System_String** Celeste_SFX_game_03_fluff_tendril_emerge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_fluff_tendril_emerge;
}

System_String** Celeste_SFX_game_03_fluff_tendril_recede_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_fluff_tendril_recede;
}

System_String** Celeste_SFX_game_03_fluff_tendril_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_fluff_tendril_touch;
}

System_String** Celeste_SFX_game_03_platform_vert_start_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_platform_vert_start;
}

System_String** Celeste_SFX_game_03_platform_vert_down_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_platform_vert_down_loop;
}

System_String** Celeste_SFX_game_03_platform_vert_up_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_platform_vert_up_loop;
}

System_String** Celeste_SFX_game_03_platform_vert_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_platform_vert_end;
}

System_String** Celeste_SFX_game_03_memo_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_memo_in;
}

System_String** Celeste_SFX_game_03_memo_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_memo_out;
}

System_String** Celeste_SFX_game_03_suite_badintro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_suite_badintro;
}

System_String** Celeste_SFX_game_03_suite_badmirrorbreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_suite_badmirrorbreak;
}

System_String** Celeste_SFX_game_03_suite_badmovestageleft_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_suite_badmovestageleft;
}

System_String** Celeste_SFX_game_03_suite_badceilingbreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_suite_badceilingbreak;
}

System_String** Celeste_SFX_game_03_suite_badexittop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_suite_badexittop;
}

System_String** Celeste_SFX_game_03_suite_badmoveroof_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_suite_badmoveroof;
}

System_String** Celeste_SFX_game_03_sequence_oshiro_intro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_sequence_oshiro_intro;
}

System_String** Celeste_SFX_game_03_sequence_oshirofluff_pt1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_sequence_oshirofluff_pt1;
}

System_String** Celeste_SFX_game_03_sequence_oshirofluff_pt2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_03_sequence_oshirofluff_pt2;
}

System_String** Celeste_SFX_game_04_arrowblock_activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_activate;
}

System_String** Celeste_SFX_game_04_arrowblock_move_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_move_loop;
}

System_String** Celeste_SFX_game_04_arrowblock_side_depress_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_side_depress;
}

System_String** Celeste_SFX_game_04_arrowblock_side_release_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_side_release;
}

System_String** Celeste_SFX_game_04_arrowblock_break_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_break;
}

System_String** Celeste_SFX_game_04_arrowblock_debris_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_debris;
}

System_String** Celeste_SFX_game_04_arrowblock_reform_begin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_reform_begin;
}

System_String** Celeste_SFX_game_04_arrowblock_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_arrowblock_reappear;
}

System_String** Celeste_SFX_game_04_greenbooster_enter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_greenbooster_enter;
}

System_String** Celeste_SFX_game_04_greenbooster_dash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_greenbooster_dash;
}

System_String** Celeste_SFX_game_04_greenbooster_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_greenbooster_end;
}

System_String** Celeste_SFX_game_04_greenbooster_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_greenbooster_reappear;
}

System_String** Celeste_SFX_game_04_cloud_blue_boost_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_cloud_blue_boost;
}

System_String** Celeste_SFX_game_04_cloud_pink_boost_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_cloud_pink_boost;
}

System_String** Celeste_SFX_game_04_cloud_pink_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_cloud_pink_reappear;
}

System_String** Celeste_SFX_game_04_snowball_spawn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_snowball_spawn;
}

System_String** Celeste_SFX_game_04_snowball_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_snowball_impact;
}

System_String** Celeste_SFX_game_04_stone_blockade_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_stone_blockade;
}

System_String** Celeste_SFX_game_04_whiteblock_fallthru_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_whiteblock_fallthru;
}

System_String** Celeste_SFX_game_04_gondola_theo_fall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_theo_fall;
}

System_String** Celeste_SFX_game_04_gondola_theo_recover_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_theo_recover;
}

System_String** Celeste_SFX_game_04_gondola_theo_lever_start_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_theo_lever_start;
}

System_String** Celeste_SFX_game_04_gondola_cliffmechanism_start_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_cliffmechanism_start;
}

System_String** Celeste_SFX_game_04_gondola_movement_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_movement_loop;
}

System_String** Celeste_SFX_game_04_gondola_theoselfie_halt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_theoselfie_halt;
}

System_String** Celeste_SFX_game_04_gondola_halted_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_halted_loop;
}

System_String** Celeste_SFX_game_04_gondola_theo_lever_fail_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_theo_lever_fail;
}

System_String** Celeste_SFX_game_04_gondola_scaryhair_01_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_scaryhair_01;
}

System_String** Celeste_SFX_game_04_gondola_scaryhair_02_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_scaryhair_02;
}

System_String** Celeste_SFX_game_04_gondola_scaryhair_03_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_scaryhair_03;
}

System_String** Celeste_SFX_game_04_gondola_restart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_restart;
}

System_String** Celeste_SFX_game_04_gondola_finish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_04_gondola_finish;
}

System_String** Celeste_SFX_game_05_key_unlock_light_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_key_unlock_light;
}

System_String** Celeste_SFX_game_05_key_unlock_dark_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_key_unlock_dark;
}

System_String** Celeste_SFX_game_05_redbooster_enter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_redbooster_enter;
}

System_String** Celeste_SFX_game_05_redbooster_dash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_redbooster_dash;
}

System_String** Celeste_SFX_game_05_redbooster_move_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_redbooster_move_loop;
}

System_String** Celeste_SFX_game_05_redbooster_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_redbooster_end;
}

System_String** Celeste_SFX_game_05_redbooster_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_redbooster_reappear;
}

System_String** Celeste_SFX_game_05_torch_activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_torch_activate;
}

System_String** Celeste_SFX_game_05_bladespinner_spin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_bladespinner_spin;
}

System_String** Celeste_SFX_game_05_room_lightlevel_down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_room_lightlevel_down;
}

System_String** Celeste_SFX_game_05_room_lightlevel_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_room_lightlevel_up;
}

System_String** Celeste_SFX_game_05_swapblock_move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_swapblock_move;
}

System_String** Celeste_SFX_game_05_swapblock_move_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_swapblock_move_end;
}

System_String** Celeste_SFX_game_05_swapblock_return_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_swapblock_return;
}

System_String** Celeste_SFX_game_05_swapblock_return_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_swapblock_return_end;
}

System_String** Celeste_SFX_game_05_gatebutton_depress_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_gatebutton_depress;
}

System_String** Celeste_SFX_game_05_gatebutton_return_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_gatebutton_return;
}

System_String** Celeste_SFX_game_05_gatebutton_activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_gatebutton_activate;
}

System_String** Celeste_SFX_game_05_gate_main_open_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_gate_main_open;
}

System_String** Celeste_SFX_game_05_gate_main_close_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_gate_main_close;
}

System_String** Celeste_SFX_game_05_gate_theo_open_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_gate_theo_open;
}

System_String** Celeste_SFX_game_05_gate_theo_close_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_gate_theo_close;
}

System_String** Celeste_SFX_game_05_sequence_mainmirror_torch_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_sequence_mainmirror_torch_1;
}

System_String** Celeste_SFX_game_05_sequence_mainmirror_torch_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_sequence_mainmirror_torch_2;
}

System_String** Celeste_SFX_game_05_sequence_mainmirror_torch_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_sequence_mainmirror_torch_loop;
}

System_String** Celeste_SFX_game_05_sequence_mainmirror_reveal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_sequence_mainmirror_reveal;
}

System_String** Celeste_SFX_game_05_seeker_playercontrolstart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_playercontrolstart;
}

System_String** Celeste_SFX_game_05_seeker_statuebreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_statuebreak;
}

System_String** Celeste_SFX_game_05_seeker_aggro_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_aggro;
}

System_String** Celeste_SFX_game_05_seeker_dash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_dash;
}

System_String** Celeste_SFX_game_05_seeker_dash_turn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_dash_turn;
}

System_String** Celeste_SFX_game_05_seeker_impact_normal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_impact_normal;
}

System_String** Celeste_SFX_game_05_seeker_impact_lightwall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_impact_lightwall;
}

System_String** Celeste_SFX_game_05_seeker_booped_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_booped;
}

System_String** Celeste_SFX_game_05_seeker_death_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_death;
}

System_String** Celeste_SFX_game_05_seeker_revive_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_seeker_revive;
}

System_String** Celeste_SFX_game_05_crackedwall_vanish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_crackedwall_vanish;
}

System_String** Celeste_SFX_game_05_crystaltheo_breakfree_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_crystaltheo_breakfree;
}

System_String** Celeste_SFX_game_05_crystaltheo_impact_ground_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_crystaltheo_impact_ground;
}

System_String** Celeste_SFX_game_05_crystaltheo_impact_side_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_crystaltheo_impact_side;
}

System_String** Celeste_SFX_game_05_eyewall_idle_eyemove_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_eyewall_idle_eyemove;
}

System_String** Celeste_SFX_game_05_eyewall_pulse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_eyewall_pulse;
}

System_String** Celeste_SFX_game_05_eyewall_destroy_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_eyewall_destroy;
}

System_String** Celeste_SFX_game_05_eyewall_bounce_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_05_eyewall_bounce;
}

System_String** Celeste_SFX_game_06_fallingblock_boss_shake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_fallingblock_boss_shake;
}

System_String** Celeste_SFX_game_06_fallingblock_boss_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_fallingblock_boss_impact;
}

System_String** Celeste_SFX_game_06_crushblock_activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_crushblock_activate;
}

System_String** Celeste_SFX_game_06_crushblock_move_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_crushblock_move_loop;
}

System_String** Celeste_SFX_game_06_crushblock_move_loop_covert_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_crushblock_move_loop_covert;
}

System_String** Celeste_SFX_game_06_crushblock_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_crushblock_impact;
}

System_String** Celeste_SFX_game_06_crushblock_return_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_crushblock_return_loop;
}

System_String** Celeste_SFX_game_06_crushblock_rest_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_crushblock_rest;
}

System_String** Celeste_SFX_game_06_crushblock_rest_waypoint_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_crushblock_rest_waypoint;
}

System_String** Celeste_SFX_game_06_badeline_freakout_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badeline_freakout_1;
}

System_String** Celeste_SFX_game_06_badeline_freakout_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badeline_freakout_2;
}

System_String** Celeste_SFX_game_06_badeline_freakout_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badeline_freakout_3;
}

System_String** Celeste_SFX_game_06_badeline_freakout_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badeline_freakout_4;
}

System_String** Celeste_SFX_game_06_badeline_freakout_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badeline_freakout_5;
}

System_String** Celeste_SFX_game_06_badeline_featherslice_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badeline_featherslice;
}

System_String** Celeste_SFX_game_06_badelinepull_whooshdown_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badelinepull_whooshdown;
}

System_String** Celeste_SFX_game_06_badelinepull_impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badelinepull_impact;
}

System_String** Celeste_SFX_game_06_badelinepull_rumble_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badelinepull_rumble_loop;
}

System_String** Celeste_SFX_game_06_badelinepull_cliffbreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_badelinepull_cliffbreak;
}

System_String** Celeste_SFX_game_06_fall_spike_smash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_fall_spike_smash;
}

System_String** Celeste_SFX_game_06_supersecret_torch_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_supersecret_torch_1;
}

System_String** Celeste_SFX_game_06_supersecret_torch_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_supersecret_torch_2;
}

System_String** Celeste_SFX_game_06_supersecret_torch_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_supersecret_torch_3;
}

System_String** Celeste_SFX_game_06_supersecret_torch_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_supersecret_torch_4;
}

System_String** Celeste_SFX_game_06_supersecret_dashflavour_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_supersecret_dashflavour;
}

System_String** Celeste_SFX_game_06_supersecret_heartappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_supersecret_heartappear;
}

System_String** Celeste_SFX_game_06_pinballbumper_hit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_pinballbumper_hit;
}

System_String** Celeste_SFX_game_06_pinballbumper_reset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_pinballbumper_reset;
}

System_String** Celeste_SFX_game_06_feather_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_get;
}

System_String** Celeste_SFX_game_06_feather_renew_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_renew;
}

System_String** Celeste_SFX_game_06_feather_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_reappear;
}

System_String** Celeste_SFX_game_06_feather_state_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_state_loop;
}

System_String** Celeste_SFX_game_06_feather_state_warning_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_state_warning;
}

System_String** Celeste_SFX_game_06_feather_state_end_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_state_end;
}

System_String** Celeste_SFX_game_06_feather_state_bump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_state_bump;
}

System_String** Celeste_SFX_game_06_feather_bubble_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_bubble_get;
}

System_String** Celeste_SFX_game_06_feather_bubble_renew_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_bubble_renew;
}

System_String** Celeste_SFX_game_06_feather_bubble_bounce_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_feather_bubble_bounce;
}

System_String** Celeste_SFX_game_06_scaryhair_move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_scaryhair_move;
}

System_String** Celeste_SFX_game_06_scaryhair_whoosh_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_scaryhair_whoosh;
}

System_String** Celeste_SFX_game_06_boss_spikes_burst_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_boss_spikes_burst;
}

System_String** Celeste_SFX_game_06_hug_image_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_hug_image_1;
}

System_String** Celeste_SFX_game_06_hug_image_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_hug_image_2;
}

System_String** Celeste_SFX_game_06_hug_image_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_hug_image_3;
}

System_String** Celeste_SFX_game_06_hug_badelineglow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_hug_badelineglow;
}

System_String** Celeste_SFX_game_06_hug_levelup_text_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_hug_levelup_text_in;
}

System_String** Celeste_SFX_game_06_hug_levelup_text_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_06_hug_levelup_text_out;
}

System_String** Celeste_SFX_game_07_altitudecount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_altitudecount;
}

System_String** Celeste_SFX_game_07_checkpointconfetti_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_checkpointconfetti;
}

System_String** Celeste_SFX_game_07_gem_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_get;
}

System_String** Celeste_SFX_game_07_gem_unlock_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_unlock_1;
}

System_String** Celeste_SFX_game_07_gem_unlock_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_unlock_2;
}

System_String** Celeste_SFX_game_07_gem_unlock_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_unlock_3;
}

System_String** Celeste_SFX_game_07_gem_unlock_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_unlock_4;
}

System_String** Celeste_SFX_game_07_gem_unlock_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_unlock_5;
}

System_String** Celeste_SFX_game_07_gem_unlock_6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_unlock_6;
}

System_String** Celeste_SFX_game_07_gem_unlock_complete_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_07_gem_unlock_complete;
}

System_String** Celeste_SFX_game_09_frontdoor_heartfill_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_frontdoor_heartfill;
}

System_String** Celeste_SFX_game_09_frontdoor_unlock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_frontdoor_unlock;
}

System_String** Celeste_SFX_game_09_conveyor_activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_conveyor_activate;
}

System_String** Celeste_SFX_game_09_hotpinball_activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_hotpinball_activate;
}

System_String** Celeste_SFX_game_09_bounceblock_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_bounceblock_touch;
}

System_String** Celeste_SFX_game_09_bounceblock_break_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_bounceblock_break;
}

System_String** Celeste_SFX_game_09_bounceblock_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_bounceblock_reappear;
}

System_String** Celeste_SFX_game_09_iceblock_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_iceblock_touch;
}

System_String** Celeste_SFX_game_09_iceblock_reappear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_iceblock_reappear;
}

System_String** Celeste_SFX_game_09_switch_to_cold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_switch_to_cold;
}

System_String** Celeste_SFX_game_09_switch_to_hot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_switch_to_hot;
}

System_String** Celeste_SFX_game_09_switch_shutdown_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_switch_shutdown;
}

System_String** Celeste_SFX_game_09_iceball_break_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_iceball_break;
}

System_String** Celeste_SFX_game_09_pinballbumper_hit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_pinballbumper_hit;
}

System_String** Celeste_SFX_game_09_risingthreat_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_09_risingthreat_loop;
}

System_String** Celeste_SFX_game_10_lightning_strike_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_lightning_strike;
}

System_String** Celeste_SFX_game_10_heart_door_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_heart_door;
}

System_String** Celeste_SFX_game_10_bird_camera_pan_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_camera_pan_up;
}

System_String** Celeste_SFX_game_10_bird_fly_uptonext_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_fly_uptonext;
}

System_String** Celeste_SFX_game_10_bird_startle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_startle;
}

System_String** Celeste_SFX_game_10_bird_relocate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_relocate;
}

System_String** Celeste_SFX_game_10_bird_wingflap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_wingflap;
}

System_String** Celeste_SFX_game_10_bird_flyuproll_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_flyuproll;
}

System_String** Celeste_SFX_game_10_bird_throw_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_throw;
}

System_String** Celeste_SFX_game_10_bird_flappyscene_entry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_flappyscene_entry;
}

System_String** Celeste_SFX_game_10_bird_flappyscene_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_flappyscene;
}

System_String** Celeste_SFX_game_10_bird_crashscene_start_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_crashscene_start;
}

System_String** Celeste_SFX_game_10_bird_crashscene_twitch_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_crashscene_twitch_1;
}

System_String** Celeste_SFX_game_10_bird_crashscene_twitch_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_crashscene_twitch_2;
}

System_String** Celeste_SFX_game_10_bird_crashscene_twitch_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_crashscene_twitch_3;
}

System_String** Celeste_SFX_game_10_bird_crashscene_recover_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_crashscene_recover;
}

System_String** Celeste_SFX_game_10_bird_crashscene_relocate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_crashscene_relocate;
}

System_String** Celeste_SFX_game_10_bird_crashscene_leave_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_bird_crashscene_leave;
}

System_String** Celeste_SFX_game_10_pinkdiamond_touch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_pinkdiamond_touch;
}

System_String** Celeste_SFX_game_10_pinkdiamond_return_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_pinkdiamond_return;
}

System_String** Celeste_SFX_game_10_puffer_shrink_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_puffer_shrink;
}

System_String** Celeste_SFX_game_10_puffer_expand_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_puffer_expand;
}

System_String** Celeste_SFX_game_10_puffer_boop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_puffer_boop;
}

System_String** Celeste_SFX_game_10_puffer_splode_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_puffer_splode;
}

System_String** Celeste_SFX_game_10_puffer_reform_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_puffer_reform;
}

System_String** Celeste_SFX_game_10_puffer_return_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_puffer_return;
}

System_String** Celeste_SFX_game_10_quake_onset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_quake_onset;
}

System_String** Celeste_SFX_game_10_quake_rockbreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_quake_rockbreak;
}

System_String** Celeste_SFX_game_10_locked_door_appear_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_locked_door_appear_1;
}

System_String** Celeste_SFX_game_10_locked_door_appear_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_locked_door_appear_2;
}

System_String** Celeste_SFX_game_10_locked_door_appear_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_locked_door_appear_3;
}

System_String** Celeste_SFX_game_10_locked_door_appear_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_locked_door_appear_4;
}

System_String** Celeste_SFX_game_10_locked_door_appear_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_locked_door_appear_5;
}

System_String** Celeste_SFX_game_10_key_unlock_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_key_unlock_1;
}

System_String** Celeste_SFX_game_10_key_unlock_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_key_unlock_2;
}

System_String** Celeste_SFX_game_10_key_unlock_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_key_unlock_3;
}

System_String** Celeste_SFX_game_10_key_unlock_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_key_unlock_4;
}

System_String** Celeste_SFX_game_10_key_unlock_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_key_unlock_5;
}

System_String** Celeste_SFX_game_10_glider_platform_dissipate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glider_platform_dissipate;
}

System_String** Celeste_SFX_game_10_glider_wallbounce_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glider_wallbounce_left;
}

System_String** Celeste_SFX_game_10_glider_wallbounce_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glider_wallbounce_right;
}

System_String** Celeste_SFX_game_10_glider_land_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glider_land;
}

System_String** Celeste_SFX_game_10_glider_engage_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glider_engage;
}

System_String** Celeste_SFX_game_10_glider_movement_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glider_movement;
}

System_String** Celeste_SFX_game_10_glider_emancipate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glider_emancipate;
}

System_String** Celeste_SFX_game_10_fusebox_hit_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_fusebox_hit_1;
}

System_String** Celeste_SFX_game_10_fusebox_hit_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_fusebox_hit_2;
}

System_String** Celeste_SFX_game_10_fakeheart_get_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_fakeheart_get;
}

System_String** Celeste_SFX_game_10_fakeheart_pulse_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_fakeheart_pulse;
}

System_String** Celeste_SFX_game_10_fakeheart_bounce_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_fakeheart_bounce;
}

System_String** Celeste_SFX_game_10_glitch_short_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glitch_short;
}

System_String** Celeste_SFX_game_10_glitch_medium_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glitch_medium;
}

System_String** Celeste_SFX_game_10_glitch_long_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_glitch_long;
}

System_String** Celeste_SFX_game_10_zip_mover_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_zip_mover;
}

System_String** Celeste_SFX_game_10_pico8_flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_pico8_flag;
}

System_String** Celeste_SFX_game_10_strawberry_gold_detach_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_strawberry_gold_detach;
}

System_String** Celeste_SFX_game_10_cafe_computer_on_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_cafe_computer_on;
}

System_String** Celeste_SFX_game_10_cafe_computer_startupsfx_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_cafe_computer_startupsfx;
}

System_String** Celeste_SFX_game_10_cafe_computer_off_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_cafe_computer_off;
}

System_String** Celeste_SFX_game_10_ppt_mouseclick_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_mouseclick;
}

System_String** Celeste_SFX_game_10_ppt_doubleclick_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_doubleclick;
}

System_String** Celeste_SFX_game_10_ppt_cube_transition_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_cube_transition;
}

System_String** Celeste_SFX_game_10_ppt_dissolve_transition_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_dissolve_transition;
}

System_String** Celeste_SFX_game_10_ppt_happy_wavedashing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_happy_wavedashing;
}

System_String** Celeste_SFX_game_10_ppt_impossible_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_impossible;
}

System_String** Celeste_SFX_game_10_ppt_its_easy_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_its_easy;
}

System_String** Celeste_SFX_game_10_ppt_spinning_transition_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_spinning_transition;
}

System_String** Celeste_SFX_game_10_ppt_wavedash_whoosh_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_ppt_wavedash_whoosh;
}

System_String** Celeste_SFX_game_10_endscene_dial_theo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_endscene_dial_theo;
}

System_String** Celeste_SFX_game_10_endscene_attachment_notify_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_endscene_attachment_notify;
}

System_String** Celeste_SFX_game_10_endscene_attachment_click_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_endscene_attachment_click;
}

System_String** Celeste_SFX_game_10_endscene_photozoom_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_endscene_photozoom;
}

System_String** Celeste_SFX_game_10_endscene_final_input_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_endscene_final_input;
}

System_String** Celeste_SFX_game_10_timeline_bubble_to_remembered_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.game_10_timeline_bubble_to_remembered;
}

System_String** Celeste_SFX_env_amb_worldmap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_worldmap;
}

System_String** Celeste_SFX_env_amb_00_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_00_main;
}

System_String** Celeste_SFX_env_amb_01_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_01_main;
}

System_String** Celeste_SFX_env_amb_02_dream_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_02_dream;
}

System_String** Celeste_SFX_env_amb_02_awake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_02_awake;
}

System_String** Celeste_SFX_env_amb_03_exterior_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_03_exterior;
}

System_String** Celeste_SFX_env_amb_03_interior_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_03_interior;
}

System_String** Celeste_SFX_env_amb_03_pico8_closeup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_03_pico8_closeup;
}

System_String** Celeste_SFX_env_amb_04_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_04_main;
}

System_String** Celeste_SFX_env_amb_05_interior_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_05_interior_main;
}

System_String** Celeste_SFX_env_amb_05_interior_dark_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_05_interior_dark;
}

System_String** Celeste_SFX_env_amb_05_mirror_sequence_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_05_mirror_sequence;
}

System_String** Celeste_SFX_env_amb_06_lake_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_06_lake;
}

System_String** Celeste_SFX_env_amb_06_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_06_main;
}

System_String** Celeste_SFX_env_amb_06_prehug_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_06_prehug;
}

System_String** Celeste_SFX_env_amb_09_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_09_main;
}

System_String** Celeste_SFX_env_amb_10_rain_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_10_rain;
}

System_String** Celeste_SFX_env_amb_10_electricity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_10_electricity;
}

System_String** Celeste_SFX_env_amb_10_endscene_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_10_endscene;
}

System_String** Celeste_SFX_env_amb_10_rushingvoid_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_10_rushingvoid;
}

System_String** Celeste_SFX_env_amb_10_space_underwater_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_10_space_underwater;
}

System_String** Celeste_SFX_env_amb_10_voidspiral_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_10_voidspiral;
}

System_String** Celeste_SFX_env_amb_10_grannyclouds_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_amb_10_grannyclouds;
}

System_String** Celeste_SFX_env_state_underwater_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_state_underwater;
}

System_String** Celeste_SFX_env_loc_campfire_start_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_campfire_start;
}

System_String** Celeste_SFX_env_loc_campfire_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_campfire_loop;
}

System_String** Celeste_SFX_env_loc_waterfall_big_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_waterfall_big_main;
}

System_String** Celeste_SFX_env_loc_waterfall_big_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_waterfall_big_in;
}

System_String** Celeste_SFX_env_loc_waterfall_small_main_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_waterfall_small_main;
}

System_String** Celeste_SFX_env_loc_waterfall_small_in_deep_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_waterfall_small_in_deep;
}

System_String** Celeste_SFX_env_loc_waterfall_small_in_shallow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_waterfall_small_in_shallow;
}

System_String** Celeste_SFX_env_loc_02_lamp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_02_lamp;
}

System_String** Celeste_SFX_env_loc_03_pico8machine_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_03_pico8machine_loop;
}

System_String** Celeste_SFX_env_loc_03_brokenwindow_large_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_03_brokenwindow_large_loop;
}

System_String** Celeste_SFX_env_loc_03_brokenwindow_small_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_03_brokenwindow_small_loop;
}

System_String** Celeste_SFX_env_loc_07_flag_flap_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_07_flag_flap;
}

System_String** Celeste_SFX_env_loc_09_conveyer_idle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_09_conveyer_idle;
}

System_String** Celeste_SFX_env_loc_09_lavagate_idle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_09_lavagate_idle;
}

System_String** Celeste_SFX_env_loc_09_fireball_idle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_09_fireball_idle;
}

System_String** Celeste_SFX_env_loc_10_cafe_computer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_10_cafe_computer;
}

System_String** Celeste_SFX_env_loc_10_cafe_sign_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_10_cafe_sign;
}

System_String** Celeste_SFX_env_loc_10_tutorial_static_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_10_tutorial_static_left;
}

System_String** Celeste_SFX_env_loc_10_tutorial_static_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_10_tutorial_static_right;
}

System_String** Celeste_SFX_env_loc_10_kevinpc_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.env_loc_10_kevinpc;
}

System_String** Celeste_SFX_state_cafe_computer_active_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.state_cafe_computer_active;
}

System_String** Celeste_SFX_ui_main_postcard_ch1_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch1_in;
}

System_String** Celeste_SFX_ui_main_postcard_ch1_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch1_out;
}

System_String** Celeste_SFX_ui_main_postcard_ch2_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch2_in;
}

System_String** Celeste_SFX_ui_main_postcard_ch2_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch2_out;
}

System_String** Celeste_SFX_ui_main_postcard_ch3_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch3_in;
}

System_String** Celeste_SFX_ui_main_postcard_ch3_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch3_out;
}

System_String** Celeste_SFX_ui_main_postcard_ch4_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch4_in;
}

System_String** Celeste_SFX_ui_main_postcard_ch4_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch4_out;
}

System_String** Celeste_SFX_ui_main_postcard_ch5_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch5_in;
}

System_String** Celeste_SFX_ui_main_postcard_ch5_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch5_out;
}

System_String** Celeste_SFX_ui_main_postcard_ch6_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch6_in;
}

System_String** Celeste_SFX_ui_main_postcard_ch6_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_ch6_out;
}

System_String** Celeste_SFX_ui_main_postcard_csides_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_csides_in;
}

System_String** Celeste_SFX_ui_main_postcard_csides_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_csides_out;
}

System_String** Celeste_SFX_ui_main_postcard_variants_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_variants_in;
}

System_String** Celeste_SFX_ui_main_postcard_variants_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_postcard_variants_out;
}

System_String** Celeste_SFX_ui_main_title_firstinput_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_title_firstinput;
}

System_String** Celeste_SFX_ui_main_roll_down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_roll_down;
}

System_String** Celeste_SFX_ui_main_roll_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_roll_up;
}

System_String** Celeste_SFX_ui_main_button_select_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_button_select;
}

System_String** Celeste_SFX_ui_main_button_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_button_back;
}

System_String** Celeste_SFX_ui_main_button_climb_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_button_climb;
}

System_String** Celeste_SFX_ui_main_button_toggle_on_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_button_toggle_on;
}

System_String** Celeste_SFX_ui_main_button_toggle_off_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_button_toggle_off;
}

System_String** Celeste_SFX_ui_main_button_invalid_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_button_invalid;
}

System_String** Celeste_SFX_ui_main_button_lowkey_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_button_lowkey;
}

System_String** Celeste_SFX_ui_main_whoosh_large_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_whoosh_large_in;
}

System_String** Celeste_SFX_ui_main_whoosh_large_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_whoosh_large_out;
}

System_String** Celeste_SFX_ui_main_whoosh_list_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_whoosh_list_in;
}

System_String** Celeste_SFX_ui_main_whoosh_list_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_whoosh_list_out;
}

System_String** Celeste_SFX_ui_main_whoosh_savefile_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_whoosh_savefile_in;
}

System_String** Celeste_SFX_ui_main_whoosh_savefile_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_whoosh_savefile_out;
}

System_String** Celeste_SFX_ui_main_savefile_roll_down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_savefile_roll_down;
}

System_String** Celeste_SFX_ui_main_savefile_roll_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_savefile_roll_up;
}

System_String** Celeste_SFX_ui_main_savefile_roll_first_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_savefile_roll_first;
}

System_String** Celeste_SFX_ui_main_savefile_rename_start_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_savefile_rename_start;
}

System_String** Celeste_SFX_ui_main_savefile_delete_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_savefile_delete;
}

System_String** Celeste_SFX_ui_main_savefile_begin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_savefile_begin;
}

System_String** Celeste_SFX_ui_main_message_confirm_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_message_confirm;
}

System_String** Celeste_SFX_ui_main_rename_entry_roll_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_rename_entry_roll;
}

System_String** Celeste_SFX_ui_main_rename_entry_char_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_rename_entry_char;
}

System_String** Celeste_SFX_ui_main_rename_entry_space_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_rename_entry_space;
}

System_String** Celeste_SFX_ui_main_rename_entry_backspace_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_rename_entry_backspace;
}

System_String** Celeste_SFX_ui_main_rename_entry_accept_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_rename_entry_accept;
}

System_String** Celeste_SFX_ui_main_rename_entry_accept_locked_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_rename_entry_accept_locked;
}

System_String** Celeste_SFX_ui_main_assist_button_info_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_assist_button_info;
}

System_String** Celeste_SFX_ui_main_assist_info_whistle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_assist_info_whistle;
}

System_String** Celeste_SFX_ui_main_assist_button_yes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_assist_button_yes;
}

System_String** Celeste_SFX_ui_main_assist_button_no_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_assist_button_no;
}

System_String** Celeste_SFX_ui_main_bside_intro_text_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_main_bside_intro_text;
}

System_String** Celeste_SFX_ui_game_pause_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_pause;
}

System_String** Celeste_SFX_ui_game_unpause_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_unpause;
}

System_String** Celeste_SFX_ui_game_tutorialnote_flip_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_tutorialnote_flip_back;
}

System_String** Celeste_SFX_ui_game_tutorialnote_flip_front_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_tutorialnote_flip_front;
}

System_String** Celeste_SFX_ui_game_hotspot_main_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_hotspot_main_in;
}

System_String** Celeste_SFX_ui_game_hotspot_main_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_hotspot_main_out;
}

System_String** Celeste_SFX_ui_game_hotspot_note_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_hotspot_note_in;
}

System_String** Celeste_SFX_ui_game_hotspot_note_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_hotspot_note_out;
}

System_String** Celeste_SFX_ui_game_general_text_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_general_text_loop;
}

System_String** Celeste_SFX_ui_game_memorial_text_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_memorial_text_in;
}

System_String** Celeste_SFX_ui_game_memorial_text_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_memorial_text_loop;
}

System_String** Celeste_SFX_ui_game_memorial_text_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_memorial_text_out;
}

System_String** Celeste_SFX_ui_game_memorialdream_text_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_memorialdream_text_in;
}

System_String** Celeste_SFX_ui_game_memorialdream_text_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_memorialdream_text_loop;
}

System_String** Celeste_SFX_ui_game_memorialdream_text_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_memorialdream_text_out;
}

System_String** Celeste_SFX_ui_game_memorialdream_loop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_memorialdream_loop;
}

System_String** Celeste_SFX_ui_game_lookout_on_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_lookout_on;
}

System_String** Celeste_SFX_ui_game_lookout_off_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_lookout_off;
}

System_String** Celeste_SFX_ui_game_chatoptions_roll_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_chatoptions_roll_up;
}

System_String** Celeste_SFX_ui_game_chatoptions_roll_down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_chatoptions_roll_down;
}

System_String** Celeste_SFX_ui_game_chatoptions_appear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_chatoptions_appear;
}

System_String** Celeste_SFX_ui_game_chatoptions_select_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_chatoptions_select;
}

System_String** Celeste_SFX_ui_game_textbox_madeline_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_textbox_madeline_in;
}

System_String** Celeste_SFX_ui_game_textbox_madeline_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_textbox_madeline_out;
}

System_String** Celeste_SFX_ui_game_textbox_other_in_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_textbox_other_in;
}

System_String** Celeste_SFX_ui_game_textbox_other_out_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_textbox_other_out;
}

System_String** Celeste_SFX_ui_game_textadvance_madeline_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_textadvance_madeline;
}

System_String** Celeste_SFX_ui_game_textadvance_other_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_textadvance_other;
}

System_String** Celeste_SFX_ui_game_increment_strawberry_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_increment_strawberry;
}

System_String** Celeste_SFX_ui_game_increment_dashcount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_game_increment_dashcount;
}

System_String** Celeste_SFX_ui_world_icon_roll_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_icon_roll_right;
}

System_String** Celeste_SFX_ui_world_icon_roll_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_icon_roll_left;
}

System_String** Celeste_SFX_ui_world_icon_select_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_icon_select;
}

System_String** Celeste_SFX_ui_world_icon_flip_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_icon_flip_right;
}

System_String** Celeste_SFX_ui_world_icon_flip_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_icon_flip_left;
}

System_String** Celeste_SFX_ui_world_icon_assistskip_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_icon_assistskip;
}

System_String** Celeste_SFX_ui_world_whoosh_400ms_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_400ms_forward;
}

System_String** Celeste_SFX_ui_world_whoosh_400ms_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_400ms_back;
}

System_String** Celeste_SFX_ui_world_whoosh_600ms_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_600ms_forward;
}

System_String** Celeste_SFX_ui_world_whoosh_600ms_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_600ms_back;
}

System_String** Celeste_SFX_ui_world_whoosh_700ms_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_700ms_forward;
}

System_String** Celeste_SFX_ui_world_whoosh_700ms_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_700ms_back;
}

System_String** Celeste_SFX_ui_world_whoosh_1000ms_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_1000ms_forward;
}

System_String** Celeste_SFX_ui_world_whoosh_1000ms_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_1000ms_back;
}

System_String** Celeste_SFX_ui_world_whoosh_900ms_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_900ms_forward;
}

System_String** Celeste_SFX_ui_world_whoosh_900ms_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_whoosh_900ms_back;
}

System_String** Celeste_SFX_ui_world_chapter_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_back;
}

System_String** Celeste_SFX_ui_world_chapter_pane_expand_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_pane_expand;
}

System_String** Celeste_SFX_ui_world_chapter_pane_contract_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_pane_contract;
}

System_String** Celeste_SFX_ui_world_chapter_tab_roll_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_tab_roll_right;
}

System_String** Celeste_SFX_ui_world_chapter_tab_roll_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_tab_roll_left;
}

System_String** Celeste_SFX_ui_world_chapter_level_select_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_level_select;
}

System_String** Celeste_SFX_ui_world_chapter_checkpoint_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_checkpoint_back;
}

System_String** Celeste_SFX_ui_world_chapter_checkpoint_photo_add_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_checkpoint_photo_add;
}

System_String** Celeste_SFX_ui_world_chapter_checkpoint_photo_remove_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_checkpoint_photo_remove;
}

System_String** Celeste_SFX_ui_world_chapter_checkpoint_start_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_chapter_checkpoint_start;
}

System_String** Celeste_SFX_ui_world_journal_select_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_select;
}

System_String** Celeste_SFX_ui_world_journal_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_back;
}

System_String** Celeste_SFX_ui_world_journal_page_cover_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_page_cover_forward;
}

System_String** Celeste_SFX_ui_world_journal_page_cover_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_page_cover_back;
}

System_String** Celeste_SFX_ui_world_journal_page_main_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_page_main_forward;
}

System_String** Celeste_SFX_ui_world_journal_page_main_back_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_page_main_back;
}

System_String** Celeste_SFX_ui_world_journal_heart_roll_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_heart_roll;
}

System_String** Celeste_SFX_ui_world_journal_heart_grab_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_heart_grab;
}

System_String** Celeste_SFX_ui_world_journal_heart_release_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_heart_release;
}

System_String** Celeste_SFX_ui_world_journal_heart_shift_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_heart_shift_up;
}

System_String** Celeste_SFX_ui_world_journal_heart_shift_down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_world_journal_heart_shift_down;
}

System_String** Celeste_SFX_ui_postgame_crystalheart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_crystalheart;
}

System_String** Celeste_SFX_ui_postgame_strawberry_count_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_strawberry_count;
}

System_String** Celeste_SFX_ui_postgame_goldberry_count_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_goldberry_count;
}

System_String** Celeste_SFX_ui_postgame_strawberry_total_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_strawberry_total;
}

System_String** Celeste_SFX_ui_postgame_strawberry_total_all_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_strawberry_total_all;
}

System_String** Celeste_SFX_ui_postgame_death_appear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_death_appear;
}

System_String** Celeste_SFX_ui_postgame_death_count_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_death_count;
}

System_String** Celeste_SFX_ui_postgame_death_final_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_death_final;
}

System_String** Celeste_SFX_ui_postgame_unlock_newchapter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_unlock_newchapter;
}

System_String** Celeste_SFX_ui_postgame_unlock_newchapter_icon_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_unlock_newchapter_icon;
}

System_String** Celeste_SFX_ui_postgame_unlock_bside_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_unlock_bside;
}

System_String** Celeste_SFX_ui_postgame_skip_all_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.ui_postgame_skip_all;
}

System_Collections_Generic_Dictionary_String_String_** Celeste_SFX_byHandle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.byHandle;
}

System_Collections_Generic_Dictionary_String_String_** Celeste_SFX_MadelineToBadelineSound_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SFX__TryIntialize__();
    }
    return &Celeste_SFX_STATIC_FIELDS__.MadelineToBadelineSound;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SFX

///////////////////////////////////////
// [3] Celeste.SFX.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SFX_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Celeste_SFX_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SFX_Initialize(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SFX_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4383__;
    frame__.stack1_0__ = Scan_string313__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4384__;
    frame__.stack1_0__ = Scan_string3971__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4385__;
    frame__.stack1_0__ = Scan_string3823__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4386__;
    frame__.stack1_0__ = Scan_string3354__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4387__;
    frame__.stack1_0__ = Scan_string3353__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4388__;
    frame__.stack1_0__ = Scan_string3352__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4389__;
    frame__.stack1_0__ = Scan_string3002__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4390__;
    frame__.stack1_0__ = Scan_string802__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4391__;
    frame__.stack1_0__ = Scan_string1328__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4392__;
    frame__.stack1_0__ = Scan_string1375__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4393__;
    frame__.stack1_0__ = Scan_string815__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4394__;
    frame__.stack1_0__ = Scan_string1487__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4395__;
    frame__.stack1_0__ = Scan_string837__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4396__;
    frame__.stack1_0__ = Scan_string1410__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4397__;
    frame__.stack1_0__ = Scan_string1411__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4398__;
    frame__.stack1_0__ = Scan_string2565__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4399__;
    frame__.stack1_0__ = Scan_string1382__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4400__;
    frame__.stack1_0__ = Scan_string1191__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4401__;
    frame__.stack1_0__ = Scan_string1391__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4402__;
    frame__.stack1_0__ = Scan_string1394__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4403__;
    frame__.stack1_0__ = Scan_string1386__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4404__;
    frame__.stack1_0__ = Scan_string866__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4405__;
    frame__.stack1_0__ = Scan_string859__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4406__;
    frame__.stack1_0__ = Scan_string863__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4407__;
    frame__.stack1_0__ = Scan_string4408__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4409__;
    frame__.stack1_0__ = Scan_string1458__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4410__;
    frame__.stack1_0__ = Scan_string1468__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4411__;
    frame__.stack1_0__ = Scan_string895__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4412__;
    frame__.stack1_0__ = Scan_string4413__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4414__;
    frame__.stack1_0__ = Scan_string1510__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4415__;
    frame__.stack1_0__ = Scan_string920__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4416__;
    frame__.stack1_0__ = Scan_string914__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4417__;
    frame__.stack1_0__ = Scan_string919__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4418__;
    frame__.stack1_0__ = Scan_string1524__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4419__;
    frame__.stack1_0__ = Scan_string1581__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4420__;
    frame__.stack1_0__ = Scan_string4421__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4422__;
    frame__.stack1_0__ = Scan_string4423__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4424__;
    frame__.stack1_0__ = Scan_string2694__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4425__;
    frame__.stack1_0__ = Scan_string2693__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4426__;
    frame__.stack1_0__ = Scan_string949__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4427__;
    frame__.stack1_0__ = Scan_string952__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4428__;
    frame__.stack1_0__ = Scan_string4429__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4430__;
    frame__.stack1_0__ = Scan_string971__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4431__;
    frame__.stack1_0__ = Scan_string980__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4432__;
    frame__.stack1_0__ = Scan_string797__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4433__;
    frame__.stack1_0__ = Scan_string1008__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4434__;
    frame__.stack1_0__ = Scan_string1026__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4435__;
    frame__.stack1_0__ = Scan_string1030__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4436__;
    frame__.stack1_0__ = Scan_string1036__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4437__;
    frame__.stack1_0__ = Scan_string1033__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4438__;
    frame__.stack1_0__ = Scan_string4439__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4440__;
    frame__.stack1_0__ = Scan_string1666__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4441__;
    frame__.stack1_0__ = Scan_string1039__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4442__;
    frame__.stack1_0__ = Scan_string1046__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4443__;
    frame__.stack1_0__ = Scan_string1683__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4444__;
    frame__.stack1_0__ = Scan_string1690__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4445__;
    frame__.stack1_0__ = Scan_string1728__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4446__;
    frame__.stack1_0__ = Scan_string1676__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4447__;
    frame__.stack1_0__ = Scan_string1705__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4448__;
    frame__.stack1_0__ = Scan_string4449__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4450__;
    frame__.stack1_0__ = Scan_string4451__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4452__;
    frame__.stack1_0__ = Scan_string4453__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4454__;
    frame__.stack1_0__ = Scan_string4455__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4456__;
    frame__.stack1_0__ = Scan_string4457__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4458__;
    frame__.stack1_0__ = Scan_string4459__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4460__;
    frame__.stack1_0__ = Scan_string4461__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4462__;
    frame__.stack1_0__ = Scan_string4463__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4464__;
    frame__.stack1_0__ = Scan_string823__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4465__;
    frame__.stack1_0__ = Scan_string845__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4466__;
    frame__.stack1_0__ = Scan_string876__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4467__;
    frame__.stack1_0__ = Scan_string902__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4468__;
    frame__.stack1_0__ = Scan_string927__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4469__;
    frame__.stack1_0__ = Scan_string958__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4470__;
    frame__.stack1_0__ = Scan_string990__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4471__;
    frame__.stack1_0__ = Scan_string1015__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4472__;
    frame__.stack1_0__ = Scan_string828__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4473__;
    frame__.stack1_0__ = Scan_string851__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4474__;
    frame__.stack1_0__ = Scan_string881__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4475__;
    frame__.stack1_0__ = Scan_string906__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4476__;
    frame__.stack1_0__ = Scan_string934__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4477__;
    frame__.stack1_0__ = Scan_string964__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4478__;
    frame__.stack1_0__ = Scan_string996__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4479__;
    frame__.stack1_0__ = Scan_string1021__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4480__;
    frame__.stack1_0__ = Scan_string2654__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4481__;
    frame__.stack1_0__ = Scan_string4482__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4483__;
    frame__.stack1_0__ = Scan_string4484__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4485__;
    frame__.stack1_0__ = Scan_string3660__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4486__;
    frame__.stack1_0__ = Scan_string4179__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4487__;
    frame__.stack1_0__ = Scan_string4176__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4488__;
    frame__.stack1_0__ = Scan_string4174__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4489__;
    frame__.stack1_0__ = Scan_string4181__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4490__;
    frame__.stack1_0__ = Scan_string4180__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4491__;
    frame__.stack1_0__ = Scan_string4184__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4492__;
    frame__.stack1_0__ = Scan_string4183__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4493__;
    frame__.stack1_0__ = Scan_string4178__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4494__;
    frame__.stack1_0__ = Scan_string4182__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4495__;
    frame__.stack1_0__ = Scan_string4177__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4496__;
    frame__.stack1_0__ = Scan_string4497__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4498__;
    frame__.stack1_0__ = Scan_string4175__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4499__;
    frame__.stack1_0__ = Scan_string4192__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4500__;
    frame__.stack1_0__ = Scan_string4193__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4501__;
    frame__.stack1_0__ = Scan_string4221__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4502__;
    frame__.stack1_0__ = Scan_string4146__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4503__;
    frame__.stack1_0__ = Scan_string4152__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4504__;
    frame__.stack1_0__ = Scan_string1716__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4505__;
    frame__.stack1_0__ = Scan_string4506__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4507__;
    frame__.stack1_0__ = Scan_string4198__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4508__;
    frame__.stack1_0__ = Scan_string4203__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4509__;
    frame__.stack1_0__ = Scan_string4201__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4510__;
    frame__.stack1_0__ = Scan_string4200__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4511__;
    frame__.stack1_0__ = Scan_string4199__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4512__;
    frame__.stack1_0__ = Scan_string4513__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4514__;
    frame__.stack1_0__ = Scan_string4243__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4515__;
    frame__.stack1_0__ = Scan_string4244__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4516__;
    frame__.stack1_0__ = Scan_string4245__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4517__;
    frame__.stack1_0__ = Scan_string4212__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4518__;
    frame__.stack1_0__ = Scan_string1381__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4519__;
    frame__.stack1_0__ = Scan_string4223__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4520__;
    frame__.stack1_0__ = Scan_string4204__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4521__;
    frame__.stack1_0__ = Scan_string4205__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4522__;
    frame__.stack1_0__ = Scan_string4206__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4523__;
    frame__.stack1_0__ = Scan_string4235__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4524__;
    frame__.stack1_0__ = Scan_string4230__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4525__;
    frame__.stack1_0__ = Scan_string4187__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4526__;
    frame__.stack1_0__ = Scan_string1580__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4527__;
    frame__.stack1_0__ = Scan_string1091__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4528__;
    frame__.stack1_0__ = Scan_string4228__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4529__;
    frame__.stack1_0__ = Scan_string4224__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4530__;
    frame__.stack1_0__ = Scan_string4225__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4531__;
    frame__.stack1_0__ = Scan_string4227__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4532__;
    frame__.stack1_0__ = Scan_string4226__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4533__;
    frame__.stack1_0__ = Scan_string1595__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4534__;
    frame__.stack1_0__ = Scan_string1734__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4535__;
    frame__.stack1_0__ = Scan_string1662__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4536__;
    frame__.stack1_0__ = Scan_string4537__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4538__;
    frame__.stack1_0__ = Scan_string1706__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4539__;
    frame__.stack1_0__ = Scan_string1707__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4540__;
    frame__.stack1_0__ = Scan_string2899__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4541__;
    frame__.stack1_0__ = Scan_string4542__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4543__;
    frame__.stack1_0__ = Scan_string4544__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4545__;
    frame__.stack1_0__ = Scan_string4546__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4547__;
    frame__.stack1_0__ = Scan_string4548__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4549__;
    frame__.stack1_0__ = Scan_string4550__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4551__;
    frame__.stack1_0__ = Scan_string4202__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4552__;
    frame__.stack1_0__ = Scan_string4153__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4553__;
    frame__.stack1_0__ = Scan_string4554__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4555__;
    frame__.stack1_0__ = Scan_string4556__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4557__;
    frame__.stack1_0__ = Scan_string4558__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4559__;
    frame__.stack1_0__ = Scan_string4172__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4560__;
    frame__.stack1_0__ = Scan_string4173__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4561__;
    frame__.stack1_0__ = Scan_string3674__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4562__;
    frame__.stack1_0__ = Scan_string3658__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4563__;
    frame__.stack1_0__ = Scan_string3664__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4564__;
    frame__.stack1_0__ = Scan_string1485__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4565__;
    frame__.stack1_0__ = Scan_string1483__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4566__;
    frame__.stack1_0__ = Scan_string3701__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4567__;
    frame__.stack1_0__ = Scan_string1481__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4568__;
    frame__.stack1_0__ = Scan_string3663__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4569__;
    frame__.stack1_0__ = Scan_string3703__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4570__;
    frame__.stack1_0__ = Scan_string3704__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4571__;
    frame__.stack1_0__ = Scan_string3706__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4572__;
    frame__.stack1_0__ = Scan_string3707__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4573__;
    frame__.stack1_0__ = Scan_string1178__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4574__;
    frame__.stack1_0__ = Scan_string1179__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4575__;
    frame__.stack1_0__ = Scan_string1192__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4576__;
    frame__.stack1_0__ = Scan_string1183__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4577__;
    frame__.stack1_0__ = Scan_string1670__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4578__;
    frame__.stack1_0__ = Scan_string4579__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4580__;
    frame__.stack1_0__ = Scan_string4581__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4582__;
    frame__.stack1_0__ = Scan_string4583__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4584__;
    frame__.stack1_0__ = Scan_string4585__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4586__;
    frame__.stack1_0__ = Scan_string4587__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4588__;
    frame__.stack1_0__ = Scan_string4589__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4590__;
    frame__.stack1_0__ = Scan_string1733__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4591__;
    frame__.stack1_0__ = Scan_string4592__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4593__;
    frame__.stack1_0__ = Scan_string4594__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4595__;
    frame__.stack1_0__ = Scan_string4596__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4597__;
    frame__.stack1_0__ = Scan_string1671__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4598__;
    frame__.stack1_0__ = Scan_string1682__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4599__;
    frame__.stack1_0__ = Scan_string4600__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4601__;
    frame__.stack1_0__ = Scan_string4602__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4603__;
    frame__.stack1_0__ = Scan_string4604__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4605__;
    frame__.stack1_0__ = Scan_string4606__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4607__;
    frame__.stack1_0__ = Scan_string4608__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4609__;
    frame__.stack1_0__ = Scan_string4610__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4611__;
    frame__.stack1_0__ = Scan_string4612__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4613__;
    frame__.stack1_0__ = Scan_string4614__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4615__;
    frame__.stack1_0__ = Scan_string4616__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4617__;
    frame__.stack1_0__ = Scan_string4618__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4619__;
    frame__.stack1_0__ = Scan_string4620__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4621__;
    frame__.stack1_0__ = Scan_string3715__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4622__;
    frame__.stack1_0__ = Scan_string3714__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4623__;
    frame__.stack1_0__ = Scan_string1552__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4624__;
    frame__.stack1_0__ = Scan_string2687__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4625__;
    frame__.stack1_0__ = Scan_string2698__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4626__;
    frame__.stack1_0__ = Scan_string3718__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4627__;
    frame__.stack1_0__ = Scan_string2696__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4628__;
    frame__.stack1_0__ = Scan_string2688__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4629__;
    frame__.stack1_0__ = Scan_string2703__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4630__;
    frame__.stack1_0__ = Scan_string1176__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4631__;
    frame__.stack1_0__ = Scan_string1172__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4632__;
    frame__.stack1_0__ = Scan_string1168__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4633__;
    frame__.stack1_0__ = Scan_string1170__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4634__;
    frame__.stack1_0__ = Scan_string1177__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4635__;
    frame__.stack1_0__ = Scan_string1621__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4636__;
    frame__.stack1_0__ = Scan_string1593__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4637__;
    frame__.stack1_0__ = Scan_string1719__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4638__;
    frame__.stack1_0__ = Scan_string1679__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4639__;
    frame__.stack1_0__ = Scan_string4640__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4641__;
    frame__.stack1_0__ = Scan_string1171__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4642__;
    frame__.stack1_0__ = Scan_string1174__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4643__;
    frame__.stack1_0__ = Scan_string1681__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4644__;
    frame__.stack1_0__ = Scan_string2924__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4645__;
    frame__.stack1_0__ = Scan_string2925__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4646__;
    frame__.stack1_0__ = Scan_string3665__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4647__;
    frame__.stack1_0__ = Scan_string1709__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4648__;
    frame__.stack1_0__ = Scan_string1703__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4649__;
    frame__.stack1_0__ = Scan_string3750__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4650__;
    frame__.stack1_0__ = Scan_string3749__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4651__;
    frame__.stack1_0__ = Scan_string1438__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4652__;
    frame__.stack1_0__ = Scan_string1417__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4653__;
    frame__.stack1_0__ = Scan_string1472__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4654__;
    frame__.stack1_0__ = Scan_string1474__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4655__;
    frame__.stack1_0__ = Scan_string783__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4656__;
    frame__.stack1_0__ = Scan_string784__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4657__;
    frame__.stack1_0__ = Scan_string789__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4658__;
    frame__.stack1_0__ = Scan_string787__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4659__;
    frame__.stack1_0__ = Scan_string1424__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4660__;
    frame__.stack1_0__ = Scan_string1422__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4661__;
    frame__.stack1_0__ = Scan_string1460__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4662__;
    frame__.stack1_0__ = Scan_string1452__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4663__;
    frame__.stack1_0__ = Scan_string1455__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4664__;
    frame__.stack1_0__ = Scan_string3692__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4665__;
    frame__.stack1_0__ = Scan_string3691__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4666__;
    frame__.stack1_0__ = Scan_string1449__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4667__;
    frame__.stack1_0__ = Scan_string1441__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4668__;
    frame__.stack1_0__ = Scan_string1470__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4669__;
    frame__.stack1_0__ = Scan_string1420__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4670__;
    frame__.stack1_0__ = Scan_string4247__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4671__;
    frame__.stack1_0__ = Scan_string4256__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4672__;
    frame__.stack1_0__ = Scan_string4254__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4673__;
    frame__.stack1_0__ = Scan_string4250__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4674__;
    frame__.stack1_0__ = Scan_string4255__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4675__;
    frame__.stack1_0__ = Scan_string4253__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4676__;
    frame__.stack1_0__ = Scan_string4252__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4677__;
    frame__.stack1_0__ = Scan_string4248__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4678__;
    frame__.stack1_0__ = Scan_string4251__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4679__;
    frame__.stack1_0__ = Scan_string4249__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4680__;
    frame__.stack1_0__ = Scan_string4681__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4682__;
    frame__.stack1_0__ = Scan_string4323__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4683__;
    frame__.stack1_0__ = Scan_string4321__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4684__;
    frame__.stack1_0__ = Scan_string4685__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4686__;
    frame__.stack1_0__ = Scan_string4687__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4688__;
    frame__.stack1_0__ = Scan_string4689__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4690__;
    frame__.stack1_0__ = Scan_string4691__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4692__;
    frame__.stack1_0__ = Scan_string4693__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4694__;
    frame__.stack1_0__ = Scan_string4695__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4696__;
    frame__.stack1_0__ = Scan_string4697__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4698__;
    frame__.stack1_0__ = Scan_string4699__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4700__;
    frame__.stack1_0__ = Scan_string4701__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4702__;
    frame__.stack1_0__ = Scan_string4703__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4704__;
    frame__.stack1_0__ = Scan_string4705__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4706__;
    frame__.stack1_0__ = Scan_string4707__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4708__;
    frame__.stack1_0__ = Scan_string1740__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4709__;
    frame__.stack1_0__ = Scan_string1741__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4710__;
    frame__.stack1_0__ = Scan_string3012__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4711__;
    frame__.stack1_0__ = Scan_string3424__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4712__;
    frame__.stack1_0__ = Scan_string3428__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4713__;
    frame__.stack1_0__ = Scan_string4714__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4715__;
    frame__.stack1_0__ = Scan_string4716__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4717__;
    frame__.stack1_0__ = Scan_string4718__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4719__;
    frame__.stack1_0__ = Scan_string4720__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4721__;
    frame__.stack1_0__ = Scan_string4722__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4723__;
    frame__.stack1_0__ = Scan_string2627__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4724__;
    frame__.stack1_0__ = Scan_string2628__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4725__;
    frame__.stack1_0__ = Scan_string2944__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4726__;
    frame__.stack1_0__ = Scan_string2942__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4727__;
    frame__.stack1_0__ = Scan_string2945__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4728__;
    frame__.stack1_0__ = Scan_string782__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4729__;
    frame__.stack1_0__ = Scan_string1759__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4730__;
    frame__.stack1_0__ = Scan_string1754__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4731__;
    frame__.stack1_0__ = Scan_string1757__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4732__;
    frame__.stack1_0__ = Scan_string4733__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4734__;
    frame__.stack1_0__ = Scan_string2276__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4735__;
    frame__.stack1_0__ = Scan_string2277__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4736__;
    frame__.stack1_0__ = Scan_string2630__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4737__;
    frame__.stack1_0__ = Scan_string2625__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4738__;
    frame__.stack1_0__ = Scan_string1225__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4739__;
    frame__.stack1_0__ = Scan_string1236__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4740__;
    frame__.stack1_0__ = Scan_string1371__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4741__;
    frame__.stack1_0__ = Scan_string1373__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4742__;
    frame__.stack1_0__ = Scan_string1223__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4743__;
    frame__.stack1_0__ = Scan_string2741__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4744__;
    frame__.stack1_0__ = Scan_string2736__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4745__;
    frame__.stack1_0__ = Scan_string2735__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4746__;
    frame__.stack1_0__ = Scan_string2320__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4747__;
    frame__.stack1_0__ = Scan_string2323__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4748__;
    frame__.stack1_0__ = Scan_string2321__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4749__;
    frame__.stack1_0__ = Scan_string2322__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4750__;
    frame__.stack1_0__ = Scan_string2637__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4751__;
    frame__.stack1_0__ = Scan_string2641__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4752__;
    frame__.stack1_0__ = Scan_string2350__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4753__;
    frame__.stack1_0__ = Scan_string2351__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4754__;
    frame__.stack1_0__ = Scan_string2349__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4755__;
    frame__.stack1_0__ = Scan_string4756__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4757__;
    frame__.stack1_0__ = Scan_string4758__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4759__;
    frame__.stack1_0__ = Scan_string1769__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4760__;
    frame__.stack1_0__ = Scan_string1768__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4761__;
    frame__.stack1_0__ = Scan_string3016__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4762__;
    frame__.stack1_0__ = Scan_string4207__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4763__;
    frame__.stack1_0__ = Scan_string4764__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4765__;
    frame__.stack1_0__ = Scan_string4766__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4767__;
    frame__.stack1_0__ = Scan_string4238__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4768__;
    frame__.stack1_0__ = Scan_string2994__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4769__;
    frame__.stack1_0__ = Scan_string2993__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4770__;
    frame__.stack1_0__ = Scan_string2997__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4771__;
    frame__.stack1_0__ = Scan_string2999__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4772__;
    frame__.stack1_0__ = Scan_string1329__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4773__;
    frame__.stack1_0__ = Scan_string1332__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4774__;
    frame__.stack1_0__ = Scan_string4775__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4776__;
    frame__.stack1_0__ = Scan_string2634__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4777__;
    frame__.stack1_0__ = Scan_string2638__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4778__;
    frame__.stack1_0__ = Scan_string2767__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4779__;
    frame__.stack1_0__ = Scan_string2784__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4780__;
    frame__.stack1_0__ = Scan_string2790__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4781__;
    frame__.stack1_0__ = Scan_string2789__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4782__;
    frame__.stack1_0__ = Scan_string2788__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4783__;
    frame__.stack1_0__ = Scan_string2766__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4784__;
    frame__.stack1_0__ = Scan_string2778__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4785__;
    frame__.stack1_0__ = Scan_string2779__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4786__;
    frame__.stack1_0__ = Scan_string2782__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4787__;
    frame__.stack1_0__ = Scan_string2781__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4788__;
    frame__.stack1_0__ = Scan_string2780__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4789__;
    frame__.stack1_0__ = Scan_string2564__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4790__;
    frame__.stack1_0__ = Scan_string1384__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4791__;
    frame__.stack1_0__ = Scan_string1389__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4792__;
    frame__.stack1_0__ = Scan_string1395__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4793__;
    frame__.stack1_0__ = Scan_string1388__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4794__;
    frame__.stack1_0__ = Scan_string1401__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4795__;
    frame__.stack1_0__ = Scan_string1589__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4796__;
    frame__.stack1_0__ = Scan_string4797__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4798__;
    frame__.stack1_0__ = Scan_string4799__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4800__;
    frame__.stack1_0__ = Scan_string4801__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4802__;
    frame__.stack1_0__ = Scan_string2932__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4803__;
    frame__.stack1_0__ = Scan_string2535__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4804__;
    frame__.stack1_0__ = Scan_string2536__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4805__;
    frame__.stack1_0__ = Scan_string2635__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4806__;
    frame__.stack1_0__ = Scan_string2639__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4807__;
    frame__.stack1_0__ = Scan_string4808__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4809__;
    frame__.stack1_0__ = Scan_string2537__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4810__;
    frame__.stack1_0__ = Scan_string2538__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4811__;
    frame__.stack1_0__ = Scan_string4812__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4813__;
    frame__.stack1_0__ = Scan_string4814__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4815__;
    frame__.stack1_0__ = Scan_string3405__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4816__;
    frame__.stack1_0__ = Scan_string2012__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4817__;
    frame__.stack1_0__ = Scan_string2011__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4818__;
    frame__.stack1_0__ = Scan_string3648__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4819__;
    frame__.stack1_0__ = Scan_string3647__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4820__;
    frame__.stack1_0__ = Scan_string4350__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4821__;
    frame__.stack1_0__ = Scan_string3748__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4822__;
    frame__.stack1_0__ = Scan_string2017__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4823__;
    frame__.stack1_0__ = Scan_string2018__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4824__;
    frame__.stack1_0__ = Scan_string2020__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4825__;
    frame__.stack1_0__ = Scan_string2023__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4826__;
    frame__.stack1_0__ = Scan_string2021__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4827__;
    frame__.stack1_0__ = Scan_string2019__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4828__;
    frame__.stack1_0__ = Scan_string4829__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4830__;
    frame__.stack1_0__ = Scan_string4831__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4832__;
    frame__.stack1_0__ = Scan_string4833__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4834__;
    frame__.stack1_0__ = Scan_string4835__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4836__;
    frame__.stack1_0__ = Scan_string4837__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4838__;
    frame__.stack1_0__ = Scan_string4839__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4840__;
    frame__.stack1_0__ = Scan_string4841__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4842__;
    frame__.stack1_0__ = Scan_string1407__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4843__;
    frame__.stack1_0__ = Scan_string1408__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4844__;
    frame__.stack1_0__ = Scan_string1464__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4845__;
    frame__.stack1_0__ = Scan_string1467__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4846__;
    frame__.stack1_0__ = Scan_string1465__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4847__;
    frame__.stack1_0__ = Scan_string1466__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4848__;
    frame__.stack1_0__ = Scan_string1463__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4849__;
    frame__.stack1_0__ = Scan_string1471__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4850__;
    frame__.stack1_0__ = Scan_string1457__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4851__;
    frame__.stack1_0__ = Scan_string1437__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4852__;
    frame__.stack1_0__ = Scan_string1439__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4853__;
    frame__.stack1_0__ = Scan_string3641__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4854__;
    frame__.stack1_0__ = Scan_string3643__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4855__;
    frame__.stack1_0__ = Scan_string3633__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4856__;
    frame__.stack1_0__ = Scan_string3634__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4857__;
    frame__.stack1_0__ = Scan_string3646__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4858__;
    frame__.stack1_0__ = Scan_string4859__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4860__;
    frame__.stack1_0__ = Scan_string3642__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4861__;
    frame__.stack1_0__ = Scan_string3645__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4862__;
    frame__.stack1_0__ = Scan_string1289__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4863__;
    frame__.stack1_0__ = Scan_string1292__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4864__;
    frame__.stack1_0__ = Scan_string1295__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4865__;
    frame__.stack1_0__ = Scan_string1286__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4866__;
    frame__.stack1_0__ = Scan_string2003__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4867__;
    frame__.stack1_0__ = Scan_string2002__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4868__;
    frame__.stack1_0__ = Scan_string2001__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4869__;
    frame__.stack1_0__ = Scan_string4870__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4871__;
    frame__.stack1_0__ = Scan_string4872__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4873__;
    frame__.stack1_0__ = Scan_string4370__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4874__;
    frame__.stack1_0__ = Scan_string4875__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4876__;
    frame__.stack1_0__ = Scan_string1497__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4877__;
    frame__.stack1_0__ = Scan_string1501__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4878__;
    frame__.stack1_0__ = Scan_string1503__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4879__;
    frame__.stack1_0__ = Scan_string1508__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4880__;
    frame__.stack1_0__ = Scan_string1509__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4881__;
    frame__.stack1_0__ = Scan_string1511__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4882__;
    frame__.stack1_0__ = Scan_string1514__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4883__;
    frame__.stack1_0__ = Scan_string1516__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4884__;
    frame__.stack1_0__ = Scan_string1494__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4885__;
    frame__.stack1_0__ = Scan_string1495__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4886__;
    frame__.stack1_0__ = Scan_string1491__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4887__;
    frame__.stack1_0__ = Scan_string1517__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4888__;
    frame__.stack1_0__ = Scan_string1489__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4889__;
    frame__.stack1_0__ = Scan_string3407__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4890__;
    frame__.stack1_0__ = Scan_string3409__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4891__;
    frame__.stack1_0__ = Scan_string1290__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4892__;
    frame__.stack1_0__ = Scan_string1293__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4893__;
    frame__.stack1_0__ = Scan_string1294__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4894__;
    frame__.stack1_0__ = Scan_string1296__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4895__;
    frame__.stack1_0__ = Scan_string1287__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4896__;
    frame__.stack1_0__ = Scan_string4897__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4898__;
    frame__.stack1_0__ = Scan_string1265__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4899__;
    frame__.stack1_0__ = Scan_string3313__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4900__;
    frame__.stack1_0__ = Scan_string3311__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4901__;
    frame__.stack1_0__ = Scan_string4902__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4903__;
    frame__.stack1_0__ = Scan_string4904__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4905__;
    frame__.stack1_0__ = Scan_string4906__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4907__;
    frame__.stack1_0__ = Scan_string4908__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4909__;
    frame__.stack1_0__ = Scan_string2332__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4910__;
    frame__.stack1_0__ = Scan_string2331__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4911__;
    frame__.stack1_0__ = Scan_string2333__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4912__;
    frame__.stack1_0__ = Scan_string4913__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4914__;
    frame__.stack1_0__ = Scan_string4915__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4916__;
    frame__.stack1_0__ = Scan_string4917__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4918__;
    frame__.stack1_0__ = Scan_string4919__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4920__;
    frame__.stack1_0__ = Scan_string4921__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4922__;
    frame__.stack1_0__ = Scan_string4923__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4924__;
    frame__.stack1_0__ = Scan_string4925__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4926__;
    frame__.stack1_0__ = Scan_string4927__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4928__;
    frame__.stack1_0__ = Scan_string4260__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4929__;
    frame__.stack1_0__ = Scan_string4267__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4930__;
    frame__.stack1_0__ = Scan_string4931__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4932__;
    frame__.stack1_0__ = Scan_string4266__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4933__;
    frame__.stack1_0__ = Scan_string4934__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4935__;
    frame__.stack1_0__ = Scan_string4264__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4936__;
    frame__.stack1_0__ = Scan_string4263__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4937__;
    frame__.stack1_0__ = Scan_string4938__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4939__;
    frame__.stack1_0__ = Scan_string4940__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4941__;
    frame__.stack1_0__ = Scan_string4942__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4943__;
    frame__.stack1_0__ = Scan_string4944__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4945__;
    frame__.stack1_0__ = Scan_string4946__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4947__;
    frame__.stack1_0__ = Scan_string4948__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4949__;
    frame__.stack1_0__ = Scan_string4950__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4951__;
    frame__.stack1_0__ = Scan_string4952__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4953__;
    frame__.stack1_0__ = Scan_string4954__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4955__;
    frame__.stack1_0__ = Scan_string4956__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4957__;
    frame__.stack1_0__ = Scan_string4958__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4959__;
    frame__.stack1_0__ = Scan_string2636__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4960__;
    frame__.stack1_0__ = Scan_string2640__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4961__;
    frame__.stack1_0__ = Scan_string2291__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4962__;
    frame__.stack1_0__ = Scan_string2294__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4963__;
    frame__.stack1_0__ = Scan_string2293__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4964__;
    frame__.stack1_0__ = Scan_string2301__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4965__;
    frame__.stack1_0__ = Scan_string2302__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4966__;
    frame__.stack1_0__ = Scan_string2299__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4967__;
    frame__.stack1_0__ = Scan_string2300__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4968__;
    frame__.stack1_0__ = Scan_string1615__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4969__;
    frame__.stack1_0__ = Scan_string1616__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4970__;
    frame__.stack1_0__ = Scan_string1617__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4971__;
    frame__.stack1_0__ = Scan_string1618__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4972__;
    frame__.stack1_0__ = Scan_string1619__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4973__;
    frame__.stack1_0__ = Scan_string1320__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4974__;
    frame__.stack1_0__ = Scan_string1606__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4975__;
    frame__.stack1_0__ = Scan_string1607__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4976__;
    frame__.stack1_0__ = Scan_string1612__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4977__;
    frame__.stack1_0__ = Scan_string1610__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4978__;
    frame__.stack1_0__ = Scan_string2305__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4979__;
    frame__.stack1_0__ = Scan_string4980__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4981__;
    frame__.stack1_0__ = Scan_string4982__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4983__;
    frame__.stack1_0__ = Scan_string4984__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4985__;
    frame__.stack1_0__ = Scan_string4986__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4987__;
    frame__.stack1_0__ = Scan_string4327__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4988__;
    frame__.stack1_0__ = Scan_string4333__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4989__;
    frame__.stack1_0__ = Scan_string1339__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4990__;
    frame__.stack1_0__ = Scan_string1336__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4991__;
    frame__.stack1_0__ = Scan_string2748__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4992__;
    frame__.stack1_0__ = Scan_string2749__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4993__;
    frame__.stack1_0__ = Scan_string2746__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4994__;
    frame__.stack1_0__ = Scan_string4208__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4995__;
    frame__.stack1_0__ = Scan_string4234__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4996__;
    frame__.stack1_0__ = Scan_string4210__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4997__;
    frame__.stack1_0__ = Scan_string4189__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4998__;
    frame__.stack1_0__ = Scan_string2750__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string4999__;
    frame__.stack1_0__ = Scan_string2751__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5000__;
    frame__.stack1_0__ = Scan_string2747__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5001__;
    frame__.stack1_0__ = Scan_string4345__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5002__;
    frame__.stack1_0__ = Scan_string4346__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5003__;
    frame__.stack1_0__ = Scan_string2699__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5004__;
    frame__.stack1_0__ = Scan_string1546__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5005__;
    frame__.stack1_0__ = Scan_string1547__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5006__;
    frame__.stack1_0__ = Scan_string1549__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5007__;
    frame__.stack1_0__ = Scan_string5008__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5009__;
    frame__.stack1_0__ = Scan_string3371__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5010__;
    frame__.stack1_0__ = Scan_string3374__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5011__;
    frame__.stack1_0__ = Scan_string2970__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5012__;
    frame__.stack1_0__ = Scan_string5013__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5014__;
    frame__.stack1_0__ = Scan_string5015__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5016__;
    frame__.stack1_0__ = Scan_string5017__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5018__;
    frame__.stack1_0__ = Scan_string5019__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5020__;
    frame__.stack1_0__ = Scan_string5021__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5022__;
    frame__.stack1_0__ = Scan_string5023__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5024__;
    frame__.stack1_0__ = Scan_string5025__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5026__;
    frame__.stack1_0__ = Scan_string5027__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5028__;
    frame__.stack1_0__ = Scan_string5029__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5030__;
    frame__.stack1_0__ = Scan_string2960__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5031__;
    frame__.stack1_0__ = Scan_string2961__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5032__;
    frame__.stack1_0__ = Scan_string4194__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5033__;
    frame__.stack1_0__ = Scan_string1337__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5034__;
    frame__.stack1_0__ = Scan_string1306__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5035__;
    frame__.stack1_0__ = Scan_string1309__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5036__;
    frame__.stack1_0__ = Scan_string1307__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5037__;
    frame__.stack1_0__ = Scan_string1305__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5038__;
    frame__.stack1_0__ = Scan_string1308__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5039__;
    frame__.stack1_0__ = Scan_string2118__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5040__;
    frame__.stack1_0__ = Scan_string2115__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5041__;
    frame__.stack1_0__ = Scan_string2121__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5042__;
    frame__.stack1_0__ = Scan_string2720__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5043__;
    frame__.stack1_0__ = Scan_string1338__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5044__;
    frame__.stack1_0__ = Scan_string4372__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5045__;
    frame__.stack1_0__ = Scan_string1731__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5046__;
    frame__.stack1_0__ = Scan_string2959__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5047__;
    frame__.stack1_0__ = Scan_string1723__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5048__;
    frame__.stack1_0__ = Scan_string1722__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5049__;
    frame__.stack1_0__ = Scan_string1234__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5050__;
    frame__.stack1_0__ = Scan_string1231__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5051__;
    frame__.stack1_0__ = Scan_string1219__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5052__;
    frame__.stack1_0__ = Scan_string1247__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5053__;
    frame__.stack1_0__ = Scan_string2724__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5054__;
    frame__.stack1_0__ = Scan_string2731__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5055__;
    frame__.stack1_0__ = Scan_string2728__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5056__;
    frame__.stack1_0__ = Scan_string2729__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5057__;
    frame__.stack1_0__ = Scan_string1672__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5058__;
    frame__.stack1_0__ = Scan_string1673__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5059__;
    frame__.stack1_0__ = Scan_string1674__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5060__;
    frame__.stack1_0__ = Scan_string1675__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5061__;
    frame__.stack1_0__ = Scan_string1667__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5062__;
    frame__.stack1_0__ = Scan_string1668__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5063__;
    frame__.stack1_0__ = Scan_string4324__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5064__;
    frame__.stack1_0__ = Scan_string4322__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5065__;
    frame__.stack1_0__ = Scan_string4309__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5066__;
    frame__.stack1_0__ = Scan_string4311__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5067__;
    frame__.stack1_0__ = Scan_string4304__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5068__;
    frame__.stack1_0__ = Scan_string4305__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5069__;
    frame__.stack1_0__ = Scan_string4303__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5070__;
    frame__.stack1_0__ = Scan_string4308__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5071__;
    frame__.stack1_0__ = Scan_string4381__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5072__;
    frame__.stack1_0__ = Scan_string2279__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5073__;
    frame__.stack1_0__ = Scan_string1724__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5074__;
    frame__.stack1_0__ = Scan_string5075__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5076__;
    frame__.stack1_0__ = Scan_string5077__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5078__;
    frame__.stack1_0__ = Scan_string5079__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5080__;
    frame__.stack1_0__ = Scan_string5081__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5082__;
    frame__.stack1_0__ = Scan_string5083__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5084__;
    frame__.stack1_0__ = Scan_string5085__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5086__;
    frame__.stack1_0__ = Scan_string5087__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5088__;
    frame__.stack1_0__ = Scan_string5089__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5090__;
    frame__.stack1_0__ = Scan_string5091__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5092__;
    frame__.stack1_0__ = Scan_string4231__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5093__;
    frame__.stack1_0__ = Scan_string2896__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5094__;
    frame__.stack1_0__ = Scan_string2897__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5095__;
    frame__.stack1_0__ = Scan_string2898__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5096__;
    frame__.stack1_0__ = Scan_string2892__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5097__;
    frame__.stack1_0__ = Scan_string2893__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5098__;
    frame__.stack1_0__ = Scan_string2900__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5099__;
    frame__.stack1_0__ = Scan_string3398__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5100__;
    frame__.stack1_0__ = Scan_string3399__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5101__;
    frame__.stack1_0__ = Scan_string2943__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5102__;
    frame__.stack1_0__ = Scan_string2940__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5103__;
    frame__.stack1_0__ = Scan_string2939__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5104__;
    frame__.stack1_0__ = Scan_string3587__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5105__;
    frame__.stack1_0__ = Scan_string1730__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5106__;
    frame__.stack1_0__ = Scan_string3588__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5107__;
    frame__.stack1_0__ = Scan_string5108__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5109__;
    frame__.stack1_0__ = Scan_string2616__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5110__;
    frame__.stack1_0__ = Scan_string2490__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5111__;
    frame__.stack1_0__ = Scan_string5112__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5113__;
    frame__.stack1_0__ = Scan_string5114__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5115__;
    frame__.stack1_0__ = Scan_string5116__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5117__;
    frame__.stack1_0__ = Scan_string5118__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5119__;
    frame__.stack1_0__ = Scan_string5120__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5121__;
    frame__.stack1_0__ = Scan_string5122__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5123__;
    frame__.stack1_0__ = Scan_string5124__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5125__;
    frame__.stack1_0__ = Scan_string5126__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5127__;
    frame__.stack1_0__ = Scan_string5128__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5129__;
    frame__.stack1_0__ = Scan_string5130__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5131__;
    frame__.stack1_0__ = Scan_string5132__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5133__;
    frame__.stack1_0__ = Scan_string5134__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5135__;
    frame__.stack1_0__ = Scan_string1684__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5136__;
    frame__.stack1_0__ = Scan_string1700__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5137__;
    frame__.stack1_0__ = Scan_string1701__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5138__;
    frame__.stack1_0__ = Scan_string1698__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5139__;
    frame__.stack1_0__ = Scan_string1699__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5140__;
    frame__.stack1_0__ = Scan_string1300__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5141__;
    frame__.stack1_0__ = Scan_string2856__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5142__;
    frame__.stack1_0__ = Scan_string803__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5143__;
    frame__.stack1_0__ = Scan_string816__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5144__;
    frame__.stack1_0__ = Scan_string838__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5145__;
    frame__.stack1_0__ = Scan_string1387__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5146__;
    frame__.stack1_0__ = Scan_string867__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5147__;
    frame__.stack1_0__ = Scan_string860__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5148__;
    frame__.stack1_0__ = Scan_string5149__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5150__;
    frame__.stack1_0__ = Scan_string896__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5151__;
    frame__.stack1_0__ = Scan_string921__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5152__;
    frame__.stack1_0__ = Scan_string915__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5153__;
    frame__.stack1_0__ = Scan_string5154__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5155__;
    frame__.stack1_0__ = Scan_string5156__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5157__;
    frame__.stack1_0__ = Scan_string951__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5158__;
    frame__.stack1_0__ = Scan_string5159__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5160__;
    frame__.stack1_0__ = Scan_string1009__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5161__;
    frame__.stack1_0__ = Scan_string5162__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5163__;
    frame__.stack1_0__ = Scan_string3402__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5164__;
    frame__.stack1_0__ = Scan_string1692__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5165__;
    frame__.stack1_0__ = Scan_string5166__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5167__;
    frame__.stack1_0__ = Scan_string5168__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5169__;
    frame__.stack1_0__ = Scan_string1725__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5170__;
    frame__.stack1_0__ = Scan_string5171__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5172__;
    frame__.stack1_0__ = Scan_string5173__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5174__;
    frame__.stack1_0__ = Scan_string1275__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5175__;
    frame__.stack1_0__ = Scan_string1276__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5176__;
    frame__.stack1_0__ = Scan_string1200__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5177__;
    frame__.stack1_0__ = Scan_string5178__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5179__;
    frame__.stack1_0__ = Scan_string5180__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5181__;
    frame__.stack1_0__ = Scan_string5182__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5183__;
    frame__.stack1_0__ = Scan_string5184__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5185__;
    frame__.stack1_0__ = Scan_string4128__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5186__;
    frame__.stack1_0__ = Scan_string4132__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5187__;
    frame__.stack1_0__ = Scan_string5188__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5189__;
    frame__.stack1_0__ = Scan_string5190__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5191__;
    frame__.stack1_0__ = Scan_string2457__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5192__;
    frame__.stack1_0__ = Scan_string5193__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5194__;
    frame__.stack1_0__ = Scan_string2722__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5195__;
    frame__.stack1_0__ = Scan_string2719__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5196__;
    frame__.stack1_0__ = Scan_string5197__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5198__;
    frame__.stack1_0__ = Scan_string5199__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5200__;
    frame__.stack1_0__ = Scan_string5201__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5202__;
    frame__.stack1_0__ = Scan_string5203__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5204__;
    frame__.stack1_0__ = Scan_string3011__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5205__;
    frame__.stack1_0__ = Scan_string5206__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5207__;
    frame__.stack1_0__ = Scan_string5208__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5209__;
    frame__.stack1_0__ = Scan_string5210__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5211__;
    frame__.stack1_0__ = Scan_string5212__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5213__;
    frame__.stack1_0__ = Scan_string5214__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5215__;
    frame__.stack1_0__ = Scan_string5216__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5217__;
    frame__.stack1_0__ = Scan_string5218__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5219__;
    frame__.stack1_0__ = Scan_string5220__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5221__;
    frame__.stack1_0__ = Scan_string5222__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5223__;
    frame__.stack1_0__ = Scan_string5224__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5225__;
    frame__.stack1_0__ = Scan_string5226__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5227__;
    frame__.stack1_0__ = Scan_string5228__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5229__;
    frame__.stack1_0__ = Scan_string5230__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5231__;
    frame__.stack1_0__ = Scan_string3999__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5232__;
    frame__.stack1_0__ = Scan_string4000__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5233__;
    frame__.stack1_0__ = Scan_string4003__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5234__;
    frame__.stack1_0__ = Scan_string4004__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5235__;
    frame__.stack1_0__ = Scan_string3948__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5236__;
    frame__.stack1_0__ = Scan_string3536__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5237__;
    frame__.stack1_0__ = Scan_string3535__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5238__;
    frame__.stack1_0__ = Scan_string1366__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5239__;
    frame__.stack1_0__ = Scan_string3310__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5240__;
    frame__.stack1_0__ = Scan_string3941__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5241__;
    frame__.stack1_0__ = Scan_string3868__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5242__;
    frame__.stack1_0__ = Scan_string3869__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5243__;
    frame__.stack1_0__ = Scan_string1365__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5244__;
    frame__.stack1_0__ = Scan_string1358__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5245__;
    frame__.stack1_0__ = Scan_string3942__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5246__;
    frame__.stack1_0__ = Scan_string3824__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5247__;
    frame__.stack1_0__ = Scan_string3943__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5248__;
    frame__.stack1_0__ = Scan_string3940__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5249__;
    frame__.stack1_0__ = Scan_string3849__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5250__;
    frame__.stack1_0__ = Scan_string3845__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5251__;
    frame__.stack1_0__ = Scan_string3844__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5252__;
    frame__.stack1_0__ = Scan_string3843__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5253__;
    frame__.stack1_0__ = Scan_string3846__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5254__;
    frame__.stack1_0__ = Scan_string3866__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5255__;
    frame__.stack1_0__ = Scan_string3870__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5256__;
    frame__.stack1_0__ = Scan_string3865__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5257__;
    frame__.stack1_0__ = Scan_string2674__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5258__;
    frame__.stack1_0__ = Scan_string3828__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5259__;
    frame__.stack1_0__ = Scan_string3829__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5260__;
    frame__.stack1_0__ = Scan_string5261__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5262__;
    frame__.stack1_0__ = Scan_string3831__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5263__;
    frame__.stack1_0__ = Scan_string3832__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5264__;
    frame__.stack1_0__ = Scan_string3830__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5265__;
    frame__.stack1_0__ = Scan_string3867__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5266__;
    frame__.stack1_0__ = Scan_string3758__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5267__;
    frame__.stack1_0__ = Scan_string3761__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5268__;
    frame__.stack1_0__ = Scan_string3760__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5269__;
    frame__.stack1_0__ = Scan_string3350__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5270__;
    frame__.stack1_0__ = Scan_string2129__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5271__;
    frame__.stack1_0__ = Scan_string2133__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5272__;
    frame__.stack1_0__ = Scan_string1228__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5273__;
    frame__.stack1_0__ = Scan_string1229__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5274__;
    frame__.stack1_0__ = Scan_string5275__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5276__;
    frame__.stack1_0__ = Scan_string5277__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5278__;
    frame__.stack1_0__ = Scan_string3696__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5279__;
    frame__.stack1_0__ = Scan_string3697__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5280__;
    frame__.stack1_0__ = Scan_string5281__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5282__;
    frame__.stack1_0__ = Scan_string3527__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5283__;
    frame__.stack1_0__ = Scan_string3532__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5284__;
    frame__.stack1_0__ = Scan_string3528__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5285__;
    frame__.stack1_0__ = Scan_string3529__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5286__;
    frame__.stack1_0__ = Scan_string3533__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5287__;
    frame__.stack1_0__ = Scan_string3531__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5288__;
    frame__.stack1_0__ = Scan_string3530__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5289__;
    frame__.stack1_0__ = Scan_string3422__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5290__;
    frame__.stack1_0__ = Scan_string3426__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5291__;
    frame__.stack1_0__ = Scan_string1586__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5292__;
    frame__.stack1_0__ = Scan_string1587__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5293__;
    frame__.stack1_0__ = Scan_string1588__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5294__;
    frame__.stack1_0__ = Scan_string1585__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5295__;
    frame__.stack1_0__ = Scan_string5296__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5297__;
    frame__.stack1_0__ = Scan_string5298__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5299__;
    frame__.stack1_0__ = Scan_string5300__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5301__;
    frame__.stack1_0__ = Scan_string5302__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5303__;
    frame__.stack1_0__ = Scan_string5304__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5305__;
    frame__.stack1_0__ = Scan_string5306__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5307__;
    frame__.stack1_0__ = Scan_string5308__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5309__;
    frame__.stack1_0__ = Scan_string5310__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5311__;
    frame__.stack1_0__ = Scan_string3812__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5312__;
    frame__.stack1_0__ = Scan_string3810__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5313__;
    frame__.stack1_0__ = Scan_string3813__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5314__;
    frame__.stack1_0__ = Scan_string3817__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5315__;
    frame__.stack1_0__ = Scan_string3818__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5316__;
    frame__.stack1_0__ = Scan_string3811__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5317__;
    frame__.stack1_0__ = Scan_string3614__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5318__;
    frame__.stack1_0__ = Scan_string3615__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5319__;
    frame__.stack1_0__ = Scan_string3616__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5320__;
    frame__.stack1_0__ = Scan_string3617__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5321__;
    frame__.stack1_0__ = Scan_string3618__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5322__;
    frame__.stack1_0__ = Scan_string3619__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5323__;
    frame__.stack1_0__ = Scan_string3620__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5324__;
    frame__.stack1_0__ = Scan_string3621__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5325__;
    frame__.stack1_0__ = Scan_string5326__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5327__;
    frame__.stack1_0__ = Scan_string5328__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5329__;
    frame__.stack1_0__ = Scan_string3779__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5330__;
    frame__.stack1_0__ = Scan_string3791__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5331__;
    frame__.stack1_0__ = Scan_string3792__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5332__;
    frame__.stack1_0__ = Scan_string3776__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5333__;
    frame__.stack1_0__ = Scan_string3775__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5334__;
    frame__.stack1_0__ = Scan_string3780__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5335__;
    frame__.stack1_0__ = Scan_string3781__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5336__;
    frame__.stack1_0__ = Scan_string3777__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5337__;
    frame__.stack1_0__ = Scan_string3778__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5338__;
    frame__.stack1_0__ = Scan_string3774__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5339__;
    frame__.stack1_0__ = Scan_string3809__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5340__;
    frame__.stack1_0__ = Scan_string3897__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5341__;
    frame__.stack1_0__ = Scan_string3889__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5342__;
    frame__.stack1_0__ = Scan_string3888__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5343__;
    frame__.stack1_0__ = Scan_string3891__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5344__;
    frame__.stack1_0__ = Scan_string3890__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5345__;
    frame__.stack1_0__ = Scan_string3912__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5346__;
    frame__.stack1_0__ = Scan_string3913__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5347__;
    frame__.stack1_0__ = Scan_string3914__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5348__;
    frame__.stack1_0__ = Scan_string3911__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5349__;
    frame__.stack1_0__ = Scan_string3910__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5350__;
    frame__.stack1_0__ = Scan_string3796__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5351__;
    frame__.stack1_0__ = Scan_string5352__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5353__;
    frame__.stack1_0__ = Scan_string5354__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5355__;
    frame__.stack1_0__ = Scan_string3797__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5356__;
    frame__.stack1_0__ = Scan_string3802__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5357__;
    frame__.stack1_0__ = Scan_string3798__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5358__;
    frame__.stack1_0__ = Scan_string3803__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5359__;
    frame__.stack1_0__ = Scan_string3799__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5360__;
    frame__.stack1_0__ = Scan_string3816__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5361__;
    frame__.stack1_0__ = Scan_string3822__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5362__;
    frame__.stack1_0__ = Scan_string3800__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = Scan_string5363__;
    frame__.stack1_0__ = Scan_string3795__;
    Celeste_SFX_Register__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_SFX_MadelineToBadelineSound_REF__;
    frame__.stack1_0__ = Scan_string3016__;
    frame__.stack2_0__ = Scan_string3016__;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SFX.Register(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SFX_Register__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_String_* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_0__;
    System_String* stack3_0__;
    System_String* stack4_0__;
} Celeste_SFX_Register__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SFX_Register__System_String_System_String(System_String* handle, System_String* text)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SFX_Register__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SFX_byHandle_REF__;
    frame__.stack1_0__ = handle;
    frame__.stack2_0__ = text;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = text;
    frame__.stack1_0__ = Scan_string5364__;
    stack0_2__ = System_String_StartsWith__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0034;
    frame__.stack0_0__ = *Celeste_SFX_MadelineToBadelineSound_REF__;
    frame__.stack1_0__ = text;
    frame__.stack2_0__ = text;
    frame__.stack3_0__ = Scan_string5365__;
    frame__.stack4_0__ = Scan_string1151__;
    frame__.stack2_0__ = System_String_Replace__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__);
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SFX.EventnameByHandle(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SFX_EventnameByHandle__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* value;
    System_String* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_String* stack1_0__;
} Celeste_SFX_EventnameByHandle__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_SFX_EventnameByHandle__System_String(System_String* handle)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_String** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SFX_EventnameByHandle__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string18__;
    frame__.value = frame__.stack0_0__;
    frame__.stack0_0__ = handle;
    if (frame__.stack0_0__ == NULL) goto IL_0017;
    frame__.stack0_1__ = *Celeste_SFX_byHandle_REF__;
    frame__.stack1_0__ = handle;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
IL_0017:
    frame__.stack0_0__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SFX..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SFX__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_String_* stack0_0__;
} Celeste_SFX__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SFX__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SFX__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor(frame__.stack0_0__);
    Celeste_SFX_STATIC_FIELDS__.byHandle = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor(frame__.stack0_0__);
    Celeste_SFX_STATIC_FIELDS__.MadelineToBadelineSound = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SFX, "Celeste.SFX", IL2C_TYPE_REFERENCE, sizeof(Celeste_SFX), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
