#include <math.h>

double angleClock(int hour, int minutes) {
    float hang = (30*(hour%12)) + (0.5*minutes);
    float mang = 6 * minutes;

    float diff = hang-mang;
    if(diff<0) diff += -2*diff;
    return diff<360-diff ? diff:360-diff;
}