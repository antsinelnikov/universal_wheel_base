#include "../include/universal_wheel_base.h"

universal_wheel_base::universal_wheel_base(wheel *wheelss, int number_wheelss, degrees *dat): wheels(wheelss), number_wheels(number_wheelss), data(dat) {

    for (int i = 0; i < number_wheels; i++) {
        wheels[i].wh.set_wheel_data(data[i]);
        wheels[i].wh.calculate_vel();
    }

}

void universal_wheel_base::move(int speed_x, int speed_y, int speed_rotate) {
    for (int i = 0; i < number_wheels; i++) {
        wheels[i].speed = wheels[i].wh.get_speed(speed_x, speed_y, speed_rotate);
    }
}


int* universal_wheel_base::send_data(int min_speed) {
    int* data = new int[3];
    int max_speed = abs_a(wheels[0].speed);
    for (int i = 0; i < number_wheels; i++) {
        if (abs_a(wheels[i].speed) > max_speed) {
            max_speed = abs_a(wheels[i].speed);
        }
    }

    for (int motor_index = 0; motor_index < number_wheels; motor_index++) {
        data[motor_index] = wheels[motor_index].speed;
    }

    if (max_speed >= 250) {
        for (int motor_index = 0; motor_index < number_wheels; motor_index++) {
            if (data[motor_index] > 0) {
                data[motor_index] = map_a(data[motor_index], 0, max_speed, min_speed, 250);
            } else {
                data[motor_index] = map_a(data[motor_index], -max_speed, 0, -250, -min_speed);
            }
        }
    } else {
        max_speed = 250;
        for (int motor_index = 0; motor_index < number_wheels; motor_index++) {
            data[motor_index] =  map_a(abs_a(data[motor_index]), 0, max_speed, min_speed, 250) * ((data[motor_index] >= 0) ? 1 : (-1));
        }
    }

    return data;
}


universal_wheel_base::~universal_wheel_base() {
    // delete[] wheels;
    // delete[] data;
}
