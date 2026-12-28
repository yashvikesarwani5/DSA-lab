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
            if ((r + 1) % n == f)
                cout << "Overflow";
            else {
                cin >> x;
                if (f == -1)
                    f = r = 0;
                else
                    r = (r + 1) % n;
                q[r] = x;
            }
        }
        else if (ch == 2) {
            if (f == -1)
                cout << "Underflow";
            else {
                cout << "Deleted: " << q[f];
                if (f == r)
                    f = r = -1;
                else
                    f = (f + 1) % n;
            }
        }
        else if (ch == 3) {
            if (f != -1) {
                int i = f;
                while (true) {
                    cout << q[i] << " ";
                    if (i == r) break;
                    i = (i + 1) % n;
                }
            }
        }
    } while (ch != 4);

    return 0;
}