#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define fir first
#define sec second
#define pb push_back
#define mk make_pair
#define sz(a) (int)(a).size()
using namespace std;
const int N=1e5+5;
const ll mod=1e9+7;
int n;
ll p,a[N];
ll qpow(ll aa,ll bb){
    ll as=1;
    while(bb){
        if(bb&1) as=as*aa%mod;
        aa=aa*aa%mod;
        bb>>=1;
    }
    return as;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,_;
    cin>>c>>_;
    while(_--){
        cin>>n>>p;
        rep(i,1,n) cin>>a[i];
        cout<<qpow(p,(n+1)*n)<<endl;
    }
    return 0;
}
