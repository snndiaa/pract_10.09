#include "Elevator.h"

Elevator::Elevator()
    : min_floor(1), max_floor(20), current_floor(1), is_on(false)
{
}

Elevator::Elevator(int min_floor, int max_floor)
    : min_floor(min_floor), max_floor(max_floor), current_floor(min_floor), is_on(false)
{
}

Elevator::~Elevator()
{
}

void Elevator::turn_on()
{
    is_on = true;
}

void Elevator::turn_off()
{
    is_on = false;
}

bool Elevator::get_state()
{
    return is_on;
}

int Elevator::get_floor()
{
    return current_floor;
}

void Elevator::set_floor(int floor)
{
    if (floor >= min_floor && floor <= max_floor)
    {
        current_floor = floor;
    }
    else
    {
        cout << "Invalid floor" << endl;
    }
}

void Elevator::set_state(bool state)
{
    is_on = state;
}

void Elevator::call(int floor)
{
    if (!is_on)
    {
        cout << "Elevator is off" << endl;
        return;
    }
    if (floor < min_floor || floor > max_floor)
    {
        cout << "Invalid floor" << endl;
        return;
    }
    cout << "Moving from floor " << current_floor << " to floor " << floor << endl;
    current_floor = floor;
}

void Elevator::print()
{
    cout << "Elevator state: ";
    if (is_on)
    {
        cout << "ON";
    }
    else
    {
        cout << "OFF";
    }
    cout << ", Current floor: " << current_floor
        << ", Range: [" << min_floor << " - " << max_floor << "]" << endl;
}