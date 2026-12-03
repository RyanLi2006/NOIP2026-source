#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    system("g++ -o data data.cpp -std=c++14 -O2");
    system("g++ -o brave brave.cpp -std=c++14 -O2");
    system("g++ -o std std.cpp -std=c++14 -O2");
    while(1) {
        system("./data > brave.in");
        system("./brave < brave.in > brave.out");
        system("./std < brave.in > std.out");
        if(system("diff brave.out std.out")) {
            cout << "WA";
            return 0;
        }
        cout << "AC\n";
    }
}