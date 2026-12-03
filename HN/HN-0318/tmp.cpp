#include<bits/stdc++.h>
using namespace std;
int main() {
    for (int i = 1; i <= 1000; i++) {
        system("./data"); system("./a"); system("./b");
        if (system("diff -b a.out a.ans")) return 0;
        cout << "Accepted on #" << i << '\n';
    }
    return 0;
}