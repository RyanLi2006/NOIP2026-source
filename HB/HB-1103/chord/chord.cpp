#include <bits/stdc++.h>
using namespace std;
#define el '\n'
#define ll long long
int c,t;
ll a,b;
ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
void solve(){
    cin >> a >> b;
    if(a<b) swap(a,b);
    int t=a-b;
    if(gcd(a,b)!=1||b==1){
        cout << a/gcd(a,b)*b << el;
        return ;
    }
    if(t==1){
        cout << a*b << el;
        return ;
    }
    for(ll i=2;i*i<=t;i++){
        if(t%i==0){
            while(t/i>=b&&t%i==0) t/=i;
            if(t/i<b) break;
        }
    }
    ll ansa=a+t-b%t;
    ll ansb=ansa-a+b;
    cout << ansa/gcd(ansa,ansb)*ansb << el;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
