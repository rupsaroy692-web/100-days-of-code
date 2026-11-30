#include <stdio.h>

enum Day {
    MONDAY = 1,
    TUESDAY = 2,
    WEDNESDAY = 3,
    THURSDAY = 4,
    FRIDAY = 5
};

int main() {
    enum Day d;

    for (d = MONDAY; d <= FRIDAY; d++) {
        printf("Enum value = %d\n", d);
    }

    return 0;
}