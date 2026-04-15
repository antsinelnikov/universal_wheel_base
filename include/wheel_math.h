
#ifndef WHEELS_WHEEL_MATH_H
#define WHEELS_WHEEL_MATH_H

#include "degrees.h"

#include "trigomon.h"

float fabs_a(float number);

int abs_a(int number);

int map_a(int x, int in_min, int in_max, int out_min, int out_max);


// wheel_math is an object for calculating the wheel speed.


class wheel_math {

    public:
    // auxiliary matrix for coefficient calculations; used to store the sum of the wheel's
    // motion vector and the projection of the wheel's slip vector
    double *sum;

    // auxiliary matrix for coefficient calculations; used for the transition
    // to the basis attached to the wheel
    double **rotate;

    // auxiliary matrix for coefficient calculations; used to store the sum of
    // horizontal, vertical, and rotational motion speeds
    double **vel_sum;

    // matrix of final coefficients for speed calculation
    double *vel;

    // angle between the perpendicular to the roller slip axis and the perpendicular to the wheel (see math_ru.md or math_en.md)
    double gamma;

    // rotation angle between the main coordinate system and the wheel's coordinate system (see math_ru.md or math_en.md)
    double beta;

    // angle between the X axis of the main coordinate system and the radius vector to point M — projection of the wheel center (see math_ru.md or math_en.md)
    double alfa;

    // distance between the origin and the projection of the wheel center (see math_ru.md or math_en.md)
    double r;

    wheel_math(){}
    wheel_math(double gam, double bet, double alf, double rar);
    wheel_math(degrees data);

    // this method computes the coefficients for further speed calculations
    void calculate_matrix();
    // helper method for calculate_matrix; computes the final coefficients
    void calculate_vel();

    // method for updating the class fields
    void set_wheel_data(double gam, double bet, double alf, double rar);
    // method for updating the class fields
    void set_wheel_data(degrees data);

    // function for calculating the speed relative to the given trajectory vector
    int get_speed(int speed_x, int speed_y, int speed_rotate);

    ~wheel_math();
};

// wheel is a virtual wheel object containing the speed and a wheel_math field for its calculation

struct wheel {
    // field for calculating the wheel speed
    wheel_math wh;
    // field that stores the wheel speed
    int speed = 0;
};

#endif //WHEELS_WHEEL_MATH_H
