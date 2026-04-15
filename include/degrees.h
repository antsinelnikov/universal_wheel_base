#ifndef WHEELS_DEGREES_H
#define WHEELS_DEGREES_H

// degrees is a structure containing the angles alpha, beta, and gamma required for calculations,
// as well as the distance from the wheel center to the origin of the wheel base coordinate system.
// Speed calculation documentation can be found in math_ru.md and math_en.md

struct degrees {
   // angle between the perpendicular to the roller slip axis and the perpendicular to the wheel (see math_ru.md or math_en.md)
   double gamma;

   // rotation angle between the main coordinate system and the wheel's coordinate system (see math_ru.md or math_en.md)
   double beta;

   // angle between the X axis of the main coordinate system and the radius vector to point M — projection of the wheel center (see math_ru.md or math_en.md)
   double alfa;

   // distance between the origin and the projection of the wheel center (see math_ru.md or math_en.md)
   double r;
};

#endif //WHEELS_DEGREES_H
