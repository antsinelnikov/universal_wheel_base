# Universal Library for Wheel Base Control

---
> 🇷🇺 [Русская версия](/docs/rus/README.md)
---

## Introduction

We have been participating in various robotics competitions for quite some time, and we have always faced the problem 
of writing code for wheel bases — there is little information available online, and ready-made libraries are even harder 
to find. That is why we decided to create our own library.

---

## Getting Started

You will need the wheel base itself and the electronics to control it. After that, connect the library by downloading it 
from GitHub. A basic knowledge and understanding of C++ is also required. For better results, we recommend reading 
the [documentation](/docs/eng) — it is not long and will not take much time.

---

## Core Functions for Working with the Wheel Base

When writing the code, you need to create a dynamic array of type `degrees`, in which you define all wheel positions in 
space. For the wheel base to work correctly, we recommend reading the 
documentation — [the mathematics description](/docs/eng/maths_eng.md) explains which angle is responsible for what.
Then use the `set_wheel_data` function to pass the angle parameters to each wheel.

Next, create a class of type `universal_wheel_base`, passing the wheel array, the number of wheels, and the angle array
as parameters.

Your wheel control class is ready.

Core methods of the class:

- `move(int speed_x, int speed_y, int speed_rotate)` — writes rotation speeds to all elements of the `wheels` array
- `send_data(int min_speed)` — returns a reference to an `int` array containing the wheel speeds of the base

Examples of basic wheel base configurations can be found [here](/basic_bases/basic_wheel_bases.cpp).
