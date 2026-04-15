#include "../include/wheel_math.h"


float fabs_a(float number) {
    return (number < 0) ? -number : number;
}

int abs_a(int number) {
    return (number < 0) ? -number : number;
}

int map_a(int x, int in_min, int in_max, int out_min, int out_max) {
    return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}

void wheel_math::calculate_matrix() {
    sum = new double[2];
    *(sum + 0) = 1.0;
    *(sum + 1) = tan_t(gamma);

    rotate = new double*[2]; for(int i = 0; i < 2; i++) rotate[i] = new double[2];

    rotate[0][0] = cos_t(beta); rotate[0][1] = -sin_t(beta);
    rotate[1][0] = sin_t(beta); rotate[1][1] = cos_t(beta);

    vel_sum = new double*[2]; for(int i = 0; i < 2; i++) vel_sum[i] = new double[3];

    vel_sum[0][0] = 1.0;
    vel_sum[0][1] = 0.0;
    vel_sum[0][2] = -sin_t(alfa) * r;

    vel_sum[1][0] = 0.0;
    vel_sum[1][1] = 1.0;
    vel_sum[1][2] = cos_t(alfa) * r;

    vel = new double[3]; for(int i = 0; i < 3; i++) vel[i] = 0.0;
    calculate_vel();
}

void wheel_math::calculate_vel() {
    vel[0] = (rotate[0][0] * vel_sum[0][0] + rotate[0][1] * vel_sum[1][0]) * sum[0]
+ (rotate[1][0] * vel_sum[0][0] + rotate[1][1] * vel_sum[1][0]) * sum[1];

    vel[0] = (fabs_a(vel[0]) < 1e-5) ? 0 : vel[0];

    vel[1] = (rotate[0][0] * vel_sum[0][1] + rotate[0][1] * vel_sum[1][1]) * sum[0]
    + (rotate[1][0] * vel_sum[0][1] + rotate[1][1] * vel_sum[1][1]) * sum[1];

    vel[1] = (fabs_a(vel[1]) < 1e-5) ? 0 : vel[1];

    vel[2] = (rotate[0][0] * vel_sum[0][2] + rotate[0][1] * vel_sum[1][2]) * sum[0]
    + (rotate[1][0] * vel_sum[0][2] + rotate[1][1] * vel_sum[1][2]) * sum[1];

    vel[2] = (fabs_a(vel[2]) < 1e-5) ? 0 : vel[2];
}

wheel_math::wheel_math(double gam, double bet, double alf, double rar) {
    gamma = gam; beta = bet; alfa = alf; r = rar;

    calculate_matrix();
}

wheel_math::wheel_math(degrees data) {
    gamma = data.gamma; beta = data.beta; alfa = data.alfa; r = data.r;

    calculate_matrix();
}


void wheel_math::set_wheel_data(degrees data) {
    gamma = data.gamma; beta = data.beta; alfa = data.alfa; r = data.r;

    calculate_matrix();
}

void wheel_math::set_wheel_data(double gam, double bet, double alf, double rar) {
    gamma = gam; beta = bet; alfa = alf; r = rar;

    calculate_matrix();
}


int wheel_math::get_speed(int speed_x, int speed_y, int speed_rotate) {
    return speed_x * vel[0]
    + speed_y * vel[1]
    + speed_rotate * vel[2];
}


wheel_math::~wheel_math() {

    for (int index = 0; index < 2; index ++) {
        delete [] rotate[index];
        delete [] vel_sum[index];
    }
    delete [] rotate;
    delete [] vel_sum;
    delete [] sum;
    delete [] vel;
}
