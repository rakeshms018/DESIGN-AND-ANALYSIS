#include <iostream>
using namespace std;

void quickSort(int a[], int l, int r) {
    if (l >= r) return;

    int pivot = a[r], i = l - 1;

    for (int j = l; j < r; j++) {
        if (a[j] < pivot)
            swap(a[++i], a[j]);
    }
    swap(a[i + 1], a[r]);

    int p = i + 1;
    quickSort(a, l, p - 1);
    quickSort(a, p + 1, r);
}

int main() {
    int a[] = {5, 3, 8, 2, 1};
    int n = 5;

    quickSort(a, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
}