#include "Elevator.h"

int main()
{
    Elevator e1;
    e1.print();

    e1.turn_on();
    e1.call(5);
    e1.print();

    e1.call(15);
    e1.print();

    e1.turn_off();
    e1.call(3);

    Elevator e2;
	e2.print();
    e2.turn_on();
    e2.set_floor(10);
    e2.print();

    e2.set_state(false);
    e2.print();

    return 0;
}