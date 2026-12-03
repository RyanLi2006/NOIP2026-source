#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int A, B;
int D;

ll clac(int x){
    int da = x - A % x;
    ll nowA = A + da;
    ll nowB = B + da;
    ll res = nowA * nowB / x;
    return res;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int T, c;
    scanf("%d%d", &c, &T);
    while(T--){
        scanf("%d%d", &A, &B);
        if(A < B) swap(A, B);
        D = A - B;

        ll ans = 1ll * A * B;
        for(int i= 1; i * i<= D; i++){
            if(D % i != 0) continue;
            ans = min(ans, clac(i));
            ans = min(ans, clac(D/i));
        }

        if(D == 0) ans = min(ans, 1ll*A);
        printf("%lld\n", ans);
    }
    return 0;
}
// big#Surprise@26
