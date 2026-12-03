#include <bits/stdc++.h>
#define int long long
#define Pii pair<int, int>
#define Fr first
#define Sc second

using namespace std;

signed main() { 
    // ios:: sync_with_stdio(0), cin.tie(0);
    system("g++ chord.cpp -o chord -Wall -O2");
    system("g++ tmp.cpp -o tmp -Wall -O2");
    system("g++ date.cpp -o date -Wall -O2");
    for (int i = 1; i; i++) {
        system("./date > 1.in");
        system("./chord < 1.in > chord.out");
        system("./tmp < 1.in > tmp.out");
        if (system("diff chord.out tmp.out -Bb")) {
            cout << "Worng answar\n";
            break;
        }
        cout << "Accept on test" << i << '\n'; 
    }
}
/*
cd "/home/noilinux/HN-0053/chord" && ulimit -s 1024000 && g++ checker.cpp -o checker -Wall -O2 && ./checker
*/