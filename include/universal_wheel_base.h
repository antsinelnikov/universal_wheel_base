#ifndef WHEELS_UNIVERSAL_WHEEL_BASE_H
#define WHEELS_UNIVERSAL_WHEEL_BASE_H

#include "wheel_math.h"

#include "degrees.h"

// universal_wheel_base is a class for speed calculations.
// It contains the required number of virtual wheel objects, which store
// the calculated speeds and the coefficients used to compute them.

class universal_wheel_base {
public:
    wheel *wheels; int number_wheels; degrees *data;
    universal_wheel_base(wheel *wheelss, int number_wheelss, degrees *dat);
    // method writes the required rotation speeds to all elements of the wheels array
    void move(int speed_x, int speed_y, int speed_rotate);
    // function returns an array of speeds of the virtual wheels in the wheel base
    int* send_data(int min_speed);
    ~universal_wheel_base();
};
#endif //WHEELS_UNIVERSAL_WHEEL_BASE_H
