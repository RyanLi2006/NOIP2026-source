#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,ttt;
int a,b;
int gcd(int x,int y)
{
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>cid>>ttt;
    while(ttt--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        int ans=a*b/gcd(a,b);
        for(int x=a;x<=b;x++)
        {
            int y=x+b-a;
            ans=min(ans,x*y/gcd(x,y));
        }
        cout<<ans<<"\n";
    }
    return 0;
}