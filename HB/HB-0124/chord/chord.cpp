#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+10;
int c,T,a,b;
int lcm(int a,int b)
{
    return a/__gcd(a,b)*b;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b-a>1e4){
            cout<<(b-a)*2<<'\n';
            continue;
        }
        int ans=inf;
        for(int x=a;x<=b;x++){
            ans=min(ans,lcm(x,b+x-a));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
