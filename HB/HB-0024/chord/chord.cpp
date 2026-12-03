#include<bits/stdc++.h>
#define int long long 
using namespace std;
constexpr int inf=1e18;

int N,M,D,res;

inline int gcd(int x,int y)
{
    if(y==0) return x;
    return gcd(y,x%y);
}

void solve()
{
    // cerr<<"CASE\n";

    cin>>N>>M; res=inf; D=max(N,M)-min(N,M);

    if(N==M) return cout<<N<<'\n', void();

    // cerr<<"ok\n";

    for(int i=1;i<=ceil(sqrt(D));i++){
        if(D%i!=0) continue;
        int x=N%i, y=(i-x)%i;
        __int128 lcm=(__int128)1*(N+y)*(M+y)/gcd(N+y,M+y);
        if(lcm>(__int128)1e18) continue;
        res=min(res,(int)lcm);
        x=N%(D/i), y=((D/i)-x)%(D/i);
        lcm=(__int128)1*(N+y)*(M+y)/gcd(N+y,M+y);
        if(lcm>(__int128)1e18) continue;
        res=min(res,(int)lcm);
    }

    cout<<res<<'\n';

}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,t; cin>>c>>t;
    while(t--) solve();
}