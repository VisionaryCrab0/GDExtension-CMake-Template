#include <iostream>

#include <godot_cpp/classes/engine.hpp>
#include <godot_cpp/core/class_db.hpp>

#include "GDExample.hpp"

using namespace godot;

void GDExample::_bind_methods()
{
    ClassDB::bind_method( D_METHOD( "set_paused", "paused" ), &GDExample::SetPaused );
    ClassDB::bind_method( D_METHOD( "get_paused" ), &GDExample::GetPaused );
    ADD_PROPERTY( PropertyInfo( Variant::BOOL, "paused" ), "set_paused", "get_paused" );
}

GDExample::GDExample()
{
    time_passed = 0.0;
}

GDExample::~GDExample()
{
}

void GDExample::_ready()
{
    if( Engine::get_singleton()->is_editor_hint() )
    {
        return;
    }
    std::cout << "Hello from GDExample!";
}

void GDExample::_process( double delta )
{
    if( Engine::get_singleton()->is_editor_hint() )
    {
        return;
    }

    if( ! GetPaused() )
    {
        time_passed += delta;
        Vector2 new_position =
            Vector2( 20.0 + ( 10.0 * sin( time_passed * 2.0 ) ), 10.0 + ( 10.0 * cos( time_passed * 1.5 ) ) );
        set_position( new_position );
    }
}

bool GDExample::GetPaused() const
{
    return paused;
}

void GDExample::SetPaused( bool val )
{
    paused = val;
}
