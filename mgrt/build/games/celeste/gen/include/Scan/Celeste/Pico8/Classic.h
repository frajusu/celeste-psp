// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Pico8_Classic_ClassicObject Celeste_Pico8_Classic_ClassicObject;
/* public class */ typedef struct Celeste_Pico8_Classic Celeste_Pico8_Classic;
/* private class */ typedef struct Celeste_Pico8_Classic_Cloud Celeste_Pico8_Classic_Cloud;
/* private class */ typedef struct Celeste_Pico8_Classic_Particle Celeste_Pico8_Classic_Particle;
/* private class */ typedef struct Celeste_Pico8_Classic_DeadParticle Celeste_Pico8_Classic_DeadParticle;
/* public class */ typedef struct Celeste_Pico8_Classic_player Celeste_Pico8_Classic_player;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private class */ typedef struct Celeste_Pico8_Classic_player_hair_node Celeste_Pico8_Classic_player_hair_node;

/* public class */ typedef struct Celeste_Pico8_Classic_player_hair Celeste_Pico8_Classic_player_hair;
/* public class */ typedef struct Celeste_Pico8_Classic_player_spawn Celeste_Pico8_Classic_player_spawn;
/* public class */ typedef struct Celeste_Pico8_Classic_spring Celeste_Pico8_Classic_spring;
/* public class */ typedef struct Celeste_Pico8_Classic_balloon Celeste_Pico8_Classic_balloon;
/* public class */ typedef struct Celeste_Pico8_Classic_fall_floor Celeste_Pico8_Classic_fall_floor;
/* public class */ typedef struct Celeste_Pico8_Classic_smoke Celeste_Pico8_Classic_smoke;
/* public class */ typedef struct Celeste_Pico8_Classic_fruit Celeste_Pico8_Classic_fruit;
/* public class */ typedef struct Celeste_Pico8_Classic_fly_fruit Celeste_Pico8_Classic_fly_fruit;
/* public class */ typedef struct Celeste_Pico8_Classic_lifeup Celeste_Pico8_Classic_lifeup;
/* public class */ typedef struct Celeste_Pico8_Classic_fake_wall Celeste_Pico8_Classic_fake_wall;
/* public class */ typedef struct Celeste_Pico8_Classic_key Celeste_Pico8_Classic_key;
/* public class */ typedef struct Celeste_Pico8_Classic_chest Celeste_Pico8_Classic_chest;
/* public class */ typedef struct Celeste_Pico8_Classic_platform Celeste_Pico8_Classic_platform;
/* public class */ typedef struct Celeste_Pico8_Classic_message Celeste_Pico8_Classic_message;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private class */ typedef struct Celeste_Pico8_Classic_big_chest_particle Celeste_Pico8_Classic_big_chest_particle;

/* public class */ typedef struct Celeste_Pico8_Classic_big_chest Celeste_Pico8_Classic_big_chest;
/* public class */ typedef struct Celeste_Pico8_Classic_orb Celeste_Pico8_Classic_orb;
/* public class */ typedef struct Celeste_Pico8_Classic_flag Celeste_Pico8_Classic_flag;
/* public class */ typedef struct Celeste_Pico8_Classic_room_title Celeste_Pico8_Classic_room_title;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Classic_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Classic_Cloud_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Classic_Particle_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Classic_DeadParticle_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_player_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Classic_player_hair_node_VTABLE_DECL__;

typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Classic_player_hair_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_player_spawn_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_spring_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_balloon_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_fall_floor_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_smoke_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_fruit_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_fly_fruit_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_lifeup_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_fake_wall_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_key_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_chest_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_platform_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_message_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Classic_big_chest_particle_VTABLE_DECL__;

typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_big_chest_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_orb_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_flag_VTABLE_DECL__;
typedef const struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___ Celeste_Pico8_Classic_room_title_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.ClassicObject

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*draw)(void* this__);
    void (*init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator)(void* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
    void (*update)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_ClassicObject
{
    Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
};

// [1-5-2] VTable (Derived from System.Object)
extern Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL__ Celeste_Pico8_Classic_ClassicObject_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_ClassicObject);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.ClassicObject

extern /* public virtual */ void Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_ClassicObject* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public virtual */ void Celeste_Pico8_Classic_ClassicObject_update(Celeste_Pico8_Classic_ClassicObject* this__);
extern /* public virtual */ void Celeste_Pico8_Classic_ClassicObject_draw(Celeste_Pico8_Classic_ClassicObject* this__);
extern /* public */ bool Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ bool Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ void Celeste_Pico8_Classic_ClassicObject_move__System_Single_System_Single(Celeste_Pico8_Classic_ClassicObject* this__, float ox, float oy);
extern /* public */ void Celeste_Pico8_Classic_ClassicObject_move_x__System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t amount, int32_t start);
extern /* public */ void Celeste_Pico8_Classic_ClassicObject_move_y__System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t amount);
extern /* public */ void Celeste_Pico8_Classic_ClassicObject__ctor(Celeste_Pico8_Classic_ClassicObject* this__);
extern /* public */ Celeste_Pico8_Classic_spring* Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ bool Celeste_Pico8_Classic_ClassicObject_check_Classic_platform___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ bool Celeste_Pico8_Classic_ClassicObject_check_Classic_fall_floor___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ bool Celeste_Pico8_Classic_ClassicObject_check_Classic_fake_wall___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ bool Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ Celeste_Pico8_Classic_player* Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ Celeste_Pico8_Classic_fall_floor* Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ Celeste_Pico8_Classic_platform* Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);
extern /* public */ Celeste_Pico8_Classic_fake_wall* Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic
{
    Celeste_Pico8_Classic_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Emulator* E;
    Microsoft_Xna_Framework_Point room;
    System_Collections_Generic_List_Classic_ClassicObject_* objects;
    int32_t freeze;
    int32_t shake;
    bool will_restart;
    int32_t delay_restart;
    System_Collections_Generic_HashSet_Int32_* got_fruit;
    bool has_dashed;
    int32_t sfx_timer;
    bool has_key;
    bool pause_player;
    bool flash_bg;
    int32_t music_timer;
    bool new_bg;
    int32_t k_left;
    int32_t k_right;
    int32_t k_up;
    int32_t k_down;
    int32_t k_jump;
    int32_t k_dash;
    int32_t frames;
    int32_t seconds;
    int32_t minutes;
    int32_t deaths;
    int32_t max_djump;
    bool start_game;
    int32_t start_game_flash;
    bool room_just_loaded;
    System_Collections_Generic_List_Classic_Cloud_* clouds;
    System_Collections_Generic_List_Classic_Particle_* particles;
    System_Collections_Generic_List_Classic_DeadParticle_* dead_particles;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Classic_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic

extern /* public */ void Celeste_Pico8_Classic_Init__Celeste_Pico8_Emulator(Celeste_Pico8_Classic* this__, Celeste_Pico8_Emulator* emulator);
extern /* private */ void Celeste_Pico8_Classic_title_screen(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_begin_game(Celeste_Pico8_Classic* this__);
extern /* private */ int32_t Celeste_Pico8_Classic_level_index(Celeste_Pico8_Classic* this__);
extern /* private */ bool Celeste_Pico8_Classic_is_title(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_psfx__System_Int32(Celeste_Pico8_Classic* this__, int32_t num);
extern /* private */ void Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj, int32_t djump);
extern /* private */ void Celeste_Pico8_Classic_break_spring__Celeste_Pico8_Classic_spring(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_spring* obj);
extern /* private */ void Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_fall_floor* obj);
extern /* private */ void Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj);
extern /* private */ void Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_player* obj);
extern /* private */ void Celeste_Pico8_Classic_restart_room(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_next_room(Celeste_Pico8_Classic* this__);
extern /* public */ void Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y);
extern /* public */ void Celeste_Pico8_Classic_Update(Celeste_Pico8_Classic* this__);
extern /* public */ void Celeste_Pico8_Classic_Draw(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj);
extern /* private */ void Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y);
extern /* private */ float Celeste_Pico8_Classic_clamp__System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float val, float a, float b);
extern /* private */ float Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float val, float target, float amount);
extern /* private */ int32_t Celeste_Pico8_Classic_sign__System_Single(Celeste_Pico8_Classic* this__, float v);
extern /* private */ bool Celeste_Pico8_Classic_maybe(Celeste_Pico8_Classic* this__);
extern /* private */ bool Celeste_Pico8_Classic_solid_at__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, float w, float h);
extern /* private */ bool Celeste_Pico8_Classic_ice_at__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, float w, float h);
extern /* private */ bool Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32(Celeste_Pico8_Classic* this__, float x, float y, float w, float h, int32_t flag);
extern /* private */ int32_t Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y);
extern /* private */ bool Celeste_Pico8_Classic_spikes_at__System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, int32_t w, int32_t h, float xspd, float yspd);
extern /* public */ void Celeste_Pico8_Classic__ctor(Celeste_Pico8_Classic* this__);
extern /* private */ Celeste_Pico8_Classic_smoke* Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_smoke* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_platform* Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_platform* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_ClassicObject* Celeste_Pico8_Classic_init_object_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_room_title* Celeste_Pico8_Classic_init_object_Classic_room_title___Celeste_Pico8_Classic_room_title_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_room_title* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_orb* Celeste_Pico8_Classic_init_object_Classic_orb___Celeste_Pico8_Classic_orb_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_orb* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_fruit* Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_fruit* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_lifeup* Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_lifeup* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_player* Celeste_Pico8_Classic_init_object_Classic_player___Celeste_Pico8_Classic_player_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_player* obj, float x, float y, System_Nullable_Int32_ tile);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.Cloud

// [1-1-2] Class layout
/* private class */ struct Celeste_Pico8_Classic_Cloud
{
    Celeste_Pico8_Classic_Cloud_VTABLE_DECL__* vptr0__;
    float x;
    float y;
    float spd;
    float w;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Classic_Cloud_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_Cloud);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.Cloud

extern /* public */ void Celeste_Pico8_Classic_Cloud__ctor(Celeste_Pico8_Classic_Cloud* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.Particle

// [1-1-2] Class layout
/* private class */ struct Celeste_Pico8_Classic_Particle
{
    Celeste_Pico8_Classic_Particle_VTABLE_DECL__* vptr0__;
    float x;
    float y;
    int32_t s;
    float spd;
    float off;
    int32_t c;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Classic_Particle_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_Particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.Particle

extern /* public */ void Celeste_Pico8_Classic_Particle__ctor(Celeste_Pico8_Classic_Particle* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.DeadParticle

// [1-1-2] Class layout
/* private class */ struct Celeste_Pico8_Classic_DeadParticle
{
    Celeste_Pico8_Classic_DeadParticle_VTABLE_DECL__* vptr0__;
    float x;
    float y;
    int32_t t;
    Microsoft_Xna_Framework_Vector2 spd;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Classic_DeadParticle_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_DeadParticle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.DeadParticle

extern /* public */ void Celeste_Pico8_Classic_DeadParticle__ctor(Celeste_Pico8_Classic_DeadParticle* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.player

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_player
{
    Celeste_Pico8_Classic_player_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    bool p_jump;
    bool p_dash;
    int32_t grace;
    int32_t jbuffer;
    int32_t djump;
    int32_t dash_time;
    int32_t dash_effect_time;
    Microsoft_Xna_Framework_Vector2 dash_target;
    Microsoft_Xna_Framework_Vector2 dash_accel;
    float spr_off;
    bool was_on_ground;
    Celeste_Pico8_Classic_player_hair* hair;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_player_VTABLE_DECL__ Celeste_Pico8_Classic_player_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_player);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.player

extern /* public override */ void Celeste_Pico8_Classic_player_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_player* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_player_update(Celeste_Pico8_Classic_player* this__);
extern /* public override */ void Celeste_Pico8_Classic_player_draw(Celeste_Pico8_Classic_player* this__);
extern /* public */ void Celeste_Pico8_Classic_player__ctor(Celeste_Pico8_Classic_player* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.player_hair.node

// [1-1-2] Class layout
/* private class */ struct Celeste_Pico8_Classic_player_hair_node
{
    Celeste_Pico8_Classic_player_hair_node_VTABLE_DECL__* vptr0__;
    float x;
    float y;
    float size;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Classic_player_hair_node_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_player_hair_node);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.player_hair.node

extern /* public */ void Celeste_Pico8_Classic_player_hair_node__ctor(Celeste_Pico8_Classic_player_hair_node* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.player_hair

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_player_hair
{
    Celeste_Pico8_Classic_player_hair_VTABLE_DECL__* vptr0__;
    il2c_arraytype(Celeste_Pico8_Classic_player_hair_node)* hair;
    Celeste_Pico8_Emulator* E;
    Celeste_Pico8_Classic* G;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Classic_player_hair_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_player_hair);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.player_hair

extern /* public */ void Celeste_Pico8_Classic_player_hair__ctor__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic_player_hair* this__, Celeste_Pico8_Classic_ClassicObject* obj);
extern /* public */ void Celeste_Pico8_Classic_player_hair_draw_hair__Celeste_Pico8_Classic_ClassicObject_System_Int32_System_Int32(Celeste_Pico8_Classic_player_hair* this__, Celeste_Pico8_Classic_ClassicObject* obj, int32_t facing, int32_t djump);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.player_spawn

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_player_spawn
{
    Celeste_Pico8_Classic_player_spawn_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    Microsoft_Xna_Framework_Vector2 target;
    int32_t state;
    int32_t delay;
    Celeste_Pico8_Classic_player_hair* hair;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_player_spawn_VTABLE_DECL__ Celeste_Pico8_Classic_player_spawn_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_player_spawn);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.player_spawn

extern /* public override */ void Celeste_Pico8_Classic_player_spawn_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_player_spawn* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_player_spawn_update(Celeste_Pico8_Classic_player_spawn* this__);
extern /* public override */ void Celeste_Pico8_Classic_player_spawn_draw(Celeste_Pico8_Classic_player_spawn* this__);
extern /* public */ void Celeste_Pico8_Classic_player_spawn__ctor(Celeste_Pico8_Classic_player_spawn* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.spring

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_spring
{
    Celeste_Pico8_Classic_spring_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    int32_t hide_in;
    int32_t hide_for;
    int32_t delay;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_spring_VTABLE_DECL__ Celeste_Pico8_Classic_spring_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_spring);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.spring

extern /* public override */ void Celeste_Pico8_Classic_spring_update(Celeste_Pico8_Classic_spring* this__);
extern /* public */ void Celeste_Pico8_Classic_spring__ctor(Celeste_Pico8_Classic_spring* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.balloon

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_balloon
{
    Celeste_Pico8_Classic_balloon_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float offset;
    float start;
    float timer;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_balloon_VTABLE_DECL__ Celeste_Pico8_Classic_balloon_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_balloon);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.balloon

extern /* public override */ void Celeste_Pico8_Classic_balloon_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_balloon* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_balloon_update(Celeste_Pico8_Classic_balloon* this__);
extern /* public override */ void Celeste_Pico8_Classic_balloon_draw(Celeste_Pico8_Classic_balloon* this__);
extern /* public */ void Celeste_Pico8_Classic_balloon__ctor(Celeste_Pico8_Classic_balloon* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.fall_floor

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_fall_floor
{
    Celeste_Pico8_Classic_fall_floor_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    int32_t state;
    bool solid;
    int32_t delay;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_fall_floor_VTABLE_DECL__ Celeste_Pico8_Classic_fall_floor_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_fall_floor);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.fall_floor

extern /* public override */ void Celeste_Pico8_Classic_fall_floor_update(Celeste_Pico8_Classic_fall_floor* this__);
extern /* public override */ void Celeste_Pico8_Classic_fall_floor_draw(Celeste_Pico8_Classic_fall_floor* this__);
extern /* public */ void Celeste_Pico8_Classic_fall_floor__ctor(Celeste_Pico8_Classic_fall_floor* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.smoke

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_smoke
{
    Celeste_Pico8_Classic_smoke_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_smoke_VTABLE_DECL__ Celeste_Pico8_Classic_smoke_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_smoke);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.smoke

extern /* public override */ void Celeste_Pico8_Classic_smoke_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_smoke* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_smoke_update(Celeste_Pico8_Classic_smoke* this__);
extern /* public */ void Celeste_Pico8_Classic_smoke__ctor(Celeste_Pico8_Classic_smoke* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.fruit

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_fruit
{
    Celeste_Pico8_Classic_fruit_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float start;
    float off;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_fruit_VTABLE_DECL__ Celeste_Pico8_Classic_fruit_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_fruit);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.fruit

extern /* public override */ void Celeste_Pico8_Classic_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_fruit* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_fruit_update(Celeste_Pico8_Classic_fruit* this__);
extern /* public */ void Celeste_Pico8_Classic_fruit__ctor(Celeste_Pico8_Classic_fruit* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.fly_fruit

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_fly_fruit
{
    Celeste_Pico8_Classic_fly_fruit_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float start;
    bool fly;
    float step;
    float sfx_delay;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_fly_fruit_VTABLE_DECL__ Celeste_Pico8_Classic_fly_fruit_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_fly_fruit);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.fly_fruit

extern /* public override */ void Celeste_Pico8_Classic_fly_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_fly_fruit* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_fly_fruit_update(Celeste_Pico8_Classic_fly_fruit* this__);
extern /* public override */ void Celeste_Pico8_Classic_fly_fruit_draw(Celeste_Pico8_Classic_fly_fruit* this__);
extern /* public */ void Celeste_Pico8_Classic_fly_fruit__ctor(Celeste_Pico8_Classic_fly_fruit* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.lifeup

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_lifeup
{
    Celeste_Pico8_Classic_lifeup_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    int32_t duration;
    float flash;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_lifeup_VTABLE_DECL__ Celeste_Pico8_Classic_lifeup_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_lifeup);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.lifeup

extern /* public override */ void Celeste_Pico8_Classic_lifeup_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_lifeup* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_lifeup_update(Celeste_Pico8_Classic_lifeup* this__);
extern /* public override */ void Celeste_Pico8_Classic_lifeup_draw(Celeste_Pico8_Classic_lifeup* this__);
extern /* public */ void Celeste_Pico8_Classic_lifeup__ctor(Celeste_Pico8_Classic_lifeup* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.fake_wall

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_fake_wall
{
    Celeste_Pico8_Classic_fake_wall_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_fake_wall_VTABLE_DECL__ Celeste_Pico8_Classic_fake_wall_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_fake_wall);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.fake_wall

extern /* public override */ void Celeste_Pico8_Classic_fake_wall_update(Celeste_Pico8_Classic_fake_wall* this__);
extern /* public override */ void Celeste_Pico8_Classic_fake_wall_draw(Celeste_Pico8_Classic_fake_wall* this__);
extern /* public */ void Celeste_Pico8_Classic_fake_wall__ctor(Celeste_Pico8_Classic_fake_wall* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.key

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_key
{
    Celeste_Pico8_Classic_key_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_key_VTABLE_DECL__ Celeste_Pico8_Classic_key_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_key);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.key

extern /* public override */ void Celeste_Pico8_Classic_key_update(Celeste_Pico8_Classic_key* this__);
extern /* public */ void Celeste_Pico8_Classic_key__ctor(Celeste_Pico8_Classic_key* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.chest

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_chest
{
    Celeste_Pico8_Classic_chest_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float start;
    float timer;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_chest_VTABLE_DECL__ Celeste_Pico8_Classic_chest_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_chest);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.chest

extern /* public override */ void Celeste_Pico8_Classic_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_chest* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_chest_update(Celeste_Pico8_Classic_chest* this__);
extern /* public */ void Celeste_Pico8_Classic_chest__ctor(Celeste_Pico8_Classic_chest* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.platform

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_platform
{
    Celeste_Pico8_Classic_platform_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float dir;
    float last;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_platform_VTABLE_DECL__ Celeste_Pico8_Classic_platform_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_platform);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.platform

extern /* public override */ void Celeste_Pico8_Classic_platform_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_platform* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_platform_update(Celeste_Pico8_Classic_platform* this__);
extern /* public override */ void Celeste_Pico8_Classic_platform_draw(Celeste_Pico8_Classic_platform* this__);
extern /* public */ void Celeste_Pico8_Classic_platform__ctor(Celeste_Pico8_Classic_platform* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.message

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_message
{
    Celeste_Pico8_Classic_message_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float last;
    float index;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_message_VTABLE_DECL__ Celeste_Pico8_Classic_message_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_message);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.message

extern /* public override */ void Celeste_Pico8_Classic_message_draw(Celeste_Pico8_Classic_message* this__);
extern /* public */ void Celeste_Pico8_Classic_message__ctor(Celeste_Pico8_Classic_message* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.big_chest.particle

// [1-1-2] Class layout
/* private class */ struct Celeste_Pico8_Classic_big_chest_particle
{
    Celeste_Pico8_Classic_big_chest_particle_VTABLE_DECL__* vptr0__;
    float x;
    float y;
    float h;
    float spd;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Classic_big_chest_particle_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_big_chest_particle);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.big_chest.particle

extern /* public */ void Celeste_Pico8_Classic_big_chest_particle__ctor(Celeste_Pico8_Classic_big_chest_particle* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.big_chest

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_big_chest
{
    Celeste_Pico8_Classic_big_chest_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    int32_t state;
    float timer;
    System_Collections_Generic_List_Classic_big_chest_particle_* particles;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_big_chest_VTABLE_DECL__ Celeste_Pico8_Classic_big_chest_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_big_chest);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.big_chest

extern /* public override */ void Celeste_Pico8_Classic_big_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_big_chest* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_big_chest_draw(Celeste_Pico8_Classic_big_chest* this__);
extern /* public */ void Celeste_Pico8_Classic_big_chest__ctor(Celeste_Pico8_Classic_big_chest* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.orb

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_orb
{
    Celeste_Pico8_Classic_orb_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_orb_VTABLE_DECL__ Celeste_Pico8_Classic_orb_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_orb);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.orb

extern /* public override */ void Celeste_Pico8_Classic_orb_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_orb* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_orb_draw(Celeste_Pico8_Classic_orb* this__);
extern /* public */ void Celeste_Pico8_Classic_orb__ctor(Celeste_Pico8_Classic_orb* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.flag

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_flag
{
    Celeste_Pico8_Classic_flag_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float score;
    bool show;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_flag_VTABLE_DECL__ Celeste_Pico8_Classic_flag_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_flag);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.flag

extern /* public override */ void Celeste_Pico8_Classic_flag_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_flag* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e);
extern /* public override */ void Celeste_Pico8_Classic_flag_draw(Celeste_Pico8_Classic_flag* this__);
extern /* public */ void Celeste_Pico8_Classic_flag__ctor(Celeste_Pico8_Classic_flag* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Classic.room_title

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Classic_room_title
{
    Celeste_Pico8_Classic_room_title_VTABLE_DECL__* vptr0__;
    Celeste_Pico8_Classic* G;
    Celeste_Pico8_Emulator* E;
    int32_t type;
    bool collideable;
    bool solids;
    float spr;
    bool flipX;
    bool flipY;
    float x;
    float y;
    Microsoft_Xna_Framework_Rectangle hitbox;
    Microsoft_Xna_Framework_Vector2 spd;
    Microsoft_Xna_Framework_Vector2 rem;
    float delay;
};

// [1-5-2] VTable (Derived from Celeste.Pico8.Classic.ClassicObject)
extern Celeste_Pico8_Classic_room_title_VTABLE_DECL__ Celeste_Pico8_Classic_room_title_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Classic_room_title);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.room_title

extern /* public override */ void Celeste_Pico8_Classic_room_title_draw(Celeste_Pico8_Classic_room_title* this__);
extern /* public */ void Celeste_Pico8_Classic_room_title__ctor(Celeste_Pico8_Classic_room_title* this__);

#endif

#ifdef __cplusplus
}
#endif
