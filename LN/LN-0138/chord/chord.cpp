#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
int a, b, tmp, x, c, t;
vector<ll> y;
ll gcd(ll x, ll y){
    if(y == 0) return x;
    return gcd(y, x%y);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--){
        y.clear();
        scanf("%d%d", &a, &b);
        if(a > b) swap(a, b);
        int l = sqrt(b-a)+1;
        for(int i = 1; i <= l; i++){
            if((b-a) % i == 0) y.push_back(i), y.push_back((b-a)/i);
        }
        sort(y.begin(), y.end());
        //for(int i = 0; i < y.size(); i++) cerr<<y[i]<<" ";
        //cerr<<endl;
        ll A = a;
        for(int i = 0; i < y.size(); i++) if(y[i] >= a){ A = y[i]; break; }
        ll B = A-a + b;
        //cerr<<a<<" "<<b<<" "<<A<<" "<<B<<" ";
        ll ans = min(A/gcd(A,B)*B, a/gcd(a,b)*b);
        if(a != b){
            A = (a/(b-a)+1)*(b-a);
            B = A-a+b;
            ans = min(ans, A/gcd(A,B)*B);
        }
        printf("%llu\n", ans);
    }
return 0;
}
