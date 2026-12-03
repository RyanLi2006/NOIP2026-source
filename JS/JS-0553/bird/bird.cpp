#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5011;
const int mod=1e9+7;
int a[maxn];

ll fp(ll n,int x){
    if(x==0) return 1;
    //
    ll t=1;
    if(x%2==1){
        t=n;
    }
    //
    ll k=fp(n,x/2)%mod;
    //
    return k*k*t%mod;
}

void solve(){
    int n,p;
    cin >> n >> p;
    //
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    //
    return;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //
    int c,T;
    //
    cin >> c >> T;
    cout << fp(c,T);
    //
    while(T--){
        //solve();
    }
    //
    return 0;
}
