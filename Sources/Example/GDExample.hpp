#ifndef GDEXAMPLE_HPP
#define GDEXAMPLE_HPP

#include <godot_cpp/classes/sprite2d.hpp>

namespace godot
{

class GDExample : public Sprite2D
{
    GDCLASS( GDExample, Sprite2D )

private:

    double time_passed;

protected:

    static void _bind_methods();

public:

    GDExample();
    ~GDExample();

    void _process( double delta ) override;
    void _ready() override;

    bool GetPaused() const;
    void SetPaused( bool val );

    bool paused{ false };
};

} // namespace godot

#endif // GDEXAMPLE_HPP
