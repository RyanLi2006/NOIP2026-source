#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e3+10;
const int mod=1e9+7;
int c,T;
int n,p,a[N];
int qpow(int x,int k)
{
    int base=x,res=1;
    while(k){
        if(k&1) res=res*base%mod;
        base=base*base%mod;
        k/=2;
    }
    return res;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        int ans=0;
        for(int i=1;i<=n;i++){
            for(int j=n*i;j<=i+n*(n-1);j++){
                ans=(ans+qpow(p,j))%mod;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
