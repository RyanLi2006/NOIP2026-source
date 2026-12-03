#include<bits/stdc++.h>
using namespace std;
int main() {
    freopen("bbb.cpp", "w", stdout);
    cout << hex;
    for(int i = 0x3000; i < 0x3100; i ++) {
        cout << "\tcout << \"\\\\u" << i << ": \" << \"\\u" << i << "\\n\";\n";
    }
    return 0;
}