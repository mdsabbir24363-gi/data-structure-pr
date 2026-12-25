#include <stdio.h>
int main() {
    int arr[] = {10, 20, 30, 40, 50}, n = 5, key = 40;
    int low = 0, high = n - 1, mid, found = -1;
    while(low <= high) {
        mid = (low + high) / 2;
        if(arr[mid] == key) { found = mid; break; }
        else if(arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if(found != -1) printf("Found at index %d\n", found);
    else printf("Not found\n");
    return 0;
}
