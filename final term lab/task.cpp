#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    int state = 0; // 0 = q0 (accept), 1 = q1 (dead)

    for(int i = 0; i < s.length(); i++) {
        char ch = s[i];

        if(state == 0) {
            if(ch == 'a') {
                state = 0;
            }
            else if(ch == 'b') {
                state = 0;
            }
            else {
                state = 1; // invalid character
            }
        }
        else if(state == 1) {
            state = 1; // dead state stays dead
        }
    }

    if(state == 0) {
        cout << "Accepted" << endl;
    }
    else {
        cout << "Rejected" << endl;
    }

    return 0;
}
