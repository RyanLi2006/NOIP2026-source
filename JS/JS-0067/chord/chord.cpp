#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <queue>
#include <deque>
#include <map>
#include <set>
#include <unordered_map>
#include <bitset>
#define ll long long

using namespace std;

const ll INF = 1e18;
int C, T, a, b;
ll ans;

ll minl(ll x, ll y){
    if(x < y) return x;
    return y;
}

ll gcd(ll x, ll y){
    if(!y) return x;
    return gcd(y, x%y);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--){
        scanf("%d%d", &a, &b);
        int d = abs(a-b);
        if(d == 0){
            printf("%d\n", a);
            continue;
        }
        ll x, y;
        ans = INF;
        for(int i = 1; i*i <= d; i++){
            if(d % i == 0){
                int t = i;
                if(a % t == 0 && b % t == 0){
                    x = a, y = b;
                }
                else{
                    x = 1ll*t*(a/t+1), y = 1ll*t*(b/t+1);
                }
                ans = minl(ans, x * y / gcd(x, y));
                t = d/i;
                if(a % t == 0 && b % t == 0){
                    x = a, y = b;
                }
                else{
                    x = 1ll*t*(a/t+1), y = 1ll*t*(b/t+1);
                }
                ans = minl(ans, x * y / gcd(x, y));
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
