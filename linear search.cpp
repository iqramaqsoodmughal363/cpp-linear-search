#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key) return i;
    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40};
    int idx = linearSearch(arr, 4, 30);
    if (idx != -1) cout << "Found at " << idx;
    else cout << "Not Found";
    return 0;
}
