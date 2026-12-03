#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e5+5;

ll gcd(ll a,ll b){
    if(!b) return a;
    else return gcd(b,a%b);
}

int n,p,a[N];
ll mod=1e9+7;

void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    ll sum=1;
    for(int i=1;i<=n;i++){
        sum=sum*n%mod;        
    }
    cout<<sum<<"\n";
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }

    return 0;
}