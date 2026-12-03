#include <bits/stdc++.h>
using namespace std;

signed main() {
    srand(time(NULL));
    freopen("chordt.in", "w", stdout);
    cout <<"0 10\n";
    for (int t = 1; t <= 10; t++) {
        printf("%d %d\n", ((rand() % 1000) + 1), ((rand() % 1000) + 1));
    }
    return 0;
}