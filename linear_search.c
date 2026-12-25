#include <stdio.h>
int main() {
    int arr[] = {25, 10, 45, 5, 30}, n = 5, key = 45, pos = -1;
    int max = arr[0], min = arr[0];
    for(int i = 0; i < n; i++) {
        if(arr[i] == key) pos = i;
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }
    if(pos != -1) printf("Item %d found at index %d\n", key, pos);
    else printf("Item not found\n");
    printf("Max: %d, Min: %d\n", max, min);
    return 0;
}
