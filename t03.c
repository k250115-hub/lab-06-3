#include <stdio.h>

int main() {
    int status, present = 0, absent;
    
    for (int i = 1; i <= 30; i++) {
        printf("Enter 1 if student %d is present, 0 if absent: ", i);
        scanf("%d", &status);

        if (status == 1) {
            present++;
        }
    }

    absent = 30 - present;

    printf("Total present students: %d\n", present);
    printf("Total absent students: %d\n", absent);

    return 0;
}
