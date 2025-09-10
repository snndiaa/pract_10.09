#pragma once
#include <iostream>
using namespace std;

class Elevator
{
    const int min_floor;
    const int max_floor;
    int current_floor;
    bool is_on;

public:
    Elevator();
    Elevator(int min_floor, int max_floor);
    ~Elevator();

    void turn_on();
    void turn_off();

    bool get_state();
    int get_floor();

    void set_floor(int floor);
    void set_state(bool state);

    void call(int floor);
    void print();
};