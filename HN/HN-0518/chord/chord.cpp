#include<bits/stdc++.h>
using namespace std;
long long a, b;
void solve(){
    //freopen("chord6.in", "r", stdin);
    //freopen("chord6.out", "w", stdout);
    scanf("%lld%lld", &a, &b);
    if(a > b) swap(a, b);
    if(a == b){
        printf("%lld\n", a);
        return ;
    }
    vector<long long> tt;
    long long d = b-a, ans = LONG_LONG_MAX;
    for(long long i = 1; i * i <= d; i++){
        if(d / i * i == d){
            ans = min(ans, (b/i*i == b ? b : b+i-b%i) * (a/i*i == a ? a : a+i-a%i) / __gcd((b/i*i == b ? b : b+i-b%i), (a/i*i == a ? a : a+i-a%i)));
            tt.push_back(d/i);
        }
    }
    sort(tt.begin(), tt.end());
    for(long long i : tt){
        ans = min(ans, (b/i*i == b ? b : b+i-b%i) * (a/i*i == a ? a : a+i-a%i) / __gcd((b/i*i == b ? b : b+i-b%i), (a/i*i == a ? a : a+i-a%i)));
    }
    printf("%lld\n", ans);
    return ;
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    long long ___, _____;
    scanf("%lld%lld", &_____, &___);
    while(___--) solve();
    return 0;
}
//1h 才发现直接做复杂度是对的，退役吧。