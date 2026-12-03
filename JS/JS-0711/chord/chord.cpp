#include<iostream>

using namespace std;

using ll = long long;

int c, t;
ll a, b;

ll gcd(ll a, ll b){
    if(b == 0) return a;
    return gcd(b, a%b);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    for(int i = 1;i <= t;i++){
        scanf("%lld%lld", &a, &b);
        if(a > b) swap(a, b);
        ll k = b/a, s = b-a, mx = 0;
        if(k == 1){
            if(s != 0){
                a = ((a + s - 1)/s) * s;
                b = ((b + s - 1)/s) * s;
            }
            printf("%lld\n", a/gcd(a, b)*b);
            continue;
        }
        for(ll j = 1;j*j <= s;j++){
            if(s % j == 0){
                if(s/j < k){
                    mx = max(s/j, mx);
                }else if(j < k){
                    mx = max(j, mx);
                }
            }
        }
        printf("%lld\n", s + s/mx);
    }
}
