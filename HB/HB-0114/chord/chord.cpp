#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=2e18+5;

int c,T;
int a,b;

int gcd(int x,int y){return (!y?x:gcd(y,x%y));}

void solve()
{
    cin>>a>>b;
    if(a==b){cout<<a<<'\n';return;}
    if(a<b)swap(a,b);
    if(b==1){cout<<a<<'\n';return;}
    int t=a-b;
    
    int ans=a/gcd(a,b)*b;
    for(int i=1;i<=sqrt(t);i++)
    {
        if(t%i==0)
        {
            int z=i;
            int x=a+z-a%z,y=b+z-b%z;
            ans=min(ans,x/gcd(x,y)*y);
            z=t/i;
            x=a+z-a%z,y=b+z-b%z;
            ans=min(ans,x/gcd(x,y)*y);
        }
    }
    cout<<ans<<'\n';
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}
//bie gua qiuqiule qwq
//rp++ rp++ rp++