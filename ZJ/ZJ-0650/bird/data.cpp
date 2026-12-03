#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("bird.in", "w", stdout);
    int c = 0, T = 10;
    printf("%d %d\n", c, T);
    while(T--) {
        int n = rand() % 5 + 1, p = rand() % 5 + 1;
        printf("%d %d\n", n, p);
        for(int i= 1; i <= n; i++) printf("0 ");puts("");
    }
    return 0;
}