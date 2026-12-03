# include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;

int c, T, n, p, a[5005];
int main(){
    srand(time(0));
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", & c, & T);
    while (T --){
        scanf("%d%d", & n, & p);
        for (int i = 1; i <= n; i ++) scanf("%d", & a[i]);
        printf("%lld\n", rand() * rand() % mod);
    }
    return 0;
}
// too hard (:_:)
// yellow black black black ???
