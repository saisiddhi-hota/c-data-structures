#include <stdio.h>
// Define the Time structure
struct Time {
    int hours;
    int minutes;
};
// Function to add and display the sum
void addTime(struct Time t1, struct Time t2) {
    struct Time sum;
    // Add minutes and hours
    sum.minutes = t1.minutes + t2.minutes;
    sum.hours = t1.hours + t2.hours;
    // Convert minutes over 60 into hours
    if (sum.minutes >= 60) {
        sum.hours += sum.minutes / 60;
        sum.minutes = sum.minutes % 60;
    }
    // Display the output exactly as requested
    printf("Sum:%dHours %d mins\n", sum.hours, sum.minutes);
}
int main() {
    struct Time time1, time2;
    // Read input for Time 1
    printf("Time1: ");
    scanf("%d %d", &time1.hours, &time1.minutes);
    // Read input for Time 2
    printf("Time 2: ");
    scanf("%d %d", &time2.hours, &time2.minutes);
    
    addTime(time1, time2);

    return 0;
}
