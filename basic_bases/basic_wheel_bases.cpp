#include <iostream>

#include "../include/wheel_math.h"

#include "../include/trigomon.h"

#include "../include/universal_wheel_base.h"

using namespace std;

int main() {
    int* test;
    degrees *my_degrees = new degrees[4];
    wheel *wheels = new wheel[4];

// 4 mecanum base data
    my_degrees[0] = degrees(45, -90, -45, 1);
    my_degrees[1] = degrees(-45, -90, 45, 1);
    my_degrees[2] = degrees(45, 90, 135, 1);
    my_degrees[3] = degrees(-45, 90, -135, 1);

    wheels[0].wh.set_wheel_data(my_degrees[0]);
    wheels[1].wh.set_wheel_data(my_degrees[1]);
    wheels[2].wh.set_wheel_data(my_degrees[2]);
    wheels[3].wh.set_wheel_data(my_degrees[3]);

    universal_wheel_base my_base1(wheels, 4, my_degrees);
    
// 4 mecanum base basic_bases
    my_base1.move(0, 0, 100);
    test = my_base1.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << " " << test[3] << endl;
    my_base1.move(100, 0, 0);
    test = my_base1.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << " " << test[3] << endl;
    my_base1.move(0, 100, 0);
    test = my_base1.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << " " << test[3] << endl << endl;



// 4 omni base data
    my_degrees[0] = degrees(0, -90, 0, 1);
    my_degrees[1] = degrees(0, -180, 90, 1);
    my_degrees[2] = degrees(0, 90, 180, 1);
    my_degrees[3] = degrees(0, 0, -90, 1);

    wheels[0].wh.set_wheel_data(my_degrees[0]);
    wheels[1].wh.set_wheel_data(my_degrees[1]);
    wheels[2].wh.set_wheel_data(my_degrees[2]);
    wheels[3].wh.set_wheel_data(my_degrees[3]);

    universal_wheel_base my_base2(wheels, 4, my_degrees);
    
// 4 omni base basic_bases
    my_base2.move(0, 0, 100);
    test = my_base2.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << " " << test[3] << endl;
    my_base2.move(100, 0, 0);
    test = my_base2.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << " " << test[3] << endl;
    my_base2.move(0, 100, 0);
    test = my_base2.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << " " << test[3] << endl << endl;



// 3 omni base data
    my_degrees[0] = degrees(0, 270, 0, 1);
    my_degrees[1] = degrees(0, 150, 120, 1);
    my_degrees[2] = degrees(0, 30, 240, 1);

    wheels[0].wh.set_wheel_data(my_degrees[0]);
    wheels[1].wh.set_wheel_data(my_degrees[1]);
    wheels[2].wh.set_wheel_data(my_degrees[2]);

    universal_wheel_base my_base3(wheels, 3, my_degrees);
    
// 3 omni base basic_bases
    my_base3.move(0, 0, 100);
    test = my_base3.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << endl;
    my_base3.move(100, 0, 0);
    test = my_base3.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << endl;
    my_base3.move(0, 100, 0);
    test = my_base3.send_data(0);
    cout << test[0] << " " << test[1]  << " " << test[2] << endl << endl;

    cout << "DONE" << endl;

    return 0;
}
