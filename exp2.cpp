    #include <iostream>
using namespace std;

int main() {
    int a[100], n, top = -1;

    cout << "Enter size: ";
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[++top];

    if (top == -1)
        cout << "Underflow";
    else
        cout << "Popped: " << a[top--];

    cout << "\nStack: ";
    for (int i = top; i >= 0; i--)
        cout << a[i] << " ";

    return 0;
}