# Speed Calculation Description

## Problem Statement

The program takes 3 numbers as input — the speeds of the wheel base: 2 linear motion speeds and 1 rotational motion speed.
The goal is to derive a formula for calculating motor speeds based on the input data.

## Variable Definitions

We introduce a unified rectangular Cartesian coordinate system $O x y$ for the robot.
Consider the calculation of the rotation speed of a single wheel in the base:

![math_oy](../pictures/math_vel.jpg)

For the wheel, we define its own coordinate system $O x_i y_i$ with the same orientation as $O x y$ according to the following rule:
The vector $x_i$ points in the direction of wheel movement when its drive axis rotates in the positive direction defined by the user's program.

Let $\beta$ denote the rotation angle $O x y \to O x_i y_i$ (in degrees, counter-clockwise).

Let $\gamma$ denote the angle (in degrees, counter-clockwise) between $y_i$ and the perpendicular to the roller rotation axis of the wheel.

Let point

$$ M \begin{pmatrix} r_x & r_y\end{pmatrix} $$

denote the projection of the wheel center onto the coordinate plane $O x y$.

Let $\alpha$ denote the angle (in degrees, counter-clockwise) between the vector x and the radius vector to
```math
M \begin{pmatrix} r_x & r_y \end{pmatrix}
```

Let $A$ denote the trajectory vector of the wheel base motion.

$$ A = \begin{pmatrix} v_x \\ v_y \\ v_z \end{pmatrix} $$

The following steps are required for the calculations:
1) Transform $A$ into vector $V$ of the wheel's instantaneous motion
2) Calculate the coordinates of $V$ in $O x_i y_i$
3) Convert $V$ into the wheel's rotation speed, accounting for the roller rotation direction

## Solution

Let $v_r$ have the following meaning:

![beautiful picture](../pictures/math_oy.jpg)

Then the transformation of $A$ into $V$ is as follows:

$$ V =
\begin{bmatrix}
1 & 0 & -r_y \\
0 & 1 & r_x
\end{bmatrix}
\ast A $$

To calculate the coordinates of $V$ in $O x_i y_i$, it is sufficient to apply a rotation by angle $\beta$:
```math
V_i =
\begin{bmatrix}
\cos(\beta) & -\sin(\beta) \\
\sin(\beta) & \cos(\beta)
\end{bmatrix}
\ast V
```

To calculate the wheel's rotation speed, consider the following figure:

![math_vel](../pictures/math_vel_addition.jpg)

To project the roller rotation vector onto the wheel rotation vector — that is, to calculate the wheel's rotation speed — the following formula is applied:

$$u_i =
\begin{bmatrix}
1 &
\tan(\alpha)
\end{bmatrix}
\ast V_i
$$

Writing out the full formula:

$$u_i =
\begin{bmatrix}
1 & \tan(\alpha)
\end{bmatrix}
\ast
\begin{bmatrix}
\cos(\beta) & -\sin(\beta) \\
\sin(\beta) & \cos(\beta)
\end{bmatrix}
\ast
\begin{bmatrix}
1 & 0 & -r_y \\
0 & 1 & r_x
\end{bmatrix}
\ast A
$$

Let $h_i$ denote the product of the first three matrices.
Then, for a base of $n$ wheels, the rotation speed formula is:

$$u_i = h_i \ast A, \quad i = 1, \dots, n$$

Or equivalently:
```math
\begin{bmatrix}
u_1 \\
\dots \\
u_n
\end{bmatrix}
=
\begin{bmatrix}
h_1 \\
\dots \\
h_n
\end{bmatrix}
\ast A
```

Thus, for the software calculation of motor speeds, the matrix
```math
\begin{bmatrix}
h_1 \\
\dots \\
h_n
\end{bmatrix}
```
is stored in the program. To calculate the speeds, it is multiplied by the trajectory vector $A$, yielding the matrix of target speeds.