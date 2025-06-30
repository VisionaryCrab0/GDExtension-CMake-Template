#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/core/defs.hpp>
#include <godot_cpp/godot.hpp>

#include "Example.hpp"

#include "GDExample.hpp"

using namespace godot;

void Example::RegisterClasses()
{
    GDREGISTER_CLASS( GDExample );
}
