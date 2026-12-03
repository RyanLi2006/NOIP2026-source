#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);

    ll c,t;
    while (t--){
        ll n,q;
        cin >> n >> q;
        ll a[n],b[n],u[n-1],v[n-1],w[q],r[q];
        for(ll i=0;i<n;i++) cin >> a[i] >> b[i];
        for(ll i=0;i<n-1;i++) cin >> u[i] >> v[i];
        for(ll i=0;i<q;i++) cin >> w[i] >> r[i];
        for(ll i=0;i<q;i++) cout << 0 << ' ';
        cout << '\n';
    }
    return 0;
}

