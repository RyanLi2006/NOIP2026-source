#include<bits/stdc++.h>
#define int long long
using namespace std;
int d(int x,int y)
{
    if(x%y==0) return 0;
    return y-x%y;
}
void solve()
{
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    int cha=b-a;
    if(cha==0)
    {
        cout<<a<<'\n';
        return;
    }
    int ans=8e18;
    for(int i=1;i*i<=cha;i++)
    {
        if(cha%i==0)
        {
            int x=d(a,i);
            ans=min(ans,(a+x)*(b+x)/i);
            x=d(a,cha/i);
            //if(cha/i==10000) cout<<(a+x)*(b+x)/(cha/i)<<endl;
            ans=min(ans,(a+x)*(b+x)/(cha/i));
        }
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}