#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p1, *p2;

    // 1. malloc(): 2 integers ke liye memory li
    p1 = (int*)malloc(2 * sizeof(int));
    p1[0] = 10;
    p1[1] = 20;
    printf("malloc values: %d, %d\n", p1[0], p1[1]);

    // 2. calloc(): 3 blocks banaye (default value 0 hogi)
    p2 = (int*)calloc(3, sizeof(int));
    printf("calloc default values: %d, %d, %d\n", p2[0], p2[1], p2[2]);

    // 3. realloc(): p1 ka size badha kar 3 integers kiya
    p1 = (int*)realloc(p1, 3 * sizeof(int));
    p1[2] = 30;
    printf("After realloc values: %d, %d, %d\n", p1[0], p1[1], p1[2]);

    // 4. free(): Memory khali ki
    free(p1);
    free(p2);
    printf("Memory freed successfully!");

    return 0;
}
