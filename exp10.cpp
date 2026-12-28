#include <iostream>
using namespace std;

void merge(int a[], int l, int m, int r) {
    int b[100], i = l, j = m + 1, k = 0;

    while (i <= m && j <= r) {
        if (a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while (i <= m) b[k++] = a[i++];
    while (j <= r) b[k++] = a[j++];

    for (i = 0; i < k; i++)
        a[l + i] = b[i];
}

void sort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        sort(a, l, m);
        sort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int main() {
    int a[100], n;

    cout << "Enter size: ";
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[i];

    sort(a, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}