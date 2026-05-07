#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 5; i=i+1) {
        char ch = 'A';
        for (int j = 1; j <= i; j=j+1) {
            cout << ch << " ";
            ch++;
        }
        cout << endl;
    }
    return 0;
}
