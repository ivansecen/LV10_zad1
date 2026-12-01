#include <iostream>
    using namespace std;

    int main() 
    {
        int P, K, T;
        cin >> P >> K >> T;

        int minute = 0;
        while (P < T) {
            P += K;
            if (P > 100) {
                P = 100;
            }
            minute++;
        }

        cout << minute << " " << P << endl;
        return 0;
    }



