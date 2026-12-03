#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+10;
int a[maxn];
int n,p;
const int MOD=1e9+7;
bool fit_1(int n){
    if(n<=3)return true;
    return false;
}
void solve1(){
    if(n==1){
        if(a[0]==0)cout<<(p+1)%MOD;
        else if(a[0]==1)cout<<p%MOD;
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(fit_1(n))solve1();
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    int c,t;cin>>c>>t;
    for(int i=1;i<=t;i++){
        solve();
    }
    return 0;
}
