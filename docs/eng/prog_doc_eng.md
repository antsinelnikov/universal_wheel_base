# Code Description

For a better understanding of the calculations performed in the code, we recommend first reading the [mathematical foundation of the library](/docs/eng/maths_eng.md).

---

## Mathematics

Since the goal was to make the library free of external dependencies, the `trigonom` files implement a custom calculation of trigonometric functions using the Maclaurin series up to the 10th term.

Three functions are implemented: sine, cosine, and tangent.

Function declarations:

```cpp
sin_t(angle, n)
cos_t(angle, n)
tan_t(angle, n)
```

- `angle` — a variable of type `float` representing the angle value
- `n` — an optional parameter, default value is `10`

All functions return a value of type `double`.

---

## Speed Calculation for an Individual Wheel

The calculation for each wheel is handled in the `wheel_math` files. They define the class `wheel_math`, whose methods compute the speed of a specific wheel in the wheel base. The files also contain the `wheel` structure (which includes the `wheel_math` class and a `speed` field of type `int`) and the following helper functions:

- `fabs_a` — absolute value for variables of type `float`
- `abs_a` — absolute value for variables of type `int`
- `map_a` — an analog of Arduino's `map()`: maps a numeric value from one range to another

### Fields of the `wheel_math` class

- `sum` — auxiliary matrix; sum of the wheel's motion vector and the projection of the wheel's slip vector
- `rotate` — auxiliary matrix; transition to the basis attached to the wheel
- `vel_sum` — auxiliary matrix; sum of horizontal, vertical, and rotational motion speeds
- `vel` — matrix of final coefficients for speed calculation
- `gamma` — angle between the perpendicular to the roller slip axis and the perpendicular to the wheel
- `beta` — rotation angle between the main coordinate system and the wheel's coordinate system
- `alfa` — angle between the X axis of the main coordinate system and the radius vector to point M (projection of the wheel center)
- `r` — distance between the origin and the projection of the wheel center

### Methods of the `wheel_math` class

- `wheel_math(double gam, double bet, double alf, double rar)` — constructor that accepts wheel angle parameters as separate variables
- `wheel_math(degrees data)` — constructor that accepts parameters via a `degrees` structure from `degrees.h`;
  provided for the convenience of users with different coding styles
- `calculate_matrix()` — computes the coefficients for speed calculations
- `calculate_vel()` — helper method for `calculate_matrix`; calculates the final coefficients
- `get_speed(int speed_x, int speed_y, int speed_rotate)` — the library's main method; returns the wheel speed relative to the given trajectory vector

To modify the angular parameters of an already created object, two methods are available:

- `set_wheel_data(double gam, double bet, double alf, double rar)` — passing parameters as separate variables
- `set_wheel_data(degrees data)` — passing parameters via the `degrees` structure

---

## Unified Class for the Entire Wheel Base

The `universal_wheel_base` files contain the library's main class for controlling the wheel base.

### Fields of the `universal_wheel_base` class

- `wheels` — dynamic array of type `wheel` for managing the wheel base
- `number_wheels` — number of wheels in the base (typically 3 or 4)
- `data` — dynamic array of type `degrees` for storing wheel angle data

### Methods of the `universal_wheel_base` class

- `universal_wheel_base(wheel *wheelss, int number_wheelss, degrees *dat)` — initializing constructor
- `move(int speed_x, int speed_y, int speed_rotate)` — writes rotation speeds to all elements of the `wheels` array
- `send_data(int min_speed)` — returns a reference to an `int` array containing the wheel speeds of the base