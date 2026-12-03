#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    system("g++ -o data data.cpp -std=c++14 -O2");
    system("g++ -o chord chord.cpp -std=c++14 -O2");
    system("g++ -o std std.cpp -std=c++14 -O2");
    while(1) {
        system("./data > chord.in");
        system("./chord < chord.in > chord.out");
        system("./std < chord.in > std.out");
        if(system("diff chord.out std.out")) {
            cout << "WA";
            return 0;
        }
        cout << "AC\n";
    }
}