#include<bits/stdc++.h>
#define ll long long
#define PI pair<int,int>
using namespace std;
int c,ti;
int x,y;
ll ans;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>ti;
    while(ti--)
    {
        cin>>x>>y;
        if(x>y)swap(x,y);
        int z=y-x;
        ans=1e18;
        ans=min(ans,1ll*x*y/__gcd(x,y));
        if(z!=0)
        {
            if(x>z)
            {
                if(x%z!=0)
                {
                    int t=x/z*z+z-x;
                    x+=t,y+=t;
                }
                ans=min(ans,1ll*x*y/__gcd(x,y));
            }
            else
            {
                for(int i=1;i<=sqrt(z);i++)
                {
                    if(z%i==0)
                    {
                        if(i>=x)
                        {
                            int t=i-x;
                            int tx=x+t,ty=y+t;
                            ans=min(ans,1ll*tx*ty/__gcd(tx,ty));
                        }
                        if(z/i>=x)
                        {
                            int t=z/i-x;
                            int tx=x+t,ty=y+t;
                            ans=min(ans,1ll*tx*ty/__gcd(tx,ty));
                        }
                    }
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}