#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int x,int y){return x/__gcd(x,y)*y;}
int cal(int x,int y,int p){return lcm((x+p-1)/p*p,(y+p-1)/p*p);}
void solve()
{
    int a,b;
    cin>>a>>b;
    int ans=lcm(a,b);
    int p=abs(a-b);
    for(int i=1;i*i<=p;i++)
    {
        if(p%i==0)
        {
            ans=min(ans,cal(a,b,i));
            ans=min(ans,cal(a,b,p/i));
        }
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;while(T--)solve();
    return 0;
}
/*
If it ain't XO then it gotta go.
*/
