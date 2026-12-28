#include <iostream>
using namespace std;

int main() {
    int q[100], n, f = -1, r = -1, ch, x;

    cout << "Enter size: ";
    cin >> n;

    do {
        cout << "\n1.Enqueue 2.Dequeue 3.Display 4.Exit: ";
        cin >> ch;

        if (ch == 1) {
            if (r == n - 1)
                cout << "Overflow";
            else {
                cin >> x;
                if (f == -1) f = 0;
                q[++r] = x;
            }
        }
        else if (ch == 2) {
            if (f == -1 || f > r)
                cout << "Underflow";
            else
                cout << "Deleted: " << q[f++];
        }
        else if (ch == 3) {
            for (int i = f; i <= r; i++)
                cout << q[i] << " ";
        }
    } while (ch != 4);

    return 0;
}