#include <bits/stdc++.h>
using namespace std;

string name = "chord";
int testcount = 1000000;

signed main() {

    for(int i = 1; i <= testcount; i++) {
        system("./shuju");
        system("./baoli");
        system(("./" + name).c_str());
        if(system(("diff " + name + ".ans " + name + ".out -w").c_str())) {
            cout << "WA\n";
            return 0;
        }
    }
    cout << "All tests are pass!\n";

    return 0;
}